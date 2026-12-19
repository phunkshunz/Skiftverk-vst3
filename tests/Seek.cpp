#include "../Source/Engine.h"
int main(){
  Controls p;
  p.freeze=0;
  for(int loop:{0,1,2,3})
    for(int inv:{0,1})
      for(float mutation:{0.f,1.f,.3f})
        for(unsigned n:{0,16,31,64,4096,4097,123456}){
          if(!loop && mutation==.3f && n>4096) continue;
          p.loop=loop; p.xnor=inv; p.mutation=mutation;
          sk::Register a,b;
          a.reset(379); b.reset(379);
          for(unsigned i=0;i<n;++i) a.advance(p);
          b.seekFromReset(n,p);
          if(a.random!=b.random || a.bits!=b.bits || a.pos!=b.pos) return 1;
        }
}
