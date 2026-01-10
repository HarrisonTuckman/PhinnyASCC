#include <stdio.h>
#include <stdlib.h>
#include "array.h"
#include "batchengine.h"

void nonitresidual2(struct doublearray **T,struct doublearray **defT,double **allbras,struct doublearray **hams,size_t **transarray,int **redarray,struct perm **permarray,size_t s,size_t c,size_t u,size_t n,size_t v,size_t x,size_t w){
	struct doublearray *fcp=*hams++;
	struct doublearray *fcu=*hams++;
	struct doublearray *fhp=*hams++;
	struct doublearray *fhu=*hams++;
	struct doublearray *gaccpu=*hams++;
	struct doublearray *gaccpw=*hams++;
	struct doublearray *gaccuu=*hams++;
	struct doublearray *gaccuw=*hams++;
	struct doublearray *gacxpu=*hams++;
	struct doublearray *gacxpw=*hams++;
	struct doublearray *gacxup=*hams++;
	struct doublearray *gacxuu=*hams++;
	struct doublearray *gacxuw=*hams++;
	struct doublearray *gahcpu=*hams++;
	struct doublearray *gahcpw=*hams++;
	struct doublearray *gahcup=*hams++;
	struct doublearray *gahcuu=*hams++;
	struct doublearray *gahcuw=*hams++;
	struct doublearray *gahcwp=*hams++;
	struct doublearray *gahcwu=*hams++;
	struct doublearray *gahxpu=*hams++;
	struct doublearray *gahxpw=*hams++;
	struct doublearray *gahxup=*hams++;
	struct doublearray *gahxuu=*hams++;
	struct doublearray *gahxuw=*hams++;
	struct doublearray *gccpp=*hams++;
	struct doublearray *gccpu=*hams++;
	struct doublearray *gccpw=*hams++;
	struct doublearray *gccup=*hams++;
	struct doublearray *gccuu=*hams++;
	struct doublearray *gccuw=*hams++;
	struct doublearray *gccwp=*hams++;
	struct doublearray *gccwu=*hams++;
	struct doublearray *gchpp=*hams++;
	struct doublearray *gchpu=*hams++;
	struct doublearray *gchpw=*hams++;
	struct doublearray *gchup=*hams++;
	struct doublearray *gchuu=*hams++;
	struct doublearray *gchuw=*hams++;
	struct doublearray *gchwp=*hams++;
	struct doublearray *gchwu=*hams++;
	struct doublearray *gcxpp=*hams++;
	struct doublearray *gcxpu=*hams++;
	struct doublearray *gcxpw=*hams++;
	struct doublearray *gcxup=*hams++;
	struct doublearray *gcxuu=*hams++;
	struct doublearray *gcxuw=*hams++;
	struct doublearray *ghcpp=*hams++;
	struct doublearray *ghcpu=*hams++;
	struct doublearray *ghcpw=*hams++;
	struct doublearray *ghcup=*hams++;
	struct doublearray *ghcuu=*hams++;
	struct doublearray *ghcuw=*hams++;
	struct doublearray *ghcwp=*hams++;
	struct doublearray *ghcwu=*hams++;
	struct doublearray *ghhpp=*hams++;
	struct doublearray *ghhpu=*hams++;
	struct doublearray *ghhpw=*hams++;
	struct doublearray *ghhup=*hams++;
	struct doublearray *ghhuu=*hams++;
	struct doublearray *ghhuw=*hams++;
	struct doublearray *ghhwp=*hams++;
	struct doublearray *ghhwu=*hams++;
	struct doublearray *ghxpp=*hams++;
	struct doublearray *ghxpu=*hams++;
	struct doublearray *ghxpw=*hams++;
	struct doublearray *ghxup=*hams++;
	struct doublearray *ghxuu=*hams++;
	struct doublearray *ghxuw=*hams++;
	struct doublearray *gxcpp=*hams++;
	struct doublearray *gxcpu=*hams++;
	struct doublearray *gxcup=*hams++;
	struct doublearray *gxcuu=*hams++;
	struct doublearray *gxcwp=*hams++;
	struct doublearray *gxcwu=*hams++;
	struct doublearray *gxhpp=*hams++;
	struct doublearray *gxhpu=*hams++;
	struct doublearray *gxhup=*hams++;
	struct doublearray *gxhuu=*hams++;
	struct doublearray *gxhwp=*hams++;
	struct doublearray *gxhwu=*hams++;
	struct doublearray *fcc=*hams++;
	struct doublearray *fch=*hams++;
	struct doublearray *fcw=*hams++;
	struct doublearray *fhc=*hams++;
	struct doublearray *fhh=*hams++;
	struct doublearray *fhw=*hams++;
	struct doublearray *fpp=*hams++;
	struct doublearray *fpu=*hams++;
	struct doublearray *fup=*hams++;
	struct doublearray *fuu=*hams++;
	struct doublearray *fxp=*hams++;
	struct doublearray *fxu=*hams++;
	struct doublearray *gacccp=*hams++;
	struct doublearray *gacccu=*hams++;
	struct doublearray *gacccw=*hams++;
	struct doublearray *gacchp=*hams++;
	struct doublearray *gacchu=*hams++;
	struct doublearray *gacchw=*hams++;
	struct doublearray *gaccpc=*hams++;
	struct doublearray *gaccph=*hams++;
	struct doublearray *gaccuc=*hams++;
	struct doublearray *gaccuh=*hams++;
	struct doublearray *gaccup=*hams++;
	struct doublearray *gaccwp=*hams++;
	struct doublearray *gaccwu=*hams++;
	struct doublearray *gaccww=*hams++;
	struct doublearray *gachcp=*hams++;
	struct doublearray *gachcu=*hams++;
	struct doublearray *gachcw=*hams++;
	struct doublearray *gachhp=*hams++;
	struct doublearray *gachhu=*hams++;
	struct doublearray *gachhw=*hams++;
	struct doublearray *gachpu=*hams++;
	struct doublearray *gachpw=*hams++;
	struct doublearray *gachup=*hams++;
	struct doublearray *gachuu=*hams++;
	struct doublearray *gachuw=*hams++;
	struct doublearray *gachwp=*hams++;
	struct doublearray *gachwu=*hams++;
	struct doublearray *gachww=*hams++;
	struct doublearray *gacxcp=*hams++;
	struct doublearray *gacxcu=*hams++;
	struct doublearray *gacxcw=*hams++;
	struct doublearray *gacxhp=*hams++;
	struct doublearray *gacxhu=*hams++;
	struct doublearray *gacxhw=*hams++;
	struct doublearray *gacxwp=*hams++;
	struct doublearray *gacxwu=*hams++;
	struct doublearray *gacxww=*hams++;
	struct doublearray *gahccp=*hams++;
	struct doublearray *gahccu=*hams++;
	struct doublearray *gahccw=*hams++;
	struct doublearray *gahchp=*hams++;
	struct doublearray *gahchu=*hams++;
	struct doublearray *gahchw=*hams++;
	struct doublearray *gahcpc=*hams++;
	struct doublearray *gahcph=*hams++;
	struct doublearray *gahcuc=*hams++;
	struct doublearray *gahcuh=*hams++;
	struct doublearray *gahcww=*hams++;
	struct doublearray *gahxcp=*hams++;
	struct doublearray *gahxcu=*hams++;
	struct doublearray *gahxcw=*hams++;
	struct doublearray *gahxhp=*hams++;
	struct doublearray *gahxhu=*hams++;
	struct doublearray *gahxhw=*hams++;
	struct doublearray *gahxwp=*hams++;
	struct doublearray *gahxwu=*hams++;
	struct doublearray *gahxww=*hams++;
	struct doublearray *gapccp=*hams++;
	struct doublearray *gapccu=*hams++;
	struct doublearray *gapchp=*hams++;
	struct doublearray *gapchu=*hams++;
	struct doublearray *gapcpu=*hams++;
	struct doublearray *gapcpw=*hams++;
	struct doublearray *gapcup=*hams++;
	struct doublearray *gapcuu=*hams++;
	struct doublearray *gapcuw=*hams++;
	struct doublearray *gapcwp=*hams++;
	struct doublearray *gapcwu=*hams++;
	struct doublearray *gaphcp=*hams++;
	struct doublearray *gaphcu=*hams++;
	struct doublearray *gaphhp=*hams++;
	struct doublearray *gaphhu=*hams++;
	struct doublearray *gaphpu=*hams++;
	struct doublearray *gaphpw=*hams++;
	struct doublearray *gaphup=*hams++;
	struct doublearray *gaphuu=*hams++;
	struct doublearray *gaphuw=*hams++;
	struct doublearray *gaphwp=*hams++;
	struct doublearray *gaphwu=*hams++;
	struct doublearray *gapxpu=*hams++;
	struct doublearray *gapxpw=*hams++;
	struct doublearray *gapxup=*hams++;
	struct doublearray *gapxuu=*hams++;
	struct doublearray *gapxuw=*hams++;
	struct doublearray *gapxwp=*hams++;
	struct doublearray *gapxwu=*hams++;
	struct doublearray *gauccp=*hams++;
	struct doublearray *gauccu=*hams++;
	struct doublearray *gauchp=*hams++;
	struct doublearray *gauchu=*hams++;
	struct doublearray *gaucpu=*hams++;
	struct doublearray *gaucpw=*hams++;
	struct doublearray *gaucup=*hams++;
	struct doublearray *gaucuu=*hams++;
	struct doublearray *gaucuw=*hams++;
	struct doublearray *gaucwp=*hams++;
	struct doublearray *gaucwu=*hams++;
	struct doublearray *gauhcp=*hams++;
	struct doublearray *gauhcu=*hams++;
	struct doublearray *gauhhp=*hams++;
	struct doublearray *gauhhu=*hams++;
	struct doublearray *gauhpu=*hams++;
	struct doublearray *gauhpw=*hams++;
	struct doublearray *gauhup=*hams++;
	struct doublearray *gauhuu=*hams++;
	struct doublearray *gauhuw=*hams++;
	struct doublearray *gauhwp=*hams++;
	struct doublearray *gauhwu=*hams++;
	struct doublearray *gauxpu=*hams++;
	struct doublearray *gauxpw=*hams++;
	struct doublearray *gauxup=*hams++;
	struct doublearray *gauxuu=*hams++;
	struct doublearray *gauxuw=*hams++;
	struct doublearray *gauxwp=*hams++;
	struct doublearray *gauxwu=*hams++;
	struct doublearray *gaxccp=*hams++;
	struct doublearray *gaxccu=*hams++;
	struct doublearray *gaxccw=*hams++;
	struct doublearray *gaxchp=*hams++;
	struct doublearray *gaxchu=*hams++;
	struct doublearray *gaxchw=*hams++;
	struct doublearray *gaxcpu=*hams++;
	struct doublearray *gaxcpw=*hams++;
	struct doublearray *gaxcup=*hams++;
	struct doublearray *gaxcuu=*hams++;
	struct doublearray *gaxcuw=*hams++;
	struct doublearray *gaxcwp=*hams++;
	struct doublearray *gaxcwu=*hams++;
	struct doublearray *gaxcww=*hams++;
	struct doublearray *gaxhcp=*hams++;
	struct doublearray *gaxhcu=*hams++;
	struct doublearray *gaxhcw=*hams++;
	struct doublearray *gaxhhp=*hams++;
	struct doublearray *gaxhhu=*hams++;
	struct doublearray *gaxhhw=*hams++;
	struct doublearray *gaxhpu=*hams++;
	struct doublearray *gaxhpw=*hams++;
	struct doublearray *gaxhup=*hams++;
	struct doublearray *gaxhuu=*hams++;
	struct doublearray *gaxhuw=*hams++;
	struct doublearray *gaxhwp=*hams++;
	struct doublearray *gaxhwu=*hams++;
	struct doublearray *gaxhww=*hams++;
	struct doublearray *gaxxpu=*hams++;
	struct doublearray *gaxxpw=*hams++;
	struct doublearray *gaxxup=*hams++;
	struct doublearray *gaxxuu=*hams++;
	struct doublearray *gaxxuw=*hams++;
	struct doublearray *gaxxwp=*hams++;
	struct doublearray *gaxxwu=*hams++;
	struct doublearray *gcccc=*hams++;
	struct doublearray *gccch=*hams++;
	struct doublearray *gcccp=*hams++;
	struct doublearray *gcccu=*hams++;
	struct doublearray *gcccw=*hams++;
	struct doublearray *gcchc=*hams++;
	struct doublearray *gcchh=*hams++;
	struct doublearray *gcchp=*hams++;
	struct doublearray *gcchu=*hams++;
	struct doublearray *gcchw=*hams++;
	struct doublearray *gccpc=*hams++;
	struct doublearray *gccph=*hams++;
	struct doublearray *gccuc=*hams++;
	struct doublearray *gccuh=*hams++;
	struct doublearray *gccwc=*hams++;
	struct doublearray *gccwh=*hams++;
	struct doublearray *gccww=*hams++;
	struct doublearray *gchcc=*hams++;
	struct doublearray *gchch=*hams++;
	struct doublearray *gchcp=*hams++;
	struct doublearray *gchcu=*hams++;
	struct doublearray *gchcw=*hams++;
	struct doublearray *gchhc=*hams++;
	struct doublearray *gchhh=*hams++;
	struct doublearray *gchhp=*hams++;
	struct doublearray *gchhu=*hams++;
	struct doublearray *gchhw=*hams++;
	struct doublearray *gchpc=*hams++;
	struct doublearray *gchph=*hams++;
	struct doublearray *gchuc=*hams++;
	struct doublearray *gchuh=*hams++;
	struct doublearray *gchwc=*hams++;
	struct doublearray *gchwh=*hams++;
	struct doublearray *gchww=*hams++;
	struct doublearray *gcpcc=*hams++;
	struct doublearray *gcpch=*hams++;
	struct doublearray *gcpcp=*hams++;
	struct doublearray *gcpcu=*hams++;
	struct doublearray *gcpcw=*hams++;
	struct doublearray *gcphc=*hams++;
	struct doublearray *gcphh=*hams++;
	struct doublearray *gcphp=*hams++;
	struct doublearray *gcphu=*hams++;
	struct doublearray *gcphw=*hams++;
	struct doublearray *gcppc=*hams++;
	struct doublearray *gcpph=*hams++;
	struct doublearray *gcppp=*hams++;
	struct doublearray *gcppu=*hams++;
	struct doublearray *gcppw=*hams++;
	struct doublearray *gcpuc=*hams++;
	struct doublearray *gcpuh=*hams++;
	struct doublearray *gcpup=*hams++;
	struct doublearray *gcpuu=*hams++;
	struct doublearray *gcpuw=*hams++;
	struct doublearray *gcpwc=*hams++;
	struct doublearray *gcpwh=*hams++;
	struct doublearray *gcpwp=*hams++;
	struct doublearray *gcpwu=*hams++;
	struct doublearray *gcpww=*hams++;
	struct doublearray *gcucc=*hams++;
	struct doublearray *gcuch=*hams++;
	struct doublearray *gcucp=*hams++;
	struct doublearray *gcucu=*hams++;
	struct doublearray *gcucw=*hams++;
	struct doublearray *gcuhc=*hams++;
	struct doublearray *gcuhh=*hams++;
	struct doublearray *gcuhp=*hams++;
	struct doublearray *gcuhu=*hams++;
	struct doublearray *gcuhw=*hams++;
	struct doublearray *gcupc=*hams++;
	struct doublearray *gcuph=*hams++;
	struct doublearray *gcupp=*hams++;
	struct doublearray *gcupu=*hams++;
	struct doublearray *gcupw=*hams++;
	struct doublearray *gcuuc=*hams++;
	struct doublearray *gcuuh=*hams++;
	struct doublearray *gcuup=*hams++;
	struct doublearray *gcuuu=*hams++;
	struct doublearray *gcuuw=*hams++;
	struct doublearray *gcuwc=*hams++;
	struct doublearray *gcuwh=*hams++;
	struct doublearray *gcuwp=*hams++;
	struct doublearray *gcuwu=*hams++;
	struct doublearray *gcuww=*hams++;
	struct doublearray *gcxcc=*hams++;
	struct doublearray *gcxch=*hams++;
	struct doublearray *gcxcp=*hams++;
	struct doublearray *gcxcu=*hams++;
	struct doublearray *gcxcw=*hams++;
	struct doublearray *gcxhc=*hams++;
	struct doublearray *gcxhh=*hams++;
	struct doublearray *gcxhp=*hams++;
	struct doublearray *gcxhu=*hams++;
	struct doublearray *gcxhw=*hams++;
	struct doublearray *gcxpc=*hams++;
	struct doublearray *gcxph=*hams++;
	struct doublearray *gcxuc=*hams++;
	struct doublearray *gcxuh=*hams++;
	struct doublearray *gcxwc=*hams++;
	struct doublearray *gcxwh=*hams++;
	struct doublearray *gcxwp=*hams++;
	struct doublearray *gcxwu=*hams++;
	struct doublearray *gcxww=*hams++;
	struct doublearray *ghccc=*hams++;
	struct doublearray *ghcch=*hams++;
	struct doublearray *ghccp=*hams++;
	struct doublearray *ghccu=*hams++;
	struct doublearray *ghccw=*hams++;
	struct doublearray *ghchc=*hams++;
	struct doublearray *ghchh=*hams++;
	struct doublearray *ghchp=*hams++;
	struct doublearray *ghchu=*hams++;
	struct doublearray *ghchw=*hams++;
	struct doublearray *ghcpc=*hams++;
	struct doublearray *ghcph=*hams++;
	struct doublearray *ghcuc=*hams++;
	struct doublearray *ghcuh=*hams++;
	struct doublearray *ghcwc=*hams++;
	struct doublearray *ghcwh=*hams++;
	struct doublearray *ghcww=*hams++;
	struct doublearray *ghhcc=*hams++;
	struct doublearray *ghhch=*hams++;
	struct doublearray *ghhcp=*hams++;
	struct doublearray *ghhcu=*hams++;
	struct doublearray *ghhcw=*hams++;
	struct doublearray *ghhhc=*hams++;
	struct doublearray *ghhhh=*hams++;
	struct doublearray *ghhhp=*hams++;
	struct doublearray *ghhhu=*hams++;
	struct doublearray *ghhhw=*hams++;
	struct doublearray *ghhpc=*hams++;
	struct doublearray *ghhph=*hams++;
	struct doublearray *ghhuc=*hams++;
	struct doublearray *ghhuh=*hams++;
	struct doublearray *ghhwc=*hams++;
	struct doublearray *ghhwh=*hams++;
	struct doublearray *ghhww=*hams++;
	struct doublearray *ghpcc=*hams++;
	struct doublearray *ghpch=*hams++;
	struct doublearray *ghpcp=*hams++;
	struct doublearray *ghpcu=*hams++;
	struct doublearray *ghpcw=*hams++;
	struct doublearray *ghphc=*hams++;
	struct doublearray *ghphh=*hams++;
	struct doublearray *ghphp=*hams++;
	struct doublearray *ghphu=*hams++;
	struct doublearray *ghphw=*hams++;
	struct doublearray *ghppc=*hams++;
	struct doublearray *ghpph=*hams++;
	struct doublearray *ghppp=*hams++;
	struct doublearray *ghppu=*hams++;
	struct doublearray *ghppw=*hams++;
	struct doublearray *ghpuc=*hams++;
	struct doublearray *ghpup=*hams++;
	struct doublearray *ghpuu=*hams++;
	struct doublearray *ghpuw=*hams++;
	struct doublearray *ghpwp=*hams++;
	struct doublearray *ghpwu=*hams++;
	struct doublearray *ghpww=*hams++;
	struct doublearray *ghucc=*hams++;
	struct doublearray *ghuch=*hams++;
	struct doublearray *ghucp=*hams++;
	struct doublearray *ghucu=*hams++;
	struct doublearray *ghucw=*hams++;
	struct doublearray *ghuhc=*hams++;
	struct doublearray *ghuhh=*hams++;
	struct doublearray *ghuhp=*hams++;
	struct doublearray *ghuhu=*hams++;
	struct doublearray *ghuhw=*hams++;
	struct doublearray *ghupc=*hams++;
	struct doublearray *ghuph=*hams++;
	struct doublearray *ghupp=*hams++;
	struct doublearray *ghupu=*hams++;
	struct doublearray *ghupw=*hams++;
	struct doublearray *ghuuc=*hams++;
	struct doublearray *ghuup=*hams++;
	struct doublearray *ghuuu=*hams++;
	struct doublearray *ghuuw=*hams++;
	struct doublearray *ghuwp=*hams++;
	struct doublearray *ghuwu=*hams++;
	struct doublearray *ghuww=*hams++;
	struct doublearray *ghxcp=*hams++;
	struct doublearray *ghxcu=*hams++;
	struct doublearray *ghxcw=*hams++;
	struct doublearray *ghxhp=*hams++;
	struct doublearray *ghxhu=*hams++;
	struct doublearray *ghxhw=*hams++;
	struct doublearray *ghxpc=*hams++;
	struct doublearray *ghxph=*hams++;
	struct doublearray *ghxuc=*hams++;
	struct doublearray *ghxuh=*hams++;
	struct doublearray *ghxwc=*hams++;
	struct doublearray *ghxwh=*hams++;
	struct doublearray *ghxwp=*hams++;
	struct doublearray *ghxwu=*hams++;
	struct doublearray *ghxww=*hams++;
	struct doublearray *gpccp=*hams++;
	struct doublearray *gpccu=*hams++;
	struct doublearray *gpccw=*hams++;
	struct doublearray *gpchp=*hams++;
	struct doublearray *gpchu=*hams++;
	struct doublearray *gpchw=*hams++;
	struct doublearray *gpcpc=*hams++;
	struct doublearray *gpcph=*hams++;
	struct doublearray *gpcpp=*hams++;
	struct doublearray *gpcpu=*hams++;
	struct doublearray *gpcpw=*hams++;
	struct doublearray *gpcuc=*hams++;
	struct doublearray *gpcuh=*hams++;
	struct doublearray *gpcup=*hams++;
	struct doublearray *gpcuu=*hams++;
	struct doublearray *gpcuw=*hams++;
	struct doublearray *gpcwp=*hams++;
	struct doublearray *gpcwu=*hams++;
	struct doublearray *gpcww=*hams++;
	struct doublearray *gphcp=*hams++;
	struct doublearray *gphcu=*hams++;
	struct doublearray *gphcw=*hams++;
	struct doublearray *gphhp=*hams++;
	struct doublearray *gphhu=*hams++;
	struct doublearray *gphhw=*hams++;
	struct doublearray *gphpc=*hams++;
	struct doublearray *gphph=*hams++;
	struct doublearray *gphpp=*hams++;
	struct doublearray *gphpu=*hams++;
	struct doublearray *gphpw=*hams++;
	struct doublearray *gphuc=*hams++;
	struct doublearray *gphuh=*hams++;
	struct doublearray *gphup=*hams++;
	struct doublearray *gphuu=*hams++;
	struct doublearray *gphuw=*hams++;
	struct doublearray *gphwp=*hams++;
	struct doublearray *gphwu=*hams++;
	struct doublearray *gphww=*hams++;
	struct doublearray *gppcp=*hams++;
	struct doublearray *gppcu=*hams++;
	struct doublearray *gpphp=*hams++;
	struct doublearray *gpphu=*hams++;
	struct doublearray *gpppp=*hams++;
	struct doublearray *gpppu=*hams++;
	struct doublearray *gpppw=*hams++;
	struct doublearray *gppup=*hams++;
	struct doublearray *gppuu=*hams++;
	struct doublearray *gppuw=*hams++;
	struct doublearray *gppwu=*hams++;
	struct doublearray *gpucp=*hams++;
	struct doublearray *gpucu=*hams++;
	struct doublearray *gpuhp=*hams++;
	struct doublearray *gpuhu=*hams++;
	struct doublearray *gpupp=*hams++;
	struct doublearray *gpupu=*hams++;
	struct doublearray *gpupw=*hams++;
	struct doublearray *gpuup=*hams++;
	struct doublearray *gpuuu=*hams++;
	struct doublearray *gpuuw=*hams++;
	struct doublearray *gpuwu=*hams++;
	struct doublearray *gpxcu=*hams++;
	struct doublearray *gpxhu=*hams++;
	struct doublearray *gpxpp=*hams++;
	struct doublearray *gpxpu=*hams++;
	struct doublearray *gpxpw=*hams++;
	struct doublearray *gpxup=*hams++;
	struct doublearray *gpxuu=*hams++;
	struct doublearray *gpxuw=*hams++;
	struct doublearray *gpxwp=*hams++;
	struct doublearray *gpxwu=*hams++;
	struct doublearray *guccp=*hams++;
	struct doublearray *guccu=*hams++;
	struct doublearray *guccw=*hams++;
	struct doublearray *guchp=*hams++;
	struct doublearray *guchu=*hams++;
	struct doublearray *guchw=*hams++;
	struct doublearray *gucpc=*hams++;
	struct doublearray *gucph=*hams++;
	struct doublearray *gucpp=*hams++;
	struct doublearray *gucpu=*hams++;
	struct doublearray *gucpw=*hams++;
	struct doublearray *gucuc=*hams++;
	struct doublearray *gucuh=*hams++;
	struct doublearray *gucup=*hams++;
	struct doublearray *gucuu=*hams++;
	struct doublearray *gucuw=*hams++;
	struct doublearray *gucwp=*hams++;
	struct doublearray *gucwu=*hams++;
	struct doublearray *gucww=*hams++;
	struct doublearray *guhcp=*hams++;
	struct doublearray *guhcu=*hams++;
	struct doublearray *guhcw=*hams++;
	struct doublearray *guhhp=*hams++;
	struct doublearray *guhhu=*hams++;
	struct doublearray *guhhw=*hams++;
	struct doublearray *guhpc=*hams++;
	struct doublearray *guhph=*hams++;
	struct doublearray *guhpp=*hams++;
	struct doublearray *guhpu=*hams++;
	struct doublearray *guhpw=*hams++;
	struct doublearray *guhuc=*hams++;
	struct doublearray *guhuh=*hams++;
	struct doublearray *guhup=*hams++;
	struct doublearray *guhuu=*hams++;
	struct doublearray *guhuw=*hams++;
	struct doublearray *guhwp=*hams++;
	struct doublearray *guhwu=*hams++;
	struct doublearray *guhww=*hams++;
	struct doublearray *gupcp=*hams++;
	struct doublearray *gupcu=*hams++;
	struct doublearray *guphp=*hams++;
	struct doublearray *guphu=*hams++;
	struct doublearray *guppp=*hams++;
	struct doublearray *guppu=*hams++;
	struct doublearray *guppw=*hams++;
	struct doublearray *gupup=*hams++;
	struct doublearray *gupuu=*hams++;
	struct doublearray *gupuw=*hams++;
	struct doublearray *gupwu=*hams++;
	struct doublearray *guucp=*hams++;
	struct doublearray *guucu=*hams++;
	struct doublearray *guuhp=*hams++;
	struct doublearray *guuhu=*hams++;
	struct doublearray *guupp=*hams++;
	struct doublearray *guupu=*hams++;
	struct doublearray *guupw=*hams++;
	struct doublearray *guuup=*hams++;
	struct doublearray *guuuu=*hams++;
	struct doublearray *guuuw=*hams++;
	struct doublearray *guuwu=*hams++;
	struct doublearray *guxcu=*hams++;
	struct doublearray *guxhu=*hams++;
	struct doublearray *guxpp=*hams++;
	struct doublearray *guxpu=*hams++;
	struct doublearray *guxpw=*hams++;
	struct doublearray *guxup=*hams++;
	struct doublearray *guxuu=*hams++;
	struct doublearray *guxuw=*hams++;
	struct doublearray *guxwp=*hams++;
	struct doublearray *guxwu=*hams++;
	struct doublearray *gxccc=*hams++;
	struct doublearray *gxcch=*hams++;
	struct doublearray *gxccp=*hams++;
	struct doublearray *gxccu=*hams++;
	struct doublearray *gxccw=*hams++;
	struct doublearray *gxchc=*hams++;
	struct doublearray *gxchh=*hams++;
	struct doublearray *gxchp=*hams++;
	struct doublearray *gxchu=*hams++;
	struct doublearray *gxchw=*hams++;
	struct doublearray *gxcpc=*hams++;
	struct doublearray *gxcph=*hams++;
	struct doublearray *gxcpw=*hams++;
	struct doublearray *gxcuc=*hams++;
	struct doublearray *gxcuh=*hams++;
	struct doublearray *gxcuw=*hams++;
	struct doublearray *gxcwc=*hams++;
	struct doublearray *gxcwh=*hams++;
	struct doublearray *gxcww=*hams++;
	struct doublearray *gxhcc=*hams++;
	struct doublearray *gxhch=*hams++;
	struct doublearray *gxhcp=*hams++;
	struct doublearray *gxhcu=*hams++;
	struct doublearray *gxhcw=*hams++;
	struct doublearray *gxhhc=*hams++;
	struct doublearray *gxhhh=*hams++;
	struct doublearray *gxhhp=*hams++;
	struct doublearray *gxhhu=*hams++;
	struct doublearray *gxhhw=*hams++;
	struct doublearray *gxhpc=*hams++;
	struct doublearray *gxhph=*hams++;
	struct doublearray *gxhpw=*hams++;
	struct doublearray *gxhuc=*hams++;
	struct doublearray *gxhuh=*hams++;
	struct doublearray *gxhuw=*hams++;
	struct doublearray *gxhwc=*hams++;
	struct doublearray *gxhwh=*hams++;
	struct doublearray *gxhww=*hams++;
	struct doublearray *gxpcp=*hams++;
	struct doublearray *gxpcu=*hams++;
	struct doublearray *gxphp=*hams++;
	struct doublearray *gxphu=*hams++;
	struct doublearray *gxppc=*hams++;
	struct doublearray *gxpph=*hams++;
	struct doublearray *gxppp=*hams++;
	struct doublearray *gxppu=*hams++;
	struct doublearray *gxppw=*hams++;
	struct doublearray *gxpuc=*hams++;
	struct doublearray *gxpuh=*hams++;
	struct doublearray *gxpup=*hams++;
	struct doublearray *gxpuu=*hams++;
	struct doublearray *gxpuw=*hams++;
	struct doublearray *gxpwp=*hams++;
	struct doublearray *gxpwu=*hams++;
	struct doublearray *gxucp=*hams++;
	struct doublearray *gxucu=*hams++;
	struct doublearray *gxuhp=*hams++;
	struct doublearray *gxuhu=*hams++;
	struct doublearray *gxupc=*hams++;
	struct doublearray *gxuph=*hams++;
	struct doublearray *gxupp=*hams++;
	struct doublearray *gxupu=*hams++;
	struct doublearray *gxupw=*hams++;
	struct doublearray *gxuuc=*hams++;
	struct doublearray *gxuuh=*hams++;
	struct doublearray *gxuup=*hams++;
	struct doublearray *gxuuu=*hams++;
	struct doublearray *gxuuw=*hams++;
	struct doublearray *gxuwp=*hams++;
	struct doublearray *gxuwu=*hams++;
	struct doublearray *gxxcp=*hams++;
	struct doublearray *gxxcu=*hams++;
	struct doublearray *gxxhp=*hams++;
	struct doublearray *gxxhu=*hams++;
	struct doublearray *gxxpc=*hams++;
	struct doublearray *gxxph=*hams++;
	struct doublearray *gxxpp=*hams++;
	struct doublearray *gxxpu=*hams++;
	struct doublearray *gxxpw=*hams++;
	struct doublearray *gxxuc=*hams++;
	struct doublearray *gxxuh=*hams++;
	struct doublearray *gxxup=*hams++;
	struct doublearray *gxxuu=*hams++;
	struct doublearray *gxxuw=*hams++;
	struct doublearray *gxxwp=*hams++;
	struct doublearray *gxxwu=*hams++;
	struct doublearray *fxw=*hams++;
	struct doublearray *gaxxww=*hams++;
	struct doublearray *gxxww=*hams++;
	struct doublearray *fpc=*hams++;
	struct doublearray *fph=*hams++;
	struct doublearray *fpw=*hams++;
	struct doublearray *fuc=*hams++;
	struct doublearray *fuh=*hams++;
	struct doublearray *fuw=*hams++;
	struct doublearray *fxc=*hams++;
	struct doublearray *fxh=*hams++;
	struct doublearray *gaccwc=*hams++;
	struct doublearray *gaccwh=*hams++;
	struct doublearray *gacxpc=*hams++;
	struct doublearray *gacxph=*hams++;
	struct doublearray *gacxuc=*hams++;
	struct doublearray *gacxuh=*hams++;
	struct doublearray *gacxwc=*hams++;
	struct doublearray *gacxwh=*hams++;
	struct doublearray *gahcwc=*hams++;
	struct doublearray *gahcwh=*hams++;
	struct doublearray *gahxpc=*hams++;
	struct doublearray *gahxph=*hams++;
	struct doublearray *gahxuc=*hams++;
	struct doublearray *gahxuh=*hams++;
	struct doublearray *gahxwc=*hams++;
	struct doublearray *gahxwh=*hams++;
	struct doublearray *gapccw=*hams++;
	struct doublearray *gapchw=*hams++;
	struct doublearray *gapcww=*hams++;
	struct doublearray *gaphcw=*hams++;
	struct doublearray *gaphhw=*hams++;
	struct doublearray *gaphww=*hams++;
	struct doublearray *gapxcp=*hams++;
	struct doublearray *gapxcu=*hams++;
	struct doublearray *gapxcw=*hams++;
	struct doublearray *gapxhp=*hams++;
	struct doublearray *gapxhu=*hams++;
	struct doublearray *gapxhw=*hams++;
	struct doublearray *gapxww=*hams++;
	struct doublearray *gauccw=*hams++;
	struct doublearray *gauchw=*hams++;
	struct doublearray *gaucww=*hams++;
	struct doublearray *gauhcw=*hams++;
	struct doublearray *gauhhw=*hams++;
	struct doublearray *gauhww=*hams++;
	struct doublearray *gauxcp=*hams++;
	struct doublearray *gauxcu=*hams++;
	struct doublearray *gauxcw=*hams++;
	struct doublearray *gauxhp=*hams++;
	struct doublearray *gauxhu=*hams++;
	struct doublearray *gauxhw=*hams++;
	struct doublearray *gauxww=*hams++;
	struct doublearray *gaxxcp=*hams++;
	struct doublearray *gaxxcu=*hams++;
	struct doublearray *gaxxcw=*hams++;
	struct doublearray *gaxxhp=*hams++;
	struct doublearray *gaxxhu=*hams++;
	struct doublearray *gaxxhw=*hams++;
	struct doublearray *gaxxpc=*hams++;
	struct doublearray *gaxxph=*hams++;
	struct doublearray *gaxxuc=*hams++;
	struct doublearray *gaxxuh=*hams++;
	struct doublearray *gaxxwc=*hams++;
	struct doublearray *gaxxwh=*hams++;
	struct doublearray *ghpwc=*hams++;
	struct doublearray *ghuwc=*hams++;
	struct doublearray *ghxcc=*hams++;
	struct doublearray *ghxhc=*hams++;
	struct doublearray *ghxhh=*hams++;
	struct doublearray *gpcwc=*hams++;
	struct doublearray *gpcwh=*hams++;
	struct doublearray *gphwc=*hams++;
	struct doublearray *gphwh=*hams++;
	struct doublearray *gppcc=*hams++;
	struct doublearray *gppcw=*hams++;
	struct doublearray *gpphc=*hams++;
	struct doublearray *gpphh=*hams++;
	struct doublearray *gpphw=*hams++;
	struct doublearray *gppwp=*hams++;
	struct doublearray *gppww=*hams++;
	struct doublearray *gpucc=*hams++;
	struct doublearray *gpucw=*hams++;
	struct doublearray *gpuhc=*hams++;
	struct doublearray *gpuhh=*hams++;
	struct doublearray *gpuhw=*hams++;
	struct doublearray *gpuwp=*hams++;
	struct doublearray *gpuww=*hams++;
	struct doublearray *gpxcp=*hams++;
	struct doublearray *gpxcw=*hams++;
	struct doublearray *gpxhp=*hams++;
	struct doublearray *gpxhw=*hams++;
	struct doublearray *gpxpc=*hams++;
	struct doublearray *gpxph=*hams++;
	struct doublearray *gpxuc=*hams++;
	struct doublearray *gpxuh=*hams++;
	struct doublearray *gpxwc=*hams++;
	struct doublearray *gpxwh=*hams++;
	struct doublearray *gpxww=*hams++;
	struct doublearray *gucwc=*hams++;
	struct doublearray *gucwh=*hams++;
	struct doublearray *guhwc=*hams++;
	struct doublearray *guhwh=*hams++;
	struct doublearray *gupcw=*hams++;
	struct doublearray *guphc=*hams++;
	struct doublearray *guphw=*hams++;
	struct doublearray *gupwp=*hams++;
	struct doublearray *gupww=*hams++;
	struct doublearray *guucw=*hams++;
	struct doublearray *guuhc=*hams++;
	struct doublearray *guuhh=*hams++;
	struct doublearray *guuhw=*hams++;
	struct doublearray *guuwp=*hams++;
	struct doublearray *guuww=*hams++;
	struct doublearray *guxcp=*hams++;
	struct doublearray *guxcw=*hams++;
	struct doublearray *guxhp=*hams++;
	struct doublearray *guxhw=*hams++;
	struct doublearray *guxpc=*hams++;
	struct doublearray *guxph=*hams++;
	struct doublearray *guxuc=*hams++;
	struct doublearray *guxuh=*hams++;
	struct doublearray *guxwc=*hams++;
	struct doublearray *guxwh=*hams++;
	struct doublearray *guxww=*hams++;
	struct doublearray *gxpcc=*hams++;
	struct doublearray *gxpch=*hams++;
	struct doublearray *gxpcw=*hams++;
	struct doublearray *gxphc=*hams++;
	struct doublearray *gxphh=*hams++;
	struct doublearray *gxphw=*hams++;
	struct doublearray *gxpwc=*hams++;
	struct doublearray *gxpwh=*hams++;
	struct doublearray *gxpww=*hams++;
	struct doublearray *gxucc=*hams++;
	struct doublearray *gxuch=*hams++;
	struct doublearray *gxucw=*hams++;
	struct doublearray *gxuhc=*hams++;
	struct doublearray *gxuhh=*hams++;
	struct doublearray *gxuhw=*hams++;
	struct doublearray *gxuwc=*hams++;
	struct doublearray *gxuwh=*hams++;
	struct doublearray *gxuww=*hams++;
	struct doublearray *gxxcc=*hams++;
	struct doublearray *gxxch=*hams++;
	struct doublearray *gxxcw=*hams++;
	struct doublearray *gxxhc=*hams++;
	struct doublearray *gxxhh=*hams++;
	struct doublearray *gxxhw=*hams++;
	struct doublearray *gxxwc=*hams++;
	struct doublearray *gxxwh=*hams++;

	struct doublearray *t1_0=*T++;
	struct doublearray *t1_1=*T++;
	struct doublearray *t1_3=*T++;
	struct doublearray *t1_4=*T++;
	struct doublearray *t2_0=*T++;
	struct doublearray *t2_36=*T++;
	struct doublearray *t2_37=*T++;
	struct doublearray *t2_40=*T++;
	struct doublearray *t2_1=*T++;
	struct doublearray *t2_4=*T++;
	struct doublearray *t2_9=*T++;
	struct doublearray *t2_10=*T++;
	struct doublearray *t2_12=*T++;
	struct doublearray *t2_13=*T++;
	struct doublearray *t1_2=*T++;
	struct doublearray *t1_5=*T++;
	struct doublearray *t1_6=*T++;
	struct doublearray *t1_7=*T++;
	struct doublearray *t1_8=*T++;
	struct doublearray *t2_11=*T++;
	struct doublearray *t2_14=*T++;
	struct doublearray *t2_15=*T++;
	struct doublearray *t2_16=*T++;
	struct doublearray *t2_17=*T++;
	struct doublearray *t2_18=*T++;
	struct doublearray *t2_19=*T++;
	struct doublearray *t2_2=*T++;
	struct doublearray *t2_20=*T++;
	struct doublearray *t2_21=*T++;
	struct doublearray *t2_22=*T++;
	struct doublearray *t2_23=*T++;
	struct doublearray *t2_24=*T++;
	struct doublearray *t2_25=*T++;
	struct doublearray *t2_26=*T++;
	struct doublearray *t2_38=*T++;
	struct doublearray *t2_41=*T++;
	struct doublearray *t2_44=*T++;
	struct doublearray *t2_45=*T++;
	struct doublearray *t2_46=*T++;
	struct doublearray *t2_47=*T++;
	struct doublearray *t2_48=*T++;
	struct doublearray *t2_49=*T++;
	struct doublearray *t2_5=*T++;
	struct doublearray *t2_50=*T++;
	struct doublearray *t2_51=*T++;
	struct doublearray *t2_52=*T++;
	struct doublearray *t2_53=*T++;
	struct doublearray *t2_72=*T++;
	struct doublearray *t2_73=*T++;
	struct doublearray *t2_74=*T++;
	struct doublearray *t2_76=*T++;
	struct doublearray *t2_77=*T++;
	struct doublearray *t2_8=*T++;
	struct doublearray *t2_80=*T++;

	struct doublearray *t2hat_1=*defT++;
	struct doublearray *t2hat_11=*defT++;
	struct doublearray *t2hat_13=*defT++;
	struct doublearray *t2hat_14=*defT++;
	struct doublearray *t2hat_15=*defT++;
	struct doublearray *t2hat_16=*defT++;
	struct doublearray *t2hat_17=*defT++;
	struct doublearray *t2hat_18=*defT++;
	struct doublearray *t2hat_19=*defT++;
	struct doublearray *t2hat_20=*defT++;
	struct doublearray *t2hat_21=*defT++;
	struct doublearray *t2hat_22=*defT++;
	struct doublearray *t2hat_23=*defT++;
	struct doublearray *t2hat_3=*defT++;
	struct doublearray *t2hat_4=*defT++;
	struct doublearray *t2hat_5=*defT++;
	struct doublearray *t2hat_6=*defT++;
	struct doublearray *t2hat_7=*defT++;
	struct doublearray *t2hat_8=*defT++;
	struct doublearray *t2hat_9=*defT++;

	double *bra1_0__ket0_0=*allbras++;
	double *bra1_1__ket0_0=*allbras++;
	double *bra1_3__ket0_0=*allbras++;
	double *bra1_4__ket0_0=*allbras++;
	double *bra2_0__ket0_0=*allbras++;
	double *bra2_36__ket0_0=*allbras++;
	double *bra2_37__ket0_0=*allbras++;
	double *bra2_40__ket0_0=*allbras++;
	double *bra2_1__ket0_0=*allbras++;
	double *bra2_4__ket0_0=*allbras++;
	double *bra2_9__ket0_0=*allbras++;
	double *bra2_10__ket0_0=*allbras++;
	double *bra2_12__ket0_0=*allbras++;
	double *bra2_13__ket0_0=*allbras++;


	//x374
	leftlookupandpush(1421,t2_14,transarray[8],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(586),gchwh},(double []) {1.0,-1.0},(size_t *[]) {transarray[5],transarray[15]},NULL,2),0,1,1);
	queueremoval(586);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x375
	pushlhs(t2_16,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(587),ghcwh},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),0,1,1);
	queueremoval(587);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x376
	leftlookupandpush(1423,t2hat_3,transarray[8],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(588),gahcwh},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),0,1,1);
	queueremoval(588);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x377
	leftlookupandpush(1424,t2_5,transarray[8],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(589),ghhwh},(double []) {1.0,-1.0},(size_t *[]) {transarray[5],transarray[15]},NULL,2),0,1,1);
	queueremoval(589);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x503
	pushlhs(t2_53,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxww,retrieveres(609)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(609);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x504
	pushlhs(t2hat_19,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxww,retrieveres(610)},(double []) {0.5,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(610);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x507
	pushlhs(t2_50,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxuw,retrieveres(611)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(611);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x508
	pushlhs(t2_52,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxwu,retrieveres(612)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(612);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x509
	pushlhs(t2hat_18,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxuw,retrieveres(613)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(613);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x510
	pushlhs(t2_49,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxuu,retrieveres(614)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(614);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x511
	pushlhs(t2hat_17,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxuu,retrieveres(615)},(double []) {0.5,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(615);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x513
	pushlhs(t2_47,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpw,retrieveres(616)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(616);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x514
	pushlhs(t2_51,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxwp,retrieveres(617)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(617);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x515
	pushlhs(t2hat_16,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpw,retrieveres(618)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(618);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x516
	pushlhs(t2_46,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpu,retrieveres(619)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(619);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x517
	pushlhs(t2_48,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxup,retrieveres(620)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(620);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x518
	pushlhs(t2hat_15,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpu,retrieveres(621)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(621);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x519
	pushlhs(t2_45,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpp,retrieveres(622)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(622);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x528
	pushlhs(t2_44,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcww,retrieveres(623)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(623);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x529
	pushlhs(t2hat_14,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcww,retrieveres(624)},(double []) {0.5,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(624);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x532
	leftlookupandpush(1195,t2_41,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(625)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	queueremoval(625);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x533
	pushlhs(t2_41,0,0,0);
	pushrhs(retrieveres(626),0,1,0);
	queueremoval(626);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x534
	pushlhs(t2hat_13,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcuw,retrieveres(627)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(627);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x537
	leftlookupandpush(1508,t2_38,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(628)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	queueremoval(628);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x538
	pushlhs(t2_38,0,0,0);
	pushrhs(retrieveres(629),0,1,0);
	queueremoval(629);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x539
	pushlhs(t2hat_11,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpw,retrieveres(630)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(630);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x553
	leftlookupandpush(1510,t2_17,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphww,retrieveres(636)},(double []) {1.0,1.0},(size_t *[]) {transarray[1],transarray[1]},NULL,2),0,1,1);
	queueremoval(636);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x554
	leftlookupandpush(1511,t2hat_4,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphww,retrieveres(637)},(double []) {-0.5,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(637);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x555
	leftlookupandpush(1512,t2_14,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphwu,retrieveres(638)},(double []) {1.0,1.0},(size_t *[]) {transarray[1],transarray[1]},NULL,2),0,1,1);
	queueremoval(638);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x556
	leftlookupandpush(1513,t2_16,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphuw,retrieveres(639)},(double []) {1.0,1.0},(size_t *[]) {transarray[1],transarray[1]},NULL,2),0,1,1);
	queueremoval(639);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x557
	leftlookupandpush(1514,t2hat_3,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphuw,retrieveres(640)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(640);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x558
	leftlookupandpush(1515,t2_11,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphwp,retrieveres(641)},(double []) {1.0,1.0},(size_t *[]) {transarray[1],transarray[1]},NULL,2),0,1,1);
	queueremoval(641);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x559
	leftlookupandpush(1516,t2_15,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphpw,retrieveres(642)},(double []) {1.0,1.0},(size_t *[]) {transarray[1],transarray[1]},NULL,2),0,1,1);
	queueremoval(642);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x560
	leftlookupandpush(1517,t2hat_1,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpw,retrieveres(643)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(643);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x724
	leftlookupandpush(1986,t2_77,transarray[8],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(676),gxxwc},(double []) {1.0,-1.0},(size_t *[]) {transarray[5],transarray[15]},NULL,2),0,1,1);
	queueremoval(676);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x725
	leftlookupandpush(1987,t2hat_23,transarray[8],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(677),gaxxwc},(double []) {1.0,0.5},(size_t *[]) {NULL,transarray[10]},NULL,2),0,1,1);
	queueremoval(677);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x726
	leftlookupandpush(988,t2_76,transarray[8],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(678),gxxuc},(double []) {1.0,-1.0},(size_t *[]) {transarray[5],transarray[15]},NULL,2),0,1,1);
	queueremoval(678);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x727
	pushlhs(t2hat_22,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(679),gaxxuc},(double []) {1.0,-0.5},(size_t *[]) {NULL,transarray[10]},NULL,2),0,1,1);
	queueremoval(679);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x728
	pushlhs(t2_73,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(680),gxxpc},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),0,1,1);
	queueremoval(680);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x729
	pushlhs(t2hat_20,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(681),gaxxpc},(double []) {1.0,-0.5},(size_t *[]) {NULL,transarray[10]},NULL,2),0,1,1);
	queueremoval(681);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x741
	leftlookupandpush(1990,t2_50,transarray[8],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(682),gxcwc},(double []) {1.0,-1.0},(size_t *[]) {transarray[5],transarray[15]},NULL,2),0,1,1);
	queueremoval(682);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x742
	pushlhs(t2_52,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(683),gcxwc},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),0,1,1);
	queueremoval(683);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x743
	leftlookupandpush(1992,t2hat_18,transarray[8],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(684),gacxwc},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),0,1,1);
	queueremoval(684);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x744
	pushlhs(t2_49,2,0,1);
	pushrhs(retrieveres(685),0,1,0);
	queueremoval(685);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x745
	leftlookupandpush(1005,t2_49,transarray[8],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(686)},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),0,1,1);
	queueremoval(686);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x748
	pushlhs(t2hat_17,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(687),gacxuc},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),0,1,1);
	queueremoval(687);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x749
	pushlhs(t2_46,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(688),gcxpc},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),0,1,1);
	queueremoval(688);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x750
	leftlookupandpush(1410,t2_48,transarray[8],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(689),gxcpc},(double []) {1.0,-1.0},(size_t *[]) {transarray[5],transarray[15]},NULL,2),0,1,1);
	queueremoval(689);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x751
	pushlhs(t2hat_15,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(690),gacxpc},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),0,1,1);
	queueremoval(690);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x752
	leftlookupandpush(1994,t2_41,transarray[8],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(691),gccwc},(double []) {1.0,-1.0},(size_t *[]) {transarray[5],transarray[15]},NULL,2),0,1,1);
	queueremoval(691);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x753
	leftlookupandpush(1995,t2hat_13,transarray[8],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(692),gaccwc},(double []) {1.0,0.5},(size_t *[]) {NULL,transarray[10]},NULL,2),0,1,1);
	queueremoval(692);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x765
	leftlookupandpush(1996,t2_23,transarray[8],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(693),gxhwc},(double []) {1.0,-1.0},(size_t *[]) {transarray[5],transarray[15]},NULL,2),0,1,1);
	queueremoval(693);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x766
	pushlhs(t2_25,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(694),ghxwc},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),0,1,1);
	queueremoval(694);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x767
	leftlookupandpush(1998,t2hat_8,transarray[8],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(695),gahxwc},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),0,1,1);
	queueremoval(695);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x768
	pushlhs(t2_22,2,0,1);
	pushrhs(retrieveres(696),0,1,0);
	queueremoval(696);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x769
	leftlookupandpush(1415,t2_22,transarray[8],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(697)},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),0,1,1);
	queueremoval(697);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x772
	pushlhs(t2hat_7,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(698),gahxuc},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),0,1,1);
	queueremoval(698);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x773
	pushlhs(t2_19,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(699),ghxpc},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),0,1,1);
	queueremoval(699);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x774
	leftlookupandpush(1419,t2_21,transarray[8],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(700),gxhpc},(double []) {1.0,-1.0},(size_t *[]) {transarray[5],transarray[15]},NULL,2),0,1,1);
	queueremoval(700);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x775
	pushlhs(t2hat_5,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(701),gahxpc},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),0,1,1);
	queueremoval(701);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x776
	leftlookupandpush(2000,t2_14,transarray[8],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(702),gchwc},(double []) {1.0,-1.0},(size_t *[]) {transarray[5],transarray[15]},NULL,2),0,1,1);
	queueremoval(702);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x777
	pushlhs(t2_16,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(703),ghcwc},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),0,1,1);
	queueremoval(703);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x778
	leftlookupandpush(2002,t2hat_3,transarray[8],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(704),gahcwc},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),0,1,1);
	queueremoval(704);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x779
	leftlookupandpush(2003,t2_5,transarray[8],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(705),ghhwc},(double []) {1.0,-1.0},(size_t *[]) {transarray[5],transarray[15]},NULL,2),0,1,1);
	queueremoval(705);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1236
	leftlookupandpush(2034,t2_77,transarray[8],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(798)},(double []) {1.0},(size_t *[]) {transarray[21]},NULL,1),2,1,1);
	queueremoval(798);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x1237
	leftlookupandpush(2035,t2hat_23,transarray[8],NULL,0,0);
	pushrhs(retrieveres(799),2,1,0);
	queueremoval(799);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x1238
	pushlhs(t2_76,2,0,1);
	pushrhs(retrieveres(800),2,1,0);
	queueremoval(800);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x1239
	pushlhs(t2hat_22,2,0,1);
	pushrhs(retrieveres(801),2,1,0);
	queueremoval(801);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x1248
	leftlookupandpush(2040,t2_50,transarray[8],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(805)},(double []) {1.0},(size_t *[]) {transarray[21]},NULL,1),2,1,1);
	queueremoval(805);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x1249
	pushlhs(t2_52,2,0,1);
	pushrhs(retrieveres(806),2,1,0);
	queueremoval(806);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x1250
	leftlookupandpush(2042,t2hat_18,transarray[8],NULL,0,0);
	pushrhs(retrieveres(807),2,1,0);
	queueremoval(807);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x1251
	leftlookupandpush(2044,t2_49,transarray[8],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(808)},(double []) {1.0},(size_t *[]) {transarray[21]},NULL,1),2,1,1);
	queueremoval(808);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x1252
	pushlhs(t2_49,2,0,1);
	pushrhs(retrieveres(809),2,1,0);
	queueremoval(809);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x1253
	pushlhs(t2hat_17,2,0,1);
	pushrhs(retrieveres(810),2,1,0);
	queueremoval(810);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x1254
	leftlookupandpush(2049,t2_41,transarray[8],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(811)},(double []) {1.0},(size_t *[]) {transarray[21]},NULL,1),2,1,1);
	queueremoval(811);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x1255
	leftlookupandpush(2050,t2hat_13,transarray[8],NULL,0,0);
	pushrhs(retrieveres(812),2,1,0);
	queueremoval(812);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x1509
	pushlhs(t2_16,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpuwu,retrieveres(824)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,1,1);
	queueremoval(824);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x1511
	pushlhs(t2_15,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpuwp,retrieveres(825)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,1,1);
	queueremoval(825);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x1534
	leftlookupandpush(2064,t2_77,transarray[8],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(885)},(double []) {1.0},(size_t *[]) {transarray[21]},NULL,1),2,1,1);
	queueremoval(885);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x1535
	leftlookupandpush(2065,t2hat_23,transarray[8],NULL,0,0);
	pushrhs(retrieveres(886),2,1,0);
	queueremoval(886);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x1536
	pushlhs(t2_76,2,0,1);
	pushrhs(retrieveres(887),2,1,0);
	queueremoval(887);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x1537
	pushlhs(t2hat_22,2,0,1);
	pushrhs(retrieveres(888),2,1,0);
	queueremoval(888);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x1546
	leftlookupandpush(2068,t2_50,transarray[8],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(908)},(double []) {1.0},(size_t *[]) {transarray[21]},NULL,1),2,1,1);
	queueremoval(908);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x1547
	pushlhs(t2_52,2,0,1);
	pushrhs(retrieveres(909),2,1,0);
	queueremoval(909);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x1548
	leftlookupandpush(2070,t2hat_18,transarray[8],NULL,0,0);
	pushrhs(retrieveres(910),2,1,0);
	queueremoval(910);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x1549
	leftlookupandpush(2071,t2_49,transarray[8],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(911)},(double []) {1.0},(size_t *[]) {transarray[21]},NULL,1),2,1,1);
	queueremoval(911);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x1550
	pushlhs(t2_49,2,0,1);
	pushrhs(retrieveres(912),2,1,0);
	queueremoval(912);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x1551
	pushlhs(t2hat_17,2,0,1);
	pushrhs(retrieveres(913),2,1,0);
	queueremoval(913);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x1552
	leftlookupandpush(2074,t2_41,transarray[8],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(914)},(double []) {1.0},(size_t *[]) {transarray[21]},NULL,1),2,1,1);
	queueremoval(914);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x1553
	leftlookupandpush(2075,t2hat_13,transarray[8],NULL,0,0);
	pushrhs(retrieveres(915),2,1,0);
	queueremoval(915);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x1773
	pushlhs(t2_17,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gupww,retrieveres(932)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),1,1,1);
	queueremoval(932);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x1774
	pushlhs(t2_14,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gupuw,retrieveres(933)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),1,1,1);
	queueremoval(933);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x1775
	pushlhs(t2_16,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gupwu,retrieveres(934)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),1,1,1);
	queueremoval(934);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x1776
	pushlhs(t2_11,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guppw,retrieveres(935)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),1,1,1);
	queueremoval(935);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x1777
	pushlhs(t2_15,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gupwp,retrieveres(936)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),1,1,1);
	queueremoval(936);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x1800
	leftlookupandpush(2078,t2_77,transarray[8],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(961)},(double []) {1.0},(size_t *[]) {transarray[21]},NULL,1),2,1,1);
	queueremoval(961);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x1801
	leftlookupandpush(2079,t2hat_23,transarray[8],NULL,0,0);
	pushrhs(retrieveres(962),2,1,0);
	queueremoval(962);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x1802
	leftlookupandpush(2036,t2_76,transarray[8],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(963)},(double []) {1.0},(size_t *[]) {transarray[21]},NULL,1),2,1,1);
	queueremoval(963);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x1803
	pushlhs(t2hat_22,2,0,1);
	pushrhs(retrieveres(964),2,1,0);
	queueremoval(964);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x1812
	leftlookupandpush(2082,t2_50,transarray[8],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(974)},(double []) {1.0},(size_t *[]) {transarray[21]},NULL,1),2,1,1);
	queueremoval(974);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x1813
	pushlhs(t2_52,2,0,1);
	pushrhs(retrieveres(975),2,1,0);
	queueremoval(975);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x1814
	leftlookupandpush(2084,t2hat_18,transarray[8],NULL,0,0);
	pushrhs(retrieveres(976),2,1,0);
	queueremoval(976);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x1815
	pushlhs(t2_49,2,0,1);
	pushrhs(retrieveres(977),2,1,0);
	queueremoval(977);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x1816
	leftlookupandpush(2085,t2_49,transarray[8],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(978)},(double []) {1.0},(size_t *[]) {transarray[21]},NULL,1),2,1,1);
	queueremoval(978);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x1817
	pushlhs(t2hat_17,2,0,1);
	pushrhs(retrieveres(979),2,1,0);
	queueremoval(979);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x1818
	leftlookupandpush(2088,t2_41,transarray[8],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(980)},(double []) {1.0},(size_t *[]) {transarray[21]},NULL,1),2,1,1);
	queueremoval(980);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x1819
	leftlookupandpush(2089,t2hat_13,transarray[8],NULL,0,0);
	pushrhs(retrieveres(981),2,1,0);
	queueremoval(981);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x2190
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1136)},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	queueremoval(1136);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x2191
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1137)},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	queueremoval(1137);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x2194
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1138)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(1138);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x2195
	pushlhs(t2_49,1,0,1);
	pushrhs(retrieveres(1139),1,1,0);
	queueremoval(1139);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x2196
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1140)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(1140);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x2197
	pushlhs(t2_49,1,0,1);
	pushrhs(retrieveres(1141),1,1,0);
	queueremoval(1141);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x2198
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1142)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(1142);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x2199
	pushlhs(t2_49,1,0,1);
	pushrhs(retrieveres(1143),1,1,0);
	queueremoval(1143);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x2200
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1144)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(1144);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x2201
	pushlhs(t2_49,1,0,1);
	pushrhs(retrieveres(1145),1,1,0);
	queueremoval(1145);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x2202
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1146)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(1146);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x2203
	pushlhs(t2_49,1,0,1);
	pushrhs(retrieveres(1147),1,1,0);
	queueremoval(1147);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x2213
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1150)},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	queueremoval(1150);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x2214
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1151)},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	queueremoval(1151);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x2444
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1171)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(1171);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x2445
	pushlhs(t2_41,1,0,0);
	pushrhs(retrieveres(1172),1,1,0);
	queueremoval(1172);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x2446
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1173)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(1173);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x2447
	pushlhs(t2_41,1,0,0);
	pushrhs(retrieveres(1174),1,1,0);
	queueremoval(1174);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x2448
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1175)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(1175);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x2449
	pushlhs(t2_41,1,0,0);
	pushrhs(retrieveres(1176),1,1,0);
	queueremoval(1176);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x2450
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1177)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(1177);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x2451
	pushlhs(t2_41,1,0,0);
	pushrhs(retrieveres(1178),1,1,0);
	queueremoval(1178);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x2452
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1179)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(1179);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x2453
	pushlhs(t2_41,1,0,0);
	pushrhs(retrieveres(1180),1,1,0);
	queueremoval(1180);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x2823
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gupcw,retrieveres(1214)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	queueremoval(1214);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x2857
	leftlookupandpush(2095,t2_77,transarray[8],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1301)},(double []) {1.0},(size_t *[]) {transarray[21]},NULL,1),2,1,1);
	queueremoval(1301);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x2858
	leftlookupandpush(2096,t2hat_23,transarray[8],NULL,0,0);
	pushrhs(retrieveres(1302),2,1,0);
	queueremoval(1302);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x2859
	pushlhs(t2_76,2,0,1);
	pushrhs(retrieveres(1303),2,1,0);
	queueremoval(1303);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x2860
	pushlhs(t2hat_22,2,0,1);
	pushrhs(retrieveres(1304),2,1,0);
	queueremoval(1304);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x2869
	leftlookupandpush(2099,t2_50,transarray[8],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1337)},(double []) {1.0},(size_t *[]) {transarray[21]},NULL,1),2,1,1);
	queueremoval(1337);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x2870
	pushlhs(t2_52,2,0,1);
	pushrhs(retrieveres(1338),2,1,0);
	queueremoval(1338);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x2871
	leftlookupandpush(2101,t2hat_18,transarray[8],NULL,0,0);
	pushrhs(retrieveres(1339),2,1,0);
	queueremoval(1339);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x2872
	leftlookupandpush(2103,t2_49,transarray[8],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1340)},(double []) {1.0},(size_t *[]) {transarray[21]},NULL,1),2,1,1);
	queueremoval(1340);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x2873
	pushlhs(t2_49,2,0,1);
	pushrhs(retrieveres(1341),2,1,0);
	queueremoval(1341);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x2874
	pushlhs(t2hat_17,2,0,1);
	pushrhs(retrieveres(1342),2,1,0);
	queueremoval(1342);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x2875
	leftlookupandpush(2105,t2_41,transarray[8],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1343)},(double []) {1.0},(size_t *[]) {transarray[21]},NULL,1),2,1,1);
	queueremoval(1343);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x2876
	leftlookupandpush(2106,t2hat_13,transarray[8],NULL,0,0);
	pushrhs(retrieveres(1344),2,1,0);
	queueremoval(1344);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x3141
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1377)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(1377);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x3142
	pushlhs(t2_49,1,0,1);
	pushrhs(retrieveres(1378),1,1,0);
	queueremoval(1378);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x3586
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {guucw,retrieveres(1388)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[7]},NULL,2),2,1,1);
	queueremoval(1388);
	pushres(initializeanything((size_t []) {c,u,u,c},4),NULL,(size_t []) {c,u,u,c},NULL,4,1.0,0);
	//x3626
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1569)},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	queueremoval(1569);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x3627
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1570)},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	queueremoval(1570);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x3646
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1597)},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	queueremoval(1597);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x3647
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1598)},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	queueremoval(1598);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x3853
	pushlhs(t2_53,0,0,0);
	pushrhs(retrieveres(1607),2,1,0);
	queueremoval(1607);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x3854
	pushlhs(t2hat_19,0,0,0);
	pushrhs(retrieveres(1608),2,1,0);
	queueremoval(1608);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x3858
	pushlhs(t2_50,0,0,0);
	pushrhs(retrieveres(1609),2,1,0);
	queueremoval(1609);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x3859
	pushlhs(t2_52,0,0,0);
	pushrhs(retrieveres(1610),2,1,0);
	queueremoval(1610);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x3860
	pushlhs(t2hat_18,0,0,0);
	pushrhs(retrieveres(1611),2,1,0);
	queueremoval(1611);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x3861
	pushlhs(t2_49,0,0,0);
	pushrhs(retrieveres(1612),2,1,0);
	queueremoval(1612);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x3862
	pushlhs(t2hat_17,0,0,0);
	pushrhs(retrieveres(1613),2,1,0);
	queueremoval(1613);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x3878
	leftlookupandpush(877,t2_44,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1614)},(double []) {1.0},(size_t *[]) {transarray[22]},NULL,1),2,1,1);
	queueremoval(1614);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x3879
	pushlhs(t2hat_14,0,0,0);
	pushrhs(retrieveres(1615),2,1,0);
	queueremoval(1615);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x3880
	pushlhs(t2_41,0,0,0);
	pushrhs(retrieveres(1616),2,1,0);
	queueremoval(1616);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x3881
	leftlookupandpush(2020,t2_41,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1617)},(double []) {1.0},(size_t *[]) {transarray[22]},NULL,1),2,1,1);
	queueremoval(1617);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x3882
	pushlhs(t2hat_13,0,0,0);
	pushrhs(retrieveres(1618),2,1,0);
	queueremoval(1618);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x2840
	leftlookupandpush(1940,t2_51,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(175),gxucw},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[7]},NULL,2),1,1,1);
	queueremoval(175);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x960
	pushlhs(t2_5,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(393)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x2440
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(393)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(393);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x968
	pushlhs(t2_2,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(397)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x2458
	pushlhs(t2_38,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(397)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(397);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x961
	pushlhs(t2_5,1,0,0);
	pushrhs(retrieveres(419),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x2441
	pushlhs(t2_41,1,0,0);
	pushrhs(retrieveres(419),1,1,0);
	queueremoval(419);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x969
	pushlhs(t2_2,1,0,0);
	pushrhs(retrieveres(425),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x2459
	pushlhs(t2_38,1,0,0);
	pushrhs(retrieveres(425),1,1,0);
	queueremoval(425);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x999
	pushlhs(t2_45,1,0,1);
	pushrhs(retrieveres(432),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3135
	pushlhs(t2_49,1,0,1);
	pushrhs(retrieveres(432),1,1,0);
	queueremoval(432);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x1000
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(439)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3136
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(439)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(439);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x1012
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(446)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3154
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(446)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(446);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x1011
	pushlhs(t2_18,1,0,1);
	pushrhs(retrieveres(452),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3153
	pushlhs(t2_22,1,0,1);
	pushrhs(retrieveres(452),1,1,0);
	queueremoval(452);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x136
	leftlookupandpush(1217,t2_73,transarray[8],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(533),gxxuh},(double []) {1.0,-1.0},(size_t *[]) {transarray[5],transarray[15]},NULL,2),0,1,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x328
	leftlookupandpush(2097,t2_76,transarray[8],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(533),gxxuh},(double []) {1.0,-1.0},(size_t *[]) {transarray[5],transarray[15]},NULL,2),0,1,1);
	queueremoval(533);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x137
	leftlookupandpush(1218,t2hat_20,transarray[8],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(534),gaxxuh},(double []) {1.0,0.5},(size_t *[]) {NULL,transarray[10]},NULL,2),0,1,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x329
	pushlhs(t2hat_22,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(534),gaxxuh},(double []) {-1.0,-0.5},(size_t *[]) {NULL,transarray[10]},NULL,2),0,1,1);
	queueremoval(534);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x153
	leftlookupandpush(1223,t2_46,transarray[8],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(546),gxcuh},(double []) {1.0,-1.0},(size_t *[]) {transarray[5],transarray[15]},NULL,2),0,1,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x347
	leftlookupandpush(2139,t2_49,transarray[8],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(546)},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),0,1,1);
	queueremoval(546);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x154
	pushlhs(t2_48,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(547),gcxuh},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),0,1,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x346
	pushlhs(t2_49,2,0,1);
	pushrhs(retrieveres(547),0,1,0);
	queueremoval(547);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x155
	leftlookupandpush(1225,t2hat_15,transarray[8],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(548),gacxuh},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),0,1,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x350
	pushlhs(t2hat_17,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(548),gacxuh},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),0,1,1);
	queueremoval(548);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,-1.0,0);
	//x156
	pushlhs(t2_45,2,0,1);
	pushrhs(retrieveres(549),0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x351
	pushlhs(t2_46,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(549),gcxph},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),0,1,1);
	queueremoval(549);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x157
	leftlookupandpush(1227,t2_45,transarray[8],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(550)},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x352
	leftlookupandpush(2047,t2_48,transarray[8],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(550),gxcph},(double []) {1.0,-1.0},(size_t *[]) {transarray[5],transarray[15]},NULL,2),0,1,1);
	queueremoval(550);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x172
	leftlookupandpush(1233,t2_19,transarray[8],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(556),gxhuh},(double []) {1.0,-1.0},(size_t *[]) {transarray[5],transarray[15]},NULL,2),0,1,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x367
	leftlookupandpush(2055,t2_22,transarray[8],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(556)},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),0,1,1);
	queueremoval(556);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x173
	pushlhs(t2_21,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(557),ghxuh},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),0,1,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x366
	pushlhs(t2_22,2,0,1);
	pushrhs(retrieveres(557),0,1,0);
	queueremoval(557);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x174
	leftlookupandpush(1235,t2hat_5,transarray[8],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(558),gahxuh},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),0,1,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x370
	pushlhs(t2hat_7,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(558),gahxuh},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),0,1,1);
	queueremoval(558);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,-1.0,0);
	//x175
	pushlhs(t2_18,2,0,1);
	pushrhs(retrieveres(559),0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x371
	pushlhs(t2_19,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(559),ghxph},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),0,1,1);
	queueremoval(559);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x176
	leftlookupandpush(1237,t2_18,transarray[8],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(560)},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x372
	leftlookupandpush(2058,t2_21,transarray[8],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(560),gxhph},(double []) {1.0,-1.0},(size_t *[]) {transarray[5],transarray[15]},NULL,2),0,1,1);
	queueremoval(560);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x951
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpphw,retrieveres(706)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[7]},NULL,2),2,1,1);
	queueremoval(706);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x958
	pushlhs(t2_5,1,0,0);
	pushrhs(retrieveres(718),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x2438
	pushlhs(t2_41,1,0,0);
	pushrhs(retrieveres(718),1,1,0);
	queueremoval(718);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x959
	pushlhs(t2_5,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(719)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x2439
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(719)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(719);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x962
	pushlhs(t2_5,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(720)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x2442
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(720)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(720);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x966
	pushlhs(t2_2,1,0,0);
	pushrhs(retrieveres(722),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x2456
	pushlhs(t2_38,1,0,0);
	pushrhs(retrieveres(722),1,1,0);
	queueremoval(722);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x967
	pushlhs(t2_2,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(723)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x2457
	pushlhs(t2_38,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(723)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(723);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x970
	pushlhs(t2_2,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(724)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x2460
	pushlhs(t2_38,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(724)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(724);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x1001
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(761)},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3137
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(761)},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	queueremoval(761);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x1002
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(762)},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3138
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(762)},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	queueremoval(762);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x1013
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(769)},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3155
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(769)},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	queueremoval(769);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x1014
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(770)},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3156
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(770)},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	queueremoval(770);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x1201
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpuhw,retrieveres(773)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[7]},NULL,2),2,1,1);
	queueremoval(773);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x1208
	pushlhs(t2_5,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(780)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x2829
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(780)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(780);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x1212
	pushlhs(t2_2,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(782)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x2833
	pushlhs(t2_38,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(782)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(782);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x1228
	leftlookupandpush(1954,t2_20,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(793),gauxhw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[8]},NULL,2),1,1,1);
	queueremoval(793);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x1229
	leftlookupandpush(1951,t2hat_6,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(794),gxuwh},(double []) {1.0,1.0},(size_t *[]) {transarray[3],transarray[12]},NULL,2),1,0,1);
	queueremoval(794);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x1231
	leftlookupandpush(1957,t2_19,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(795),gauxhu},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[8]},NULL,2),1,1,1);
	queueremoval(795);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x1232
	leftlookupandpush(1971,t2hat_5,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(796),gxuuh},(double []) {1.0,1.0},(size_t *[]) {transarray[3],transarray[12]},NULL,2),1,0,1);
	queueremoval(796);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x1234
	leftlookupandpush(1960,t2_18,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(797),gauxhp},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[8]},NULL,2),1,1,1);
	queueremoval(797);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x1244
	leftlookupandpush(1964,t2_11,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(803),gauchw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[8]},NULL,2),1,1,1);
	queueremoval(803);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x1245
	leftlookupandpush(1974,t2hat_1,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(804),gcuwh},(double []) {1.0,1.0},(size_t *[]) {transarray[3],transarray[12]},NULL,2),1,0,1);
	queueremoval(804);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x1259
	leftlookupandpush(1967,t2_2,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(814),gauhhw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[8]},NULL,2),1,1,1);
	queueremoval(814);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x1513
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(836),gxuhc},(double []) {1.0,-1.0},(size_t *[]) {transarray[8],transarray[5]},NULL,2),0,0,1);
	queueremoval(836);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x1778
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(937),gxuch},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[4]},NULL,2),0,0,1);
	queueremoval(937);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x3848
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(939),gxphc},(double []) {1.0,-1.0},(size_t *[]) {transarray[8],transarray[5]},NULL,2),0,0,1);
	queueremoval(939);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x1821
	leftlookupandpush(1914,t2hat_1,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(983),guhhw},(double []) {1.0,-1.0},(size_t *[]) {transarray[3],transarray[13]},NULL,2),1,0,1);
	queueremoval(983);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x2150
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {guuhw,retrieveres(985)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[7]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x3097
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {guuhw,retrieveres(985)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[7]},NULL,2),2,1,1);
	queueremoval(985);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x2462
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxpcc,retrieveres(1181)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),0,0,1);
	queueremoval(1181);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x2843
	leftlookupandpush(1942,t2_48,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1284),gxucu},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[7]},NULL,2),1,1,1);
	queueremoval(1284);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x2846
	leftlookupandpush(1944,t2_45,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1286),gxucp},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[7]},NULL,2),1,1,1);
	queueremoval(1286);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x2863
	leftlookupandpush(1947,t2_38,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1323),gcucw},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[7]},NULL,2),1,1,1);
	queueremoval(1323);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x3629
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1329)},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	queueremoval(1329);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x3631
	pushlhs(t2_49,1,0,1);
	pushrhs(retrieveres(1330),1,1,0);
	queueremoval(1330);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x3628
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1333)},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	queueremoval(1333);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x3630
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1334)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(1334);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x2879
	leftlookupandpush(1950,t2_11,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1345),ghucw},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[7]},NULL,2),1,1,1);
	queueremoval(1345);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x2882
	leftlookupandpush(2241,t2hat_1,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1346),ghuwc},(double []) {1.0,-1.0},(size_t *[]) {transarray[3],transarray[12]},NULL,2),1,0,1);
	queueremoval(1346);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x3649
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1347)},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	queueremoval(1347);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x3651
	pushlhs(t2_22,1,0,1);
	pushrhs(retrieveres(1348),1,1,0);
	queueremoval(1348);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x3648
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1351)},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	queueremoval(1351);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x3650
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1352)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(1352);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x3874
	pushlhs(t2_72,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(90),gxxhc},(double []) {1.0,1.0},(size_t *[]) {transarray[7],NULL},NULL,2),1,0,1);
	queueremoval(90);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x1782
	leftlookupandpush(1953,t2hat_16,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(91),guxhw},(double []) {-1.0,1.0},(size_t *[]) {transarray[3],transarray[13]},NULL,2),1,0,1);
	queueremoval(91);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x963
	pushlhs(t2_5,1,0,0);
	pushrhs(retrieveres(721),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x2443
	pushlhs(t2_41,1,0,0);
	pushrhs(retrieveres(721),1,1,0);
	queueremoval(721);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x971
	pushlhs(t2_2,1,0,0);
	pushrhs(retrieveres(725),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x2461
	pushlhs(t2_38,1,0,0);
	pushrhs(retrieveres(725),1,1,0);
	queueremoval(725);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x1003
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(763)},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3139
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(763)},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	queueremoval(763);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x1004
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(764)},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3140
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(764)},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	queueremoval(764);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x1015
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(771)},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3157
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(771)},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	queueremoval(771);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x1016
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(772)},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3158
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(772)},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	queueremoval(772);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x1205
	pushlhs(t2_8,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpuww,retrieveres(779)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x1507
	pushlhs(t2_17,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpuww,retrieveres(779)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x2826
	pushlhs(t2_44,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpuww,retrieveres(779)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,1,1);
	queueremoval(779);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x1209
	pushlhs(t2_5,1,0,0);
	pushrhs(retrieveres(781),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x1508
	pushlhs(t2_14,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpuuw,retrieveres(781)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x2830
	pushlhs(t2_41,1,0,0);
	pushrhs(retrieveres(781),1,1,0);
	queueremoval(781);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x1213
	pushlhs(t2_2,1,0,0);
	pushrhs(retrieveres(783),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x1510
	pushlhs(t2_11,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpupw,retrieveres(783)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x2834
	pushlhs(t2_38,1,0,0);
	pushrhs(retrieveres(783),1,1,0);
	queueremoval(783);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x1781
	leftlookupandpush(1956,t2_47,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(946),gauxhw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[8]},NULL,2),1,1,1);
	queueremoval(946);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x1784
	leftlookupandpush(1959,t2_46,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(947),gauxhu},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[8]},NULL,2),1,1,1);
	queueremoval(947);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x1785
	leftlookupandpush(1973,t2hat_15,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(948),guxhu},(double []) {1.0,1.0},(size_t *[]) {transarray[3],transarray[13]},NULL,2),1,0,1);
	queueremoval(948);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x1787
	leftlookupandpush(1963,t2_45,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(954),gauxhp},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[8]},NULL,2),1,1,1);
	queueremoval(954);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x3867
	leftlookupandpush(2230,t2_20,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxcw,retrieveres(955)},(double []) {1.0,1.0},(size_t *[]) {transarray[3],transarray[3]},NULL,2),1,0,1);
	queueremoval(955);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x3868
	leftlookupandpush(2231,t2hat_6,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxpwc,retrieveres(956)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[3]},NULL,2),1,0,1);
	queueremoval(956);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x3870
	leftlookupandpush(2232,t2_19,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxcu,retrieveres(957)},(double []) {1.0,1.0},(size_t *[]) {transarray[3],transarray[3]},NULL,2),1,0,1);
	queueremoval(957);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x3871
	leftlookupandpush(2233,t2hat_5,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxpuc,retrieveres(958)},(double []) {1.0,-1.0},(size_t *[]) {transarray[5],transarray[3]},NULL,2),1,0,1);
	queueremoval(958);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x3873
	leftlookupandpush(2234,t2_18,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxcp,retrieveres(959)},(double []) {1.0,1.0},(size_t *[]) {transarray[3],transarray[3]},NULL,2),1,0,1);
	queueremoval(959);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x1804
	leftlookupandpush(1966,t2_38,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(965),gauchw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[8]},NULL,2),1,1,1);
	queueremoval(965);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x1805
	leftlookupandpush(1976,t2hat_11,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(966),guchw},(double []) {1.0,-1.0},(size_t *[]) {transarray[3],transarray[13]},NULL,2),1,0,1);
	queueremoval(966);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x3884
	leftlookupandpush(2235,t2_11,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapccw,retrieveres(972)},(double []) {1.0,1.0},(size_t *[]) {transarray[3],transarray[3]},NULL,2),1,0,1);
	queueremoval(972);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x3885
	leftlookupandpush(2236,t2hat_1,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcpwc,retrieveres(973)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[3]},NULL,2),1,0,1);
	queueremoval(973);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x1820
	leftlookupandpush(1970,t2_15,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(982),gauhhw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[8]},NULL,2),1,1,1);
	queueremoval(982);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x3894
	leftlookupandpush(2237,t2_2,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaphcw,retrieveres(984)},(double []) {1.0,1.0},(size_t *[]) {transarray[3],transarray[3]},NULL,2),1,0,1);
	queueremoval(984);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x2849
	leftlookupandpush(2281,t2_47,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1097),gauxcw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[8]},NULL,2),1,1,1);
	queueremoval(1097);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x2850
	leftlookupandpush(2259,t2hat_16,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1098),gxuwc},(double []) {1.0,1.0},(size_t *[]) {transarray[3],transarray[12]},NULL,2),1,0,1);
	queueremoval(1098);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x2852
	leftlookupandpush(2282,t2_46,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1100),gauxcu},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[8]},NULL,2),1,1,1);
	queueremoval(1100);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x2853
	leftlookupandpush(2283,t2hat_15,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1101),gxuuc},(double []) {-1.0,1.0},(size_t *[]) {transarray[3],transarray[12]},NULL,2),1,0,1);
	queueremoval(1101);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x2855
	leftlookupandpush(2284,t2_45,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1103),gauxcp},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[8]},NULL,2),1,1,1);
	queueremoval(1103);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x2865
	leftlookupandpush(2290,t2_38,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1134),gauccw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[8]},NULL,2),1,1,1);
	queueremoval(1134);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x2866
	leftlookupandpush(2291,t2hat_11,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1135),gcuwc},(double []) {1.0,1.0},(size_t *[]) {transarray[3],transarray[12]},NULL,2),1,0,1);
	queueremoval(1135);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,-1.0,0);
	//x2881
	leftlookupandpush(2294,t2_15,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1149),gauhcw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[8]},NULL,2),1,1,1);
	queueremoval(1149);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x3866
	leftlookupandpush(1923,t2_24,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxwc,retrieveres(89)},(double []) {-1.0,1.0},(size_t *[]) {transarray[6],transarray[6]},NULL,2),1,0,1);
	queueremoval(89);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x1219
	leftlookupandpush(2304,t2_24,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(75),gxuhw},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[7]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x1517
	leftlookupandpush(2163,t2_51,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(75),gxuhw},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[7]},NULL,2),1,1,1);
	queueremoval(75);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x1222
	leftlookupandpush(1933,t2_21,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(790),gxuhu},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[7]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x1520
	leftlookupandpush(2245,t2_48,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(790),gxuhu},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[7]},NULL,2),1,1,1);
	queueremoval(790);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x1225
	leftlookupandpush(1930,t2_18,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(792),gxuhp},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[7]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x1523
	leftlookupandpush(2246,t2_45,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(792),gxuhp},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[7]},NULL,2),1,1,1);
	queueremoval(792);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x1242
	leftlookupandpush(1946,t2_15,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(802),gcuhw},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[7]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x1540
	leftlookupandpush(2247,t2_38,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(802),gcuhw},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[7]},NULL,2),1,1,1);
	queueremoval(802);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x1257
	leftlookupandpush(1948,t2_2,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(813),ghuhw},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[7]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x1556
	leftlookupandpush(2252,t2_11,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(813),ghuhw},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[7]},NULL,2),1,1,1);
	queueremoval(813);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x3869
	leftlookupandpush(2307,t2_21,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxuc,retrieveres(883)},(double []) {-1.0,1.0},(size_t *[]) {transarray[6],transarray[6]},NULL,2),1,0,1);
	queueremoval(883);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x3872
	leftlookupandpush(2309,t2_18,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpc,retrieveres(884)},(double []) {-1.0,1.0},(size_t *[]) {transarray[6],transarray[6]},NULL,2),1,0,1);
	queueremoval(884);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x3883
	leftlookupandpush(2311,t2_15,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcwc,retrieveres(905)},(double []) {-1.0,1.0},(size_t *[]) {transarray[6],transarray[6]},NULL,2),1,0,1);
	queueremoval(905);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x2193
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(906)},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x3887
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(906)},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	queueremoval(906);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x2192
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(907)},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x3886
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(907)},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	queueremoval(907);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x3893
	leftlookupandpush(2313,t2_2,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphwc,retrieveres(917)},(double []) {-1.0,1.0},(size_t *[]) {transarray[6],transarray[6]},NULL,2),1,0,1);
	queueremoval(917);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x2216
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(918)},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x3896
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(918)},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	queueremoval(918);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x2215
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(919)},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x3895
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(919)},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	queueremoval(919);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x112
	pushlhs(t1_8,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxhw,gapxhw},(double []) {1.0,1.0},(size_t *[]) {transarray[3],transarray[3]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x113
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxhu,gapxhu},(double []) {1.0,1.0},(size_t *[]) {transarray[3],transarray[3]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x114
	pushlhs(t1_6,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxhp,gapxhp},(double []) {1.0,1.0},(size_t *[]) {transarray[3],transarray[3]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x117
	pushlhs(t2_26,0,0,0);
	pushrhs(gpxww,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x118
	pushlhs(t2hat_9,0,0,0);
	pushrhs(gapxww,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,0.5,0);
	//x121
	pushlhs(t2_23,0,0,0);
	pushrhs(gpxuw,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x122
	pushlhs(t2_25,0,0,0);
	pushrhs(gpxwu,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x123
	pushlhs(t2hat_8,0,0,0);
	pushrhs(gapxuw,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x124
	pushlhs(t2_22,0,0,0);
	pushrhs(gpxuu,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x125
	pushlhs(t2hat_7,0,0,0);
	pushrhs(gapxuu,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,0.5,0);
	//x127
	pushlhs(t2_20,0,0,0);
	pushrhs(gpxpw,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x128
	pushlhs(t2_24,0,0,0);
	pushrhs(gpxwp,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x129
	pushlhs(t2hat_6,0,0,0);
	pushrhs(gapxpw,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x130
	pushlhs(t2_19,0,0,0);
	pushrhs(gpxpu,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x131
	pushlhs(t2_21,0,0,0);
	pushrhs(gpxup,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x132
	pushlhs(t2hat_5,0,0,0);
	pushrhs(gapxpu,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x133
	pushlhs(t2_18,0,0,0);
	pushrhs(gpxpp,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x134
	leftlookupandpush(1215,t2_74,transarray[8],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxxwh},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x135
	leftlookupandpush(1216,t2hat_21,transarray[8],NULL,0,0);
	pushrhs(gaxxwh,2,0,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,0.5,0);
	//x139
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpchw,gapchw},(double []) {1.0,1.0},(size_t *[]) {transarray[3],transarray[3]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x142
	pushlhs(t2_17,0,0,0);
	pushrhs(gpcww,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x143
	pushlhs(t2hat_4,0,0,0);
	pushrhs(gapcww,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,0.5,0);
	//x144
	pushlhs(t2_14,0,0,0);
	pushrhs(gpcuw,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x145
	pushlhs(t2_16,0,0,0);
	pushrhs(gpcwu,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x146
	pushlhs(t2hat_3,0,0,0);
	pushrhs(gapcuw,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x147
	pushlhs(t2_11,0,0,0);
	pushrhs(gpcpw,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x148
	pushlhs(t2_15,0,0,0);
	pushrhs(gpcwp,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x149
	pushlhs(t2hat_1,0,0,0);
	pushrhs(gapcpw,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x150
	leftlookupandpush(1220,t2_47,transarray[8],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcwh},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x151
	pushlhs(t2_51,2,0,1);
	pushrhs(gcxwh,2,0,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x152
	leftlookupandpush(1222,t2hat_16,transarray[8],NULL,0,0);
	pushrhs(gacxwh,2,0,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x158
	pushlhs(t2_45,2,0,1);
	pushrhs(gcxph,2,0,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x159
	leftlookupandpush(2192,t2_45,transarray[8],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcph},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x160
	leftlookupandpush(1228,t2_38,transarray[8],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccwh},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x161
	leftlookupandpush(1229,t2hat_11,transarray[8],NULL,0,0);
	pushrhs(gaccwh,2,0,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,0.5,0);
	//x162
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphhw,gaphhw},(double []) {1.0,1.0},(size_t *[]) {transarray[3],transarray[3]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x164
	pushlhs(t2_8,0,0,0);
	pushrhs(gphww,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x165
	leftlookupandpush(1045,t2_5,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphwu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x166
	pushlhs(t2_5,0,0,0);
	pushrhs(gphuw,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x167
	leftlookupandpush(1047,t2_2,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphwp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x168
	pushlhs(t2_2,0,0,0);
	pushrhs(gphpw,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x169
	leftlookupandpush(1230,t2_20,transarray[8],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhwh},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x170
	pushlhs(t2_24,2,0,1);
	pushrhs(ghxwh,2,0,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x171
	leftlookupandpush(1232,t2hat_6,transarray[8],NULL,0,0);
	pushrhs(gahxwh,2,0,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x177
	pushlhs(t2_18,2,0,1);
	pushrhs(ghxph,2,0,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x178
	leftlookupandpush(2202,t2_18,transarray[8],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhph},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x179
	leftlookupandpush(1238,t2_11,transarray[8],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchwh},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x180
	pushlhs(t2_15,2,0,1);
	pushrhs(ghcwh,2,0,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x181
	leftlookupandpush(1240,t2hat_1,transarray[8],NULL,0,0);
	pushrhs(gahcwh,2,0,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x182
	leftlookupandpush(1241,t2_2,transarray[8],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhwh},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x303
	pushlhs(t1_8,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guxhw,gauxhw},(double []) {1.0,1.0},(size_t *[]) {transarray[3],transarray[3]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x304
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guxhu,gauxhu},(double []) {1.0,1.0},(size_t *[]) {transarray[3],transarray[3]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x305
	pushlhs(t1_6,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guxhp,gauxhp},(double []) {1.0,1.0},(size_t *[]) {transarray[3],transarray[3]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x308
	pushlhs(t2_26,0,0,0);
	pushrhs(guxww,0,1,0);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x309
	pushlhs(t2hat_9,0,0,0);
	pushrhs(gauxww,0,1,0);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,0.5,0);
	//x312
	pushlhs(t2_23,0,0,0);
	pushrhs(guxuw,0,1,0);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x313
	pushlhs(t2_25,0,0,0);
	pushrhs(guxwu,0,1,0);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x314
	pushlhs(t2hat_8,0,0,0);
	pushrhs(gauxuw,0,1,0);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x315
	pushlhs(t2_22,0,0,0);
	pushrhs(guxuu,0,1,0);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x316
	pushlhs(t2hat_7,0,0,0);
	pushrhs(gauxuu,0,1,0);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,0.5,0);
	//x319
	pushlhs(t2_20,0,0,0);
	pushrhs(guxpw,0,1,0);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x320
	pushlhs(t2_24,0,0,0);
	pushrhs(guxwp,0,1,0);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x321
	pushlhs(t2hat_6,0,0,0);
	pushrhs(gauxpw,0,1,0);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x322
	pushlhs(t2_19,0,0,0);
	pushrhs(guxpu,0,1,0);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x323
	pushlhs(t2_21,0,0,0);
	pushrhs(guxup,0,1,0);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x324
	pushlhs(t2hat_5,0,0,0);
	pushrhs(gauxpu,0,1,0);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x325
	pushlhs(t2_18,0,0,0);
	pushrhs(guxpp,0,1,0);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x332
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guchw,gauchw},(double []) {1.0,1.0},(size_t *[]) {transarray[3],transarray[3]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x335
	pushlhs(t2_17,0,0,0);
	pushrhs(gucww,0,1,0);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x336
	pushlhs(t2hat_4,0,0,0);
	pushrhs(gaucww,0,1,0);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,0.5,0);
	//x337
	pushlhs(t2_14,0,0,0);
	pushrhs(gucuw,0,1,0);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x338
	pushlhs(t2_16,0,0,0);
	pushrhs(gucwu,0,1,0);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x339
	pushlhs(t2hat_3,0,0,0);
	pushrhs(gaucuw,0,1,0);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x340
	pushlhs(t2_11,0,0,0);
	pushrhs(gucpw,0,1,0);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x341
	pushlhs(t2_15,0,0,0);
	pushrhs(gucwp,0,1,0);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x342
	pushlhs(t2hat_1,0,0,0);
	pushrhs(gaucpw,0,1,0);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x348
	pushlhs(t2_49,2,0,1);
	pushrhs(gcxuh,2,0,0);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,-1.0,0);
	//x349
	leftlookupandpush(2185,t2_49,transarray[8],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcuh},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,-1.0,0);
	//x356
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guhhw,gauhhw},(double []) {1.0,1.0},(size_t *[]) {transarray[3],transarray[3]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x358
	pushlhs(t2_8,0,0,0);
	pushrhs(guhww,0,1,0);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x359
	leftlookupandpush(2364,t2_5,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {guhwu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x360
	pushlhs(t2_5,0,0,0);
	pushrhs(guhuw,0,1,0);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x361
	leftlookupandpush(2366,t2_2,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {guhwp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x362
	pushlhs(t2_2,0,0,0);
	pushrhs(guhpw,0,1,0);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x368
	pushlhs(t2_22,2,0,1);
	pushrhs(ghxuh,2,0,0);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,-1.0,0);
	//x369
	leftlookupandpush(2195,t2_22,transarray[8],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhuh},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,-1.0,0);
	//x498
	pushlhs(t1_8,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxcw,gapxcw},(double []) {1.0,1.0},(size_t *[]) {transarray[3],transarray[3]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,1.0,0);
	//x499
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxcu,gapxcu},(double []) {1.0,1.0},(size_t *[]) {transarray[3],transarray[3]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,1.0,0);
	//x500
	pushlhs(t1_6,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxcp,gapxcp},(double []) {1.0,1.0},(size_t *[]) {transarray[3],transarray[3]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,1.0,0);
	//x520
	leftlookupandpush(2344,t2_74,transarray[8],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxxwc},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x521
	leftlookupandpush(2345,t2hat_21,transarray[8],NULL,0,0);
	pushrhs(gaxxwc,2,0,0);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,0.5,0);
	//x522
	leftlookupandpush(2180,t2_73,transarray[8],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxxuc},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x523
	leftlookupandpush(2182,t2hat_20,transarray[8],NULL,0,0);
	pushrhs(gaxxuc,2,0,0);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,0.5,0);
	//x524
	leftlookupandpush(1985,t2_72,transarray[8],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxxpc},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x525
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpccw,gapccw},(double []) {1.0,1.0},(size_t *[]) {transarray[3],transarray[3]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,1.0,0);
	//x530
	leftlookupandpush(2161,t2_41,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcwu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x531
	pushlhs(t2_41,0,0,0);
	pushrhs(gpcuw,0,1,0);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x535
	leftlookupandpush(2023,t2_38,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcwp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x536
	pushlhs(t2_38,0,0,0);
	pushrhs(gpcpw,0,1,0);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x540
	leftlookupandpush(2355,t2_47,transarray[8],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcwc},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x541
	pushlhs(t2_51,2,0,1);
	pushrhs(gcxwc,2,0,0);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x542
	leftlookupandpush(2357,t2hat_16,transarray[8],NULL,0,0);
	pushrhs(gacxwc,2,0,0);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,1.0,0);
	//x543
	leftlookupandpush(2184,t2_46,transarray[8],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcuc},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x544
	pushlhs(t2_48,2,0,1);
	pushrhs(gcxuc,2,0,0);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x545
	leftlookupandpush(2188,t2hat_15,transarray[8],NULL,0,0);
	pushrhs(gacxuc,2,0,0);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,1.0,0);
	//x546
	pushlhs(t2_45,2,0,1);
	pushrhs(gcxpc,2,0,0);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x547
	leftlookupandpush(2359,t2_45,transarray[8],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcpc},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x548
	leftlookupandpush(2360,t2_38,transarray[8],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccwc},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x549
	leftlookupandpush(2361,t2hat_11,transarray[8],NULL,0,0);
	pushrhs(gaccwc,2,0,0);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,0.5,0);
	//x550
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphcw,gaphcw},(double []) {1.0,1.0},(size_t *[]) {transarray[3],transarray[3]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,1.0,0);
	//x561
	leftlookupandpush(2368,t2_20,transarray[8],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhwc},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x562
	pushlhs(t2_24,2,0,1);
	pushrhs(ghxwc,2,0,0);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x563
	leftlookupandpush(2370,t2hat_6,transarray[8],NULL,0,0);
	pushrhs(gahxwc,2,0,0);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,1.0,0);
	//x564
	leftlookupandpush(2194,t2_19,transarray[8],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhuc},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x565
	pushlhs(t2_21,2,0,1);
	pushrhs(ghxuc,2,0,0);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x566
	leftlookupandpush(2198,t2hat_5,transarray[8],NULL,0,0);
	pushrhs(gahxuc,2,0,0);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,1.0,0);
	//x567
	pushlhs(t2_18,2,0,1);
	pushrhs(ghxpc,2,0,0);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x568
	leftlookupandpush(2372,t2_18,transarray[8],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhpc},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x569
	leftlookupandpush(2373,t2_11,transarray[8],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchwc},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x570
	pushlhs(t2_15,2,0,1);
	pushrhs(ghcwc,2,0,0);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x571
	leftlookupandpush(2375,t2hat_1,transarray[8],NULL,0,0);
	pushrhs(gahcwc,2,0,0);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,1.0,0);
	//x572
	leftlookupandpush(2376,t2_2,transarray[8],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhwc},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x701
	pushlhs(t1_8,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guxcw,gauxcw},(double []) {1.0,1.0},(size_t *[]) {transarray[3],transarray[3]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x702
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guxcu,gauxcu},(double []) {1.0,1.0},(size_t *[]) {transarray[3],transarray[3]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x703
	pushlhs(t1_6,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guxcp,gauxcp},(double []) {1.0,1.0},(size_t *[]) {transarray[3],transarray[3]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x706
	pushlhs(t2_53,0,0,0);
	pushrhs(guxww,0,1,0);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x707
	pushlhs(t2hat_19,0,0,0);
	pushrhs(gauxww,0,1,0);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,0.5,0);
	//x710
	pushlhs(t2_50,0,0,0);
	pushrhs(guxuw,0,1,0);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x711
	pushlhs(t2_52,0,0,0);
	pushrhs(guxwu,0,1,0);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x712
	pushlhs(t2hat_18,0,0,0);
	pushrhs(gauxuw,0,1,0);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x713
	pushlhs(t2_49,0,0,0);
	pushrhs(guxuu,0,1,0);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x714
	pushlhs(t2hat_17,0,0,0);
	pushrhs(gauxuu,0,1,0);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,0.5,0);
	//x717
	pushlhs(t2_47,0,0,0);
	pushrhs(guxpw,0,1,0);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x718
	pushlhs(t2_51,0,0,0);
	pushrhs(guxwp,0,1,0);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x719
	pushlhs(t2hat_16,0,0,0);
	pushrhs(gauxpw,0,1,0);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x720
	pushlhs(t2_46,0,0,0);
	pushrhs(guxpu,0,1,0);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x721
	pushlhs(t2_48,0,0,0);
	pushrhs(guxup,0,1,0);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x722
	pushlhs(t2hat_15,0,0,0);
	pushrhs(gauxpu,0,1,0);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x723
	pushlhs(t2_45,0,0,0);
	pushrhs(guxpp,0,1,0);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x730
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guccw,gauccw},(double []) {1.0,1.0},(size_t *[]) {transarray[3],transarray[3]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x733
	pushlhs(t2_44,0,0,0);
	pushrhs(gucww,0,1,0);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x734
	pushlhs(t2hat_14,0,0,0);
	pushrhs(gaucww,0,1,0);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,0.5,0);
	//x735
	leftlookupandpush(2422,t2_41,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gucwu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x736
	pushlhs(t2_41,0,0,0);
	pushrhs(gucuw,0,1,0);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x737
	pushlhs(t2hat_13,0,0,0);
	pushrhs(gaucuw,0,1,0);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x738
	leftlookupandpush(2424,t2_38,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gucwp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x739
	pushlhs(t2_38,0,0,0);
	pushrhs(gucpw,0,1,0);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x740
	pushlhs(t2hat_11,0,0,0);
	pushrhs(gaucpw,0,1,0);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x746
	pushlhs(t2_49,2,0,1);
	pushrhs(gcxuc,2,0,0);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,-1.0,0);
	//x747
	leftlookupandpush(2404,t2_49,transarray[8],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcuc},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,-1.0,0);
	//x754
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guhcw,gauhcw},(double []) {1.0,1.0},(size_t *[]) {transarray[3],transarray[3]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x757
	leftlookupandpush(2026,t2_17,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {guhww},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x758
	leftlookupandpush(2027,t2hat_4,transarray[2],NULL,0,0);
	pushrhs(gauhww,0,1,0);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,-0.5,0);
	//x759
	leftlookupandpush(2028,t2_14,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {guhwu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x760
	leftlookupandpush(2029,t2_16,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {guhuw},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x761
	leftlookupandpush(2030,t2hat_3,transarray[2],NULL,0,0);
	pushrhs(gauhuw,0,1,0);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,-1.0,0);
	//x762
	leftlookupandpush(2031,t2_11,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {guhwp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x763
	leftlookupandpush(2032,t2_15,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {guhpw},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x764
	leftlookupandpush(2033,t2hat_1,transarray[2],NULL,0,0);
	pushrhs(gauhpw,0,1,0);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,-1.0,0);
	//x770
	pushlhs(t2_22,2,0,1);
	pushrhs(ghxuc,2,0,0);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,-1.0,0);
	//x771
	leftlookupandpush(2412,t2_22,transarray[8],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhuc},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,-1.0,0);
	//x952
	pushlhs(t1_2,0,0,0);
	pushrhs(gpphw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x956
	pushlhs(t2_5,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gppwu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x957
	pushlhs(t2_5,1,0,0);
	pushrhs(gppuw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x964
	pushlhs(t2_2,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gppwp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x965
	pushlhs(t2_2,1,0,0);
	pushrhs(gpppw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1005
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxchh},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1006
	pushlhs(t2_45,1,0,1);
	pushrhs(gcxhh,1,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1017
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxhhh},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1018
	pushlhs(t2_18,1,0,1);
	pushrhs(ghxhh,1,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1202
	pushlhs(t1_2,0,0,0);
	pushrhs(guphw,2,1,0);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x1206
	pushlhs(t2_5,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpuwu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x1207
	pushlhs(t2_5,1,0,0);
	pushrhs(gpuuw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x1210
	pushlhs(t2_2,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpuwp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x1211
	pushlhs(t2_2,1,0,0);
	pushrhs(gpupw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x1504
	pushlhs(t1_2,0,0,0);
	pushrhs(gupcw,2,1,0);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x1526
	leftlookupandpush(2285,t2_20,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauxcw},(double []) {1.0},(size_t *[]) {transarray[3]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x1527
	leftlookupandpush(2286,t2hat_6,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxuwc},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x1529
	leftlookupandpush(2287,t2_19,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauxcu},(double []) {1.0},(size_t *[]) {transarray[3]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x1530
	leftlookupandpush(2288,t2hat_5,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxuuc},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x1532
	leftlookupandpush(2289,t2_18,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauxcp},(double []) {1.0},(size_t *[]) {transarray[3]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x1542
	leftlookupandpush(2292,t2_11,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauccw},(double []) {1.0},(size_t *[]) {transarray[3]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x1543
	leftlookupandpush(2293,t2hat_1,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcuwc},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x1558
	leftlookupandpush(2295,t2_2,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauhcw},(double []) {1.0},(size_t *[]) {transarray[3]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x1770
	pushlhs(t1_2,0,0,0);
	pushrhs(gpucw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x1790
	leftlookupandpush(2305,t2_24,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guxwc},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,-1.0,0);
	//x1793
	leftlookupandpush(2315,t2_21,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guxuc},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,-1.0,0);
	//x1796
	leftlookupandpush(2316,t2_18,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guxpc},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,-1.0,0);
	//x1807
	leftlookupandpush(2317,t2_15,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gucwc},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,-1.0,0);
	//x1823
	leftlookupandpush(2322,t2_2,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guhwc},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,-1.0,0);
	//x2151
	pushlhs(t1_2,0,0,0);
	pushrhs(guucw,2,1,0);
	pushres(initializeanything((size_t []) {s,u,u,c},4),NULL,(size_t []) {s,u,u,c},NULL,4,1.0,0);
	//x2154
	pushlhs(t2_17,1,0,0);
	pushrhs(guuww,1,1,0);
	pushres(initializeanything((size_t []) {s,c,u,u},4),NULL,(size_t []) {s,c,u,u},NULL,4,1.0,0);
	//x2155
	pushlhs(t2_14,1,0,0);
	pushrhs(guuuw,1,1,0);
	pushres(initializeanything((size_t []) {s,c,u,u},4),NULL,(size_t []) {s,c,u,u},NULL,4,1.0,0);
	//x2156
	pushlhs(t2_16,1,0,0);
	pushrhs(guuwu,1,1,0);
	pushres(initializeanything((size_t []) {s,c,u,u},4),NULL,(size_t []) {s,c,u,u},NULL,4,1.0,0);
	//x2157
	pushlhs(t2_11,1,0,0);
	pushrhs(guupw,1,1,0);
	pushres(initializeanything((size_t []) {s,c,u,u},4),NULL,(size_t []) {s,c,u,u},NULL,4,1.0,0);
	//x2158
	pushlhs(t2_15,1,0,0);
	pushrhs(guuwp,1,1,0);
	pushres(initializeanything((size_t []) {s,c,u,u},4),NULL,(size_t []) {s,c,u,u},NULL,4,1.0,0);
	//x2204
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxchc},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x2205
	pushlhs(t2_49,1,0,1);
	pushrhs(gcxhc,1,0,0);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x2217
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxhhc},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x2218
	pushlhs(t2_22,1,0,1);
	pushrhs(ghxhc,1,0,0);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x2436
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gppwu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x2437
	pushlhs(t2_41,1,0,0);
	pushrhs(gppuw,1,1,0);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x2454
	pushlhs(t2_38,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gppwp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x2455
	pushlhs(t2_38,1,0,0);
	pushrhs(gpppw,1,1,0);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x2463
	pushlhs(t1_6,0,0,1);
	pushrhs(gxpcc,0,0,0);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,-1.0,0);
	//x2482
	pushlhs(t2_72,1,0,1);
	pushrhs(gxxcc,1,0,0);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x2489
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxccc},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x2490
	pushlhs(t2_45,1,0,1);
	pushrhs(gcxcc,1,0,0);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x2497
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxhcc},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x2498
	pushlhs(t2_18,1,0,1);
	pushrhs(ghxcc,1,0,0);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x2827
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpuwu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x2828
	pushlhs(t2_41,1,0,0);
	pushrhs(gpuuw,1,1,0);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x2831
	pushlhs(t2_38,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpuwp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x2832
	pushlhs(t2_38,1,0,0);
	pushrhs(gpupw,1,1,0);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x2836
	pushlhs(t1_6,0,0,1);
	pushrhs(gxucc,0,0,0);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,-1.0,0);
	//x3098
	pushlhs(t1_2,0,0,0);
	pushrhs(guuhw,2,1,0);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x3101
	pushlhs(t2_8,1,0,0);
	pushrhs(guuww,1,1,0);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x3102
	pushlhs(t2_5,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guuwu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x3103
	pushlhs(t2_5,1,0,0);
	pushrhs(guuuw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x3104
	pushlhs(t2_2,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guuwp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x3105
	pushlhs(t2_2,1,0,0);
	pushrhs(guupw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x3147
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxchh},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x3148
	pushlhs(t2_49,1,0,1);
	pushrhs(gcxhh,1,0,0);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x3159
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxhhh},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x3160
	pushlhs(t2_22,1,0,1);
	pushrhs(ghxhh,1,0,0);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x3587
	pushlhs(t1_5,0,0,0);
	pushrhs(guucw,2,1,0);
	pushres(initializeanything((size_t []) {c,u,u,c},4),NULL,(size_t []) {c,u,u,c},NULL,4,1.0,0);
	//x3590
	pushlhs(t2_44,1,0,0);
	pushrhs(guuww,1,1,0);
	pushres(initializeanything((size_t []) {c,c,u,u},4),NULL,(size_t []) {c,c,u,u},NULL,4,1.0,0);
	//x3591
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guuwu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,u,u},4),NULL,(size_t []) {c,c,u,u},NULL,4,1.0,0);
	//x3592
	pushlhs(t2_41,1,0,0);
	pushrhs(guuuw,1,1,0);
	pushres(initializeanything((size_t []) {c,c,u,u},4),NULL,(size_t []) {c,c,u,u},NULL,4,1.0,0);
	//x3593
	pushlhs(t2_38,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guuwp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,u,u},4),NULL,(size_t []) {c,c,u,u},NULL,4,1.0,0);
	//x3594
	pushlhs(t2_38,1,0,0);
	pushrhs(guupw,1,1,0);
	pushres(initializeanything((size_t []) {c,c,u,u},4),NULL,(size_t []) {c,c,u,u},NULL,4,1.0,0);
	//x3636
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxccc},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x3637
	pushlhs(t2_49,1,0,1);
	pushrhs(gcxcc,1,0,0);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x3654
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxhcc},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x3655
	pushlhs(t2_22,1,0,1);
	pushrhs(ghxcc,1,0,0);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x3839
	pushlhs(t1_2,0,0,0);
	pushrhs(gppcw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x3888
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxchc},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x3889
	pushlhs(t2_45,1,0,1);
	pushrhs(gcxhc,1,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x3897
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxhhc},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x3898
	pushlhs(t2_18,1,0,1);
	pushrhs(ghxhc,1,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	runbatch();
	struct doublearray *bra1_0__ket0_0term=multisum((struct doublearray *[]) {fph,retrieveres(1634),retrieveres(1624),retrieveres(2327),retrieveres(2328),retrieveres(2329),retrieveres(1740),retrieveres(1736),retrieveres(2330),retrieveres(2331),retrieveres(1744),retrieveres(1748),retrieveres(2332),retrieveres(2333),retrieveres(2334),retrieveres(2335),retrieveres(2336),retrieveres(1752),retrieveres(2337),retrieveres(2338),retrieveres(2339),retrieveres(2340),retrieveres(2341),retrieveres(2342),retrieveres(2343),retrieveres(2344),retrieveres(2345),retrieveres(2180),retrieveres(2182),retrieveres(1985),retrieveres(2346),retrieveres(1756),retrieveres(1760),retrieveres(2347),retrieveres(2348),retrieveres(2349),retrieveres(2350),retrieveres(2351),retrieveres(2352),retrieveres(2353),retrieveres(2354),retrieveres(2355),retrieveres(2356),retrieveres(2357),retrieveres(2184),retrieveres(2186),retrieveres(2188),retrieveres(2190),retrieveres(2192),retrieveres(2358),retrieveres(2359),retrieveres(2360),retrieveres(2361),retrieveres(2362),retrieveres(1764),retrieveres(2363),retrieveres(2364),retrieveres(2365),retrieveres(2366),retrieveres(2367),retrieveres(2368),retrieveres(2369),retrieveres(2370),retrieveres(2194),retrieveres(2196),retrieveres(2198),retrieveres(2200),retrieveres(2202),retrieveres(2371),retrieveres(2372),retrieveres(2373),retrieveres(2374),retrieveres(2375),retrieveres(2376)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[14],NULL,transarray[14],transarray[14],transarray[14],transarray[14],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[14],transarray[14],transarray[14],transarray[14],transarray[14],transarray[14],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[14],transarray[14],transarray[14],transarray[14],transarray[14],transarray[14],transarray[14],transarray[14],transarray[14],transarray[14],transarray[14],transarray[14],transarray[14],NULL,NULL,NULL,NULL,NULL,NULL,transarray[14],transarray[14],transarray[14],transarray[14],transarray[14],transarray[14],transarray[14],transarray[14],transarray[14],transarray[14],transarray[14],transarray[14],transarray[14],transarray[14]},NULL,74);
	fastcopy(bra1_0__ket0_0term->data,bra1_0__ket0_0,bra1_0__ket0_0term->size);
	freearr(bra1_0__ket0_0term);
	queueremoval(1634);
	queueremoval(1624);
	queueremoval(2327);
	queueremoval(2328);
	queueremoval(2329);
	queueremoval(1740);
	queueremoval(1736);
	queueremoval(2330);
	queueremoval(2331);
	queueremoval(1744);
	queueremoval(1748);
	queueremoval(2332);
	queueremoval(2333);
	queueremoval(2334);
	queueremoval(2335);
	queueremoval(2336);
	queueremoval(1752);
	queueremoval(2337);
	queueremoval(2338);
	queueremoval(2339);
	queueremoval(2340);
	queueremoval(2341);
	queueremoval(2342);
	queueremoval(2343);
	queueremoval(2344);
	queueremoval(2345);
	queueremoval(2180);
	queueremoval(2182);
	queueremoval(1985);
	queueremoval(2346);
	queueremoval(1756);
	queueremoval(1760);
	queueremoval(2347);
	queueremoval(2348);
	queueremoval(2349);
	queueremoval(2350);
	queueremoval(2351);
	queueremoval(2352);
	queueremoval(2353);
	queueremoval(2354);
	queueremoval(2355);
	queueremoval(2356);
	queueremoval(2357);
	queueremoval(2184);
	queueremoval(2186);
	queueremoval(2188);
	queueremoval(2190);
	queueremoval(2192);
	queueremoval(2358);
	queueremoval(2359);
	queueremoval(2360);
	queueremoval(2361);
	queueremoval(2362);
	queueremoval(1764);
	queueremoval(2363);
	queueremoval(2364);
	queueremoval(2365);
	queueremoval(2366);
	queueremoval(2367);
	queueremoval(2368);
	queueremoval(2369);
	queueremoval(2370);
	queueremoval(2194);
	queueremoval(2196);
	queueremoval(2198);
	queueremoval(2200);
	queueremoval(2202);
	queueremoval(2371);
	queueremoval(2372);
	queueremoval(2373);
	queueremoval(2374);
	queueremoval(2375);
	queueremoval(2376);
	struct doublearray *bra1_1__ket0_0term=multisum((struct doublearray *[]) {fuh,retrieveres(1725),retrieveres(1626),retrieveres(2377),retrieveres(2378),retrieveres(2379),retrieveres(1741),retrieveres(1737),retrieveres(2380),retrieveres(2381),retrieveres(1745),retrieveres(1749),retrieveres(2382),retrieveres(2383),retrieveres(2384),retrieveres(2385),retrieveres(2386),retrieveres(1753),retrieveres(1732),retrieveres(2387),retrieveres(2388),retrieveres(2389),retrieveres(2390),retrieveres(2391),retrieveres(2392),retrieveres(2393),retrieveres(1986),retrieveres(1987),retrieveres(2181),retrieveres(2183),retrieveres(1988),retrieveres(1989),retrieveres(2394),retrieveres(1757),retrieveres(1761),retrieveres(2395),retrieveres(2396),retrieveres(2397),retrieveres(2398),retrieveres(2399),retrieveres(2400),retrieveres(2401),retrieveres(2402),retrieveres(1990),retrieveres(1991),retrieveres(1992),retrieveres(2187),retrieveres(2185),retrieveres(2403),retrieveres(2404),retrieveres(2189),retrieveres(2191),retrieveres(2193),retrieveres(1993),retrieveres(1994),retrieveres(1995),retrieveres(2405),retrieveres(1765),retrieveres(2406),retrieveres(2407),retrieveres(2408),retrieveres(2409),retrieveres(2410),retrieveres(1996),retrieveres(1997),retrieveres(1998),retrieveres(2197),retrieveres(2195),retrieveres(2411),retrieveres(2412),retrieveres(2199),retrieveres(2201),retrieveres(2203),retrieveres(1999),retrieveres(2000),retrieveres(2001),retrieveres(2002),retrieveres(2003)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[14],NULL,transarray[14],transarray[14],transarray[14],transarray[14],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[14],transarray[14],transarray[14],transarray[14],transarray[14],transarray[14],transarray[14],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[14],transarray[14],transarray[14],transarray[14],transarray[14],transarray[14],transarray[14],transarray[14],transarray[14],transarray[14],transarray[14],transarray[14],transarray[14],transarray[14],NULL,NULL,NULL,NULL,NULL,NULL,transarray[14],transarray[14],transarray[14],transarray[14],transarray[14],transarray[14],transarray[14],transarray[14],transarray[14],transarray[14],transarray[14],transarray[14],transarray[14],transarray[14],transarray[14]},NULL,78);
	fastcopy(bra1_1__ket0_0term->data,bra1_1__ket0_0,bra1_1__ket0_0term->size);
	freearr(bra1_1__ket0_0term);
	queueremoval(1725);
	queueremoval(1626);
	queueremoval(2377);
	queueremoval(2378);
	queueremoval(2379);
	queueremoval(1741);
	queueremoval(1737);
	queueremoval(2380);
	queueremoval(2381);
	queueremoval(1745);
	queueremoval(1749);
	queueremoval(2382);
	queueremoval(2383);
	queueremoval(2384);
	queueremoval(2385);
	queueremoval(2386);
	queueremoval(1753);
	queueremoval(1732);
	queueremoval(2387);
	queueremoval(2388);
	queueremoval(2389);
	queueremoval(2390);
	queueremoval(2391);
	queueremoval(2392);
	queueremoval(2393);
	queueremoval(1986);
	queueremoval(1987);
	queueremoval(2181);
	queueremoval(2183);
	queueremoval(1988);
	queueremoval(1989);
	queueremoval(2394);
	queueremoval(1757);
	queueremoval(1761);
	queueremoval(2395);
	queueremoval(2396);
	queueremoval(2397);
	queueremoval(2398);
	queueremoval(2399);
	queueremoval(2400);
	queueremoval(2401);
	queueremoval(2402);
	queueremoval(1990);
	queueremoval(1991);
	queueremoval(1992);
	queueremoval(2187);
	queueremoval(2185);
	queueremoval(2403);
	queueremoval(2404);
	queueremoval(2189);
	queueremoval(2191);
	queueremoval(2193);
	queueremoval(1993);
	queueremoval(1994);
	queueremoval(1995);
	queueremoval(2405);
	queueremoval(1765);
	queueremoval(2406);
	queueremoval(2407);
	queueremoval(2408);
	queueremoval(2409);
	queueremoval(2410);
	queueremoval(1996);
	queueremoval(1997);
	queueremoval(1998);
	queueremoval(2197);
	queueremoval(2195);
	queueremoval(2411);
	queueremoval(2412);
	queueremoval(2199);
	queueremoval(2201);
	queueremoval(2203);
	queueremoval(1999);
	queueremoval(2000);
	queueremoval(2001);
	queueremoval(2002);
	queueremoval(2003);
	struct doublearray *bra1_3__ket0_0term=multisum((struct doublearray *[]) {fpc,retrieveres(1625),retrieveres(1726),retrieveres(2413),retrieveres(2414),retrieveres(2415),retrieveres(1742),retrieveres(1738),retrieveres(2004),retrieveres(2005),retrieveres(1746),retrieveres(1750),retrieveres(2006),retrieveres(2007),retrieveres(2008),retrieveres(2009),retrieveres(2010),retrieveres(1754),retrieveres(2011),retrieveres(2012),retrieveres(2013),retrieveres(2014),retrieveres(2015),retrieveres(2016),retrieveres(2017),retrieveres(2416),retrieveres(2417),retrieveres(2418),retrieveres(2419),retrieveres(2420),retrieveres(2421),retrieveres(1758),retrieveres(1762),retrieveres(2018),retrieveres(2019),retrieveres(2422),retrieveres(2423),retrieveres(2020),retrieveres(2021),retrieveres(2022),retrieveres(2424),retrieveres(2425),retrieveres(2023),retrieveres(2024),retrieveres(2025),retrieveres(2426),retrieveres(2427),retrieveres(2428),retrieveres(2429),retrieveres(2430),retrieveres(2431),retrieveres(2432),retrieveres(2433),retrieveres(2434),retrieveres(2435),retrieveres(2436),retrieveres(1766),retrieveres(1734),retrieveres(2026),retrieveres(2027),retrieveres(2028),retrieveres(2029),retrieveres(2030),retrieveres(2031),retrieveres(2032),retrieveres(2033),retrieveres(2437),retrieveres(2438),retrieveres(2439),retrieveres(2440),retrieveres(2441),retrieveres(2442),retrieveres(2443),retrieveres(2444),retrieveres(2445),retrieveres(2446),retrieveres(2447),retrieveres(2448)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[14],NULL,transarray[14],transarray[14],transarray[14],transarray[14],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[14],transarray[14],transarray[14],transarray[14],transarray[14],transarray[14],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[14],transarray[14],transarray[14],transarray[14],transarray[14],transarray[14],transarray[14],transarray[14],transarray[14],transarray[14],transarray[14],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[14],transarray[14],transarray[14],transarray[14],transarray[14],transarray[14],transarray[14],transarray[14],transarray[14],transarray[14],transarray[14],transarray[14]},NULL,78);
	fastcopy(bra1_3__ket0_0term->data,bra1_3__ket0_0,bra1_3__ket0_0term->size);
	freearr(bra1_3__ket0_0term);
	queueremoval(1625);
	queueremoval(1726);
	queueremoval(2413);
	queueremoval(2414);
	queueremoval(2415);
	queueremoval(1742);
	queueremoval(1738);
	queueremoval(2004);
	queueremoval(2005);
	queueremoval(1746);
	queueremoval(1750);
	queueremoval(2006);
	queueremoval(2007);
	queueremoval(2008);
	queueremoval(2009);
	queueremoval(2010);
	queueremoval(1754);
	queueremoval(2011);
	queueremoval(2012);
	queueremoval(2013);
	queueremoval(2014);
	queueremoval(2015);
	queueremoval(2016);
	queueremoval(2017);
	queueremoval(2416);
	queueremoval(2417);
	queueremoval(2418);
	queueremoval(2419);
	queueremoval(2420);
	queueremoval(2421);
	queueremoval(1758);
	queueremoval(1762);
	queueremoval(2018);
	queueremoval(2019);
	queueremoval(2422);
	queueremoval(2423);
	queueremoval(2020);
	queueremoval(2021);
	queueremoval(2022);
	queueremoval(2424);
	queueremoval(2425);
	queueremoval(2023);
	queueremoval(2024);
	queueremoval(2025);
	queueremoval(2426);
	queueremoval(2427);
	queueremoval(2428);
	queueremoval(2429);
	queueremoval(2430);
	queueremoval(2431);
	queueremoval(2432);
	queueremoval(2433);
	queueremoval(2434);
	queueremoval(2435);
	queueremoval(2436);
	queueremoval(1766);
	queueremoval(1734);
	queueremoval(2026);
	queueremoval(2027);
	queueremoval(2028);
	queueremoval(2029);
	queueremoval(2030);
	queueremoval(2031);
	queueremoval(2032);
	queueremoval(2033);
	queueremoval(2437);
	queueremoval(2438);
	queueremoval(2439);
	queueremoval(2440);
	queueremoval(2441);
	queueremoval(2442);
	queueremoval(2443);
	queueremoval(2444);
	queueremoval(2445);
	queueremoval(2446);
	queueremoval(2447);
	queueremoval(2448);
	struct doublearray *bra1_4__ket0_0term=multisum((struct doublearray *[]) {fuc,retrieveres(1727),retrieveres(1619),retrieveres(2449),retrieveres(2450),retrieveres(2451),retrieveres(1743),retrieveres(1739),retrieveres(2452),retrieveres(2453),retrieveres(1747),retrieveres(1751),retrieveres(2454),retrieveres(2455),retrieveres(2456),retrieveres(2457),retrieveres(2458),retrieveres(1755),retrieveres(1733),retrieveres(2459),retrieveres(2460),retrieveres(2461),retrieveres(2462),retrieveres(2463),retrieveres(2464),retrieveres(2465),retrieveres(2034),retrieveres(2035),retrieveres(2036),retrieveres(2037),retrieveres(2038),retrieveres(2039),retrieveres(2466),retrieveres(1759),retrieveres(1763),retrieveres(2467),retrieveres(2468),retrieveres(2469),retrieveres(2470),retrieveres(2471),retrieveres(2472),retrieveres(2473),retrieveres(2474),retrieveres(2040),retrieveres(2041),retrieveres(2042),retrieveres(2043),retrieveres(2044),retrieveres(2475),retrieveres(2476),retrieveres(2045),retrieveres(2046),retrieveres(2047),retrieveres(2048),retrieveres(2049),retrieveres(2050),retrieveres(2477),retrieveres(1767),retrieveres(1735),retrieveres(2478),retrieveres(2479),retrieveres(2480),retrieveres(2481),retrieveres(2482),retrieveres(2483),retrieveres(2484),retrieveres(2485),retrieveres(2051),retrieveres(2052),retrieveres(2053),retrieveres(2054),retrieveres(2055),retrieveres(2486),retrieveres(2487),retrieveres(2056),retrieveres(2057),retrieveres(2058),retrieveres(2059),retrieveres(2060),retrieveres(2061),retrieveres(2062),retrieveres(2063)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[14],NULL,transarray[14],transarray[14],transarray[14],transarray[14],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[14],transarray[14],transarray[14],transarray[14],transarray[14],transarray[14],transarray[14],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[14],transarray[14],transarray[14],transarray[14],transarray[14],transarray[14],transarray[14],transarray[14],transarray[14],transarray[14],transarray[14],transarray[14],transarray[14],transarray[14],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[14],transarray[14],transarray[14],transarray[14],transarray[14],transarray[14],transarray[14],transarray[14],transarray[14],transarray[14],transarray[14],transarray[14],transarray[14],transarray[14],transarray[14]},NULL,82);
	fastcopy(bra1_4__ket0_0term->data,bra1_4__ket0_0,bra1_4__ket0_0term->size);
	freearr(bra1_4__ket0_0term);
	queueremoval(1727);
	queueremoval(1619);
	queueremoval(2449);
	queueremoval(2450);
	queueremoval(2451);
	queueremoval(1743);
	queueremoval(1739);
	queueremoval(2452);
	queueremoval(2453);
	queueremoval(1747);
	queueremoval(1751);
	queueremoval(2454);
	queueremoval(2455);
	queueremoval(2456);
	queueremoval(2457);
	queueremoval(2458);
	queueremoval(1755);
	queueremoval(1733);
	queueremoval(2459);
	queueremoval(2460);
	queueremoval(2461);
	queueremoval(2462);
	queueremoval(2463);
	queueremoval(2464);
	queueremoval(2465);
	queueremoval(2034);
	queueremoval(2035);
	queueremoval(2036);
	queueremoval(2037);
	queueremoval(2038);
	queueremoval(2039);
	queueremoval(2466);
	queueremoval(1759);
	queueremoval(1763);
	queueremoval(2467);
	queueremoval(2468);
	queueremoval(2469);
	queueremoval(2470);
	queueremoval(2471);
	queueremoval(2472);
	queueremoval(2473);
	queueremoval(2474);
	queueremoval(2040);
	queueremoval(2041);
	queueremoval(2042);
	queueremoval(2043);
	queueremoval(2044);
	queueremoval(2475);
	queueremoval(2476);
	queueremoval(2045);
	queueremoval(2046);
	queueremoval(2047);
	queueremoval(2048);
	queueremoval(2049);
	queueremoval(2050);
	queueremoval(2477);
	queueremoval(1767);
	queueremoval(1735);
	queueremoval(2478);
	queueremoval(2479);
	queueremoval(2480);
	queueremoval(2481);
	queueremoval(2482);
	queueremoval(2483);
	queueremoval(2484);
	queueremoval(2485);
	queueremoval(2051);
	queueremoval(2052);
	queueremoval(2053);
	queueremoval(2054);
	queueremoval(2055);
	queueremoval(2486);
	queueremoval(2487);
	queueremoval(2056);
	queueremoval(2057);
	queueremoval(2058);
	queueremoval(2059);
	queueremoval(2060);
	queueremoval(2061);
	queueremoval(2062);
	queueremoval(2063);
	struct doublearray *bra2_0__ket0_0term=multisum((struct doublearray *[]) {retrieveres(2204),retrieveres(2488),gpphh,retrieveres(1708),retrieveres(1704),retrieveres(1937),retrieveres(2489),retrieveres(2490),retrieveres(2205),retrieveres(2207),retrieveres(2164),retrieveres(2168),retrieveres(2209),retrieveres(2260),retrieveres(2491),retrieveres(2492),retrieveres(2211),retrieveres(2213),retrieveres(2166),retrieveres(2170),retrieveres(2215),retrieveres(2262),retrieveres(1782),retrieveres(1824),retrieveres(1713),retrieveres(1954),retrieveres(1951),retrieveres(1923),retrieveres(1957),retrieveres(1971),retrieveres(1933),retrieveres(1960),retrieveres(1930),retrieveres(1701),retrieveres(1891),retrieveres(1790),retrieveres(1792),retrieveres(1893),retrieveres(1794),retrieveres(1796),retrieveres(1870),retrieveres(1799),retrieveres(1935),retrieveres(1964),retrieveres(1974),retrieveres(1946),retrieveres(1873),retrieveres(1802),retrieveres(1804),retrieveres(2172),retrieveres(2174),retrieveres(2217),retrieveres(2219),retrieveres(2264),retrieveres(2266),retrieveres(2493),retrieveres(2494),retrieveres(1967),retrieveres(1948),retrieveres(1877),retrieveres(1807),retrieveres(2178),retrieveres(2176),retrieveres(2221),retrieveres(2223),retrieveres(2268),retrieveres(2270),retrieveres(2495),retrieveres(2496)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[23],transarray[20],transarray[9],NULL,NULL,transarray[2],NULL,transarray[9],transarray[1],transarray[9],transarray[1],transarray[2],NULL,transarray[2],NULL,transarray[9],transarray[1],transarray[9],transarray[1],transarray[2],NULL,transarray[24],transarray[7],transarray[16],transarray[25],transarray[25],transarray[8],transarray[25],transarray[25],transarray[8],transarray[25],transarray[8],transarray[4],transarray[12],transarray[5],transarray[5],transarray[12],transarray[5],transarray[5],transarray[12],transarray[5],transarray[17],transarray[25],transarray[25],transarray[8],transarray[12],transarray[5],transarray[5],transarray[11],transarray[17],transarray[11],transarray[17],transarray[19],transarray[20],transarray[19],transarray[20],transarray[25],transarray[8],transarray[12],transarray[5],transarray[11],transarray[17],transarray[11],transarray[17],transarray[19],transarray[20],transarray[19],transarray[20]},NULL,69);
	fastcopy(bra2_0__ket0_0term->data,bra2_0__ket0_0,bra2_0__ket0_0term->size);
	freearr(bra2_0__ket0_0term);
	queueremoval(2204);
	queueremoval(2488);
	queueremoval(1708);
	queueremoval(1704);
	queueremoval(1937);
	queueremoval(2489);
	queueremoval(2490);
	queueremoval(2205);
	queueremoval(2207);
	queueremoval(2164);
	queueremoval(2168);
	queueremoval(2209);
	queueremoval(2260);
	queueremoval(2491);
	queueremoval(2492);
	queueremoval(2211);
	queueremoval(2213);
	queueremoval(2166);
	queueremoval(2170);
	queueremoval(2215);
	queueremoval(2262);
	queueremoval(1782);
	queueremoval(1824);
	queueremoval(1713);
	queueremoval(1954);
	queueremoval(1951);
	queueremoval(1923);
	queueremoval(1957);
	queueremoval(1971);
	queueremoval(1933);
	queueremoval(1960);
	queueremoval(1930);
	queueremoval(1701);
	queueremoval(1891);
	queueremoval(1790);
	queueremoval(1792);
	queueremoval(1893);
	queueremoval(1794);
	queueremoval(1796);
	queueremoval(1870);
	queueremoval(1799);
	queueremoval(1935);
	queueremoval(1964);
	queueremoval(1974);
	queueremoval(1946);
	queueremoval(1873);
	queueremoval(1802);
	queueremoval(1804);
	queueremoval(2172);
	queueremoval(2174);
	queueremoval(2217);
	queueremoval(2219);
	queueremoval(2264);
	queueremoval(2266);
	queueremoval(2493);
	queueremoval(2494);
	queueremoval(1967);
	queueremoval(1948);
	queueremoval(1877);
	queueremoval(1807);
	queueremoval(2178);
	queueremoval(2176);
	queueremoval(2221);
	queueremoval(2223);
	queueremoval(2268);
	queueremoval(2270);
	queueremoval(2495);
	queueremoval(2496);
	struct doublearray *bra2_1__ket0_0term=multisum((struct doublearray *[]) {retrieveres(2225),retrieveres(2497),gpuhh,retrieveres(1709),retrieveres(1769),retrieveres(2272),retrieveres(2498),retrieveres(2499),retrieveres(2226),retrieveres(2275),retrieveres(2500),retrieveres(2501),retrieveres(2228),retrieveres(2278),retrieveres(1631),retrieveres(1917),retrieveres(1714),retrieveres(1955),retrieveres(1952),retrieveres(2305),retrieveres(1958),retrieveres(1972),retrieveres(2307),retrieveres(1961),retrieveres(1897),retrieveres(2309),retrieveres(1702),retrieveres(1892),retrieveres(2230),retrieveres(2231),retrieveres(1894),retrieveres(2232),retrieveres(2233),retrieveres(1871),retrieveres(2234),retrieveres(1936),retrieveres(2064),retrieveres(2065),retrieveres(2066),retrieveres(2067),retrieveres(1965),retrieveres(1975),retrieveres(2311),retrieveres(1874),retrieveres(2235),retrieveres(2236),retrieveres(1820),retrieveres(1819),retrieveres(2068),retrieveres(2069),retrieveres(2070),retrieveres(2071),retrieveres(2072),retrieveres(2073),retrieveres(2074),retrieveres(2075),retrieveres(1968),retrieveres(2313),retrieveres(1878),retrieveres(2237),retrieveres(1821),retrieveres(1822)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[23],transarray[20],transarray[9],NULL,NULL,transarray[2],NULL,transarray[2],NULL,transarray[2],NULL,transarray[2],NULL,transarray[24],transarray[7],transarray[16],transarray[25],transarray[25],transarray[8],transarray[25],transarray[25],transarray[8],transarray[25],transarray[25],transarray[8],transarray[4],transarray[12],transarray[5],transarray[5],transarray[12],transarray[5],transarray[5],transarray[12],transarray[5],transarray[17],transarray[26],transarray[26],transarray[26],transarray[26],transarray[25],transarray[25],transarray[8],transarray[12],transarray[5],transarray[5],transarray[17],transarray[11],transarray[26],transarray[26],transarray[26],transarray[26],transarray[26],transarray[26],transarray[26],transarray[26],transarray[25],transarray[8],transarray[12],transarray[5],transarray[17],transarray[11]},NULL,62);
	fastcopy(bra2_1__ket0_0term->data,bra2_1__ket0_0,bra2_1__ket0_0term->size);
	freearr(bra2_1__ket0_0term);
	queueremoval(2225);
	queueremoval(2497);
	queueremoval(1709);
	queueremoval(1769);
	queueremoval(2272);
	queueremoval(2498);
	queueremoval(2499);
	queueremoval(2226);
	queueremoval(2275);
	queueremoval(2500);
	queueremoval(2501);
	queueremoval(2228);
	queueremoval(2278);
	queueremoval(1631);
	queueremoval(1917);
	queueremoval(1714);
	queueremoval(1955);
	queueremoval(1952);
	queueremoval(2305);
	queueremoval(1958);
	queueremoval(1972);
	queueremoval(2307);
	queueremoval(1961);
	queueremoval(1897);
	queueremoval(2309);
	queueremoval(1702);
	queueremoval(1892);
	queueremoval(2230);
	queueremoval(2231);
	queueremoval(1894);
	queueremoval(2232);
	queueremoval(2233);
	queueremoval(1871);
	queueremoval(2234);
	queueremoval(1936);
	queueremoval(2064);
	queueremoval(2065);
	queueremoval(2066);
	queueremoval(2067);
	queueremoval(1965);
	queueremoval(1975);
	queueremoval(2311);
	queueremoval(1874);
	queueremoval(2235);
	queueremoval(2236);
	queueremoval(1820);
	queueremoval(1819);
	queueremoval(2068);
	queueremoval(2069);
	queueremoval(2070);
	queueremoval(2071);
	queueremoval(2072);
	queueremoval(2073);
	queueremoval(2074);
	queueremoval(2075);
	queueremoval(1968);
	queueremoval(2313);
	queueremoval(1878);
	queueremoval(2237);
	queueremoval(1821);
	queueremoval(1822);
	struct doublearray *bra2_10__ket0_0term=multisum((struct doublearray *[]) {retrieveres(1660),retrieveres(2502),gpuhc,retrieveres(1710),retrieveres(1770),retrieveres(2273),retrieveres(2276),retrieveres(2076),retrieveres(2279),retrieveres(2077),retrieveres(1633),retrieveres(2238),retrieveres(1715),retrieveres(1661),retrieveres(1658),retrieveres(2306),retrieveres(1662),retrieveres(1663),retrieveres(2308),retrieveres(1962),retrieveres(1898),retrieveres(2310),retrieveres(1641),retrieveres(1939),retrieveres(2503),retrieveres(2504),retrieveres(1941),retrieveres(2505),retrieveres(2506),retrieveres(1943),retrieveres(2507),retrieveres(1901),retrieveres(2078),retrieveres(2079),retrieveres(2080),retrieveres(2081),retrieveres(1664),retrieveres(1665),retrieveres(2312),retrieveres(1925),retrieveres(2508),retrieveres(2509),retrieveres(1906),retrieveres(1903),retrieveres(2082),retrieveres(2083),retrieveres(2084),retrieveres(2085),retrieveres(2086),retrieveres(2087),retrieveres(2088),retrieveres(2089),retrieveres(1969),retrieveres(1913),retrieveres(2314),retrieveres(1927),retrieveres(2510),retrieveres(1909),retrieveres(1915)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[23],transarray[20],transarray[1],NULL,NULL,NULL,NULL,NULL,NULL,transarray[24],transarray[3],transarray[16],transarray[25],transarray[25],transarray[8],transarray[25],transarray[25],transarray[8],transarray[25],transarray[25],transarray[8],transarray[4],transarray[12],transarray[4],transarray[4],transarray[12],transarray[4],transarray[4],transarray[12],transarray[4],transarray[17],transarray[26],transarray[26],transarray[26],transarray[26],transarray[25],transarray[25],transarray[8],transarray[12],transarray[4],transarray[4],transarray[17],transarray[11],transarray[26],transarray[26],transarray[26],transarray[26],transarray[26],transarray[26],transarray[26],transarray[26],transarray[25],transarray[25],transarray[8],transarray[12],transarray[4],transarray[17],transarray[11]},NULL,59);
	fastcopy(bra2_10__ket0_0term->data,bra2_10__ket0_0,bra2_10__ket0_0term->size);
	freearr(bra2_10__ket0_0term);
	queueremoval(1660);
	queueremoval(2502);
	queueremoval(1710);
	queueremoval(1770);
	queueremoval(2273);
	queueremoval(2276);
	queueremoval(2076);
	queueremoval(2279);
	queueremoval(2077);
	queueremoval(1633);
	queueremoval(2238);
	queueremoval(1715);
	queueremoval(1661);
	queueremoval(1658);
	queueremoval(2306);
	queueremoval(1662);
	queueremoval(1663);
	queueremoval(2308);
	queueremoval(1962);
	queueremoval(1898);
	queueremoval(2310);
	queueremoval(1641);
	queueremoval(1939);
	queueremoval(2503);
	queueremoval(2504);
	queueremoval(1941);
	queueremoval(2505);
	queueremoval(2506);
	queueremoval(1943);
	queueremoval(2507);
	queueremoval(1901);
	queueremoval(2078);
	queueremoval(2079);
	queueremoval(2080);
	queueremoval(2081);
	queueremoval(1664);
	queueremoval(1665);
	queueremoval(2312);
	queueremoval(1925);
	queueremoval(2508);
	queueremoval(2509);
	queueremoval(1906);
	queueremoval(1903);
	queueremoval(2082);
	queueremoval(2083);
	queueremoval(2084);
	queueremoval(2085);
	queueremoval(2086);
	queueremoval(2087);
	queueremoval(2088);
	queueremoval(2089);
	queueremoval(1969);
	queueremoval(1913);
	queueremoval(2314);
	queueremoval(1927);
	queueremoval(2510);
	queueremoval(1909);
	queueremoval(1915);
	struct doublearray *bra2_12__ket0_0term=multisum((struct doublearray *[]) {retrieveres(1678),retrieveres(2511),guphc,retrieveres(1768),retrieveres(1705),retrieveres(2090),retrieveres(2091),retrieveres(2092),retrieveres(2093),retrieveres(2094),retrieveres(2239),retrieveres(1632),retrieveres(1716),retrieveres(2281),retrieveres(2259),retrieveres(1677),retrieveres(2282),retrieveres(2283),retrieveres(1679),retrieveres(2284),retrieveres(1931),retrieveres(1642),retrieveres(2512),retrieveres(1832),retrieveres(1879),retrieveres(2513),retrieveres(1834),retrieveres(1881),retrieveres(2514),retrieveres(1836),retrieveres(1811),retrieveres(1783),retrieveres(2095),retrieveres(2096),retrieveres(2097),retrieveres(2098),retrieveres(2290),retrieveres(2291),retrieveres(1680),retrieveres(2515),retrieveres(1838),retrieveres(1840),retrieveres(1904),retrieveres(1907),retrieveres(2099),retrieveres(2100),retrieveres(2101),retrieveres(2102),retrieveres(2103),retrieveres(2104),retrieveres(2105),retrieveres(2106),retrieveres(2294),retrieveres(2241),retrieveres(1949),retrieveres(2516),retrieveres(1842),retrieveres(1916),retrieveres(1910)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[23],transarray[20],transarray[1],NULL,NULL,NULL,NULL,NULL,NULL,transarray[13],transarray[7],transarray[16],transarray[25],transarray[25],transarray[8],transarray[25],transarray[25],transarray[8],transarray[25],transarray[8],transarray[4],transarray[23],transarray[5],transarray[5],transarray[23],transarray[5],transarray[5],transarray[23],transarray[5],transarray[5],transarray[11],transarray[6],transarray[6],transarray[6],transarray[6],transarray[25],transarray[25],transarray[8],transarray[23],transarray[5],transarray[5],transarray[11],transarray[17],transarray[6],transarray[6],transarray[6],transarray[6],transarray[6],transarray[6],transarray[6],transarray[6],transarray[25],transarray[25],transarray[8],transarray[23],transarray[5],transarray[11],transarray[17]},NULL,59);
	fastcopy(bra2_12__ket0_0term->data,bra2_12__ket0_0,bra2_12__ket0_0term->size);
	freearr(bra2_12__ket0_0term);
	queueremoval(1678);
	queueremoval(2511);
	queueremoval(1768);
	queueremoval(1705);
	queueremoval(2090);
	queueremoval(2091);
	queueremoval(2092);
	queueremoval(2093);
	queueremoval(2094);
	queueremoval(2239);
	queueremoval(1632);
	queueremoval(1716);
	queueremoval(2281);
	queueremoval(2259);
	queueremoval(1677);
	queueremoval(2282);
	queueremoval(2283);
	queueremoval(1679);
	queueremoval(2284);
	queueremoval(1931);
	queueremoval(1642);
	queueremoval(2512);
	queueremoval(1832);
	queueremoval(1879);
	queueremoval(2513);
	queueremoval(1834);
	queueremoval(1881);
	queueremoval(2514);
	queueremoval(1836);
	queueremoval(1811);
	queueremoval(1783);
	queueremoval(2095);
	queueremoval(2096);
	queueremoval(2097);
	queueremoval(2098);
	queueremoval(2290);
	queueremoval(2291);
	queueremoval(1680);
	queueremoval(2515);
	queueremoval(1838);
	queueremoval(1840);
	queueremoval(1904);
	queueremoval(1907);
	queueremoval(2099);
	queueremoval(2100);
	queueremoval(2101);
	queueremoval(2102);
	queueremoval(2103);
	queueremoval(2104);
	queueremoval(2105);
	queueremoval(2106);
	queueremoval(2294);
	queueremoval(2241);
	queueremoval(1949);
	queueremoval(2516);
	queueremoval(1842);
	queueremoval(1916);
	queueremoval(1910);
	struct doublearray *bra2_13__ket0_0term=multisum((struct doublearray *[]) {retrieveres(2242),retrieveres(2517),guuhc,retrieveres(1637),retrieveres(1639),retrieveres(2518),retrieveres(2519),retrieveres(2520),retrieveres(2521),retrieveres(2522),retrieveres(1668),retrieveres(1681),retrieveres(1627),retrieveres(1646),retrieveres(1647),retrieveres(1682),retrieveres(1648),retrieveres(1649),retrieveres(1683),retrieveres(1866),retrieveres(1899),retrieveres(1868),retrieveres(1643),retrieveres(1883),retrieveres(1844),retrieveres(1846),retrieveres(1885),retrieveres(1847),retrieveres(1848),retrieveres(1849),retrieveres(1850),retrieveres(1851),retrieveres(1684),retrieveres(1650),retrieveres(1651),retrieveres(1685),retrieveres(1852),retrieveres(1853),retrieveres(1854),retrieveres(1981),retrieveres(1982),retrieveres(2107),retrieveres(2108),retrieveres(2320),retrieveres(2318),retrieveres(2109),retrieveres(2110),retrieveres(2111),retrieveres(2112),retrieveres(2113),retrieveres(2114),retrieveres(2115),retrieveres(2116),retrieveres(2117),retrieveres(2118),retrieveres(2523),retrieveres(2524),retrieveres(1875),retrieveres(1823),retrieveres(1911),retrieveres(1855),retrieveres(1856),retrieveres(1984),retrieveres(1983),retrieveres(2119),retrieveres(2120),retrieveres(2325),retrieveres(2323),retrieveres(2525),retrieveres(2526)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[23],transarray[20],transarray[1],NULL,NULL,NULL,NULL,NULL,NULL,transarray[24],transarray[7],transarray[16],transarray[25],transarray[25],transarray[8],transarray[25],transarray[25],transarray[8],transarray[25],transarray[25],transarray[8],transarray[4],transarray[12],transarray[5],transarray[5],transarray[12],transarray[5],transarray[5],transarray[12],transarray[5],transarray[5],transarray[17],transarray[25],transarray[25],transarray[8],transarray[12],transarray[5],transarray[5],transarray[11],transarray[17],transarray[11],transarray[17],transarray[19],transarray[20],transarray[19],transarray[20],transarray[19],transarray[20],transarray[19],transarray[20],transarray[19],transarray[20],transarray[19],transarray[20],transarray[19],transarray[20],transarray[25],transarray[25],transarray[8],transarray[12],transarray[5],transarray[11],transarray[17],transarray[11],transarray[17],transarray[19],transarray[20],transarray[19],transarray[20]},NULL,70);
	fastcopy(bra2_13__ket0_0term->data,bra2_13__ket0_0,bra2_13__ket0_0term->size);
	freearr(bra2_13__ket0_0term);
	queueremoval(2242);
	queueremoval(2517);
	queueremoval(1637);
	queueremoval(1639);
	queueremoval(2518);
	queueremoval(2519);
	queueremoval(2520);
	queueremoval(2521);
	queueremoval(2522);
	queueremoval(1668);
	queueremoval(1681);
	queueremoval(1627);
	queueremoval(1646);
	queueremoval(1647);
	queueremoval(1682);
	queueremoval(1648);
	queueremoval(1649);
	queueremoval(1683);
	queueremoval(1866);
	queueremoval(1899);
	queueremoval(1868);
	queueremoval(1643);
	queueremoval(1883);
	queueremoval(1844);
	queueremoval(1846);
	queueremoval(1885);
	queueremoval(1847);
	queueremoval(1848);
	queueremoval(1849);
	queueremoval(1850);
	queueremoval(1851);
	queueremoval(1684);
	queueremoval(1650);
	queueremoval(1651);
	queueremoval(1685);
	queueremoval(1852);
	queueremoval(1853);
	queueremoval(1854);
	queueremoval(1981);
	queueremoval(1982);
	queueremoval(2107);
	queueremoval(2108);
	queueremoval(2320);
	queueremoval(2318);
	queueremoval(2109);
	queueremoval(2110);
	queueremoval(2111);
	queueremoval(2112);
	queueremoval(2113);
	queueremoval(2114);
	queueremoval(2115);
	queueremoval(2116);
	queueremoval(2117);
	queueremoval(2118);
	queueremoval(2523);
	queueremoval(2524);
	queueremoval(1875);
	queueremoval(1823);
	queueremoval(1911);
	queueremoval(1855);
	queueremoval(1856);
	queueremoval(1984);
	queueremoval(1983);
	queueremoval(2119);
	queueremoval(2120);
	queueremoval(2325);
	queueremoval(2323);
	queueremoval(2525);
	queueremoval(2526);
	struct doublearray *bra2_36__ket0_0term=multisum((struct doublearray *[]) {retrieveres(1669),retrieveres(1686),gppcc,retrieveres(1711),retrieveres(1706),retrieveres(1687),retrieveres(2527),retrieveres(2528),retrieveres(2206),retrieveres(2208),retrieveres(2165),retrieveres(2169),retrieveres(2210),retrieveres(2261),retrieveres(2121),retrieveres(2122),retrieveres(2123),retrieveres(2124),retrieveres(2125),retrieveres(2126),retrieveres(2127),retrieveres(2128),retrieveres(2129),retrieveres(2130),retrieveres(2529),retrieveres(2530),retrieveres(2212),retrieveres(2214),retrieveres(2167),retrieveres(2171),retrieveres(2216),retrieveres(2263),retrieveres(2244),retrieveres(2531),retrieveres(1635),retrieveres(1857),retrieveres(1831),retrieveres(1812),retrieveres(1858),retrieveres(1895),retrieveres(1784),retrieveres(1859),retrieveres(1785),retrieveres(1644),retrieveres(1940),retrieveres(1833),retrieveres(1880),retrieveres(1942),retrieveres(1835),retrieveres(1882),retrieveres(1944),retrieveres(1837),retrieveres(2532),retrieveres(1861),retrieveres(1886),retrieveres(1813),retrieveres(1926),retrieveres(1839),retrieveres(1841),retrieveres(2533),retrieveres(2534),retrieveres(1862),retrieveres(1887),retrieveres(1786),retrieveres(1928),retrieveres(1843),retrieveres(1787),retrieveres(2535),retrieveres(2536)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[23],transarray[20],transarray[9],NULL,NULL,transarray[2],NULL,transarray[9],transarray[1],transarray[9],transarray[1],transarray[2],NULL,transarray[2],NULL,transarray[9],transarray[1],transarray[2],NULL,transarray[9],transarray[1],transarray[2],NULL,transarray[2],NULL,transarray[9],transarray[1],transarray[9],transarray[1],transarray[2],NULL,transarray[11],transarray[20],transarray[16],transarray[25],transarray[25],transarray[8],transarray[25],transarray[25],transarray[8],transarray[25],transarray[8],transarray[4],transarray[12],transarray[5],transarray[5],transarray[12],transarray[5],transarray[5],transarray[12],transarray[5],transarray[20],transarray[25],transarray[25],transarray[8],transarray[12],transarray[5],transarray[5],transarray[19],transarray[20],transarray[25],transarray[25],transarray[8],transarray[12],transarray[5],transarray[5],transarray[19],transarray[20]},NULL,69);
	fastcopy(bra2_36__ket0_0term->data,bra2_36__ket0_0,bra2_36__ket0_0term->size);
	freearr(bra2_36__ket0_0term);
	queueremoval(1669);
	queueremoval(1686);
	queueremoval(1711);
	queueremoval(1706);
	queueremoval(1687);
	queueremoval(2527);
	queueremoval(2528);
	queueremoval(2206);
	queueremoval(2208);
	queueremoval(2165);
	queueremoval(2169);
	queueremoval(2210);
	queueremoval(2261);
	queueremoval(2121);
	queueremoval(2122);
	queueremoval(2123);
	queueremoval(2124);
	queueremoval(2125);
	queueremoval(2126);
	queueremoval(2127);
	queueremoval(2128);
	queueremoval(2129);
	queueremoval(2130);
	queueremoval(2529);
	queueremoval(2530);
	queueremoval(2212);
	queueremoval(2214);
	queueremoval(2167);
	queueremoval(2171);
	queueremoval(2216);
	queueremoval(2263);
	queueremoval(2244);
	queueremoval(2531);
	queueremoval(1635);
	queueremoval(1857);
	queueremoval(1831);
	queueremoval(1812);
	queueremoval(1858);
	queueremoval(1895);
	queueremoval(1784);
	queueremoval(1859);
	queueremoval(1785);
	queueremoval(1644);
	queueremoval(1940);
	queueremoval(1833);
	queueremoval(1880);
	queueremoval(1942);
	queueremoval(1835);
	queueremoval(1882);
	queueremoval(1944);
	queueremoval(1837);
	queueremoval(2532);
	queueremoval(1861);
	queueremoval(1886);
	queueremoval(1813);
	queueremoval(1926);
	queueremoval(1839);
	queueremoval(1841);
	queueremoval(2533);
	queueremoval(2534);
	queueremoval(1862);
	queueremoval(1887);
	queueremoval(1786);
	queueremoval(1928);
	queueremoval(1843);
	queueremoval(1787);
	queueremoval(2535);
	queueremoval(2536);
	struct doublearray *bra2_37__ket0_0term=multisum((struct doublearray *[]) {retrieveres(1788),retrieveres(2131),gpucc,retrieveres(1628),retrieveres(1771),retrieveres(2274),retrieveres(2537),retrieveres(2538),retrieveres(2227),retrieveres(2277),retrieveres(2539),retrieveres(2540),retrieveres(2229),retrieveres(2280),retrieveres(1629),retrieveres(2541),retrieveres(1636),retrieveres(1652),retrieveres(1653),retrieveres(2163),retrieveres(1654),retrieveres(1655),retrieveres(2245),retrieveres(1860),retrieveres(1816),retrieveres(2246),retrieveres(1645),retrieveres(1688),retrieveres(2296),retrieveres(2297),retrieveres(1689),retrieveres(2298),retrieveres(2299),retrieveres(1945),retrieveres(2300),retrieveres(1731),retrieveres(2132),retrieveres(2133),retrieveres(2134),retrieveres(2135),retrieveres(1656),retrieveres(1657),retrieveres(2247),retrieveres(1690),retrieveres(2301),retrieveres(2302),retrieveres(1721),retrieveres(1722),retrieveres(2136),retrieveres(2137),retrieveres(2138),retrieveres(2139),retrieveres(2140),retrieveres(2141),retrieveres(2142),retrieveres(2143),retrieveres(1863),retrieveres(1888),retrieveres(2252),retrieveres(1929),retrieveres(2303),retrieveres(2253),retrieveres(1723),retrieveres(1724)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[23],transarray[20],transarray[9],NULL,NULL,transarray[2],NULL,transarray[2],NULL,transarray[2],NULL,transarray[2],NULL,transarray[24],transarray[20],transarray[16],transarray[25],transarray[25],transarray[8],transarray[25],transarray[25],transarray[8],transarray[25],transarray[25],transarray[8],transarray[4],transarray[12],transarray[5],transarray[5],transarray[12],transarray[5],transarray[5],transarray[12],transarray[5],transarray[17],transarray[26],transarray[26],transarray[26],transarray[26],transarray[25],transarray[25],transarray[8],transarray[12],transarray[5],transarray[5],transarray[17],transarray[11],transarray[26],transarray[26],transarray[26],transarray[26],transarray[26],transarray[26],transarray[26],transarray[26],transarray[25],transarray[25],transarray[8],transarray[12],transarray[5],transarray[5],transarray[17],transarray[11]},NULL,64);
	fastcopy(bra2_37__ket0_0term->data,bra2_37__ket0_0,bra2_37__ket0_0term->size);
	freearr(bra2_37__ket0_0term);
	queueremoval(1788);
	queueremoval(2131);
	queueremoval(1628);
	queueremoval(1771);
	queueremoval(2274);
	queueremoval(2537);
	queueremoval(2538);
	queueremoval(2227);
	queueremoval(2277);
	queueremoval(2539);
	queueremoval(2540);
	queueremoval(2229);
	queueremoval(2280);
	queueremoval(1629);
	queueremoval(2541);
	queueremoval(1636);
	queueremoval(1652);
	queueremoval(1653);
	queueremoval(2163);
	queueremoval(1654);
	queueremoval(1655);
	queueremoval(2245);
	queueremoval(1860);
	queueremoval(1816);
	queueremoval(2246);
	queueremoval(1645);
	queueremoval(1688);
	queueremoval(2296);
	queueremoval(2297);
	queueremoval(1689);
	queueremoval(2298);
	queueremoval(2299);
	queueremoval(1945);
	queueremoval(2300);
	queueremoval(1731);
	queueremoval(2132);
	queueremoval(2133);
	queueremoval(2134);
	queueremoval(2135);
	queueremoval(1656);
	queueremoval(1657);
	queueremoval(2247);
	queueremoval(1690);
	queueremoval(2301);
	queueremoval(2302);
	queueremoval(1721);
	queueremoval(1722);
	queueremoval(2136);
	queueremoval(2137);
	queueremoval(2138);
	queueremoval(2139);
	queueremoval(2140);
	queueremoval(2141);
	queueremoval(2142);
	queueremoval(2143);
	queueremoval(1863);
	queueremoval(1888);
	queueremoval(2252);
	queueremoval(1929);
	queueremoval(2303);
	queueremoval(2253);
	queueremoval(1723);
	queueremoval(1724);
	struct doublearray *bra2_4__ket0_0term=multisum((struct doublearray *[]) {retrieveres(2243),retrieveres(2542),guuhh,retrieveres(1638),retrieveres(1640),retrieveres(2543),retrieveres(2544),retrieveres(2545),retrieveres(2546),retrieveres(2547),retrieveres(1670),retrieveres(1691),retrieveres(1717),retrieveres(1864),retrieveres(1889),retrieveres(1902),retrieveres(1865),retrieveres(1896),retrieveres(1890),retrieveres(1867),retrieveres(1900),retrieveres(1869),retrieveres(1703),retrieveres(1814),retrieveres(1791),retrieveres(1793),retrieveres(1815),retrieveres(1795),retrieveres(1797),retrieveres(1798),retrieveres(1800),retrieveres(1789),retrieveres(1692),retrieveres(1872),retrieveres(1905),retrieveres(1908),retrieveres(1801),retrieveres(1803),retrieveres(1805),retrieveres(2173),retrieveres(2175),retrieveres(2218),retrieveres(2220),retrieveres(2265),retrieveres(2267),retrieveres(2144),retrieveres(2145),retrieveres(1825),retrieveres(1826),retrieveres(1827),retrieveres(1828),retrieveres(2548),retrieveres(2549),retrieveres(1876),retrieveres(1912),retrieveres(1806),retrieveres(1808),retrieveres(2179),retrieveres(2177),retrieveres(2222),retrieveres(2224),retrieveres(2269),retrieveres(2271),retrieveres(2550),retrieveres(2551)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[23],transarray[20],transarray[9],NULL,NULL,transarray[2],NULL,transarray[2],NULL,transarray[24],transarray[7],transarray[16],transarray[25],transarray[25],transarray[8],transarray[25],transarray[25],transarray[8],transarray[25],transarray[25],transarray[8],transarray[4],transarray[12],transarray[5],transarray[5],transarray[12],transarray[5],transarray[5],transarray[12],transarray[5],transarray[5],transarray[17],transarray[25],transarray[25],transarray[8],transarray[12],transarray[5],transarray[5],transarray[11],transarray[17],transarray[11],transarray[17],transarray[19],transarray[20],transarray[19],transarray[20],transarray[11],transarray[17],transarray[11],transarray[17],transarray[19],transarray[20],transarray[25],transarray[8],transarray[12],transarray[5],transarray[11],transarray[17],transarray[11],transarray[17],transarray[19],transarray[20],transarray[19],transarray[20]},NULL,65);
	fastcopy(bra2_4__ket0_0term->data,bra2_4__ket0_0,bra2_4__ket0_0term->size);
	freearr(bra2_4__ket0_0term);
	queueremoval(2243);
	queueremoval(2542);
	queueremoval(1638);
	queueremoval(1640);
	queueremoval(2543);
	queueremoval(2544);
	queueremoval(2545);
	queueremoval(2546);
	queueremoval(2547);
	queueremoval(1670);
	queueremoval(1691);
	queueremoval(1717);
	queueremoval(1864);
	queueremoval(1889);
	queueremoval(1902);
	queueremoval(1865);
	queueremoval(1896);
	queueremoval(1890);
	queueremoval(1867);
	queueremoval(1900);
	queueremoval(1869);
	queueremoval(1703);
	queueremoval(1814);
	queueremoval(1791);
	queueremoval(1793);
	queueremoval(1815);
	queueremoval(1795);
	queueremoval(1797);
	queueremoval(1798);
	queueremoval(1800);
	queueremoval(1789);
	queueremoval(1692);
	queueremoval(1872);
	queueremoval(1905);
	queueremoval(1908);
	queueremoval(1801);
	queueremoval(1803);
	queueremoval(1805);
	queueremoval(2173);
	queueremoval(2175);
	queueremoval(2218);
	queueremoval(2220);
	queueremoval(2265);
	queueremoval(2267);
	queueremoval(2144);
	queueremoval(2145);
	queueremoval(1825);
	queueremoval(1826);
	queueremoval(1827);
	queueremoval(1828);
	queueremoval(2548);
	queueremoval(2549);
	queueremoval(1876);
	queueremoval(1912);
	queueremoval(1806);
	queueremoval(1808);
	queueremoval(2179);
	queueremoval(2177);
	queueremoval(2222);
	queueremoval(2224);
	queueremoval(2269);
	queueremoval(2271);
	queueremoval(2550);
	queueremoval(2551);
	struct doublearray *bra2_40__ket0_0term=multisum((struct doublearray *[]) {retrieveres(2146),retrieveres(2552),gccuu,retrieveres(1620),retrieveres(1621),retrieveres(2553),retrieveres(2554),retrieveres(2555),retrieveres(2556),retrieveres(2557),retrieveres(1671),retrieveres(1693),retrieveres(1622),retrieveres(1778),retrieveres(1773),retrieveres(1779),retrieveres(1666),retrieveres(1659),retrieveres(1695),retrieveres(1672),retrieveres(1673),retrieveres(1719),retrieveres(1623),retrieveres(1884),retrieveres(1845),retrieveres(1781),retrieveres(1728),retrieveres(1674),retrieveres(1667),retrieveres(1729),retrieveres(1675),retrieveres(1676),retrieveres(1694),retrieveres(1720),retrieveres(1698),retrieveres(1780),retrieveres(1775),retrieveres(1776),retrieveres(1730),retrieveres(1978),retrieveres(1977),retrieveres(2147),retrieveres(2148),retrieveres(2250),retrieveres(2248),retrieveres(2251),retrieveres(2249),retrieveres(1920),retrieveres(1919),retrieveres(1829),retrieveres(1830),retrieveres(2558),retrieveres(2559),retrieveres(1696),retrieveres(1699),retrieveres(1774),retrieveres(1777),retrieveres(1700),retrieveres(1697),retrieveres(1980),retrieveres(1979),retrieveres(2149),retrieveres(2150),retrieveres(2256),retrieveres(2254),retrieveres(2257),retrieveres(2255),retrieveres(1922),retrieveres(1921),retrieveres(2560),retrieveres(2561)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[23],NULL,transarray[9],NULL,NULL,transarray[2],NULL,transarray[2],NULL,transarray[24],transarray[7],transarray[16],transarray[25],transarray[25],transarray[8],transarray[25],transarray[25],transarray[8],transarray[25],transarray[25],transarray[8],transarray[4],transarray[12],transarray[5],transarray[5],transarray[12],transarray[5],transarray[5],transarray[12],transarray[5],transarray[5],transarray[17],transarray[25],transarray[25],transarray[8],transarray[12],transarray[5],transarray[5],transarray[11],transarray[17],transarray[11],transarray[17],transarray[19],transarray[20],transarray[19],transarray[20],transarray[11],transarray[17],transarray[11],transarray[17],transarray[19],transarray[20],transarray[25],transarray[25],transarray[8],transarray[12],transarray[5],transarray[5],transarray[11],transarray[17],transarray[11],transarray[17],transarray[19],transarray[20],transarray[19],transarray[20],transarray[11],transarray[17],transarray[19],transarray[20]},NULL,71);
	fastcopy(bra2_40__ket0_0term->data,bra2_40__ket0_0,bra2_40__ket0_0term->size);
	freearr(bra2_40__ket0_0term);
	queueremoval(2146);
	queueremoval(2552);
	queueremoval(1620);
	queueremoval(1621);
	queueremoval(2553);
	queueremoval(2554);
	queueremoval(2555);
	queueremoval(2556);
	queueremoval(2557);
	queueremoval(1671);
	queueremoval(1693);
	queueremoval(1622);
	queueremoval(1778);
	queueremoval(1773);
	queueremoval(1779);
	queueremoval(1666);
	queueremoval(1659);
	queueremoval(1695);
	queueremoval(1672);
	queueremoval(1673);
	queueremoval(1719);
	queueremoval(1623);
	queueremoval(1884);
	queueremoval(1845);
	queueremoval(1781);
	queueremoval(1728);
	queueremoval(1674);
	queueremoval(1667);
	queueremoval(1729);
	queueremoval(1675);
	queueremoval(1676);
	queueremoval(1694);
	queueremoval(1720);
	queueremoval(1698);
	queueremoval(1780);
	queueremoval(1775);
	queueremoval(1776);
	queueremoval(1730);
	queueremoval(1978);
	queueremoval(1977);
	queueremoval(2147);
	queueremoval(2148);
	queueremoval(2250);
	queueremoval(2248);
	queueremoval(2251);
	queueremoval(2249);
	queueremoval(1920);
	queueremoval(1919);
	queueremoval(1829);
	queueremoval(1830);
	queueremoval(2558);
	queueremoval(2559);
	queueremoval(1696);
	queueremoval(1699);
	queueremoval(1774);
	queueremoval(1777);
	queueremoval(1700);
	queueremoval(1697);
	queueremoval(1980);
	queueremoval(1979);
	queueremoval(2149);
	queueremoval(2150);
	queueremoval(2256);
	queueremoval(2254);
	queueremoval(2257);
	queueremoval(2255);
	queueremoval(1922);
	queueremoval(1921);
	queueremoval(2560);
	queueremoval(2561);
	struct doublearray *bra2_9__ket0_0term=multisum((struct doublearray *[]) {retrieveres(1630),retrieveres(2562),gpphc,retrieveres(1712),retrieveres(1707),retrieveres(1938),retrieveres(1817),retrieveres(1809),retrieveres(1818),retrieveres(1810),retrieveres(1918),retrieveres(2240),retrieveres(1718),retrieveres(1956),retrieveres(1953),retrieveres(1924),retrieveres(2151),retrieveres(2152),retrieveres(1959),retrieveres(1973),retrieveres(1934),retrieveres(2153),retrieveres(2154),retrieveres(2155),retrieveres(2156),retrieveres(2157),retrieveres(1963),retrieveres(1932),retrieveres(1772),retrieveres(2304),retrieveres(2285),retrieveres(2286),retrieveres(2315),retrieveres(2287),retrieveres(2288),retrieveres(2316),retrieveres(2289),retrieveres(2258),retrieveres(1966),retrieveres(1976),retrieveres(1947),retrieveres(2158),retrieveres(2159),retrieveres(2160),retrieveres(2161),retrieveres(2162),retrieveres(2317),retrieveres(2292),retrieveres(2293),retrieveres(2321),retrieveres(2319),retrieveres(2563),retrieveres(2564),retrieveres(1970),retrieveres(1914),retrieveres(1950),retrieveres(2322),retrieveres(2295),retrieveres(2326),retrieveres(2324),retrieveres(2565),retrieveres(2566)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[23],transarray[20],transarray[1],NULL,NULL,NULL,NULL,NULL,NULL,transarray[13],transarray[3],transarray[16],transarray[25],transarray[25],transarray[8],transarray[2],transarray[2],transarray[25],transarray[25],transarray[8],transarray[2],transarray[2],transarray[2],transarray[2],transarray[2],transarray[25],transarray[8],transarray[4],transarray[23],transarray[4],transarray[4],transarray[23],transarray[4],transarray[4],transarray[23],transarray[4],transarray[20],transarray[25],transarray[25],transarray[8],transarray[2],transarray[2],transarray[2],transarray[2],transarray[2],transarray[23],transarray[4],transarray[4],transarray[19],transarray[20],transarray[19],transarray[20],transarray[25],transarray[25],transarray[8],transarray[23],transarray[4],transarray[19],transarray[20],transarray[19],transarray[20]},NULL,62);
	fastcopy(bra2_9__ket0_0term->data,bra2_9__ket0_0,bra2_9__ket0_0term->size);
	freearr(bra2_9__ket0_0term);
	queueremoval(1630);
	queueremoval(2562);
	queueremoval(1712);
	queueremoval(1707);
	queueremoval(1938);
	queueremoval(1817);
	queueremoval(1809);
	queueremoval(1818);
	queueremoval(1810);
	queueremoval(1918);
	queueremoval(2240);
	queueremoval(1718);
	queueremoval(1956);
	queueremoval(1953);
	queueremoval(1924);
	queueremoval(2151);
	queueremoval(2152);
	queueremoval(1959);
	queueremoval(1973);
	queueremoval(1934);
	queueremoval(2153);
	queueremoval(2154);
	queueremoval(2155);
	queueremoval(2156);
	queueremoval(2157);
	queueremoval(1963);
	queueremoval(1932);
	queueremoval(1772);
	queueremoval(2304);
	queueremoval(2285);
	queueremoval(2286);
	queueremoval(2315);
	queueremoval(2287);
	queueremoval(2288);
	queueremoval(2316);
	queueremoval(2289);
	queueremoval(2258);
	queueremoval(1966);
	queueremoval(1976);
	queueremoval(1947);
	queueremoval(2158);
	queueremoval(2159);
	queueremoval(2160);
	queueremoval(2161);
	queueremoval(2162);
	queueremoval(2317);
	queueremoval(2292);
	queueremoval(2293);
	queueremoval(2321);
	queueremoval(2319);
	queueremoval(2563);
	queueremoval(2564);
	queueremoval(1970);
	queueremoval(1914);
	queueremoval(1950);
	queueremoval(2322);
	queueremoval(2295);
	queueremoval(2326);
	queueremoval(2324);
	queueremoval(2565);
	queueremoval(2566);
}
