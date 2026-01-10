#include <stdio.h>
#include <stdlib.h>
#include "array.h"
#include "batchengine.h"

void residual8(struct doublearray **T,struct doublearray **defT,double **allbras,struct doublearray **hams,size_t **transarray,int **redarray,struct perm **permarray,size_t s,size_t c,size_t u,size_t n,size_t v,size_t x,size_t w){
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

	struct doublearray *t2hat_0=*defT++;
	struct doublearray *t2hat_1=*defT++;
	struct doublearray *t2hat_10=*defT++;
	struct doublearray *t2hat_11=*defT++;
	struct doublearray *t2hat_12=*defT++;
	struct doublearray *t2hat_13=*defT++;
	struct doublearray *t2hat_14=*defT++;
	struct doublearray *t2hat_15=*defT++;
	struct doublearray *t2hat_16=*defT++;
	struct doublearray *t2hat_17=*defT++;
	struct doublearray *t2hat_18=*defT++;
	struct doublearray *t2hat_19=*defT++;
	struct doublearray *t2hat_2=*defT++;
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


	//x5435
	leftlookupandpush(7763,t2hat_0,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1209),retrieveres(5799),gcuuh},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13]},NULL,3),1,0,1);
	queueremoval(1209);
	queueremoval(5799);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x7201
	leftlookupandpush(7938,t2hat_3,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1379),retrieveres(1386)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[20]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x20399
	leftlookupandpush(7833,t2hat_1,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1379),retrieveres(1386)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[20]},NULL,2),1,0,1);
	queueremoval(1379);
	queueremoval(1386);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x10811
	leftlookupandpush(7999,t2hat_15,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1814),retrieveres(4376)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[20]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x16328
	leftlookupandpush(7998,t2hat_5,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1814),retrieveres(4376)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[20]},NULL,2),1,0,1);
	queueremoval(1814);
	queueremoval(4376);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x10820
	leftlookupandpush(7997,t2_19,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1857),retrieveres(4127)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x18603
	leftlookupandpush(7935,t2_46,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1857),retrieveres(4127)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(1857);
	queueremoval(4127);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x10822
	leftlookupandpush(8004,t2hat_5,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1860),retrieveres(4345)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[20]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x18605
	leftlookupandpush(8003,t2hat_15,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1860),retrieveres(4345)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[20]},NULL,2),1,0,1);
	queueremoval(1860);
	queueremoval(4345);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x14629
	leftlookupandpush(7739,t2_10,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2366),retrieveres(2367),ghucu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(2366);
	queueremoval(2367);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x14639
	leftlookupandpush(7704,t2hat_0,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2368),retrieveres(6805),ghuuc},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13]},NULL,3),1,0,1);
	queueremoval(2368);
	queueremoval(6805);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x14595
	leftlookupandpush(7738,t2_37,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2383),retrieveres(2384),gcucu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(2383);
	queueremoval(2384);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x18703
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2407),retrieveres(2408)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(2407);
	queueremoval(2408);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x18702
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2415),retrieveres(2416)},(double []) {1.0,1.0},(size_t *[]) {transarray[1],transarray[5]},NULL,2),1,1,1);
	queueremoval(2415);
	queueremoval(2416);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x8913
	leftlookupandpush(8010,t2hat_0,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1704),retrieveres(1705),guhhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14]},NULL,3),1,0,1);
	queueremoval(1704);
	queueremoval(1705);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x3682
	leftlookupandpush(6200,t2_24,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4148),retrieveres(3158)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5404
	leftlookupandpush(7925,t2_25,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4148),retrieveres(3158)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(4148);
	queueremoval(3158);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x3685
	leftlookupandpush(6201,t2_21,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4530),retrieveres(3296)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5407
	leftlookupandpush(7926,t2_22,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4530),retrieveres(3296)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(4530);
	queueremoval(3296);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x3703
	leftlookupandpush(6204,t2_15,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4428),retrieveres(3550)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5430
	leftlookupandpush(7932,t2_16,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4428),retrieveres(3550)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(4428);
	queueremoval(3550);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x3732
	leftlookupandpush(6208,t2_2,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4341),retrieveres(3560)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5461
	leftlookupandpush(7931,t2_5,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4341),retrieveres(3560)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(4341);
	queueremoval(3560);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x16321
	leftlookupandpush(7911,t2_23,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6134),retrieveres(4052)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(4052);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x16324
	leftlookupandpush(7913,t2_22,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6135),retrieveres(4053)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(4053);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x10810
	leftlookupandpush(7921,t2_48,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6136),retrieveres(4054)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x16327
	leftlookupandpush(7915,t2_21,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6136),retrieveres(4054)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(4054);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x10815
	leftlookupandpush(8023,t2_23,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6305),retrieveres(4055)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x18598
	leftlookupandpush(7918,t2_50,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6305),retrieveres(4055)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(4055);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x10816
	leftlookupandpush(7912,t2hat_8,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6306),retrieveres(4056)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[20]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x18599
	leftlookupandpush(7927,t2hat_18,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6306),retrieveres(4056)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[20]},NULL,2),1,0,1);
	queueremoval(4056);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x10818
	leftlookupandpush(8024,t2_22,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6308),retrieveres(4057)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x18601
	leftlookupandpush(7920,t2_49,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6308),retrieveres(4057)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(4057);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x10819
	leftlookupandpush(7914,t2hat_7,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6309),retrieveres(4058)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[20]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x18602
	leftlookupandpush(7897,t2hat_17,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6309),retrieveres(4058)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[20]},NULL,2),1,0,1);
	queueremoval(4058);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x10821
	leftlookupandpush(8026,t2_21,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6310),retrieveres(4059)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x18604
	leftlookupandpush(8025,t2_48,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6310),retrieveres(4059)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(4059);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x16344
	leftlookupandpush(7916,t2_14,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6160),retrieveres(4060)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(4060);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x10838
	leftlookupandpush(8037,t2_14,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6405),retrieveres(4064)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x18621
	leftlookupandpush(7922,t2_41,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6405),retrieveres(4064)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(4064);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x10866
	leftlookupandpush(7923,t2_16,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6210),retrieveres(4065)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x16381
	leftlookupandpush(7917,t2_5,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6210),retrieveres(4065)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(4065);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x10877
	leftlookupandpush(8041,t2_5,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6436),retrieveres(4069)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x18663
	leftlookupandpush(8040,t2_16,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6436),retrieveres(4069)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(4069);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x10814
	leftlookupandpush(8016,t2_25,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6304),retrieveres(4263)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x18597
	leftlookupandpush(7919,t2_52,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6304),retrieveres(4263)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(6304);
	queueremoval(4263);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x10817
	leftlookupandpush(8018,t2_22,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6307),retrieveres(4265)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x18600
	leftlookupandpush(7928,t2_49,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6307),retrieveres(4265)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(6307);
	queueremoval(4265);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x16322
	leftlookupandpush(8029,t2hat_8,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1799),retrieveres(4312)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[20]},NULL,2),1,0,1);
	queueremoval(4312);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x16325
	leftlookupandpush(8033,t2hat_7,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1800),retrieveres(4333)},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[20]},NULL,2),1,0,1);
	queueremoval(4333);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x20322
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gppcu,retrieveres(4347),retrieveres(6487)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[5]},NULL,3),2,1,1);
	queueremoval(4347);
	queueremoval(6487);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x10839
	leftlookupandpush(7929,t2hat_3,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6406),retrieveres(4353)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[20]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x18622
	leftlookupandpush(7936,t2hat_13,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6406),retrieveres(4353)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[20]},NULL,2),1,0,1);
	queueremoval(4353);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,-1.0,0);
	//x10812
	leftlookupandpush(8006,t2_46,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1242),retrieveres(4422)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x16329
	leftlookupandpush(8005,t2_19,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1242),retrieveres(4422)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(4422);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x16323
	leftlookupandpush(8044,t2_25,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1240),retrieveres(4439)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(4439);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x10876
	leftlookupandpush(8022,t2_5,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6435),retrieveres(4442)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x18662
	leftlookupandpush(7934,t2_14,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6435),retrieveres(4442)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(6435);
	queueremoval(4442);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x10837
	leftlookupandpush(8020,t2_16,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6404),retrieveres(4446)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x18620
	leftlookupandpush(7930,t2_41,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6404),retrieveres(4446)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(6404);
	queueremoval(4446);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x16326
	leftlookupandpush(8046,t2_22,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1241),retrieveres(4488)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(4488);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x16346
	leftlookupandpush(8058,t2_16,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1243),retrieveres(4515)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(4515);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x10868
	leftlookupandpush(8057,t2_14,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1248),retrieveres(4546)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x16382
	leftlookupandpush(8056,t2_5,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1248),retrieveres(4546)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(4546);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x16345
	leftlookupandpush(8051,t2hat_3,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1499),retrieveres(4549)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[20]},NULL,2),1,0,1);
	queueremoval(4549);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,-1.0,0);
	//x5434
	leftlookupandpush(7766,t2_10,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5797),retrieveres(5798),gauchu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(5797);
	queueremoval(5798);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x5437
	leftlookupandpush(7769,t2_9,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5801),retrieveres(5802),gauchp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(5801);
	queueremoval(5802);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x5464
	leftlookupandpush(7770,t2_1,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5830),retrieveres(5831),gauhhu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(5830);
	queueremoval(5831);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x7166
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5921),retrieveres(5922),gcuhc},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[6],transarray[6],transarray[7]},NULL,3),0,0,1);
	queueremoval(5921);
	queueremoval(5922);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x8873
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6146),retrieveres(6147),gcuch},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[3]},NULL,3),0,0,1);
	queueremoval(6146);
	queueremoval(6147);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x10787
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {guuhu,retrieveres(6222),retrieveres(6223)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x16304
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {guuhu,retrieveres(6222),retrieveres(6223)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4]},NULL,3),2,1,1);
	queueremoval(6222);
	queueremoval(6223);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x12649
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcpcc,retrieveres(6533),retrieveres(6534)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),0,0,1);
	queueremoval(6533);
	queueremoval(6534);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x3675
	leftlookupandpush(8015,t2_24,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1045),retrieveres(323)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x20342
	leftlookupandpush(7877,t2_51,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1045),retrieveres(323)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(1045);
	queueremoval(323);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x3680
	leftlookupandpush(7996,t2_18,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1050),retrieveres(324)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x8860
	leftlookupandpush(8053,t2_46,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1050),retrieveres(324)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x20354
	leftlookupandpush(7871,t2_45,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1050),retrieveres(324)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(1050);
	queueremoval(324);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x3678
	leftlookupandpush(8017,t2_21,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1048),retrieveres(1049)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x20347
	leftlookupandpush(7884,t2_48,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1048),retrieveres(1049)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(1048);
	queueremoval(1049);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x3696
	leftlookupandpush(8019,t2_15,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1054),retrieveres(1055)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x20370
	leftlookupandpush(7882,t2_38,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1054),retrieveres(1055)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(1054);
	queueremoval(1055);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x3726
	leftlookupandpush(8021,t2_2,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1059),retrieveres(1060)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x8911
	leftlookupandpush(8062,t2_14,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1059),retrieveres(1060)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x20400
	leftlookupandpush(7879,t2_11,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1059),retrieveres(1060)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(1059);
	queueremoval(1060);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x7142
	pushlhs(t2_10,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpupu,retrieveres(1100),retrieveres(1239)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x20394
	pushlhs(t2_36,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1476),retrieveres(1477),gcchc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],NULL},NULL,3),1,0,1);
	queueremoval(1476);
	queueremoval(1477);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x14605
	leftlookupandpush(7765,t2hat_10,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2029),retrieveres(6410),gcuuc},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13]},NULL,3),1,0,1);
	queueremoval(2029);
	queueremoval(6410);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x20389
	leftlookupandpush(8000,t2hat_0,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcpuc,retrieveres(1631),retrieveres(6170)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {transarray[7],transarray[8],transarray[8]},NULL,3),1,0,1);
	queueremoval(1631);
	queueremoval(6170);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x8880
	leftlookupandpush(8087,t2hat_10,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1502),retrieveres(1503),guchu},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14]},NULL,3),1,0,1);
	queueremoval(1502);
	queueremoval(1503);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x3690
	pushlhs(t2_72,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3479),retrieveres(4026)},(double []) {1.0,1.0},(size_t *[]) {transarray[1],transarray[2]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5412
	pushlhs(t2_73,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3479),retrieveres(4026)},(double []) {1.0,1.0},(size_t *[]) {transarray[1],transarray[2]},NULL,2),1,1,1);
	queueremoval(3479);
	queueremoval(4026);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x3627
	pushlhs(t2_8,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3802),retrieveres(4144)},(double []) {1.0,1.0},(size_t *[]) {transarray[1],transarray[2]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x20326
	pushlhs(t2_17,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3802),retrieveres(4144)},(double []) {1.0,1.0},(size_t *[]) {transarray[1],transarray[2]},NULL,2),1,1,1);
	queueremoval(3802);
	queueremoval(4144);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x5380
	pushlhs(t2_4,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpuuu,retrieveres(5719),retrieveres(5720)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x7137
	pushlhs(t2_13,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpuuu,retrieveres(5719),retrieveres(5720)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x14550
	pushlhs(t2_40,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpuuu,retrieveres(5719),retrieveres(5720)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	queueremoval(5719);
	queueremoval(5720);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x8879
	leftlookupandpush(7768,t2_37,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6161),retrieveres(6162),gauchu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(6161);
	queueremoval(6162);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x20388
	leftlookupandpush(8065,t2_10,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapccu,retrieveres(6168),retrieveres(6169)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	queueremoval(6168);
	queueremoval(6169);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x20391
	leftlookupandpush(8066,t2_9,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapccp,retrieveres(6171),retrieveres(6172)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	queueremoval(6171);
	queueremoval(6172);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x8912
	leftlookupandpush(7771,t2_12,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6211),retrieveres(6212),gauhhu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(6211);
	queueremoval(6212);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x20410
	leftlookupandpush(8067,t2_1,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaphcu,retrieveres(6217),retrieveres(6218)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	queueremoval(6217);
	queueremoval(6218);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x14604
	leftlookupandpush(8097,t2_37,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6408),retrieveres(6409),gauccu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(6408);
	queueremoval(6409);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x14638
	leftlookupandpush(8100,t2_12,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6441),retrieveres(6442),gauhcu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(6441);
	queueremoval(6442);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x3674
	leftlookupandpush(7901,t2hat_6,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1044),retrieveres(340)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[20]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5395
	leftlookupandpush(8048,t2hat_8,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1044),retrieveres(340)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[20]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x20341
	leftlookupandpush(7859,t2hat_16,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1044),retrieveres(340)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[20]},NULL,2),1,0,1);
	queueremoval(1044);
	queueremoval(340);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x3677
	leftlookupandpush(7903,t2hat_5,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1046),retrieveres(1047)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[20]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5398
	leftlookupandpush(8049,t2hat_7,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1046),retrieveres(1047)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[20]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,-1.0,0);
	//x20346
	leftlookupandpush(7861,t2hat_15,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1046),retrieveres(1047)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[20]},NULL,2),1,0,1);
	queueremoval(1046);
	queueremoval(1047);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x20409
	leftlookupandpush(7735,t2_1,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphuc,retrieveres(1403),retrieveres(1481)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[9]},NULL,3),1,0,1);
	queueremoval(1403);
	queueremoval(1481);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x3695
	leftlookupandpush(7907,t2hat_1,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1052),retrieveres(1053)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[20]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5421
	leftlookupandpush(8064,t2hat_3,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1052),retrieveres(1053)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[20]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x20369
	leftlookupandpush(7863,t2hat_11,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1052),retrieveres(1053)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[20]},NULL,2),1,0,1);
	queueremoval(1052);
	queueremoval(1053);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,-1.0,0);
	//x5457
	leftlookupandpush(8110,t2_1,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1214),retrieveres(1215),ghuhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x7205
	leftlookupandpush(8009,t2_10,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1214),retrieveres(1215),ghuhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(1214);
	queueremoval(1215);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x20387
	leftlookupandpush(7732,t2_12,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcuc,retrieveres(1334),retrieveres(1471)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[9]},NULL,3),1,0,1);
	queueremoval(1334);
	queueremoval(1471);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x5428
	leftlookupandpush(7734,t2_9,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1088),retrieveres(1089),gcuhp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(1088);
	queueremoval(1089);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x5425
	leftlookupandpush(8116,t2_12,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1207),retrieveres(1208),gcuhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x7173
	leftlookupandpush(8011,t2_37,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1207),retrieveres(1208),gcuhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(1207);
	queueremoval(1208);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x20390
	leftlookupandpush(8117,t2_9,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpc,retrieveres(1337),retrieveres(1341)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[9]},NULL,3),1,0,1);
	queueremoval(1337);
	queueremoval(1341);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x3673
	leftlookupandpush(7900,t2_20,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4145),retrieveres(3155)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5394
	leftlookupandpush(8027,t2_23,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4145),retrieveres(3155)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x20340
	leftlookupandpush(7850,t2_47,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4145),retrieveres(3155)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(4145);
	queueremoval(3155);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x3676
	leftlookupandpush(7902,t2_19,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4146),retrieveres(3156)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5397
	leftlookupandpush(8031,t2_22,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4146),retrieveres(3156)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x20345
	leftlookupandpush(7851,t2_46,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4146),retrieveres(3156)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(4146);
	queueremoval(3156);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x3679
	leftlookupandpush(7904,t2_18,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4147),retrieveres(3157)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5400
	leftlookupandpush(8035,t2_21,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4147),retrieveres(3157)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x7153
	leftlookupandpush(8036,t2_48,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4147),retrieveres(3157)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x20353
	leftlookupandpush(7852,t2_45,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4147),retrieveres(3157)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(4147);
	queueremoval(3157);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x3694
	leftlookupandpush(7905,t2_11,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4154),retrieveres(3164)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5420
	leftlookupandpush(8038,t2_14,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4154),retrieveres(3164)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x20368
	leftlookupandpush(7854,t2_38,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4154),retrieveres(3164)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(4154);
	queueremoval(3164);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x3725
	leftlookupandpush(7906,t2_2,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4166),retrieveres(3171)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5454
	leftlookupandpush(8042,t2_5,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4166),retrieveres(3171)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x7200
	leftlookupandpush(8043,t2_16,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4166),retrieveres(3171)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x20398
	leftlookupandpush(7855,t2_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4166),retrieveres(3171)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(4166);
	queueremoval(3171);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x8846
	pushlhs(t2_11,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1550)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(1550);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x10856
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1903)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(1903);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x10858
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1906)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(1906);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x10860
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1907)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(1907);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x10857
	pushlhs(t2_49,1,0,1);
	pushrhs(retrieveres(1956),1,1,0);
	queueremoval(1956);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x10859
	pushlhs(t2_49,1,0,1);
	pushrhs(retrieveres(1959),1,1,0);
	queueremoval(1959);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x10861
	pushlhs(t2_49,1,0,1);
	pushrhs(retrieveres(1960),1,1,0);
	queueremoval(1960);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x12593
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2048)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(2048);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x12595
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2051)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(2051);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x12597
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2052)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(2052);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x12594
	pushlhs(t2_41,1,0,0);
	pushrhs(retrieveres(2131),1,1,0);
	queueremoval(2131);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x12596
	pushlhs(t2_41,1,0,0);
	pushrhs(retrieveres(2134),1,1,0);
	queueremoval(2134);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x12598
	pushlhs(t2_41,1,0,0);
	pushrhs(retrieveres(2135),1,1,0);
	queueremoval(2135);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x16373
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2446)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(2446);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x16374
	pushlhs(t2_49,1,0,1);
	pushrhs(retrieveres(2478),1,1,0);
	queueremoval(2478);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x18684
	pushlhs(t2_13,1,0,1);
	pushrhs(retrieveres(4313),1,1,0);
	queueremoval(4313);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x18688
	pushlhs(t2_13,1,0,1);
	pushrhs(retrieveres(4314),1,1,0);
	queueremoval(4314);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x18690
	pushlhs(t2_13,1,0,1);
	pushrhs(retrieveres(4315),1,1,0);
	queueremoval(4315);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x18685
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4316)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(4316);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x18689
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4317)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(4317);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x18691
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4318)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(4318);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x18630
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4325)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(4325);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x18632
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4326)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(4326);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x18697
	pushlhs(t2_13,1,0,1);
	pushrhs(retrieveres(4377),1,1,0);
	queueremoval(4377);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x18696
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4378)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(4378);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x18636
	pushlhs(t2_49,1,0,1);
	pushrhs(retrieveres(4379),1,1,0);
	queueremoval(4379);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x18672
	pushlhs(t2_22,1,0,1);
	pushrhs(retrieveres(4380),1,1,0);
	queueremoval(4380);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x18674
	pushlhs(t2_22,1,0,1);
	pushrhs(retrieveres(4381),1,1,0);
	queueremoval(4381);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x18673
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4384)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(4384);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x18675
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4385)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(4385);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x18629
	pushlhs(t2_49,1,0,1);
	pushrhs(retrieveres(4390),1,1,0);
	queueremoval(4390);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x18631
	pushlhs(t2_49,1,0,1);
	pushrhs(retrieveres(4391),1,1,0);
	queueremoval(4391);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x16429
	pushlhs(t2_13,1,0,1);
	pushrhs(retrieveres(4397),1,1,0);
	queueremoval(4397);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x16431
	pushlhs(t2_13,1,0,1);
	pushrhs(retrieveres(4399),1,1,0);
	queueremoval(4399);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x16428
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4405)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(4405);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x16430
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4407)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(4407);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x18679
	pushlhs(t2_22,1,0,1);
	pushrhs(retrieveres(4467),1,1,0);
	queueremoval(4467);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x18678
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4468)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(4468);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x18635
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4469)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(4469);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x10909
	pushlhs(t2_13,1,0,1);
	pushrhs(retrieveres(4478),1,1,0);
	queueremoval(4478);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x10911
	pushlhs(t2_13,1,0,1);
	pushrhs(retrieveres(4480),1,1,0);
	queueremoval(4480);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x10908
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4482)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(4482);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x10910
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4484)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(4484);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x10894
	pushlhs(t2_13,1,0,1);
	pushrhs(retrieveres(4523),1,1,0);
	queueremoval(4523);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x10895
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4525)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(4525);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x16419
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4528)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(4528);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x10851
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4561)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(4561);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x16418
	pushlhs(t2_13,1,0,1);
	pushrhs(retrieveres(4564),1,1,0);
	queueremoval(4564);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x16415
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4573)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(4573);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x16417
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4576)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(4576);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x10849
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4578)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(4578);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x10892
	pushlhs(t2_13,1,0,1);
	pushrhs(retrieveres(4581),1,1,0);
	queueremoval(4581);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x10898
	pushlhs(t2_13,1,0,1);
	pushrhs(retrieveres(4584),1,1,0);
	queueremoval(4584);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x10900
	pushlhs(t2_13,1,0,1);
	pushrhs(retrieveres(4587),1,1,0);
	queueremoval(4587);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x10893
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4590)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(4590);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x10899
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4593)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(4593);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x10901
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4596)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(4596);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x10850
	pushlhs(t2_49,1,0,1);
	pushrhs(retrieveres(4620),1,1,0);
	queueremoval(4620);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x10886
	pushlhs(t2_22,1,0,1);
	pushrhs(retrieveres(4623),1,1,0);
	queueremoval(4623);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x10887
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4626)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(4626);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x10848
	pushlhs(t2_49,1,0,1);
	pushrhs(retrieveres(4635),1,1,0);
	queueremoval(4635);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x10884
	pushlhs(t2_22,1,0,1);
	pushrhs(retrieveres(4638),1,1,0);
	queueremoval(4638);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x10885
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4641)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(4641);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x16414
	pushlhs(t2_13,1,0,1);
	pushrhs(retrieveres(4645),1,1,0);
	queueremoval(4645);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x16416
	pushlhs(t2_13,1,0,1);
	pushrhs(retrieveres(4648),1,1,0);
	queueremoval(4648);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x394
	pushlhs(t2_12,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcup,retrieveres(4831)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(4831);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x405
	pushlhs(t2_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphuu,retrieveres(4897)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(4897);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x410
	pushlhs(t2_1,0,0,0);
	pushrhs(retrieveres(4908),0,1,0);
	queueremoval(4908);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x827
	leftlookupandpush(6256,t2_77,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4987)},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),0,1,1);
	queueremoval(4987);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x828
	leftlookupandpush(6257,t2hat_23,transarray[6],NULL,0,0);
	pushrhs(retrieveres(4988),0,1,0);
	queueremoval(4988);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x829
	leftlookupandpush(6244,t2_76,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4989)},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),0,1,1);
	queueremoval(4989);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x830
	pushlhs(t2hat_22,2,0,1);
	pushrhs(retrieveres(4990),0,1,0);
	queueremoval(4990);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x831
	pushlhs(t2_73,2,0,1);
	pushrhs(retrieveres(4991),0,1,0);
	queueremoval(4991);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x832
	pushlhs(t2hat_20,2,0,1);
	pushrhs(retrieveres(4992),0,1,0);
	queueremoval(4992);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x848
	leftlookupandpush(6260,t2_50,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4999)},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),0,1,1);
	queueremoval(4999);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x849
	pushlhs(t2_52,2,0,1);
	pushrhs(retrieveres(5000),0,1,0);
	queueremoval(5000);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x850
	leftlookupandpush(6262,t2hat_18,transarray[6],NULL,0,0);
	pushrhs(retrieveres(5001),0,1,0);
	queueremoval(5001);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x851
	pushlhs(t2_49,2,0,1);
	pushrhs(retrieveres(5002),0,1,0);
	queueremoval(5002);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x852
	leftlookupandpush(6263,t2_49,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5003)},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),0,1,1);
	queueremoval(5003);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x853
	pushlhs(t2hat_17,2,0,1);
	pushrhs(retrieveres(5004),0,1,0);
	queueremoval(5004);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x854
	pushlhs(t2_46,2,0,1);
	pushrhs(retrieveres(5005),0,1,0);
	queueremoval(5005);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x855
	leftlookupandpush(6919,t2_48,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5006)},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),0,1,1);
	queueremoval(5006);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x856
	pushlhs(t2hat_15,2,0,1);
	pushrhs(retrieveres(5007),0,1,0);
	queueremoval(5007);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x857
	leftlookupandpush(6266,t2_41,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5008)},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),0,1,1);
	queueremoval(5008);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x858
	leftlookupandpush(6267,t2hat_13,transarray[6],NULL,0,0);
	pushrhs(retrieveres(5009),0,1,0);
	queueremoval(5009);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x873
	leftlookupandpush(6921,t2_23,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5017)},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),0,1,1);
	queueremoval(5017);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x874
	pushlhs(t2_25,2,0,1);
	pushrhs(retrieveres(5018),0,1,0);
	queueremoval(5018);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x875
	leftlookupandpush(6923,t2hat_8,transarray[6],NULL,0,0);
	pushrhs(retrieveres(5019),0,1,0);
	queueremoval(5019);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x876
	pushlhs(t2_22,2,0,1);
	pushrhs(retrieveres(5020),0,1,0);
	queueremoval(5020);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x877
	leftlookupandpush(6924,t2_22,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5021)},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),0,1,1);
	queueremoval(5021);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x878
	pushlhs(t2hat_7,2,0,1);
	pushrhs(retrieveres(5022),0,1,0);
	queueremoval(5022);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x879
	pushlhs(t2_19,2,0,1);
	pushrhs(retrieveres(5023),0,1,0);
	queueremoval(5023);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x880
	leftlookupandpush(6928,t2_21,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5024)},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),0,1,1);
	queueremoval(5024);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x881
	pushlhs(t2hat_5,2,0,1);
	pushrhs(retrieveres(5025),0,1,0);
	queueremoval(5025);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x882
	leftlookupandpush(6930,t2_14,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5026)},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),0,1,1);
	queueremoval(5026);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x883
	pushlhs(t2_16,2,0,1);
	pushrhs(retrieveres(5027),0,1,0);
	queueremoval(5027);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x884
	leftlookupandpush(6932,t2hat_3,transarray[6],NULL,0,0);
	pushrhs(retrieveres(5028),0,1,0);
	queueremoval(5028);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x887
	pushlhs(t2_13,2,0,1);
	pushrhs(retrieveres(5029),0,1,0);
	queueremoval(5029);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x888
	leftlookupandpush(6933,t2_13,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5030)},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),0,1,1);
	queueremoval(5030);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x895
	leftlookupandpush(6936,t2_5,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5036)},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),0,1,1);
	queueremoval(5036);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x1298
	pushlhs(t2_53,0,0,0);
	pushrhs(retrieveres(5067),0,1,0);
	queueremoval(5067);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1299
	pushlhs(t2hat_19,0,0,0);
	pushrhs(retrieveres(5068),0,1,0);
	queueremoval(5068);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1302
	pushlhs(t2_50,0,0,0);
	pushrhs(retrieveres(5069),0,1,0);
	queueremoval(5069);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1303
	pushlhs(t2_52,0,0,0);
	pushrhs(retrieveres(5070),0,1,0);
	queueremoval(5070);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1304
	pushlhs(t2hat_18,0,0,0);
	pushrhs(retrieveres(5071),0,1,0);
	queueremoval(5071);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1305
	pushlhs(t2_49,0,0,0);
	pushrhs(retrieveres(5072),0,1,0);
	queueremoval(5072);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1306
	pushlhs(t2hat_17,0,0,0);
	pushrhs(retrieveres(5073),0,1,0);
	queueremoval(5073);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1308
	pushlhs(t2_47,0,0,0);
	pushrhs(retrieveres(5074),0,1,0);
	queueremoval(5074);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1309
	pushlhs(t2_51,0,0,0);
	pushrhs(retrieveres(5075),0,1,0);
	queueremoval(5075);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1310
	pushlhs(t2hat_16,0,0,0);
	pushrhs(retrieveres(5076),0,1,0);
	queueremoval(5076);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1311
	pushlhs(t2_46,0,0,0);
	pushrhs(retrieveres(5077),0,1,0);
	queueremoval(5077);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1312
	pushlhs(t2_48,0,0,0);
	pushrhs(retrieveres(5078),0,1,0);
	queueremoval(5078);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1313
	pushlhs(t2hat_15,0,0,0);
	pushrhs(retrieveres(5079),0,1,0);
	queueremoval(5079);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1314
	pushlhs(t2_45,0,0,0);
	pushrhs(retrieveres(5080),0,1,0);
	queueremoval(5080);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1320
	pushlhs(t2_44,0,0,0);
	pushrhs(retrieveres(5090),0,1,0);
	queueremoval(5090);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1321
	pushlhs(t2hat_14,0,0,0);
	pushrhs(retrieveres(5091),0,1,0);
	queueremoval(5091);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1324
	leftlookupandpush(6602,t2_41,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5092)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	queueremoval(5092);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1325
	pushlhs(t2_41,0,0,0);
	pushrhs(retrieveres(5093),0,1,0);
	queueremoval(5093);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1326
	pushlhs(t2hat_13,0,0,0);
	pushrhs(retrieveres(5094),0,1,0);
	queueremoval(5094);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1330
	leftlookupandpush(7262,t2_38,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5097)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	queueremoval(5097);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1331
	pushlhs(t2_38,0,0,0);
	pushrhs(retrieveres(5098),0,1,0);
	queueremoval(5098);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1332
	pushlhs(t2hat_11,0,0,0);
	pushrhs(retrieveres(5099),0,1,0);
	queueremoval(5099);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1335
	leftlookupandpush(7265,t2_37,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5100)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	queueremoval(5100);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1337
	leftlookupandpush(8260,t2_37,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5101)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	queueremoval(5101);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1338
	pushlhs(t2_37,0,0,0);
	pushrhs(retrieveres(5102),0,1,0);
	queueremoval(5102);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1349
	leftlookupandpush(7268,t2_17,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5152)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	queueremoval(5152);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1350
	leftlookupandpush(7077,t2hat_4,transarray[2],NULL,0,0);
	pushrhs(retrieveres(5153),0,1,0);
	queueremoval(5153);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1353
	leftlookupandpush(7269,t2_14,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5160)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	queueremoval(5160);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1354
	leftlookupandpush(7270,t2_16,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5161)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	queueremoval(5161);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1355
	leftlookupandpush(7080,t2hat_3,transarray[2],NULL,0,0);
	pushrhs(retrieveres(5162),0,1,0);
	queueremoval(5162);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1359
	leftlookupandpush(7272,t2_11,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5167)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	queueremoval(5167);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1360
	leftlookupandpush(7273,t2_15,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5168)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	queueremoval(5168);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1361
	leftlookupandpush(7085,t2hat_1,transarray[2],NULL,0,0);
	pushrhs(retrieveres(5169),0,1,0);
	queueremoval(5169);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1806
	leftlookupandpush(8206,t2_77,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5201)},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),0,1,1);
	queueremoval(5201);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1807
	leftlookupandpush(8207,t2hat_23,transarray[6],NULL,0,0);
	pushrhs(retrieveres(5202),0,1,0);
	queueremoval(5202);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1808
	leftlookupandpush(8208,t2_76,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5203)},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),0,1,1);
	queueremoval(5203);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1809
	pushlhs(t2hat_22,2,0,1);
	pushrhs(retrieveres(5204),0,1,0);
	queueremoval(5204);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1810
	pushlhs(t2_73,2,0,1);
	pushrhs(retrieveres(5205),0,1,0);
	queueremoval(5205);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1811
	pushlhs(t2hat_20,2,0,1);
	pushrhs(retrieveres(5206),0,1,0);
	queueremoval(5206);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1827
	leftlookupandpush(8212,t2_50,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5249)},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),0,1,1);
	queueremoval(5249);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1828
	pushlhs(t2_52,2,0,1);
	pushrhs(retrieveres(5250),0,1,0);
	queueremoval(5250);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1829
	leftlookupandpush(8214,t2hat_18,transarray[6],NULL,0,0);
	pushrhs(retrieveres(5251),0,1,0);
	queueremoval(5251);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1830
	pushlhs(t2_49,2,0,1);
	pushrhs(retrieveres(5252),0,1,0);
	queueremoval(5252);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1831
	leftlookupandpush(8216,t2_49,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5253)},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),0,1,1);
	queueremoval(5253);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1832
	pushlhs(t2hat_17,2,0,1);
	pushrhs(retrieveres(5254),0,1,0);
	queueremoval(5254);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1833
	pushlhs(t2_46,2,0,1);
	pushrhs(retrieveres(5255),0,1,0);
	queueremoval(5255);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1834
	leftlookupandpush(8219,t2_48,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5256)},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),0,1,1);
	queueremoval(5256);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1835
	pushlhs(t2hat_15,2,0,1);
	pushrhs(retrieveres(5257),0,1,0);
	queueremoval(5257);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1836
	leftlookupandpush(8221,t2_41,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5258)},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),0,1,1);
	queueremoval(5258);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1837
	leftlookupandpush(8222,t2hat_13,transarray[6],NULL,0,0);
	pushrhs(retrieveres(5259),0,1,0);
	queueremoval(5259);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1857
	leftlookupandpush(8223,t2_23,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5275)},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),0,1,1);
	queueremoval(5275);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1858
	pushlhs(t2_25,2,0,1);
	pushrhs(retrieveres(5276),0,1,0);
	queueremoval(5276);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1859
	leftlookupandpush(8225,t2hat_8,transarray[6],NULL,0,0);
	pushrhs(retrieveres(5277),0,1,0);
	queueremoval(5277);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1860
	pushlhs(t2_22,2,0,1);
	pushrhs(retrieveres(5278),0,1,0);
	queueremoval(5278);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1861
	leftlookupandpush(8227,t2_22,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5279)},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),0,1,1);
	queueremoval(5279);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1862
	pushlhs(t2hat_7,2,0,1);
	pushrhs(retrieveres(5280),0,1,0);
	queueremoval(5280);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1863
	pushlhs(t2_19,2,0,1);
	pushrhs(retrieveres(5281),0,1,0);
	queueremoval(5281);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1864
	leftlookupandpush(8230,t2_21,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5282)},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),0,1,1);
	queueremoval(5282);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1865
	pushlhs(t2hat_5,2,0,1);
	pushrhs(retrieveres(5283),0,1,0);
	queueremoval(5283);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1866
	leftlookupandpush(8232,t2_14,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5284)},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),0,1,1);
	queueremoval(5284);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1867
	pushlhs(t2_16,2,0,1);
	pushrhs(retrieveres(5285),0,1,0);
	queueremoval(5285);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1868
	leftlookupandpush(8234,t2hat_3,transarray[6],NULL,0,0);
	pushrhs(retrieveres(5286),0,1,0);
	queueremoval(5286);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1869
	pushlhs(t2_13,2,0,1);
	pushrhs(retrieveres(5287),0,1,0);
	queueremoval(5287);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1870
	leftlookupandpush(8236,t2_13,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5288)},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),0,1,1);
	queueremoval(5288);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1871
	pushlhs(t2_13,2,0,1);
	pushrhs(retrieveres(5289),0,1,0);
	queueremoval(5289);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1872
	leftlookupandpush(8301,t2_13,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5290)},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),0,1,1);
	queueremoval(5290);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1879
	leftlookupandpush(8237,t2_5,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5299)},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),0,1,1);
	queueremoval(5299);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x5413
	leftlookupandpush(8271,t2_77,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5781)},(double []) {1.0},(size_t *[]) {transarray[21]},NULL,1),2,1,1);
	queueremoval(5781);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x5414
	leftlookupandpush(8272,t2hat_23,transarray[6],NULL,0,0);
	pushrhs(retrieveres(5782),2,1,0);
	queueremoval(5782);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x5415
	pushlhs(t2_76,2,0,1);
	pushrhs(retrieveres(5783),2,1,0);
	queueremoval(5783);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x5416
	pushlhs(t2hat_22,2,0,1);
	pushrhs(retrieveres(5784),2,1,0);
	queueremoval(5784);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x5440
	leftlookupandpush(8277,t2_50,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5803)},(double []) {1.0},(size_t *[]) {transarray[21]},NULL,1),2,1,1);
	queueremoval(5803);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x5441
	pushlhs(t2_52,2,0,1);
	pushrhs(retrieveres(5804),2,1,0);
	queueremoval(5804);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x5442
	leftlookupandpush(8279,t2hat_18,transarray[6],NULL,0,0);
	pushrhs(retrieveres(5805),2,1,0);
	queueremoval(5805);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x5443
	leftlookupandpush(8281,t2_49,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5806)},(double []) {1.0},(size_t *[]) {transarray[21]},NULL,1),2,1,1);
	queueremoval(5806);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x5444
	pushlhs(t2_49,2,0,1);
	pushrhs(retrieveres(5807),2,1,0);
	queueremoval(5807);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x5445
	pushlhs(t2hat_17,2,0,1);
	pushrhs(retrieveres(5808),2,1,0);
	queueremoval(5808);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x5447
	leftlookupandpush(8286,t2_41,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5810)},(double []) {1.0},(size_t *[]) {transarray[21]},NULL,1),2,1,1);
	queueremoval(5810);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x5448
	leftlookupandpush(8287,t2hat_13,transarray[6],NULL,0,0);
	pushrhs(retrieveres(5811),2,1,0);
	queueremoval(5811);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x7136
	pushlhs(t2_16,1,0,0);
	pushrhs(retrieveres(5873),1,1,0);
	queueremoval(5873);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x7141
	pushlhs(t2_15,1,0,0);
	pushrhs(retrieveres(5874),1,1,0);
	queueremoval(5874);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x7161
	leftlookupandpush(8305,t2_77,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5902)},(double []) {1.0},(size_t *[]) {transarray[21]},NULL,1),2,1,1);
	queueremoval(5902);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x7162
	leftlookupandpush(8306,t2hat_23,transarray[6],NULL,0,0);
	pushrhs(retrieveres(5903),2,1,0);
	queueremoval(5903);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x7163
	pushlhs(t2_76,2,0,1);
	pushrhs(retrieveres(5904),2,1,0);
	queueremoval(5904);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x7164
	pushlhs(t2hat_22,2,0,1);
	pushrhs(retrieveres(5905),2,1,0);
	queueremoval(5905);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x7186
	leftlookupandpush(8309,t2_50,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5975)},(double []) {1.0},(size_t *[]) {transarray[21]},NULL,1),2,1,1);
	queueremoval(5975);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x7187
	pushlhs(t2_52,2,0,1);
	pushrhs(retrieveres(5976),2,1,0);
	queueremoval(5976);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x7188
	leftlookupandpush(8311,t2hat_18,transarray[6],NULL,0,0);
	pushrhs(retrieveres(5977),2,1,0);
	queueremoval(5977);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x7189
	leftlookupandpush(8312,t2_49,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5978)},(double []) {1.0},(size_t *[]) {transarray[21]},NULL,1),2,1,1);
	queueremoval(5978);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x7190
	pushlhs(t2_49,2,0,1);
	pushrhs(retrieveres(5979),2,1,0);
	queueremoval(5979);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x7191
	pushlhs(t2hat_17,2,0,1);
	pushrhs(retrieveres(5980),2,1,0);
	queueremoval(5980);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x7193
	leftlookupandpush(8315,t2_41,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5981)},(double []) {1.0},(size_t *[]) {transarray[21]},NULL,1),2,1,1);
	queueremoval(5981);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x7194
	leftlookupandpush(8316,t2hat_13,transarray[6],NULL,0,0);
	pushrhs(retrieveres(5982),2,1,0);
	queueremoval(5982);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x8834
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpucu,retrieveres(6068)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(6068);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x8838
	pushlhs(t2_17,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6088)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(6088);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x8841
	pushlhs(t2_14,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6098)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(6098);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x8842
	pushlhs(t2_16,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6099)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(6099);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x8847
	pushlhs(t2_15,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6125)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(6125);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x8869
	leftlookupandpush(8319,t2_77,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6142)},(double []) {1.0},(size_t *[]) {transarray[21]},NULL,1),2,1,1);
	queueremoval(6142);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x8870
	leftlookupandpush(8320,t2hat_23,transarray[6],NULL,0,0);
	pushrhs(retrieveres(6143),2,1,0);
	queueremoval(6143);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x8871
	leftlookupandpush(8273,t2_76,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6144)},(double []) {1.0},(size_t *[]) {transarray[21]},NULL,1),2,1,1);
	queueremoval(6144);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x8872
	pushlhs(t2hat_22,2,0,1);
	pushrhs(retrieveres(6145),2,1,0);
	queueremoval(6145);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x8895
	leftlookupandpush(8323,t2_50,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6173)},(double []) {1.0},(size_t *[]) {transarray[21]},NULL,1),2,1,1);
	queueremoval(6173);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x8896
	pushlhs(t2_52,2,0,1);
	pushrhs(retrieveres(6174),2,1,0);
	queueremoval(6174);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x8897
	leftlookupandpush(8325,t2hat_18,transarray[6],NULL,0,0);
	pushrhs(retrieveres(6175),2,1,0);
	queueremoval(6175);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x8898
	pushlhs(t2_49,2,0,1);
	pushrhs(retrieveres(6176),2,1,0);
	queueremoval(6176);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x8899
	leftlookupandpush(8326,t2_49,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6177)},(double []) {1.0},(size_t *[]) {transarray[21]},NULL,1),2,1,1);
	queueremoval(6177);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x8900
	pushlhs(t2hat_17,2,0,1);
	pushrhs(retrieveres(6178),2,1,0);
	queueremoval(6178);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x8902
	leftlookupandpush(8329,t2_41,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6179)},(double []) {1.0},(size_t *[]) {transarray[21]},NULL,1),2,1,1);
	queueremoval(6179);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x8903
	leftlookupandpush(8330,t2hat_13,transarray[6],NULL,0,0);
	pushrhs(retrieveres(6180),2,1,0);
	queueremoval(6180);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x10786
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(6221),2,1,0);
	queueremoval(6221);
	pushres(initializeanything((size_t []) {c,s,u,u},4),NULL,(size_t []) {c,s,u,u},NULL,4,1.0,0);
	//x10852
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6425)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(6425);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x10853
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6426)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	queueremoval(6426);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x10888
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6451)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(6451);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x10889
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6452)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	queueremoval(6452);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x10896
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6453)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(6453);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x10897
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6454)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	queueremoval(6454);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x10902
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6455)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(6455);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x10903
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6456)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	queueremoval(6456);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x10912
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6457)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	queueremoval(6457);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x10913
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6458)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(6458);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x12650
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcpcc,retrieveres(6535)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),0,0,1);
	queueremoval(6535);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x14540
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6642)},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),0,0,1);
	queueremoval(6642);
	pushres(initializeanything((size_t []) {c,s,u,c},4),NULL,(size_t []) {c,s,u,c},NULL,4,1.0,0);
	//x14583
	leftlookupandpush(8336,t2_77,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6716)},(double []) {1.0},(size_t *[]) {transarray[21]},NULL,1),2,1,1);
	queueremoval(6716);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x14584
	leftlookupandpush(8337,t2hat_23,transarray[6],NULL,0,0);
	pushrhs(retrieveres(6717),2,1,0);
	queueremoval(6717);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x14585
	pushlhs(t2_76,2,0,1);
	pushrhs(retrieveres(6718),2,1,0);
	queueremoval(6718);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x14586
	pushlhs(t2hat_22,2,0,1);
	pushrhs(retrieveres(6719),2,1,0);
	queueremoval(6719);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x14610
	leftlookupandpush(8340,t2_50,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6775)},(double []) {1.0},(size_t *[]) {transarray[21]},NULL,1),2,1,1);
	queueremoval(6775);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x14611
	pushlhs(t2_52,2,0,1);
	pushrhs(retrieveres(6776),2,1,0);
	queueremoval(6776);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x14612
	leftlookupandpush(8342,t2hat_18,transarray[6],NULL,0,0);
	pushrhs(retrieveres(6777),2,1,0);
	queueremoval(6777);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x14613
	leftlookupandpush(8344,t2_49,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6778)},(double []) {1.0},(size_t *[]) {transarray[21]},NULL,1),2,1,1);
	queueremoval(6778);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x14614
	pushlhs(t2_49,2,0,1);
	pushrhs(retrieveres(6779),2,1,0);
	queueremoval(6779);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x14615
	pushlhs(t2hat_17,2,0,1);
	pushrhs(retrieveres(6780),2,1,0);
	queueremoval(6780);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x14617
	leftlookupandpush(8346,t2_41,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6786)},(double []) {1.0},(size_t *[]) {transarray[21]},NULL,1),2,1,1);
	queueremoval(6786);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x14618
	leftlookupandpush(8347,t2hat_13,transarray[6],NULL,0,0);
	pushrhs(retrieveres(6787),2,1,0);
	queueremoval(6787);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x16306
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {guuhu,retrieveres(6806)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(6806);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x16420
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6869)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(6869);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x16421
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6870)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	queueremoval(6870);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x16432
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6871)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	queueremoval(6871);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x16433
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6872)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(6872);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x18572
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {guucu,retrieveres(6883)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(6883);
	pushres(initializeanything((size_t []) {c,u,u,c},4),NULL,(size_t []) {c,u,u,c},NULL,4,1.0,0);
	//x18633
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7117)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(7117);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x18634
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7118)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	queueremoval(7118);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x18637
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7119)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	queueremoval(7119);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x18638
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7120)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(7120);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x18676
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7201)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(7201);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x18677
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7202)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	queueremoval(7202);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x18680
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7203)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	queueremoval(7203);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x18681
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7204)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(7204);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x18686
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7205)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(7205);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x18687
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7206)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	queueremoval(7206);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x18692
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7207)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(7207);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x18693
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7208)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	queueremoval(7208);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x18698
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7209)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	queueremoval(7209);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x18699
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7210)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(7210);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x20343
	pushlhs(t2_53,0,0,0);
	pushrhs(retrieveres(7238),2,1,0);
	queueremoval(7238);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x20344
	pushlhs(t2hat_19,0,0,0);
	pushrhs(retrieveres(7239),2,1,0);
	queueremoval(7239);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x20348
	pushlhs(t2_50,0,0,0);
	pushrhs(retrieveres(7240),2,1,0);
	queueremoval(7240);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x20349
	pushlhs(t2_52,0,0,0);
	pushrhs(retrieveres(7241),2,1,0);
	queueremoval(7241);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x20350
	pushlhs(t2hat_18,0,0,0);
	pushrhs(retrieveres(7242),2,1,0);
	queueremoval(7242);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x20351
	pushlhs(t2_49,0,0,0);
	pushrhs(retrieveres(7243),2,1,0);
	queueremoval(7243);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x20352
	pushlhs(t2hat_17,0,0,0);
	pushrhs(retrieveres(7244),2,1,0);
	queueremoval(7244);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x20371
	leftlookupandpush(6025,t2_44,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7245)},(double []) {1.0},(size_t *[]) {transarray[23]},NULL,1),2,1,1);
	queueremoval(7245);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x20372
	pushlhs(t2hat_14,0,0,0);
	pushrhs(retrieveres(7246),2,1,0);
	queueremoval(7246);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x20376
	pushlhs(t2_41,0,0,0);
	pushrhs(retrieveres(7247),2,1,0);
	queueremoval(7247);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x20377
	leftlookupandpush(8254,t2_41,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7248)},(double []) {1.0},(size_t *[]) {transarray[23]},NULL,1),2,1,1);
	queueremoval(7248);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x20378
	pushlhs(t2hat_13,0,0,0);
	pushrhs(retrieveres(7249),2,1,0);
	queueremoval(7249);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x5378
	pushlhs(t2_5,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1234)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x14548
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1234)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(1234);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x5383
	pushlhs(t2_2,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1236)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x14553
	pushlhs(t2_38,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1236)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(1236);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x5389
	pushlhs(t2_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1238)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x14559
	pushlhs(t2_37,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1238)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(1238);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x16435
	pushlhs(t2_13,1,0,1);
	pushrhs(retrieveres(1254),1,1,0);
	queueremoval(1254);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x16434
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1257)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(1257);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x8910
	leftlookupandpush(8002,t2hat_1,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1703)},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	queueremoval(1703);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x18683
	pushlhs(t2_22,1,0,1);
	pushrhs(retrieveres(2376),1,1,0);
	queueremoval(2376);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x14569
	leftlookupandpush(8079,t2_48,transarray[3],NULL,1,0);
	pushrhs(retrieveres(2381),1,1,0);
	queueremoval(2381);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x14572
	leftlookupandpush(8077,t2_45,transarray[3],NULL,1,0);
	pushrhs(retrieveres(2382),1,1,0);
	queueremoval(2382);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x18640
	pushlhs(t2_49,1,0,1);
	pushrhs(retrieveres(2393),1,1,0);
	queueremoval(2393);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x18639
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2396)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(2396);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x18682
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2401)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(2401);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x18695
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2404)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(2404);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x18701
	pushlhs(t2_13,1,0,1);
	pushrhs(retrieveres(2406),1,1,0);
	queueremoval(2406);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x18705
	pushlhs(t2_13,1,0,1);
	pushrhs(retrieveres(2409),1,1,0);
	queueremoval(2409);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x18694
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2412)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	queueremoval(2412);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x18700
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2414)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(2414);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x18704
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2417)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(2417);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x3659
	pushlhs(t2_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(464)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x12618
	pushlhs(t2_37,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(464)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(464);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x5387
	pushlhs(t2_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1065)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x14557
	pushlhs(t2_37,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1065)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(1065);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x3761
	pushlhs(t2_9,1,0,1);
	pushrhs(retrieveres(4288),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x16425
	pushlhs(t2_13,1,0,1);
	pushrhs(retrieveres(4288),1,1,0);
	queueremoval(4288);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x3638
	pushlhs(t2_5,1,0,0);
	pushrhs(retrieveres(4289),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x12591
	pushlhs(t2_41,1,0,0);
	pushrhs(retrieveres(4289),1,1,0);
	queueremoval(4289);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x3639
	pushlhs(t2_5,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4290)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x12592
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4290)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(4290);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x3718
	pushlhs(t2_45,1,0,1);
	pushrhs(retrieveres(4329),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x16370
	pushlhs(t2_49,1,0,1);
	pushrhs(retrieveres(4329),1,1,0);
	queueremoval(4329);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x3745
	pushlhs(t2_18,1,0,1);
	pushrhs(retrieveres(4330),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x16401
	pushlhs(t2_22,1,0,1);
	pushrhs(retrieveres(4330),1,1,0);
	queueremoval(4330);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x3760
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4360)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x16424
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4360)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(4360);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x3717
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4400)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x16369
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4400)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(4400);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x3744
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4401)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x16400
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4401)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(4401);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x3632
	pushlhs(t2_5,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4408)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x12585
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4408)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(4408);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x3633
	pushlhs(t2_5,1,0,0);
	pushrhs(retrieveres(4411),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x12586
	pushlhs(t2_41,1,0,0);
	pushrhs(retrieveres(4411),1,1,0);
	queueremoval(4411);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x3634
	pushlhs(t2_5,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4414)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x12587
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4414)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(4414);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x3635
	pushlhs(t2_5,1,0,0);
	pushrhs(retrieveres(4417),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x12588
	pushlhs(t2_41,1,0,0);
	pushrhs(retrieveres(4417),1,1,0);
	queueremoval(4417);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x3670
	pushlhs(t2_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4420)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x12629
	pushlhs(t2_37,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4420)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(4420);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x3651
	pushlhs(t2_2,1,0,0);
	pushrhs(retrieveres(4448),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x12610
	pushlhs(t2_38,1,0,0);
	pushrhs(retrieveres(4448),1,1,0);
	queueremoval(4448);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x3669
	pushlhs(t2_1,1,0,0);
	pushrhs(retrieveres(4470),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x12628
	pushlhs(t2_37,1,0,0);
	pushrhs(retrieveres(4470),1,1,0);
	queueremoval(4470);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x3652
	pushlhs(t2_2,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4477)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x12611
	pushlhs(t2_38,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4477)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(4477);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x3645
	pushlhs(t2_2,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4551)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x12604
	pushlhs(t2_38,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4551)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(4551);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x3647
	pushlhs(t2_2,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4554)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x12606
	pushlhs(t2_38,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4554)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(4554);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x3665
	pushlhs(t2_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4557)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x12624
	pushlhs(t2_37,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4557)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(4557);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x3714
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4560)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x16366
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4560)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(4560);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x3657
	pushlhs(t2_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4565)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x12616
	pushlhs(t2_37,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4565)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(4565);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x3663
	pushlhs(t2_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4568)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x12622
	pushlhs(t2_37,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4568)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(4568);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x3712
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4577)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x16364
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4577)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(4577);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x3748
	pushlhs(t2_9,1,0,1);
	pushrhs(retrieveres(4580),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x16404
	pushlhs(t2_13,1,0,1);
	pushrhs(retrieveres(4580),1,1,0);
	queueremoval(4580);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x3752
	pushlhs(t2_9,1,0,1);
	pushrhs(retrieveres(4583),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x16408
	pushlhs(t2_13,1,0,1);
	pushrhs(retrieveres(4583),1,1,0);
	queueremoval(4583);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x3754
	pushlhs(t2_9,1,0,1);
	pushrhs(retrieveres(4586),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x16410
	pushlhs(t2_13,1,0,1);
	pushrhs(retrieveres(4586),1,1,0);
	queueremoval(4586);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x3749
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4589)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x16405
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4589)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(4589);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x3753
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4592)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x16409
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4592)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(4592);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x3755
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4595)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x16411
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4595)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(4595);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x3646
	pushlhs(t2_2,1,0,0);
	pushrhs(retrieveres(4610),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x12605
	pushlhs(t2_38,1,0,0);
	pushrhs(retrieveres(4610),1,1,0);
	queueremoval(4610);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x3648
	pushlhs(t2_2,1,0,0);
	pushrhs(retrieveres(4613),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x12607
	pushlhs(t2_38,1,0,0);
	pushrhs(retrieveres(4613),1,1,0);
	queueremoval(4613);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x3666
	pushlhs(t2_1,1,0,0);
	pushrhs(retrieveres(4616),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x12625
	pushlhs(t2_37,1,0,0);
	pushrhs(retrieveres(4616),1,1,0);
	queueremoval(4616);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x3713
	pushlhs(t2_45,1,0,1);
	pushrhs(retrieveres(4619),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x16365
	pushlhs(t2_49,1,0,1);
	pushrhs(retrieveres(4619),1,1,0);
	queueremoval(4619);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x3740
	pushlhs(t2_18,1,0,1);
	pushrhs(retrieveres(4622),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x16396
	pushlhs(t2_22,1,0,1);
	pushrhs(retrieveres(4622),1,1,0);
	queueremoval(4622);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x3741
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4625)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x16397
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4625)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(4625);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x3658
	pushlhs(t2_1,1,0,0);
	pushrhs(retrieveres(4628),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x12617
	pushlhs(t2_37,1,0,0);
	pushrhs(retrieveres(4628),1,1,0);
	queueremoval(4628);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x3664
	pushlhs(t2_1,1,0,0);
	pushrhs(retrieveres(4631),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x12623
	pushlhs(t2_37,1,0,0);
	pushrhs(retrieveres(4631),1,1,0);
	queueremoval(4631);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x3711
	pushlhs(t2_45,1,0,1);
	pushrhs(retrieveres(4634),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x16363
	pushlhs(t2_49,1,0,1);
	pushrhs(retrieveres(4634),1,1,0);
	queueremoval(4634);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x3738
	pushlhs(t2_18,1,0,1);
	pushrhs(retrieveres(4637),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x16394
	pushlhs(t2_22,1,0,1);
	pushrhs(retrieveres(4637),1,1,0);
	queueremoval(4637);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x3739
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4640)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x16395
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4640)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(4640);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x390
	pushlhs(t2_13,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcuu,retrieveres(4819)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(4819);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x391
	pushlhs(t2hat_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcuu,retrieveres(4820)},(double []) {0.5,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(4820);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x393
	pushlhs(t2_10,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpu,retrieveres(4830)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x1336
	pushlhs(t2_37,0,0,0);
	pushrhs(retrieveres(4830),0,1,0);
	queueremoval(4830);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x395
	pushlhs(t2hat_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpu,retrieveres(4832)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(4832);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x396
	pushlhs(t2_9,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpp,retrieveres(4833)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(4833);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x397
	leftlookupandpush(6668,t2_37,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4834),gccuh},(double []) {1.0,-1.0},(size_t *[]) {transarray[7],transarray[12]},NULL,2),0,1,1);
	queueremoval(4834);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x398
	leftlookupandpush(6669,t2hat_10,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4835),gaccuh},(double []) {1.0,0.5},(size_t *[]) {NULL,transarray[10]},NULL,2),0,1,1);
	queueremoval(4835);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x409
	leftlookupandpush(6366,t2_1,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4907)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	queueremoval(4907);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x412
	leftlookupandpush(6682,t2_10,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4911),gchuh},(double []) {1.0,-1.0},(size_t *[]) {transarray[7],transarray[12]},NULL,2),0,1,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x886
	leftlookupandpush(8303,t2_13,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4911)},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),0,1,1);
	queueremoval(4911);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x413
	pushlhs(t2_12,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4912),ghcuh},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),0,1,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x885
	pushlhs(t2_13,2,0,1);
	pushrhs(retrieveres(4912),0,1,0);
	queueremoval(4912);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x414
	leftlookupandpush(6684,t2hat_0,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4913),gahcuh},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),0,1,1);
	queueremoval(4913);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x415
	pushlhs(t2_9,2,0,1);
	pushrhs(retrieveres(4914),0,1,0);
	queueremoval(4914);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x416
	leftlookupandpush(6686,t2_9,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4915)},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),0,1,1);
	queueremoval(4915);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x417
	pushlhs(t2_9,2,0,1);
	pushrhs(retrieveres(4916),0,1,0);
	queueremoval(4916);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x418
	leftlookupandpush(8525,t2_9,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4917)},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),0,1,1);
	queueremoval(4917);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x421
	leftlookupandpush(6688,t2_1,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4918),ghhuh},(double []) {1.0,-1.0},(size_t *[]) {transarray[7],transarray[12]},NULL,2),0,1,1);
	queueremoval(4918);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x3630
	pushlhs(t2_5,1,0,0);
	pushrhs(retrieveres(5355),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x12583
	pushlhs(t2_41,1,0,0);
	pushrhs(retrieveres(5355),1,1,0);
	queueremoval(5355);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x3631
	pushlhs(t2_5,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5356)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x12584
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5356)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(5356);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x3636
	pushlhs(t2_5,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5357)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x12589
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5357)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(5357);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x3637
	pushlhs(t2_5,1,0,0);
	pushrhs(retrieveres(5358),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x12590
	pushlhs(t2_41,1,0,0);
	pushrhs(retrieveres(5358),1,1,0);
	queueremoval(5358);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x3643
	pushlhs(t2_2,1,0,0);
	pushrhs(retrieveres(5452),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x12602
	pushlhs(t2_38,1,0,0);
	pushrhs(retrieveres(5452),1,1,0);
	queueremoval(5452);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x3644
	pushlhs(t2_2,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5453)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x12603
	pushlhs(t2_38,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5453)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(5453);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x3649
	pushlhs(t2_2,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5454)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x12608
	pushlhs(t2_38,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5454)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(5454);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x3650
	pushlhs(t2_2,1,0,0);
	pushrhs(retrieveres(5455),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x12609
	pushlhs(t2_38,1,0,0);
	pushrhs(retrieveres(5455),1,1,0);
	queueremoval(5455);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x3655
	pushlhs(t2_1,1,0,0);
	pushrhs(retrieveres(5456),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x12614
	pushlhs(t2_37,1,0,0);
	pushrhs(retrieveres(5456),1,1,0);
	queueremoval(5456);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x3656
	pushlhs(t2_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5457)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x12615
	pushlhs(t2_37,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5457)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(5457);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x3661
	pushlhs(t2_1,1,0,0);
	pushrhs(retrieveres(5458),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x12620
	pushlhs(t2_37,1,0,0);
	pushrhs(retrieveres(5458),1,1,0);
	queueremoval(5458);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x3662
	pushlhs(t2_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5459)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x12621
	pushlhs(t2_37,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5459)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(5459);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x3667
	pushlhs(t2_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5460)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x12626
	pushlhs(t2_37,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5460)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(5460);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x3668
	pushlhs(t2_1,1,0,0);
	pushrhs(retrieveres(5461),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x12627
	pushlhs(t2_37,1,0,0);
	pushrhs(retrieveres(5461),1,1,0);
	queueremoval(5461);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x3715
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5512)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x16367
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5512)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(5512);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x3716
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5513)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x16368
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5513)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	queueremoval(5513);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x3719
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5514)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x16371
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5514)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	queueremoval(5514);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x3720
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5515)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x16372
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5515)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(5515);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x3742
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5659)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x16398
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5659)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(5659);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x3743
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5660)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x16399
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5660)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	queueremoval(5660);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x3746
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5661)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x16402
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5661)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	queueremoval(5661);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x3747
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5662)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x16403
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5662)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(5662);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x3750
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5663)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x16406
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5663)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(5663);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x3751
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5664)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x16407
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5664)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	queueremoval(5664);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x3756
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5665)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x16412
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5665)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(5665);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x3757
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5666)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x16413
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5666)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	queueremoval(5666);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x3762
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5667)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x16426
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5667)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	queueremoval(5667);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x3763
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5668)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x16427
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5668)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(5668);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x5405
	leftlookupandpush(8121,t2_20,transarray[7],NULL,1,0);
	pushrhs(retrieveres(5776),1,1,0);
	queueremoval(5776);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x5406
	leftlookupandpush(8104,t2hat_6,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5777)},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	queueremoval(5777);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x5408
	leftlookupandpush(8124,t2_19,transarray[7],NULL,1,0);
	pushrhs(retrieveres(5778),1,1,0);
	queueremoval(5778);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x5409
	leftlookupandpush(8107,t2hat_5,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5779)},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	queueremoval(5779);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x5411
	leftlookupandpush(8127,t2_18,transarray[7],NULL,1,0);
	pushrhs(retrieveres(5780),1,1,0);
	queueremoval(5780);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x5431
	leftlookupandpush(8131,t2_11,transarray[7],NULL,1,0);
	pushrhs(retrieveres(5795),1,1,0);
	queueremoval(5795);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x5432
	leftlookupandpush(8111,t2hat_1,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5796)},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	queueremoval(5796);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x5462
	leftlookupandpush(8134,t2_2,transarray[7],NULL,1,0);
	pushrhs(retrieveres(5828),1,1,0);
	queueremoval(5828);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x7128
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gupcu,retrieveres(5862)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),2,1,1);
	queueremoval(5862);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x14566
	leftlookupandpush(8074,t2_51,transarray[3],NULL,1,0);
	pushrhs(retrieveres(6702),1,1,0);
	queueremoval(6702);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x14592
	leftlookupandpush(8081,t2_38,transarray[9],NULL,1,0);
	pushrhs(retrieveres(6736),1,1,0);
	queueremoval(6736);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x14626
	leftlookupandpush(8084,t2_11,transarray[9],NULL,1,0);
	pushrhs(retrieveres(6803),1,1,0);
	queueremoval(6803);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x14636
	leftlookupandpush(8413,t2hat_1,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6804)},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	queueremoval(6804);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x5379
	pushlhs(t2_5,1,0,0);
	pushrhs(retrieveres(1235),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x7135
	pushlhs(t2_14,1,0,0);
	pushrhs(retrieveres(1235),1,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x14549
	pushlhs(t2_41,1,0,0);
	pushrhs(retrieveres(1235),1,1,0);
	queueremoval(1235);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x5384
	pushlhs(t2_2,1,0,0);
	pushrhs(retrieveres(1237),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x7140
	pushlhs(t2_11,1,0,0);
	pushrhs(retrieveres(1237),1,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x14554
	pushlhs(t2_38,1,0,0);
	pushrhs(retrieveres(1237),1,1,0);
	queueremoval(1237);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x5390
	pushlhs(t2_1,1,0,0);
	pushrhs(retrieveres(1239),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x14560
	pushlhs(t2_37,1,0,0);
	pushrhs(retrieveres(1239),1,1,0);
	queueremoval(1239);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x8854
	leftlookupandpush(8106,t2hat_16,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1799)},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	queueremoval(1799);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x3660
	pushlhs(t2_1,1,0,0);
	pushrhs(retrieveres(552),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x12619
	pushlhs(t2_37,1,0,0);
	pushrhs(retrieveres(552),1,1,0);
	queueremoval(552);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x3758
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(909)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x16422
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(909)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	queueremoval(909);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x3759
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(972)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x16423
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(972)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(972);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x5388
	pushlhs(t2_1,1,0,0);
	pushrhs(retrieveres(1100),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x14558
	pushlhs(t2_37,1,0,0);
	pushrhs(retrieveres(1100),1,1,0);
	queueremoval(1100);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x8877
	leftlookupandpush(8113,t2hat_11,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1499)},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	queueremoval(1499);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x8857
	leftlookupandpush(8109,t2hat_15,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1800)},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	queueremoval(1800);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x10847
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4514)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(4514);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x10882
	pushlhs(t2_22,1,0,1);
	pushrhs(retrieveres(4542),1,1,0);
	queueremoval(4542);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x10883
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4545)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(4545);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x10846
	pushlhs(t2_49,1,0,1);
	pushrhs(retrieveres(4548),1,1,0);
	queueremoval(4548);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x5375
	pushlhs(t2_8,1,0,0);
	pushrhs(retrieveres(5709),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x7132
	pushlhs(t2_17,1,0,0);
	pushrhs(retrieveres(5709),1,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x14545
	pushlhs(t2_44,1,0,0);
	pushrhs(retrieveres(5709),1,1,0);
	queueremoval(5709);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x20364
	pushlhs(t2_72,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5901)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(5901);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x8853
	leftlookupandpush(8123,t2_47,transarray[7],NULL,1,0);
	pushrhs(retrieveres(6134),1,1,0);
	queueremoval(6134);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x8856
	leftlookupandpush(8126,t2_46,transarray[7],NULL,1,0);
	pushrhs(retrieveres(6135),1,1,0);
	queueremoval(6135);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x8859
	leftlookupandpush(8130,t2_45,transarray[7],NULL,1,0);
	pushrhs(retrieveres(6136),1,1,0);
	queueremoval(6136);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x20357
	leftlookupandpush(8585,t2_20,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6137)},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	queueremoval(6137);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x20358
	leftlookupandpush(8586,t2hat_6,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6138)},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	queueremoval(6138);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x20360
	leftlookupandpush(8587,t2_19,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6139)},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	queueremoval(6139);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x20361
	leftlookupandpush(8588,t2hat_5,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6140)},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	queueremoval(6140);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x20363
	leftlookupandpush(8589,t2_18,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6141)},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	queueremoval(6141);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x8876
	leftlookupandpush(8133,t2_38,transarray[7],NULL,1,0);
	pushrhs(retrieveres(6160),1,1,0);
	queueremoval(6160);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x20385
	leftlookupandpush(8590,t2_11,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6166)},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	queueremoval(6166);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x20386
	leftlookupandpush(8591,t2hat_1,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6167)},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	queueremoval(6167);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x8909
	leftlookupandpush(8137,t2_15,transarray[8],NULL,1,0);
	pushrhs(retrieveres(6210),1,1,0);
	queueremoval(6210);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x20408
	leftlookupandpush(8592,t2_2,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6216)},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	queueremoval(6216);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x14575
	leftlookupandpush(8625,t2_47,transarray[7],NULL,1,0);
	pushrhs(retrieveres(6305),1,1,0);
	queueremoval(6305);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x14576
	leftlookupandpush(8606,t2hat_16,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6306)},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	queueremoval(6306);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x14578
	leftlookupandpush(8626,t2_46,transarray[7],NULL,1,0);
	pushrhs(retrieveres(6308),1,1,0);
	queueremoval(6308);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x14579
	leftlookupandpush(8616,t2hat_15,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6309)},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	queueremoval(6309);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,-1.0,0);
	//x14581
	leftlookupandpush(8627,t2_45,transarray[7],NULL,1,0);
	pushrhs(retrieveres(6310),1,1,0);
	queueremoval(6310);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x14601
	leftlookupandpush(8633,t2_38,transarray[7],NULL,1,0);
	pushrhs(retrieveres(6405),1,1,0);
	queueremoval(6405);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x14602
	leftlookupandpush(8615,t2hat_11,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6406)},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	queueremoval(6406);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,-1.0,0);
	//x14635
	leftlookupandpush(8636,t2_15,transarray[8],NULL,1,0);
	pushrhs(retrieveres(6436),1,1,0);
	queueremoval(6436);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x5396
	leftlookupandpush(8073,t2_24,transarray[3],NULL,1,0);
	pushrhs(retrieveres(1240),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x7149
	leftlookupandpush(8594,t2_51,transarray[3],NULL,1,0);
	pushrhs(retrieveres(1240),1,1,0);
	queueremoval(1240);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x5402
	leftlookupandpush(8075,t2_18,transarray[3],NULL,1,0);
	pushrhs(retrieveres(1242),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x7155
	leftlookupandpush(8416,t2_45,transarray[3],NULL,1,0);
	pushrhs(retrieveres(1242),1,1,0);
	queueremoval(1242);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x5455
	leftlookupandpush(8082,t2_2,transarray[9],NULL,1,0);
	pushrhs(retrieveres(1248),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x7202
	leftlookupandpush(8596,t2_11,transarray[9],NULL,1,0);
	pushrhs(retrieveres(1248),1,1,0);
	queueremoval(1248);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x20362
	leftlookupandpush(8648,t2_18,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1267)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	queueremoval(1267);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x10891
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1437)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x20414
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1437)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(1437);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x20356
	leftlookupandpush(8646,t2_24,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1465)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	queueremoval(1465);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x20359
	leftlookupandpush(8078,t2_21,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1466)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	queueremoval(1466);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x10855
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1473)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x20393
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1473)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(1473);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x10854
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1475)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x20392
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1475)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	queueremoval(1475);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x20407
	leftlookupandpush(8650,t2_2,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1479)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	queueremoval(1479);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x10890
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1483)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x20413
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1483)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	queueremoval(1483);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x5399
	leftlookupandpush(8656,t2_21,transarray[3],NULL,1,0);
	pushrhs(retrieveres(1241),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x7152
	leftlookupandpush(8415,t2_48,transarray[3],NULL,1,0);
	pushrhs(retrieveres(1241),1,1,0);
	queueremoval(1241);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x5422
	leftlookupandpush(8080,t2_15,transarray[3],NULL,1,0);
	pushrhs(retrieveres(1243),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x7170
	leftlookupandpush(8595,t2_38,transarray[9],NULL,1,0);
	pushrhs(retrieveres(1243),1,1,0);
	queueremoval(1243);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x10904
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1420)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x20415
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1420)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	queueremoval(1420);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x10906
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1421)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x20417
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1421)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	queueremoval(1421);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x20384
	leftlookupandpush(8666,t2_15,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1469)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	queueremoval(1469);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x10905
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1486)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x20416
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1486)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(1486);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x10907
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1487)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x20418
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1487)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(1487);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x384
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpchu,gapchu},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x385
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpchp,gapchp},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x401
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphhu,gaphhu},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x402
	pushlhs(t1_0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphhp,gaphhp},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x407
	leftlookupandpush(8518,t2_1,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x408
	pushlhs(t2_1,0,0,0);
	pushrhs(gphpu,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x419
	pushlhs(t2_9,2,0,1);
	pushrhs(ghcph,2,0,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x420
	leftlookupandpush(8527,t2_9,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchph},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x834
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guchu,gauchu},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x835
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guchp,gauchp},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x840
	pushlhs(t2_13,0,0,0);
	pushrhs(gucuu,0,1,0);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x841
	pushlhs(t2hat_2,0,0,0);
	pushrhs(gaucuu,0,1,0);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,0.5,0);
	//x844
	pushlhs(t2_10,0,0,0);
	pushrhs(gucpu,0,1,0);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x845
	pushlhs(t2_12,0,0,0);
	pushrhs(gucup,0,1,0);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x846
	pushlhs(t2hat_0,0,0,0);
	pushrhs(gaucpu,0,1,0);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x847
	pushlhs(t2_9,0,0,0);
	pushrhs(gucpp,0,1,0);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x864
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guhhu,gauhhu},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x865
	pushlhs(t1_0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guhhp,gauhhp},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x868
	pushlhs(t2_4,0,0,0);
	pushrhs(guhuu,0,1,0);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x870
	leftlookupandpush(8681,t2_1,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {guhup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x871
	pushlhs(t2_1,0,0,0);
	pushrhs(guhpu,0,1,0);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x872
	pushlhs(t2_0,0,0,0);
	pushrhs(guhpp,0,1,0);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x889
	pushlhs(t2_13,2,0,1);
	pushrhs(ghcuh,2,0,0);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,-1.0,0);
	//x890
	leftlookupandpush(8520,t2_13,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchuh},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,-1.0,0);
	//x1316
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpccu,gapccu},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,1.0,0);
	//x1317
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpccp,gapccp},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,1.0,0);
	//x1333
	leftlookupandpush(8261,t2_37,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1334
	pushlhs(t2_37,0,0,0);
	pushrhs(gpcpu,0,1,0);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1341
	leftlookupandpush(8516,t2_37,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccuc},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x1342
	leftlookupandpush(8517,t2hat_10,transarray[6],NULL,0,0);
	pushrhs(gaccuc,2,0,0);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,0.5,0);
	//x1343
	leftlookupandpush(7939,t2_36,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccpc},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x1345
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphcu,gaphcu},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,1.0,0);
	//x1346
	pushlhs(t1_0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphcp,gaphcp},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,1.0,0);
	//x1366
	leftlookupandpush(8519,t2_10,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchuc},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x1367
	pushlhs(t2_12,2,0,1);
	pushrhs(ghcuc,2,0,0);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x1368
	leftlookupandpush(8523,t2hat_0,transarray[6],NULL,0,0);
	pushrhs(gahcuc,2,0,0);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,1.0,0);
	//x1369
	pushlhs(t2_9,2,0,1);
	pushrhs(ghcpc,2,0,0);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x1370
	leftlookupandpush(8684,t2_9,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchpc},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x1371
	leftlookupandpush(8528,t2_1,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhuc},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x1372
	leftlookupandpush(7941,t2_0,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpc},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x1813
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guccu,gauccu},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1814
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guccp,gauccp},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1819
	pushlhs(t2_40,0,0,0);
	pushrhs(gucuu,0,1,0);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x1820
	pushlhs(t2hat_12,0,0,0);
	pushrhs(gaucuu,0,1,0);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,0.5,0);
	//x1823
	leftlookupandpush(8703,t2_37,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gucup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x1824
	pushlhs(t2_37,0,0,0);
	pushrhs(gucpu,0,1,0);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x1825
	pushlhs(t2hat_10,0,0,0);
	pushrhs(gaucpu,0,1,0);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x1826
	pushlhs(t2_36,0,0,0);
	pushrhs(gucpp,0,1,0);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x1843
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guhcu,gauhcu},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1844
	pushlhs(t1_0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guhcp,gauhcp},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1849
	leftlookupandpush(7952,t2_13,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {guhuu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x1850
	leftlookupandpush(7953,t2hat_2,transarray[2],NULL,0,0);
	pushrhs(gauhuu,0,1,0);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,-0.5,0);
	//x1853
	leftlookupandpush(7954,t2_10,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {guhup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x1854
	leftlookupandpush(7955,t2_12,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {guhpu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x1855
	leftlookupandpush(7956,t2hat_0,transarray[2],NULL,0,0);
	pushrhs(gauhpu,0,1,0);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,-1.0,0);
	//x1873
	pushlhs(t2_13,2,0,1);
	pushrhs(ghcuc,2,0,0);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,-1.0,0);
	//x1874
	leftlookupandpush(8700,t2_13,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchuc},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,-1.0,0);
	//x3653
	pushlhs(t2_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gppup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3654
	pushlhs(t2_1,1,0,0);
	pushrhs(gpppu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3764
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gchhh},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3765
	pushlhs(t2_9,1,0,1);
	pushrhs(ghchh,1,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5385
	pushlhs(t2_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpuup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x5386
	pushlhs(t2_1,1,0,0);
	pushrhs(gpupu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x7180
	leftlookupandpush(8098,t2_10,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauccu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x7181
	leftlookupandpush(8088,t2hat_0,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcuuc},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x7183
	leftlookupandpush(8099,t2_9,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauccp},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x7212
	leftlookupandpush(8101,t2_1,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauhcu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x8887
	leftlookupandpush(8118,t2_12,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gucuc},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,-1.0,0);
	//x8890
	leftlookupandpush(8120,t2_9,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gucpc},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,-1.0,0);
	//x8919
	leftlookupandpush(8114,t2_1,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guhuc},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,-1.0,0);
	//x10789
	pushlhs(t1_1,0,0,0);
	pushrhs(guucu,2,1,0);
	pushres(initializeanything((size_t []) {s,u,u,c},4),NULL,(size_t []) {s,u,u,c},NULL,4,1.0,0);
	//x10795
	pushlhs(t2_13,1,0,0);
	pushrhs(guuuu,1,1,0);
	pushres(initializeanything((size_t []) {s,c,u,u},4),NULL,(size_t []) {s,c,u,u},NULL,4,1.0,0);
	//x10798
	pushlhs(t2_10,1,0,0);
	pushrhs(guupu,1,1,0);
	pushres(initializeanything((size_t []) {s,c,u,u},4),NULL,(size_t []) {s,c,u,u},NULL,4,1.0,0);
	//x10799
	pushlhs(t2_12,1,0,0);
	pushrhs(guuup,1,1,0);
	pushres(initializeanything((size_t []) {s,c,u,u},4),NULL,(size_t []) {s,c,u,u},NULL,4,1.0,0);
	//x10914
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gchhc},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x10915
	pushlhs(t2_13,1,0,1);
	pushrhs(ghchc,1,0,0);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x12612
	pushlhs(t2_37,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gppup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x12613
	pushlhs(t2_37,1,0,0);
	pushrhs(gpppu,1,1,0);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x12669
	pushlhs(t2_36,1,0,1);
	pushrhs(gcccc,1,0,0);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x12690
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gchcc},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x12691
	pushlhs(t2_9,1,0,1);
	pushrhs(ghccc,1,0,0);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x14555
	pushlhs(t2_37,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpuup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x14556
	pushlhs(t2_37,1,0,0);
	pushrhs(gpupu,1,1,0);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x14588
	pushlhs(t1_3,0,0,1);
	pushrhs(gcucc,0,0,0);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,-1.0,0);
	//x16312
	pushlhs(t2_4,1,0,0);
	pushrhs(guuuu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x16315
	pushlhs(t2_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guuup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x16316
	pushlhs(t2_1,1,0,0);
	pushrhs(guupu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x16436
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gchhh},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x16437
	pushlhs(t2_13,1,0,1);
	pushrhs(ghchh,1,0,0);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x18578
	pushlhs(t2_40,1,0,0);
	pushrhs(guuuu,1,1,0);
	pushres(initializeanything((size_t []) {c,c,u,u},4),NULL,(size_t []) {c,c,u,u},NULL,4,1.0,0);
	//x18581
	pushlhs(t2_37,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guuup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,u,u},4),NULL,(size_t []) {c,c,u,u},NULL,4,1.0,0);
	//x18582
	pushlhs(t2_37,1,0,0);
	pushrhs(guupu,1,1,0);
	pushres(initializeanything((size_t []) {c,c,u,u},4),NULL,(size_t []) {c,c,u,u},NULL,4,1.0,0);
	//x18706
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gchcc},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x18707
	pushlhs(t2_13,1,0,1);
	pushrhs(ghccc,1,0,0);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x20419
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gchhc},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x20420
	pushlhs(t2_9,1,0,1);
	pushrhs(ghchc,1,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	runbatch();
	struct doublearray *bra1_0__ket0_0term=multisum((struct doublearray *[]) {retrieveres(7691),retrieveres(7329),retrieveres(7300),retrieveres(7651),retrieveres(7772),retrieveres(7755),retrieveres(7776),retrieveres(7759),retrieveres(7780),retrieveres(7319),retrieveres(8677),retrieveres(8678),retrieveres(7784),retrieveres(7751),retrieveres(7507),retrieveres(7503),retrieveres(8510),retrieveres(8511),retrieveres(7511),retrieveres(8512),retrieveres(8203),retrieveres(8514),retrieveres(8515),retrieveres(8516),retrieveres(8517),retrieveres(7939),retrieveres(7317),retrieveres(8679),retrieveres(8680),retrieveres(7788),retrieveres(7515),retrieveres(8204),retrieveres(7519),retrieveres(8681),retrieveres(8682),retrieveres(8518),retrieveres(8205),retrieveres(7940),retrieveres(8519),retrieveres(8521),retrieveres(8523),retrieveres(8524),retrieveres(8525),retrieveres(8526),retrieveres(8527),retrieveres(8683),retrieveres(8684),retrieveres(8528),retrieveres(7941)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[18],NULL,NULL,NULL,NULL,NULL,transarray[18],transarray[18],transarray[18],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18]},NULL,49);
	fastcopy(bra1_0__ket0_0term->data,bra1_0__ket0_0,bra1_0__ket0_0term->size);
	freearr(bra1_0__ket0_0term);
	queueremoval(7691);
	queueremoval(7329);
	queueremoval(7300);
	queueremoval(7651);
	queueremoval(7772);
	queueremoval(7755);
	queueremoval(7776);
	queueremoval(7759);
	queueremoval(7780);
	queueremoval(7319);
	queueremoval(8677);
	queueremoval(8678);
	queueremoval(7784);
	queueremoval(7751);
	queueremoval(7507);
	queueremoval(7503);
	queueremoval(8510);
	queueremoval(8511);
	queueremoval(7511);
	queueremoval(8512);
	queueremoval(8203);
	queueremoval(8514);
	queueremoval(8515);
	queueremoval(8516);
	queueremoval(8517);
	queueremoval(7939);
	queueremoval(7317);
	queueremoval(8679);
	queueremoval(8680);
	queueremoval(7788);
	queueremoval(7515);
	queueremoval(8204);
	queueremoval(7519);
	queueremoval(8681);
	queueremoval(8682);
	queueremoval(8518);
	queueremoval(8205);
	queueremoval(7940);
	queueremoval(8519);
	queueremoval(8521);
	queueremoval(8523);
	queueremoval(8524);
	queueremoval(8525);
	queueremoval(8526);
	queueremoval(8527);
	queueremoval(8683);
	queueremoval(8684);
	queueremoval(8528);
	queueremoval(7941);
	struct doublearray *bra1_1__ket0_0term=multisum((struct doublearray *[]) {retrieveres(7692),retrieveres(7492),retrieveres(7330),retrieveres(7407),retrieveres(7773),retrieveres(7756),retrieveres(7777),retrieveres(7760),retrieveres(7781),retrieveres(7708),retrieveres(8206),retrieveres(8207),retrieveres(8208),retrieveres(8209),retrieveres(8210),retrieveres(8211),retrieveres(7299),retrieveres(8685),retrieveres(8686),retrieveres(7785),retrieveres(7752),retrieveres(7508),retrieveres(7504),retrieveres(8687),retrieveres(8688),retrieveres(7512),retrieveres(7499),retrieveres(8689),retrieveres(8690),retrieveres(8691),retrieveres(8692),retrieveres(8212),retrieveres(8213),retrieveres(8214),retrieveres(8215),retrieveres(8216),retrieveres(8217),retrieveres(8218),retrieveres(8219),retrieveres(8220),retrieveres(8221),retrieveres(8222),retrieveres(7942),retrieveres(7943),retrieveres(7816),retrieveres(7944),retrieveres(7303),retrieveres(8693),retrieveres(8694),retrieveres(7789),retrieveres(7516),retrieveres(8695),retrieveres(7520),retrieveres(8696),retrieveres(8697),retrieveres(8698),retrieveres(8223),retrieveres(8224),retrieveres(8225),retrieveres(8226),retrieveres(8227),retrieveres(8228),retrieveres(8229),retrieveres(8230),retrieveres(8231),retrieveres(8232),retrieveres(8233),retrieveres(8234),retrieveres(8522),retrieveres(8520),retrieveres(8235),retrieveres(8236),retrieveres(8699),retrieveres(8700),retrieveres(7945),retrieveres(7817),retrieveres(7818),retrieveres(7946),retrieveres(8237),retrieveres(7947),retrieveres(7819)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[18],NULL,NULL,NULL,NULL,NULL,NULL,transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18]},NULL,81);
	fastcopy(bra1_1__ket0_0term->data,bra1_1__ket0_0,bra1_1__ket0_0term->size);
	freearr(bra1_1__ket0_0term);
	queueremoval(7692);
	queueremoval(7492);
	queueremoval(7330);
	queueremoval(7407);
	queueremoval(7773);
	queueremoval(7756);
	queueremoval(7777);
	queueremoval(7760);
	queueremoval(7781);
	queueremoval(7708);
	queueremoval(8206);
	queueremoval(8207);
	queueremoval(8208);
	queueremoval(8209);
	queueremoval(8210);
	queueremoval(8211);
	queueremoval(7299);
	queueremoval(8685);
	queueremoval(8686);
	queueremoval(7785);
	queueremoval(7752);
	queueremoval(7508);
	queueremoval(7504);
	queueremoval(8687);
	queueremoval(8688);
	queueremoval(7512);
	queueremoval(7499);
	queueremoval(8689);
	queueremoval(8690);
	queueremoval(8691);
	queueremoval(8692);
	queueremoval(8212);
	queueremoval(8213);
	queueremoval(8214);
	queueremoval(8215);
	queueremoval(8216);
	queueremoval(8217);
	queueremoval(8218);
	queueremoval(8219);
	queueremoval(8220);
	queueremoval(8221);
	queueremoval(8222);
	queueremoval(7942);
	queueremoval(7943);
	queueremoval(7816);
	queueremoval(7944);
	queueremoval(7303);
	queueremoval(8693);
	queueremoval(8694);
	queueremoval(7789);
	queueremoval(7516);
	queueremoval(8695);
	queueremoval(7520);
	queueremoval(8696);
	queueremoval(8697);
	queueremoval(8698);
	queueremoval(8223);
	queueremoval(8224);
	queueremoval(8225);
	queueremoval(8226);
	queueremoval(8227);
	queueremoval(8228);
	queueremoval(8229);
	queueremoval(8230);
	queueremoval(8231);
	queueremoval(8232);
	queueremoval(8233);
	queueremoval(8234);
	queueremoval(8522);
	queueremoval(8520);
	queueremoval(8235);
	queueremoval(8236);
	queueremoval(8699);
	queueremoval(8700);
	queueremoval(7945);
	queueremoval(7817);
	queueremoval(7818);
	queueremoval(7946);
	queueremoval(8237);
	queueremoval(7947);
	queueremoval(7819);
	struct doublearray *bra1_3__ket0_0term=multisum((struct doublearray *[]) {retrieveres(7406),retrieveres(7311),retrieveres(7301),retrieveres(7731),retrieveres(7774),retrieveres(7757),retrieveres(8238),retrieveres(8239),retrieveres(7778),retrieveres(7761),retrieveres(8240),retrieveres(8241),retrieveres(8242),retrieveres(8243),retrieveres(8244),retrieveres(7782),retrieveres(8245),retrieveres(8246),retrieveres(8247),retrieveres(8248),retrieveres(8249),retrieveres(8250),retrieveres(8251),retrieveres(7493),retrieveres(8701),retrieveres(8702),retrieveres(7786),retrieveres(7753),retrieveres(8252),retrieveres(8253),retrieveres(7509),retrieveres(7505),retrieveres(8254),retrieveres(8255),retrieveres(8256),retrieveres(7948),retrieveres(7949),retrieveres(7513),retrieveres(8257),retrieveres(8258),retrieveres(8259),retrieveres(8703),retrieveres(8704),retrieveres(8260),retrieveres(8513),retrieveres(8261),retrieveres(8262),retrieveres(7950),retrieveres(7951),retrieveres(8705),retrieveres(8706),retrieveres(8707),retrieveres(7321),retrieveres(8708),retrieveres(8709),retrieveres(7790),retrieveres(7706),retrieveres(8263),retrieveres(8264),retrieveres(7517),retrieveres(7497),retrieveres(8265),retrieveres(8266),retrieveres(8267),retrieveres(7952),retrieveres(7953),retrieveres(7521),retrieveres(8268),retrieveres(8269),retrieveres(8270),retrieveres(7954),retrieveres(7955),retrieveres(7956),retrieveres(7820),retrieveres(8710),retrieveres(8711),retrieveres(8712),retrieveres(8713),retrieveres(8714),retrieveres(8715),retrieveres(8716)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[18],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[18],transarray[18],transarray[18],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18]},NULL,81);
	fastcopy(bra1_3__ket0_0term->data,bra1_3__ket0_0,bra1_3__ket0_0term->size);
	freearr(bra1_3__ket0_0term);
	queueremoval(7406);
	queueremoval(7311);
	queueremoval(7301);
	queueremoval(7731);
	queueremoval(7774);
	queueremoval(7757);
	queueremoval(8238);
	queueremoval(8239);
	queueremoval(7778);
	queueremoval(7761);
	queueremoval(8240);
	queueremoval(8241);
	queueremoval(8242);
	queueremoval(8243);
	queueremoval(8244);
	queueremoval(7782);
	queueremoval(8245);
	queueremoval(8246);
	queueremoval(8247);
	queueremoval(8248);
	queueremoval(8249);
	queueremoval(8250);
	queueremoval(8251);
	queueremoval(7493);
	queueremoval(8701);
	queueremoval(8702);
	queueremoval(7786);
	queueremoval(7753);
	queueremoval(8252);
	queueremoval(8253);
	queueremoval(7509);
	queueremoval(7505);
	queueremoval(8254);
	queueremoval(8255);
	queueremoval(8256);
	queueremoval(7948);
	queueremoval(7949);
	queueremoval(7513);
	queueremoval(8257);
	queueremoval(8258);
	queueremoval(8259);
	queueremoval(8703);
	queueremoval(8704);
	queueremoval(8260);
	queueremoval(8513);
	queueremoval(8261);
	queueremoval(8262);
	queueremoval(7950);
	queueremoval(7951);
	queueremoval(8705);
	queueremoval(8706);
	queueremoval(8707);
	queueremoval(7321);
	queueremoval(8708);
	queueremoval(8709);
	queueremoval(7790);
	queueremoval(7706);
	queueremoval(8263);
	queueremoval(8264);
	queueremoval(7517);
	queueremoval(7497);
	queueremoval(8265);
	queueremoval(8266);
	queueremoval(8267);
	queueremoval(7952);
	queueremoval(7953);
	queueremoval(7521);
	queueremoval(8268);
	queueremoval(8269);
	queueremoval(8270);
	queueremoval(7954);
	queueremoval(7955);
	queueremoval(7956);
	queueremoval(7820);
	queueremoval(8710);
	queueremoval(8711);
	queueremoval(8712);
	queueremoval(8713);
	queueremoval(8714);
	queueremoval(8715);
	queueremoval(8716);
	struct doublearray *bra1_4__ket0_0term=multisum((struct doublearray *[]) {retrieveres(7693),retrieveres(7494),retrieveres(7312),retrieveres(7402),retrieveres(7775),retrieveres(7758),retrieveres(7779),retrieveres(7762),retrieveres(7783),retrieveres(7709),retrieveres(8271),retrieveres(8272),retrieveres(8273),retrieveres(8274),retrieveres(8275),retrieveres(8276),retrieveres(7294),retrieveres(8717),retrieveres(8718),retrieveres(7787),retrieveres(7754),retrieveres(7510),retrieveres(7506),retrieveres(8719),retrieveres(8720),retrieveres(7514),retrieveres(7500),retrieveres(8721),retrieveres(8722),retrieveres(8723),retrieveres(8724),retrieveres(8277),retrieveres(8278),retrieveres(8279),retrieveres(8280),retrieveres(8281),retrieveres(8282),retrieveres(8283),retrieveres(8284),retrieveres(8285),retrieveres(8286),retrieveres(8287),retrieveres(7957),retrieveres(7958),retrieveres(7959),retrieveres(7960),retrieveres(7304),retrieveres(8725),retrieveres(8726),retrieveres(7791),retrieveres(7707),retrieveres(7518),retrieveres(7498),retrieveres(8727),retrieveres(8728),retrieveres(7522),retrieveres(7491),retrieveres(8729),retrieveres(8730),retrieveres(8731),retrieveres(7961),retrieveres(8288),retrieveres(8289),retrieveres(8290),retrieveres(8291),retrieveres(8292),retrieveres(8293),retrieveres(8294),retrieveres(8295),retrieveres(8296),retrieveres(8297),retrieveres(8298),retrieveres(8299),retrieveres(8300),retrieveres(8301),retrieveres(8302),retrieveres(8303),retrieveres(8732),retrieveres(8733),retrieveres(7962),retrieveres(7963),retrieveres(7964),retrieveres(7965),retrieveres(8304),retrieveres(7966),retrieveres(7967)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[18],NULL,NULL,NULL,NULL,NULL,NULL,transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18]},NULL,86);
	fastcopy(bra1_4__ket0_0term->data,bra1_4__ket0_0,bra1_4__ket0_0term->size);
	freearr(bra1_4__ket0_0term);
	queueremoval(7693);
	queueremoval(7494);
	queueremoval(7312);
	queueremoval(7402);
	queueremoval(7775);
	queueremoval(7758);
	queueremoval(7779);
	queueremoval(7762);
	queueremoval(7783);
	queueremoval(7709);
	queueremoval(8271);
	queueremoval(8272);
	queueremoval(8273);
	queueremoval(8274);
	queueremoval(8275);
	queueremoval(8276);
	queueremoval(7294);
	queueremoval(8717);
	queueremoval(8718);
	queueremoval(7787);
	queueremoval(7754);
	queueremoval(7510);
	queueremoval(7506);
	queueremoval(8719);
	queueremoval(8720);
	queueremoval(7514);
	queueremoval(7500);
	queueremoval(8721);
	queueremoval(8722);
	queueremoval(8723);
	queueremoval(8724);
	queueremoval(8277);
	queueremoval(8278);
	queueremoval(8279);
	queueremoval(8280);
	queueremoval(8281);
	queueremoval(8282);
	queueremoval(8283);
	queueremoval(8284);
	queueremoval(8285);
	queueremoval(8286);
	queueremoval(8287);
	queueremoval(7957);
	queueremoval(7958);
	queueremoval(7959);
	queueremoval(7960);
	queueremoval(7304);
	queueremoval(8725);
	queueremoval(8726);
	queueremoval(7791);
	queueremoval(7707);
	queueremoval(7518);
	queueremoval(7498);
	queueremoval(8727);
	queueremoval(8728);
	queueremoval(7522);
	queueremoval(7491);
	queueremoval(8729);
	queueremoval(8730);
	queueremoval(8731);
	queueremoval(7961);
	queueremoval(8288);
	queueremoval(8289);
	queueremoval(8290);
	queueremoval(8291);
	queueremoval(8292);
	queueremoval(8293);
	queueremoval(8294);
	queueremoval(8295);
	queueremoval(8296);
	queueremoval(8297);
	queueremoval(8298);
	queueremoval(8299);
	queueremoval(8300);
	queueremoval(8301);
	queueremoval(8302);
	queueremoval(8303);
	queueremoval(8732);
	queueremoval(8733);
	queueremoval(7962);
	queueremoval(7963);
	queueremoval(7964);
	queueremoval(7965);
	queueremoval(8304);
	queueremoval(7966);
	queueremoval(7967);
	struct doublearray *bra2_0__ket0_0term=multisum((struct doublearray *[]) {retrieveres(7724),retrieveres(7302),retrieveres(7813),retrieveres(7318),retrieveres(7587),retrieveres(7583),retrieveres(8092),retrieveres(7472),retrieveres(7469),retrieveres(8529),retrieveres(8531),retrieveres(8446),retrieveres(8448),retrieveres(8450),retrieveres(8452),retrieveres(8533),retrieveres(8535),retrieveres(8432),retrieveres(8434),retrieveres(7748),retrieveres(7305),retrieveres(7306),retrieveres(8537),retrieveres(8539),retrieveres(8462),retrieveres(8488),retrieveres(8464),retrieveres(8490),retrieveres(8541),retrieveres(8543),retrieveres(8456),retrieveres(8460),retrieveres(8734),retrieveres(8735),retrieveres(8545),retrieveres(8547),retrieveres(8470),retrieveres(8500),retrieveres(8426),retrieveres(8607),retrieveres(8549),retrieveres(8551),retrieveres(8472),retrieveres(8502),retrieveres(8466),retrieveres(8492),retrieveres(8553),retrieveres(8555),retrieveres(8458),retrieveres(8454),retrieveres(7417),retrieveres(7592),retrieveres(8121),retrieveres(8104),retrieveres(8073),retrieveres(8124),retrieveres(8107),retrieveres(8078),retrieveres(8127),retrieveres(8075),retrieveres(7574),retrieveres(8015),retrieveres(7900),retrieveres(7901),retrieveres(8017),retrieveres(7902),retrieveres(7903),retrieveres(7996),retrieveres(7904),retrieveres(8090),retrieveres(7616),retrieveres(7636),retrieveres(7475),retrieveres(8131),retrieveres(8111),retrieveres(8080),retrieveres(7766),retrieveres(7763),retrieveres(7732),retrieveres(7769),retrieveres(7734),retrieveres(7465),retrieveres(8019),retrieveres(7905),retrieveres(7907),retrieveres(7700),retrieveres(7683),retrieveres(7676),retrieveres(7710),retrieveres(7684),retrieveres(8504),retrieveres(8474),retrieveres(8494),retrieveres(8468),retrieveres(8557),retrieveres(8559),retrieveres(8442),retrieveres(8436),retrieveres(8561),retrieveres(8563),retrieveres(7750),retrieveres(7316),retrieveres(7322),retrieveres(7307),retrieveres(8134),retrieveres(8082),retrieveres(7770),retrieveres(7735),retrieveres(7410),retrieveres(7420),retrieveres(7308),retrieveres(8021),retrieveres(7906),retrieveres(7702),retrieveres(7685),retrieveres(7414),retrieveres(7403),retrieveres(8506),retrieveres(8508),retrieveres(8496),retrieveres(8498),retrieveres(8565),retrieveres(8567),retrieveres(8444),retrieveres(8438),retrieveres(8569),retrieveres(8571),retrieveres(8476),retrieveres(8482),retrieveres(8573),retrieveres(8575),retrieveres(8478),retrieveres(8484),retrieveres(8480),retrieveres(8486),retrieveres(8577),retrieveres(8579),retrieveres(8609),retrieveres(8611),retrieveres(8440),retrieveres(8430),retrieveres(8581),retrieveres(8583),retrieveres(8736),retrieveres(8737),retrieveres(7422)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[26],transarray[26],transarray[5],NULL,transarray[1],transarray[5],NULL,transarray[5],transarray[1],transarray[5],transarray[1],transarray[5],transarray[1],transarray[2],NULL,transarray[2],NULL,NULL,transarray[1],NULL,transarray[5],transarray[1],transarray[5],transarray[1],transarray[5],transarray[1],transarray[2],NULL,transarray[2],NULL,transarray[2],NULL,transarray[5],transarray[1],transarray[5],transarray[1],transarray[2],NULL,transarray[5],transarray[1],transarray[5],transarray[1],transarray[5],transarray[1],transarray[2],NULL,transarray[2],NULL,NULL,transarray[15],transarray[27],transarray[27],transarray[6],transarray[27],transarray[27],transarray[6],transarray[27],transarray[6],transarray[3],transarray[13],transarray[7],transarray[7],transarray[13],transarray[7],transarray[7],transarray[13],transarray[7],transarray[16],transarray[28],transarray[4],transarray[15],transarray[27],transarray[27],transarray[6],transarray[27],transarray[27],transarray[6],transarray[27],transarray[6],transarray[3],transarray[13],transarray[7],transarray[7],transarray[13],transarray[7],transarray[7],transarray[13],transarray[7],transarray[11],transarray[16],transarray[11],transarray[16],transarray[11],transarray[16],transarray[20],transarray[19],transarray[20],transarray[19],transarray[16],transarray[28],transarray[4],transarray[10],transarray[27],transarray[6],transarray[27],transarray[6],transarray[27],transarray[6],transarray[3],transarray[13],transarray[7],transarray[13],transarray[7],transarray[13],transarray[7],transarray[11],transarray[16],transarray[11],transarray[16],transarray[11],transarray[16],transarray[20],transarray[19],transarray[20],transarray[19],transarray[11],transarray[16],transarray[11],transarray[16],transarray[11],transarray[16],transarray[11],transarray[16],transarray[11],transarray[16],transarray[20],transarray[19],transarray[20],transarray[19],transarray[20],transarray[19],transarray[20],transarray[19],transarray[16]},NULL,146);
	fastcopy(bra2_0__ket0_0term->data,bra2_0__ket0_0,bra2_0__ket0_0term->size);
	freearr(bra2_0__ket0_0term);
	queueremoval(7724);
	queueremoval(7302);
	queueremoval(7813);
	queueremoval(7318);
	queueremoval(7587);
	queueremoval(7583);
	queueremoval(8092);
	queueremoval(7472);
	queueremoval(7469);
	queueremoval(8529);
	queueremoval(8531);
	queueremoval(8446);
	queueremoval(8448);
	queueremoval(8450);
	queueremoval(8452);
	queueremoval(8533);
	queueremoval(8535);
	queueremoval(8432);
	queueremoval(8434);
	queueremoval(7748);
	queueremoval(7305);
	queueremoval(7306);
	queueremoval(8537);
	queueremoval(8539);
	queueremoval(8462);
	queueremoval(8488);
	queueremoval(8464);
	queueremoval(8490);
	queueremoval(8541);
	queueremoval(8543);
	queueremoval(8456);
	queueremoval(8460);
	queueremoval(8734);
	queueremoval(8735);
	queueremoval(8545);
	queueremoval(8547);
	queueremoval(8470);
	queueremoval(8500);
	queueremoval(8426);
	queueremoval(8607);
	queueremoval(8549);
	queueremoval(8551);
	queueremoval(8472);
	queueremoval(8502);
	queueremoval(8466);
	queueremoval(8492);
	queueremoval(8553);
	queueremoval(8555);
	queueremoval(8458);
	queueremoval(8454);
	queueremoval(7417);
	queueremoval(7592);
	queueremoval(8121);
	queueremoval(8104);
	queueremoval(8073);
	queueremoval(8124);
	queueremoval(8107);
	queueremoval(8078);
	queueremoval(8127);
	queueremoval(8075);
	queueremoval(7574);
	queueremoval(8015);
	queueremoval(7900);
	queueremoval(7901);
	queueremoval(8017);
	queueremoval(7902);
	queueremoval(7903);
	queueremoval(7996);
	queueremoval(7904);
	queueremoval(8090);
	queueremoval(7616);
	queueremoval(7636);
	queueremoval(7475);
	queueremoval(8131);
	queueremoval(8111);
	queueremoval(8080);
	queueremoval(7766);
	queueremoval(7763);
	queueremoval(7732);
	queueremoval(7769);
	queueremoval(7734);
	queueremoval(7465);
	queueremoval(8019);
	queueremoval(7905);
	queueremoval(7907);
	queueremoval(7700);
	queueremoval(7683);
	queueremoval(7676);
	queueremoval(7710);
	queueremoval(7684);
	queueremoval(8504);
	queueremoval(8474);
	queueremoval(8494);
	queueremoval(8468);
	queueremoval(8557);
	queueremoval(8559);
	queueremoval(8442);
	queueremoval(8436);
	queueremoval(8561);
	queueremoval(8563);
	queueremoval(7750);
	queueremoval(7316);
	queueremoval(7322);
	queueremoval(7307);
	queueremoval(8134);
	queueremoval(8082);
	queueremoval(7770);
	queueremoval(7735);
	queueremoval(7410);
	queueremoval(7420);
	queueremoval(7308);
	queueremoval(8021);
	queueremoval(7906);
	queueremoval(7702);
	queueremoval(7685);
	queueremoval(7414);
	queueremoval(7403);
	queueremoval(8506);
	queueremoval(8508);
	queueremoval(8496);
	queueremoval(8498);
	queueremoval(8565);
	queueremoval(8567);
	queueremoval(8444);
	queueremoval(8438);
	queueremoval(8569);
	queueremoval(8571);
	queueremoval(8476);
	queueremoval(8482);
	queueremoval(8573);
	queueremoval(8575);
	queueremoval(8478);
	queueremoval(8484);
	queueremoval(8480);
	queueremoval(8486);
	queueremoval(8577);
	queueremoval(8579);
	queueremoval(8609);
	queueremoval(8611);
	queueremoval(8440);
	queueremoval(8430);
	queueremoval(8581);
	queueremoval(8583);
	queueremoval(8736);
	queueremoval(8737);
	queueremoval(7422);
	struct doublearray *bra2_1__ket0_0term=multisum((struct doublearray *[]) {retrieveres(7868),retrieveres(7363),retrieveres(7924),retrieveres(7359),retrieveres(7588),retrieveres(7793),retrieveres(8621),retrieveres(7436),retrieveres(7524),retrieveres(8405),retrieveres(8598),retrieveres(8094),retrieveres(7441),retrieveres(7314),retrieveres(8407),retrieveres(8601),retrieveres(8738),retrieveres(8739),retrieveres(8428),retrieveres(8613),retrieveres(8409),retrieveres(8604),retrieveres(7495),retrieveres(7352),retrieveres(7593),retrieveres(8122),retrieveres(8105),retrieveres(8646),retrieveres(8125),retrieveres(8108),retrieveres(8664),retrieveres(8128),retrieveres(7998),retrieveres(8648),retrieveres(7575),retrieveres(8016),retrieveres(8585),retrieveres(8586),retrieveres(8018),retrieveres(8587),retrieveres(8588),retrieveres(7997),retrieveres(8589),retrieveres(8091),retrieveres(8305),retrieveres(8306),retrieveres(8307),retrieveres(8308),retrieveres(7290),retrieveres(7730),retrieveres(7446),retrieveres(8132),retrieveres(8112),retrieveres(8666),retrieveres(7767),retrieveres(7764),retrieveres(8118),retrieveres(7619),retrieveres(7614),retrieveres(8117),retrieveres(7432),retrieveres(8020),retrieveres(8590),retrieveres(8591),retrieveres(7701),retrieveres(8065),retrieveres(8000),retrieveres(7548),retrieveres(8066),retrieveres(7886),retrieveres(7887),retrieveres(8309),retrieveres(8310),retrieveres(8311),retrieveres(8312),retrieveres(8313),retrieveres(8314),retrieveres(7571),retrieveres(8315),retrieveres(8316),retrieveres(7968),retrieveres(7969),retrieveres(7293),retrieveres(7361),retrieveres(7451),retrieveres(8135),retrieveres(8650),retrieveres(7617),retrieveres(8114),retrieveres(7669),retrieveres(7490),retrieveres(7434),retrieveres(8022),retrieveres(8592),retrieveres(7553),retrieveres(8067),retrieveres(7566),retrieveres(7430),retrieveres(7885),retrieveres(7888),retrieveres(7549),retrieveres(7550),retrieveres(7572)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[26],transarray[26],transarray[5],NULL,NULL,transarray[1],NULL,transarray[2],NULL,NULL,transarray[1],NULL,transarray[2],NULL,transarray[2],NULL,transarray[2],NULL,transarray[2],NULL,NULL,transarray[28],transarray[15],transarray[27],transarray[27],transarray[6],transarray[27],transarray[27],transarray[6],transarray[27],transarray[27],transarray[6],transarray[3],transarray[13],transarray[7],transarray[7],transarray[13],transarray[7],transarray[7],transarray[13],transarray[7],transarray[16],transarray[29],transarray[29],transarray[29],transarray[29],transarray[28],transarray[4],transarray[15],transarray[27],transarray[27],transarray[6],transarray[27],transarray[27],transarray[6],transarray[27],transarray[27],transarray[6],transarray[3],transarray[13],transarray[7],transarray[7],transarray[13],transarray[7],transarray[7],transarray[13],transarray[7],transarray[16],transarray[11],transarray[29],transarray[29],transarray[29],transarray[29],transarray[29],transarray[29],transarray[16],transarray[29],transarray[29],transarray[29],transarray[29],transarray[28],transarray[4],transarray[10],transarray[27],transarray[6],transarray[27],transarray[6],transarray[27],transarray[6],transarray[3],transarray[13],transarray[7],transarray[13],transarray[7],transarray[13],transarray[7],transarray[16],transarray[11],transarray[16],transarray[11],transarray[16]},NULL,103);
	fastcopy(bra2_1__ket0_0term->data,bra2_1__ket0_0,bra2_1__ket0_0term->size);
	freearr(bra2_1__ket0_0term);
	queueremoval(7868);
	queueremoval(7363);
	queueremoval(7924);
	queueremoval(7359);
	queueremoval(7588);
	queueremoval(7793);
	queueremoval(8621);
	queueremoval(7436);
	queueremoval(7524);
	queueremoval(8405);
	queueremoval(8598);
	queueremoval(8094);
	queueremoval(7441);
	queueremoval(7314);
	queueremoval(8407);
	queueremoval(8601);
	queueremoval(8738);
	queueremoval(8739);
	queueremoval(8428);
	queueremoval(8613);
	queueremoval(8409);
	queueremoval(8604);
	queueremoval(7495);
	queueremoval(7352);
	queueremoval(7593);
	queueremoval(8122);
	queueremoval(8105);
	queueremoval(8646);
	queueremoval(8125);
	queueremoval(8108);
	queueremoval(8664);
	queueremoval(8128);
	queueremoval(7998);
	queueremoval(8648);
	queueremoval(7575);
	queueremoval(8016);
	queueremoval(8585);
	queueremoval(8586);
	queueremoval(8018);
	queueremoval(8587);
	queueremoval(8588);
	queueremoval(7997);
	queueremoval(8589);
	queueremoval(8091);
	queueremoval(8305);
	queueremoval(8306);
	queueremoval(8307);
	queueremoval(8308);
	queueremoval(7290);
	queueremoval(7730);
	queueremoval(7446);
	queueremoval(8132);
	queueremoval(8112);
	queueremoval(8666);
	queueremoval(7767);
	queueremoval(7764);
	queueremoval(8118);
	queueremoval(7619);
	queueremoval(7614);
	queueremoval(8117);
	queueremoval(7432);
	queueremoval(8020);
	queueremoval(8590);
	queueremoval(8591);
	queueremoval(7701);
	queueremoval(8065);
	queueremoval(8000);
	queueremoval(7548);
	queueremoval(8066);
	queueremoval(7886);
	queueremoval(7887);
	queueremoval(8309);
	queueremoval(8310);
	queueremoval(8311);
	queueremoval(8312);
	queueremoval(8313);
	queueremoval(8314);
	queueremoval(7571);
	queueremoval(8315);
	queueremoval(8316);
	queueremoval(7968);
	queueremoval(7969);
	queueremoval(7293);
	queueremoval(7361);
	queueremoval(7451);
	queueremoval(8135);
	queueremoval(8650);
	queueremoval(7617);
	queueremoval(8114);
	queueremoval(7669);
	queueremoval(7490);
	queueremoval(7434);
	queueremoval(8022);
	queueremoval(8592);
	queueremoval(7553);
	queueremoval(8067);
	queueremoval(7566);
	queueremoval(7430);
	queueremoval(7885);
	queueremoval(7888);
	queueremoval(7549);
	queueremoval(7550);
	queueremoval(7572);
	struct doublearray *bra2_10__ket0_0term=multisum((struct doublearray *[]) {retrieveres(7607),retrieveres(7411),retrieveres(7350),retrieveres(8593),retrieveres(7366),retrieveres(7589),retrieveres(7794),retrieveres(8622),retrieveres(7437),retrieveres(7525),retrieveres(8599),retrieveres(8317),retrieveres(8095),retrieveres(7442),retrieveres(7387),retrieveres(8602),retrieveres(8318),retrieveres(8085),retrieveres(7970),retrieveres(7652),retrieveres(7383),retrieveres(7594),retrieveres(7608),retrieveres(7598),retrieveres(8647),retrieveres(7609),retrieveres(7599),retrieveres(8665),retrieveres(8129),retrieveres(7999),retrieveres(8649),retrieveres(7543),retrieveres(7876),retrieveres(7883),retrieveres(7870),retrieveres(7864),retrieveres(8319),retrieveres(8320),retrieveres(8321),retrieveres(8322),retrieveres(7346),retrieveres(8068),retrieveres(7447),retrieveres(7610),retrieveres(7600),retrieveres(8667),retrieveres(7399),retrieveres(7398),retrieveres(8119),retrieveres(7620),retrieveres(7615),retrieveres(7740),retrieveres(7389),retrieveres(7881),retrieveres(7737),retrieveres(8740),retrieveres(8741),retrieveres(7666),retrieveres(8742),retrieveres(7826),retrieveres(7828),retrieveres(8323),retrieveres(8324),retrieveres(8325),retrieveres(8326),retrieveres(8327),retrieveres(8328),retrieveres(7660),retrieveres(8329),retrieveres(8330),retrieveres(7971),retrieveres(7972),retrieveres(7341),retrieveres(7364),retrieveres(7452),retrieveres(8136),retrieveres(8001),retrieveres(8651),retrieveres(7618),retrieveres(7605),retrieveres(8115),retrieveres(7670),retrieveres(7601),retrieveres(7661),retrieveres(7377),retrieveres(7878),retrieveres(7658),retrieveres(8743),retrieveres(7672),retrieveres(7482),retrieveres(7824),retrieveres(7830),retrieveres(7647),retrieveres(7649),retrieveres(7664)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[10],transarray[10],transarray[26],transarray[26],transarray[1],NULL,NULL,transarray[1],NULL,NULL,NULL,NULL,transarray[1],NULL,NULL,NULL,NULL,NULL,NULL,transarray[28],transarray[15],transarray[27],transarray[27],transarray[6],transarray[27],transarray[27],transarray[6],transarray[27],transarray[27],transarray[6],transarray[3],transarray[13],transarray[13],transarray[13],transarray[16],transarray[29],transarray[29],transarray[29],transarray[29],transarray[28],transarray[8],transarray[10],transarray[27],transarray[27],transarray[6],transarray[27],transarray[27],transarray[6],transarray[27],transarray[27],transarray[6],transarray[3],transarray[13],transarray[13],transarray[3],transarray[3],transarray[13],transarray[3],transarray[16],transarray[11],transarray[29],transarray[29],transarray[29],transarray[29],transarray[29],transarray[29],transarray[16],transarray[29],transarray[29],transarray[29],transarray[29],transarray[28],transarray[4],transarray[10],transarray[27],transarray[27],transarray[6],transarray[27],transarray[27],transarray[6],transarray[27],transarray[27],transarray[6],transarray[3],transarray[13],transarray[13],transarray[3],transarray[13],transarray[7],transarray[16],transarray[11],transarray[16],transarray[11],transarray[16]},NULL,95);
	fastcopy(bra2_10__ket0_0term->data,bra2_10__ket0_0,bra2_10__ket0_0term->size);
	freearr(bra2_10__ket0_0term);
	queueremoval(7607);
	queueremoval(7411);
	queueremoval(7350);
	queueremoval(8593);
	queueremoval(7366);
	queueremoval(7589);
	queueremoval(7794);
	queueremoval(8622);
	queueremoval(7437);
	queueremoval(7525);
	queueremoval(8599);
	queueremoval(8317);
	queueremoval(8095);
	queueremoval(7442);
	queueremoval(7387);
	queueremoval(8602);
	queueremoval(8318);
	queueremoval(8085);
	queueremoval(7970);
	queueremoval(7652);
	queueremoval(7383);
	queueremoval(7594);
	queueremoval(7608);
	queueremoval(7598);
	queueremoval(8647);
	queueremoval(7609);
	queueremoval(7599);
	queueremoval(8665);
	queueremoval(8129);
	queueremoval(7999);
	queueremoval(8649);
	queueremoval(7543);
	queueremoval(7876);
	queueremoval(7883);
	queueremoval(7870);
	queueremoval(7864);
	queueremoval(8319);
	queueremoval(8320);
	queueremoval(8321);
	queueremoval(8322);
	queueremoval(7346);
	queueremoval(8068);
	queueremoval(7447);
	queueremoval(7610);
	queueremoval(7600);
	queueremoval(8667);
	queueremoval(7399);
	queueremoval(7398);
	queueremoval(8119);
	queueremoval(7620);
	queueremoval(7615);
	queueremoval(7740);
	queueremoval(7389);
	queueremoval(7881);
	queueremoval(7737);
	queueremoval(8740);
	queueremoval(8741);
	queueremoval(7666);
	queueremoval(8742);
	queueremoval(7826);
	queueremoval(7828);
	queueremoval(8323);
	queueremoval(8324);
	queueremoval(8325);
	queueremoval(8326);
	queueremoval(8327);
	queueremoval(8328);
	queueremoval(7660);
	queueremoval(8329);
	queueremoval(8330);
	queueremoval(7971);
	queueremoval(7972);
	queueremoval(7341);
	queueremoval(7364);
	queueremoval(7452);
	queueremoval(8136);
	queueremoval(8001);
	queueremoval(8651);
	queueremoval(7618);
	queueremoval(7605);
	queueremoval(8115);
	queueremoval(7670);
	queueremoval(7601);
	queueremoval(7661);
	queueremoval(7377);
	queueremoval(7878);
	queueremoval(7658);
	queueremoval(8743);
	queueremoval(7672);
	queueremoval(7482);
	queueremoval(7824);
	queueremoval(7830);
	queueremoval(7647);
	queueremoval(7649);
	queueremoval(7664);
	struct doublearray *bra2_12__ket0_0term=multisum((struct doublearray *[]) {retrieveres(7640),retrieveres(7461),retrieveres(7339),retrieveres(8331),retrieveres(7365),retrieveres(7792),retrieveres(7584),retrieveres(8332),retrieveres(7523),retrieveres(7427),retrieveres(8333),retrieveres(8334),retrieveres(7973),retrieveres(7386),retrieveres(7438),retrieveres(8138),retrieveres(8335),retrieveres(7889),retrieveres(7974),retrieveres(7634),retrieveres(7360),retrieveres(7595),retrieveres(8625),retrieveres(8606),retrieveres(7623),retrieveres(8626),retrieveres(8616),retrieveres(7624),retrieveres(8627),retrieveres(8076),retrieveres(7544),retrieveres(7838),retrieveres(7858),retrieveres(7840),retrieveres(7860),retrieveres(7842),retrieveres(7798),retrieveres(7797),retrieveres(8336),retrieveres(8337),retrieveres(8338),retrieveres(8339),retrieveres(8069),retrieveres(7333),retrieveres(7448),retrieveres(8633),retrieveres(8615),retrieveres(7625),retrieveres(8097),retrieveres(8089),retrieveres(7415),retrieveres(7873),retrieveres(7564),retrieveres(7390),retrieveres(7844),retrieveres(7862),retrieveres(8744),retrieveres(7713),retrieveres(7725),retrieveres(8745),retrieveres(7654),retrieveres(7626),retrieveres(7829),retrieveres(7827),retrieveres(8340),retrieveres(8341),retrieveres(8342),retrieveres(8343),retrieveres(8344),retrieveres(8345),retrieveres(7627),retrieveres(8346),retrieveres(8347),retrieveres(7975),retrieveres(7976),retrieveres(7362),retrieveres(7331),retrieveres(7453),retrieveres(8636),retrieveres(8413),retrieveres(8083),retrieveres(8100),retrieveres(8014),retrieveres(7554),retrieveres(7743),retrieveres(7567),retrieveres(7378),retrieveres(7846),retrieveres(8746),retrieveres(7715),retrieveres(7530),retrieveres(7746),retrieveres(7831),retrieveres(7825),retrieveres(7650),retrieveres(7648),retrieveres(7628)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[10],transarray[10],transarray[26],transarray[26],transarray[1],NULL,transarray[1],transarray[1],NULL,transarray[1],transarray[1],NULL,transarray[1],NULL,transarray[1],transarray[1],NULL,NULL,NULL,transarray[4],transarray[15],transarray[27],transarray[27],transarray[6],transarray[27],transarray[27],transarray[6],transarray[27],transarray[6],transarray[3],transarray[7],transarray[7],transarray[7],transarray[7],transarray[7],transarray[7],transarray[11],transarray[9],transarray[9],transarray[9],transarray[9],transarray[14],transarray[4],transarray[15],transarray[27],transarray[27],transarray[6],transarray[27],transarray[27],transarray[6],transarray[27],transarray[6],transarray[3],transarray[7],transarray[7],transarray[26],transarray[7],transarray[7],transarray[26],transarray[7],transarray[7],transarray[11],transarray[16],transarray[9],transarray[9],transarray[9],transarray[9],transarray[9],transarray[9],transarray[11],transarray[9],transarray[9],transarray[9],transarray[9],transarray[28],transarray[4],transarray[10],transarray[27],transarray[27],transarray[6],transarray[27],transarray[27],transarray[6],transarray[27],transarray[6],transarray[26],transarray[7],transarray[26],transarray[7],transarray[13],transarray[7],transarray[11],transarray[16],transarray[11],transarray[16],transarray[11]},NULL,97);
	fastcopy(bra2_12__ket0_0term->data,bra2_12__ket0_0,bra2_12__ket0_0term->size);
	freearr(bra2_12__ket0_0term);
	queueremoval(7640);
	queueremoval(7461);
	queueremoval(7339);
	queueremoval(8331);
	queueremoval(7365);
	queueremoval(7792);
	queueremoval(7584);
	queueremoval(8332);
	queueremoval(7523);
	queueremoval(7427);
	queueremoval(8333);
	queueremoval(8334);
	queueremoval(7973);
	queueremoval(7386);
	queueremoval(7438);
	queueremoval(8138);
	queueremoval(8335);
	queueremoval(7889);
	queueremoval(7974);
	queueremoval(7634);
	queueremoval(7360);
	queueremoval(7595);
	queueremoval(8625);
	queueremoval(8606);
	queueremoval(7623);
	queueremoval(8626);
	queueremoval(8616);
	queueremoval(7624);
	queueremoval(8627);
	queueremoval(8076);
	queueremoval(7544);
	queueremoval(7838);
	queueremoval(7858);
	queueremoval(7840);
	queueremoval(7860);
	queueremoval(7842);
	queueremoval(7798);
	queueremoval(7797);
	queueremoval(8336);
	queueremoval(8337);
	queueremoval(8338);
	queueremoval(8339);
	queueremoval(8069);
	queueremoval(7333);
	queueremoval(7448);
	queueremoval(8633);
	queueremoval(8615);
	queueremoval(7625);
	queueremoval(8097);
	queueremoval(8089);
	queueremoval(7415);
	queueremoval(7873);
	queueremoval(7564);
	queueremoval(7390);
	queueremoval(7844);
	queueremoval(7862);
	queueremoval(8744);
	queueremoval(7713);
	queueremoval(7725);
	queueremoval(8745);
	queueremoval(7654);
	queueremoval(7626);
	queueremoval(7829);
	queueremoval(7827);
	queueremoval(8340);
	queueremoval(8341);
	queueremoval(8342);
	queueremoval(8343);
	queueremoval(8344);
	queueremoval(8345);
	queueremoval(7627);
	queueremoval(8346);
	queueremoval(8347);
	queueremoval(7975);
	queueremoval(7976);
	queueremoval(7362);
	queueremoval(7331);
	queueremoval(7453);
	queueremoval(8636);
	queueremoval(8413);
	queueremoval(8083);
	queueremoval(8100);
	queueremoval(8014);
	queueremoval(7554);
	queueremoval(7743);
	queueremoval(7567);
	queueremoval(7378);
	queueremoval(7846);
	queueremoval(8746);
	queueremoval(7715);
	queueremoval(7530);
	queueremoval(7746);
	queueremoval(7831);
	queueremoval(7825);
	queueremoval(7650);
	queueremoval(7648);
	queueremoval(7628);
	struct doublearray *bra2_13__ket0_0term=multisum((struct doublearray *[]) {retrieveres(8348),retrieveres(8070),retrieveres(7291),retrieveres(8747),retrieveres(7358),retrieveres(7577),retrieveres(7579),retrieveres(7394),retrieveres(7396),retrieveres(8748),retrieveres(7371),retrieveres(7374),retrieveres(8749),retrieveres(8750),retrieveres(7536),retrieveres(7552),retrieveres(7606),retrieveres(7412),retrieveres(7694),retrieveres(7695),retrieveres(7821),retrieveres(7696),retrieveres(7697),retrieveres(7822),retrieveres(8025),retrieveres(8003),retrieveres(8053),retrieveres(7545),retrieveres(8044),retrieveres(8027),retrieveres(8029),retrieveres(8046),retrieveres(8031),retrieveres(8033),retrieveres(8005),retrieveres(8035),retrieveres(8007),retrieveres(7611),retrieveres(7347),retrieveres(7343),retrieveres(7309),retrieveres(7698),retrieveres(7699),retrieveres(7823),retrieveres(7408),retrieveres(7409),retrieveres(7481),retrieveres(7874),retrieveres(7711),retrieveres(7741),retrieveres(7391),retrieveres(8058),retrieveres(8038),retrieveres(8051),retrieveres(7832),retrieveres(7849),retrieveres(7865),retrieveres(7569),retrieveres(7488),retrieveres(7486),retrieveres(8620),retrieveres(8617),retrieveres(8198),retrieveres(8188),retrieveres(8195),retrieveres(8184),retrieveres(8349),retrieveres(8350),retrieveres(8659),retrieveres(8657),retrieveres(8139),retrieveres(8142),retrieveres(8140),retrieveres(8143),retrieveres(8141),retrieveres(8144),retrieveres(7431),retrieveres(7335),retrieveres(7328),retrieveres(7454),retrieveres(8040),retrieveres(7938),retrieveres(8062),retrieveres(7717),retrieveres(7690),retrieveres(7727),retrieveres(7744),retrieveres(7629),retrieveres(7662),retrieveres(7379),retrieveres(8056),retrieveres(8042),retrieveres(7612),retrieveres(7501),retrieveres(7532),retrieveres(7466),retrieveres(8618),retrieveres(8619),retrieveres(8199),retrieveres(8200),retrieveres(8196),retrieveres(8197),retrieveres(8351),retrieveres(8352),retrieveres(8662),retrieveres(8653),retrieveres(8189),retrieveres(8192),retrieveres(8181),retrieveres(8182),retrieveres(8353),retrieveres(8354),retrieveres(8190),retrieveres(8193),retrieveres(8191),retrieveres(8194),retrieveres(8355),retrieveres(8356),retrieveres(8668),retrieveres(8673),retrieveres(8670),retrieveres(8675),retrieveres(8179),retrieveres(8177),retrieveres(8180),retrieveres(8178),retrieveres(8357),retrieveres(8358),retrieveres(8751),retrieveres(8752),retrieveres(7665)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[10],transarray[10],transarray[26],transarray[26],transarray[1],NULL,transarray[1],NULL,NULL,transarray[1],NULL,NULL,NULL,NULL,transarray[28],transarray[4],transarray[15],transarray[27],transarray[27],transarray[6],transarray[27],transarray[27],transarray[6],transarray[27],transarray[27],transarray[6],transarray[3],transarray[13],transarray[7],transarray[7],transarray[13],transarray[7],transarray[7],transarray[13],transarray[7],transarray[7],transarray[16],transarray[28],transarray[4],transarray[10],transarray[27],transarray[27],transarray[6],transarray[27],transarray[27],transarray[6],transarray[27],transarray[27],transarray[6],transarray[3],transarray[13],transarray[7],transarray[7],transarray[13],transarray[7],transarray[7],transarray[13],transarray[7],transarray[7],transarray[11],transarray[16],transarray[11],transarray[16],transarray[11],transarray[16],transarray[11],transarray[16],transarray[20],transarray[19],transarray[20],transarray[19],transarray[20],transarray[19],transarray[20],transarray[19],transarray[16],transarray[28],transarray[4],transarray[10],transarray[27],transarray[27],transarray[6],transarray[27],transarray[27],transarray[6],transarray[27],transarray[27],transarray[6],transarray[3],transarray[13],transarray[7],transarray[13],transarray[7],transarray[13],transarray[7],transarray[11],transarray[16],transarray[11],transarray[16],transarray[11],transarray[16],transarray[11],transarray[16],transarray[20],transarray[19],transarray[11],transarray[16],transarray[11],transarray[16],transarray[11],transarray[16],transarray[11],transarray[16],transarray[11],transarray[16],transarray[11],transarray[16],transarray[20],transarray[19],transarray[20],transarray[19],transarray[20],transarray[19],transarray[20],transarray[19],transarray[20],transarray[19],transarray[20],transarray[19],transarray[16]},NULL,131);
	fastcopy(bra2_13__ket0_0term->data,bra2_13__ket0_0,bra2_13__ket0_0term->size);
	freearr(bra2_13__ket0_0term);
	queueremoval(8348);
	queueremoval(8070);
	queueremoval(7291);
	queueremoval(8747);
	queueremoval(7358);
	queueremoval(7577);
	queueremoval(7579);
	queueremoval(7394);
	queueremoval(7396);
	queueremoval(8748);
	queueremoval(7371);
	queueremoval(7374);
	queueremoval(8749);
	queueremoval(8750);
	queueremoval(7536);
	queueremoval(7552);
	queueremoval(7606);
	queueremoval(7412);
	queueremoval(7694);
	queueremoval(7695);
	queueremoval(7821);
	queueremoval(7696);
	queueremoval(7697);
	queueremoval(7822);
	queueremoval(8025);
	queueremoval(8003);
	queueremoval(8053);
	queueremoval(7545);
	queueremoval(8044);
	queueremoval(8027);
	queueremoval(8029);
	queueremoval(8046);
	queueremoval(8031);
	queueremoval(8033);
	queueremoval(8005);
	queueremoval(8035);
	queueremoval(8007);
	queueremoval(7611);
	queueremoval(7347);
	queueremoval(7343);
	queueremoval(7309);
	queueremoval(7698);
	queueremoval(7699);
	queueremoval(7823);
	queueremoval(7408);
	queueremoval(7409);
	queueremoval(7481);
	queueremoval(7874);
	queueremoval(7711);
	queueremoval(7741);
	queueremoval(7391);
	queueremoval(8058);
	queueremoval(8038);
	queueremoval(8051);
	queueremoval(7832);
	queueremoval(7849);
	queueremoval(7865);
	queueremoval(7569);
	queueremoval(7488);
	queueremoval(7486);
	queueremoval(8620);
	queueremoval(8617);
	queueremoval(8198);
	queueremoval(8188);
	queueremoval(8195);
	queueremoval(8184);
	queueremoval(8349);
	queueremoval(8350);
	queueremoval(8659);
	queueremoval(8657);
	queueremoval(8139);
	queueremoval(8142);
	queueremoval(8140);
	queueremoval(8143);
	queueremoval(8141);
	queueremoval(8144);
	queueremoval(7431);
	queueremoval(7335);
	queueremoval(7328);
	queueremoval(7454);
	queueremoval(8040);
	queueremoval(7938);
	queueremoval(8062);
	queueremoval(7717);
	queueremoval(7690);
	queueremoval(7727);
	queueremoval(7744);
	queueremoval(7629);
	queueremoval(7662);
	queueremoval(7379);
	queueremoval(8056);
	queueremoval(8042);
	queueremoval(7612);
	queueremoval(7501);
	queueremoval(7532);
	queueremoval(7466);
	queueremoval(8618);
	queueremoval(8619);
	queueremoval(8199);
	queueremoval(8200);
	queueremoval(8196);
	queueremoval(8197);
	queueremoval(8351);
	queueremoval(8352);
	queueremoval(8662);
	queueremoval(8653);
	queueremoval(8189);
	queueremoval(8192);
	queueremoval(8181);
	queueremoval(8182);
	queueremoval(8353);
	queueremoval(8354);
	queueremoval(8190);
	queueremoval(8193);
	queueremoval(8191);
	queueremoval(8194);
	queueremoval(8355);
	queueremoval(8356);
	queueremoval(8668);
	queueremoval(8673);
	queueremoval(8670);
	queueremoval(8675);
	queueremoval(8179);
	queueremoval(8177);
	queueremoval(8180);
	queueremoval(8178);
	queueremoval(8357);
	queueremoval(8358);
	queueremoval(8751);
	queueremoval(8752);
	queueremoval(7665);
	struct doublearray *bra2_36__ket0_0term=multisum((struct doublearray *[]) {retrieveres(7603),retrieveres(7421),retrieveres(7336),retrieveres(7637),retrieveres(7426),retrieveres(7345),retrieveres(7590),retrieveres(7585),retrieveres(7641),retrieveres(7473),retrieveres(7470),retrieveres(8530),retrieveres(8532),retrieveres(8447),retrieveres(8449),retrieveres(8451),retrieveres(8453),retrieveres(8534),retrieveres(8536),retrieveres(8433),retrieveres(8435),retrieveres(8145),retrieveres(8148),retrieveres(8146),retrieveres(8149),retrieveres(8147),retrieveres(8150),retrieveres(7462),retrieveres(7443),retrieveres(7439),retrieveres(8538),retrieveres(8540),retrieveres(8463),retrieveres(8489),retrieveres(8465),retrieveres(8491),retrieveres(8542),retrieveres(8544),retrieveres(8457),retrieveres(8461),retrieveres(8753),retrieveres(8754),retrieveres(8546),retrieveres(8548),retrieveres(8471),retrieveres(8501),retrieveres(8427),retrieveres(8608),retrieveres(8550),retrieveres(8552),retrieveres(8473),retrieveres(8503),retrieveres(8467),retrieveres(8493),retrieveres(8554),retrieveres(8556),retrieveres(8459),retrieveres(8455),retrieveres(7581),retrieveres(7539),retrieveres(7850),retrieveres(7835),retrieveres(7807),retrieveres(7851),retrieveres(7836),retrieveres(7811),retrieveres(7852),retrieveres(7815),retrieveres(7546),retrieveres(7877),retrieveres(7839),retrieveres(7859),retrieveres(7884),retrieveres(7841),retrieveres(7861),retrieveres(7871),retrieveres(7843),retrieveres(8072),retrieveres(8359),retrieveres(7384),retrieveres(7854),retrieveres(7837),retrieveres(7812),retrieveres(7719),retrieveres(7705),retrieveres(7677),retrieveres(7656),retrieveres(7630),retrieveres(7392),retrieveres(7882),retrieveres(7845),retrieveres(7863),retrieveres(7738),retrieveres(7714),retrieveres(7726),retrieveres(7667),retrieveres(7655),retrieveres(8755),retrieveres(7320),retrieveres(7323),retrieveres(7368),retrieveres(7855),retrieveres(7833),retrieveres(7799),retrieveres(7720),retrieveres(7704),retrieveres(7675),retrieveres(7722),retrieveres(7631),retrieveres(7380),retrieveres(7879),retrieveres(7847),retrieveres(7800),retrieveres(7739),retrieveres(7716),retrieveres(7679),retrieveres(7673),retrieveres(7747),retrieveres(8756),retrieveres(8757),retrieveres(7463)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[10],transarray[10],transarray[26],transarray[26],transarray[26],transarray[5],NULL,transarray[1],transarray[5],NULL,transarray[5],transarray[1],transarray[5],transarray[1],transarray[5],transarray[1],transarray[2],NULL,transarray[2],NULL,transarray[2],NULL,transarray[5],transarray[1],transarray[2],NULL,NULL,transarray[1],NULL,transarray[5],transarray[1],transarray[5],transarray[1],transarray[5],transarray[1],transarray[2],NULL,transarray[2],NULL,transarray[2],NULL,transarray[5],transarray[1],transarray[5],transarray[1],transarray[2],NULL,transarray[5],transarray[1],transarray[5],transarray[1],transarray[5],transarray[1],transarray[2],NULL,transarray[2],NULL,NULL,transarray[15],transarray[27],transarray[27],transarray[6],transarray[27],transarray[27],transarray[6],transarray[27],transarray[6],transarray[3],transarray[13],transarray[7],transarray[7],transarray[13],transarray[7],transarray[7],transarray[13],transarray[7],transarray[11],transarray[19],transarray[10],transarray[27],transarray[27],transarray[6],transarray[27],transarray[27],transarray[6],transarray[27],transarray[6],transarray[3],transarray[13],transarray[7],transarray[7],transarray[13],transarray[7],transarray[7],transarray[13],transarray[7],transarray[19],transarray[28],transarray[4],transarray[10],transarray[27],transarray[27],transarray[6],transarray[27],transarray[27],transarray[6],transarray[27],transarray[6],transarray[26],transarray[13],transarray[7],transarray[7],transarray[13],transarray[7],transarray[7],transarray[13],transarray[7],transarray[20],transarray[19],transarray[16]},NULL,121);
	fastcopy(bra2_36__ket0_0term->data,bra2_36__ket0_0,bra2_36__ket0_0term->size);
	freearr(bra2_36__ket0_0term);
	queueremoval(7603);
	queueremoval(7421);
	queueremoval(7336);
	queueremoval(7637);
	queueremoval(7426);
	queueremoval(7345);
	queueremoval(7590);
	queueremoval(7585);
	queueremoval(7641);
	queueremoval(7473);
	queueremoval(7470);
	queueremoval(8530);
	queueremoval(8532);
	queueremoval(8447);
	queueremoval(8449);
	queueremoval(8451);
	queueremoval(8453);
	queueremoval(8534);
	queueremoval(8536);
	queueremoval(8433);
	queueremoval(8435);
	queueremoval(8145);
	queueremoval(8148);
	queueremoval(8146);
	queueremoval(8149);
	queueremoval(8147);
	queueremoval(8150);
	queueremoval(7462);
	queueremoval(7443);
	queueremoval(7439);
	queueremoval(8538);
	queueremoval(8540);
	queueremoval(8463);
	queueremoval(8489);
	queueremoval(8465);
	queueremoval(8491);
	queueremoval(8542);
	queueremoval(8544);
	queueremoval(8457);
	queueremoval(8461);
	queueremoval(8753);
	queueremoval(8754);
	queueremoval(8546);
	queueremoval(8548);
	queueremoval(8471);
	queueremoval(8501);
	queueremoval(8427);
	queueremoval(8608);
	queueremoval(8550);
	queueremoval(8552);
	queueremoval(8473);
	queueremoval(8503);
	queueremoval(8467);
	queueremoval(8493);
	queueremoval(8554);
	queueremoval(8556);
	queueremoval(8459);
	queueremoval(8455);
	queueremoval(7581);
	queueremoval(7539);
	queueremoval(7850);
	queueremoval(7835);
	queueremoval(7807);
	queueremoval(7851);
	queueremoval(7836);
	queueremoval(7811);
	queueremoval(7852);
	queueremoval(7815);
	queueremoval(7546);
	queueremoval(7877);
	queueremoval(7839);
	queueremoval(7859);
	queueremoval(7884);
	queueremoval(7841);
	queueremoval(7861);
	queueremoval(7871);
	queueremoval(7843);
	queueremoval(8072);
	queueremoval(8359);
	queueremoval(7384);
	queueremoval(7854);
	queueremoval(7837);
	queueremoval(7812);
	queueremoval(7719);
	queueremoval(7705);
	queueremoval(7677);
	queueremoval(7656);
	queueremoval(7630);
	queueremoval(7392);
	queueremoval(7882);
	queueremoval(7845);
	queueremoval(7863);
	queueremoval(7738);
	queueremoval(7714);
	queueremoval(7726);
	queueremoval(7667);
	queueremoval(7655);
	queueremoval(8755);
	queueremoval(7320);
	queueremoval(7323);
	queueremoval(7368);
	queueremoval(7855);
	queueremoval(7833);
	queueremoval(7799);
	queueremoval(7720);
	queueremoval(7704);
	queueremoval(7675);
	queueremoval(7722);
	queueremoval(7631);
	queueremoval(7380);
	queueremoval(7879);
	queueremoval(7847);
	queueremoval(7800);
	queueremoval(7739);
	queueremoval(7716);
	queueremoval(7679);
	queueremoval(7673);
	queueremoval(7747);
	queueremoval(8756);
	queueremoval(8757);
	queueremoval(7463);
	struct doublearray *bra2_37__ket0_0term=multisum((struct doublearray *[]) {retrieveres(7910),retrieveres(7686),retrieveres(7338),retrieveres(8360),retrieveres(7808),retrieveres(7332),retrieveres(7413),retrieveres(7795),retrieveres(8623),retrieveres(7310),retrieveres(7526),retrieveres(8406),retrieveres(8600),retrieveres(8096),retrieveres(7444),retrieveres(7388),retrieveres(8408),retrieveres(8603),retrieveres(8758),retrieveres(8759),retrieveres(8429),retrieveres(8614),retrieveres(8410),retrieveres(8605),retrieveres(7653),retrieveres(7349),retrieveres(7540),retrieveres(7556),retrieveres(7557),retrieveres(8594),retrieveres(7558),retrieveres(7559),retrieveres(8415),retrieveres(7853),retrieveres(7801),retrieveres(8416),retrieveres(7547),retrieveres(7642),retrieveres(8638),retrieveres(8639),retrieveres(7643),retrieveres(8640),retrieveres(8641),retrieveres(7872),retrieveres(8642),retrieveres(7857),retrieveres(8361),retrieveres(8362),retrieveres(8363),retrieveres(8364),retrieveres(7298),retrieveres(8760),retrieveres(7385),retrieveres(7560),retrieveres(7561),retrieveres(8595),retrieveres(7400),retrieveres(7401),retrieveres(8011),retrieveres(7657),retrieveres(7622),retrieveres(7613),retrieveres(7393),retrieveres(7644),retrieveres(8643),retrieveres(8644),retrieveres(7429),retrieveres(8102),retrieveres(8087),retrieveres(7668),retrieveres(7502),retrieveres(7803),retrieveres(7804),retrieveres(8365),retrieveres(8366),retrieveres(8367),retrieveres(8368),retrieveres(8369),retrieveres(8370),retrieveres(7538),retrieveres(8371),retrieveres(8372),retrieveres(7977),retrieveres(7978),retrieveres(7289),retrieveres(7367),retrieveres(7369),retrieveres(7856),retrieveres(7834),retrieveres(8596),retrieveres(7721),retrieveres(7638),retrieveres(8009),retrieveres(7723),retrieveres(7633),retrieveres(7534),retrieveres(7381),retrieveres(7880),retrieveres(8645),retrieveres(8597),retrieveres(7659),retrieveres(8103),retrieveres(8010),retrieveres(7674),retrieveres(7467),retrieveres(7802),retrieveres(7805),retrieveres(7528),retrieveres(7529),retrieveres(7541)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[10],transarray[10],transarray[3],transarray[26],transarray[26],transarray[5],NULL,NULL,transarray[1],NULL,transarray[2],NULL,NULL,transarray[1],NULL,transarray[2],NULL,transarray[2],NULL,transarray[2],NULL,transarray[2],NULL,NULL,transarray[28],transarray[15],transarray[27],transarray[27],transarray[6],transarray[27],transarray[27],transarray[6],transarray[27],transarray[27],transarray[6],transarray[3],transarray[13],transarray[7],transarray[7],transarray[13],transarray[7],transarray[7],transarray[13],transarray[7],transarray[16],transarray[29],transarray[29],transarray[29],transarray[29],transarray[28],transarray[19],transarray[10],transarray[27],transarray[27],transarray[6],transarray[27],transarray[27],transarray[6],transarray[27],transarray[27],transarray[6],transarray[3],transarray[13],transarray[7],transarray[7],transarray[13],transarray[7],transarray[7],transarray[13],transarray[7],transarray[16],transarray[11],transarray[29],transarray[29],transarray[29],transarray[29],transarray[29],transarray[29],transarray[16],transarray[29],transarray[29],transarray[29],transarray[29],transarray[28],transarray[4],transarray[10],transarray[27],transarray[27],transarray[6],transarray[27],transarray[27],transarray[6],transarray[27],transarray[27],transarray[6],transarray[26],transarray[13],transarray[7],transarray[7],transarray[13],transarray[7],transarray[7],transarray[13],transarray[7],transarray[16],transarray[11],transarray[16],transarray[11],transarray[16]},NULL,110);
	fastcopy(bra2_37__ket0_0term->data,bra2_37__ket0_0,bra2_37__ket0_0term->size);
	freearr(bra2_37__ket0_0term);
	queueremoval(7910);
	queueremoval(7686);
	queueremoval(7338);
	queueremoval(8360);
	queueremoval(7808);
	queueremoval(7332);
	queueremoval(7413);
	queueremoval(7795);
	queueremoval(8623);
	queueremoval(7310);
	queueremoval(7526);
	queueremoval(8406);
	queueremoval(8600);
	queueremoval(8096);
	queueremoval(7444);
	queueremoval(7388);
	queueremoval(8408);
	queueremoval(8603);
	queueremoval(8758);
	queueremoval(8759);
	queueremoval(8429);
	queueremoval(8614);
	queueremoval(8410);
	queueremoval(8605);
	queueremoval(7653);
	queueremoval(7349);
	queueremoval(7540);
	queueremoval(7556);
	queueremoval(7557);
	queueremoval(8594);
	queueremoval(7558);
	queueremoval(7559);
	queueremoval(8415);
	queueremoval(7853);
	queueremoval(7801);
	queueremoval(8416);
	queueremoval(7547);
	queueremoval(7642);
	queueremoval(8638);
	queueremoval(8639);
	queueremoval(7643);
	queueremoval(8640);
	queueremoval(8641);
	queueremoval(7872);
	queueremoval(8642);
	queueremoval(7857);
	queueremoval(8361);
	queueremoval(8362);
	queueremoval(8363);
	queueremoval(8364);
	queueremoval(7298);
	queueremoval(8760);
	queueremoval(7385);
	queueremoval(7560);
	queueremoval(7561);
	queueremoval(8595);
	queueremoval(7400);
	queueremoval(7401);
	queueremoval(8011);
	queueremoval(7657);
	queueremoval(7622);
	queueremoval(7613);
	queueremoval(7393);
	queueremoval(7644);
	queueremoval(8643);
	queueremoval(8644);
	queueremoval(7429);
	queueremoval(8102);
	queueremoval(8087);
	queueremoval(7668);
	queueremoval(7502);
	queueremoval(7803);
	queueremoval(7804);
	queueremoval(8365);
	queueremoval(8366);
	queueremoval(8367);
	queueremoval(8368);
	queueremoval(8369);
	queueremoval(8370);
	queueremoval(7538);
	queueremoval(8371);
	queueremoval(8372);
	queueremoval(7977);
	queueremoval(7978);
	queueremoval(7289);
	queueremoval(7367);
	queueremoval(7369);
	queueremoval(7856);
	queueremoval(7834);
	queueremoval(8596);
	queueremoval(7721);
	queueremoval(7638);
	queueremoval(8009);
	queueremoval(7723);
	queueremoval(7633);
	queueremoval(7534);
	queueremoval(7381);
	queueremoval(7880);
	queueremoval(8645);
	queueremoval(8597);
	queueremoval(7659);
	queueremoval(8103);
	queueremoval(8010);
	queueremoval(7674);
	queueremoval(7467);
	queueremoval(7802);
	queueremoval(7805);
	queueremoval(7528);
	queueremoval(7529);
	queueremoval(7541);
	struct doublearray *bra2_4__ket0_0term=multisum((struct doublearray *[]) {retrieveres(8071),retrieveres(7353),retrieveres(8373),retrieveres(7357),retrieveres(7578),retrieveres(7580),retrieveres(7395),retrieveres(7397),retrieveres(8761),retrieveres(7372),retrieveres(7375),retrieveres(8762),retrieveres(8763),retrieveres(7562),retrieveres(7604),retrieveres(7639),retrieveres(7596),retrieveres(8023),retrieveres(8048),retrieveres(8055),retrieveres(8024),retrieveres(8049),retrieveres(8060),retrieveres(8026),retrieveres(8004),retrieveres(8054),retrieveres(7576),retrieveres(7925),retrieveres(7911),retrieveres(7912),retrieveres(7926),retrieveres(7913),retrieveres(7914),retrieveres(7892),retrieveres(7915),retrieveres(7893),retrieveres(7645),retrieveres(7337),retrieveres(7342),retrieveres(7449),retrieveres(8037),retrieveres(8064),retrieveres(8061),retrieveres(7848),retrieveres(7867),retrieveres(7866),retrieveres(7875),retrieveres(7712),retrieveres(7742),retrieveres(7433),retrieveres(7932),retrieveres(7916),retrieveres(7929),retrieveres(7806),retrieveres(7809),retrieveres(7814),retrieveres(7680),retrieveres(7810),retrieveres(7681),retrieveres(8505),retrieveres(8475),retrieveres(8495),retrieveres(8469),retrieveres(8558),retrieveres(8560),retrieveres(8443),retrieveres(8437),retrieveres(8562),retrieveres(8564),retrieveres(8151),retrieveres(8152),retrieveres(7894),retrieveres(7895),retrieveres(7418),retrieveres(7334),retrieveres(7340),retrieveres(7455),retrieveres(8041),retrieveres(8063),retrieveres(7718),retrieveres(7728),retrieveres(7745),retrieveres(7663),retrieveres(7435),retrieveres(7931),retrieveres(7917),retrieveres(7682),retrieveres(7687),retrieveres(7632),retrieveres(7688),retrieveres(8507),retrieveres(8509),retrieveres(8497),retrieveres(8499),retrieveres(8566),retrieveres(8568),retrieveres(8445),retrieveres(8439),retrieveres(8570),retrieveres(8572),retrieveres(8477),retrieveres(8483),retrieveres(8574),retrieveres(8576),retrieveres(8479),retrieveres(8485),retrieveres(8481),retrieveres(8487),retrieveres(8578),retrieveres(8580),retrieveres(8201),retrieveres(8186),retrieveres(8202),retrieveres(8187),retrieveres(8185),retrieveres(8183),retrieveres(8374),retrieveres(8375),retrieveres(8610),retrieveres(8612),retrieveres(8441),retrieveres(8431),retrieveres(8582),retrieveres(8584),retrieveres(8172),retrieveres(8170),retrieveres(8173),retrieveres(8171),retrieveres(8376),retrieveres(8377),retrieveres(8412),retrieveres(8411),retrieveres(8764),retrieveres(8765),retrieveres(7573)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[26],transarray[26],transarray[5],NULL,transarray[1],NULL,NULL,transarray[1],transarray[2],transarray[2],NULL,NULL,transarray[28],transarray[4],transarray[15],transarray[27],transarray[27],transarray[6],transarray[27],transarray[27],transarray[6],transarray[27],transarray[27],transarray[6],transarray[3],transarray[13],transarray[7],transarray[7],transarray[13],transarray[7],transarray[7],transarray[13],transarray[7],transarray[7],transarray[16],transarray[28],transarray[4],transarray[15],transarray[27],transarray[27],transarray[6],transarray[27],transarray[27],transarray[6],transarray[27],transarray[27],transarray[6],transarray[3],transarray[13],transarray[7],transarray[7],transarray[13],transarray[7],transarray[7],transarray[13],transarray[7],transarray[7],transarray[11],transarray[16],transarray[11],transarray[16],transarray[11],transarray[16],transarray[20],transarray[19],transarray[20],transarray[19],transarray[20],transarray[19],transarray[11],transarray[16],transarray[16],transarray[28],transarray[4],transarray[10],transarray[27],transarray[6],transarray[27],transarray[6],transarray[27],transarray[6],transarray[3],transarray[13],transarray[7],transarray[13],transarray[7],transarray[13],transarray[7],transarray[11],transarray[16],transarray[11],transarray[16],transarray[11],transarray[16],transarray[20],transarray[19],transarray[20],transarray[19],transarray[11],transarray[16],transarray[11],transarray[16],transarray[11],transarray[16],transarray[11],transarray[16],transarray[11],transarray[16],transarray[11],transarray[16],transarray[11],transarray[16],transarray[11],transarray[16],transarray[11],transarray[16],transarray[20],transarray[19],transarray[20],transarray[19],transarray[20],transarray[19],transarray[20],transarray[19],transarray[20],transarray[19],transarray[20],transarray[19],transarray[20],transarray[19],transarray[20],transarray[19],transarray[16]},NULL,135);
	fastcopy(bra2_4__ket0_0term->data,bra2_4__ket0_0,bra2_4__ket0_0term->size);
	freearr(bra2_4__ket0_0term);
	queueremoval(8071);
	queueremoval(7353);
	queueremoval(8373);
	queueremoval(7357);
	queueremoval(7578);
	queueremoval(7580);
	queueremoval(7395);
	queueremoval(7397);
	queueremoval(8761);
	queueremoval(7372);
	queueremoval(7375);
	queueremoval(8762);
	queueremoval(8763);
	queueremoval(7562);
	queueremoval(7604);
	queueremoval(7639);
	queueremoval(7596);
	queueremoval(8023);
	queueremoval(8048);
	queueremoval(8055);
	queueremoval(8024);
	queueremoval(8049);
	queueremoval(8060);
	queueremoval(8026);
	queueremoval(8004);
	queueremoval(8054);
	queueremoval(7576);
	queueremoval(7925);
	queueremoval(7911);
	queueremoval(7912);
	queueremoval(7926);
	queueremoval(7913);
	queueremoval(7914);
	queueremoval(7892);
	queueremoval(7915);
	queueremoval(7893);
	queueremoval(7645);
	queueremoval(7337);
	queueremoval(7342);
	queueremoval(7449);
	queueremoval(8037);
	queueremoval(8064);
	queueremoval(8061);
	queueremoval(7848);
	queueremoval(7867);
	queueremoval(7866);
	queueremoval(7875);
	queueremoval(7712);
	queueremoval(7742);
	queueremoval(7433);
	queueremoval(7932);
	queueremoval(7916);
	queueremoval(7929);
	queueremoval(7806);
	queueremoval(7809);
	queueremoval(7814);
	queueremoval(7680);
	queueremoval(7810);
	queueremoval(7681);
	queueremoval(8505);
	queueremoval(8475);
	queueremoval(8495);
	queueremoval(8469);
	queueremoval(8558);
	queueremoval(8560);
	queueremoval(8443);
	queueremoval(8437);
	queueremoval(8562);
	queueremoval(8564);
	queueremoval(8151);
	queueremoval(8152);
	queueremoval(7894);
	queueremoval(7895);
	queueremoval(7418);
	queueremoval(7334);
	queueremoval(7340);
	queueremoval(7455);
	queueremoval(8041);
	queueremoval(8063);
	queueremoval(7718);
	queueremoval(7728);
	queueremoval(7745);
	queueremoval(7663);
	queueremoval(7435);
	queueremoval(7931);
	queueremoval(7917);
	queueremoval(7682);
	queueremoval(7687);
	queueremoval(7632);
	queueremoval(7688);
	queueremoval(8507);
	queueremoval(8509);
	queueremoval(8497);
	queueremoval(8499);
	queueremoval(8566);
	queueremoval(8568);
	queueremoval(8445);
	queueremoval(8439);
	queueremoval(8570);
	queueremoval(8572);
	queueremoval(8477);
	queueremoval(8483);
	queueremoval(8574);
	queueremoval(8576);
	queueremoval(8479);
	queueremoval(8485);
	queueremoval(8481);
	queueremoval(8487);
	queueremoval(8578);
	queueremoval(8580);
	queueremoval(8201);
	queueremoval(8186);
	queueremoval(8202);
	queueremoval(8187);
	queueremoval(8185);
	queueremoval(8183);
	queueremoval(8374);
	queueremoval(8375);
	queueremoval(8610);
	queueremoval(8612);
	queueremoval(8441);
	queueremoval(8431);
	queueremoval(8582);
	queueremoval(8584);
	queueremoval(8172);
	queueremoval(8170);
	queueremoval(8173);
	queueremoval(8171);
	queueremoval(8376);
	queueremoval(8377);
	queueremoval(8412);
	queueremoval(8411);
	queueremoval(8764);
	queueremoval(8765);
	queueremoval(7573);
	struct doublearray *bra2_40__ket0_0term=multisum((struct doublearray *[]) {retrieveres(7979),retrieveres(7288),retrieveres(8378),retrieveres(7292),retrieveres(7483),retrieveres(7484),retrieveres(7324),retrieveres(7325),retrieveres(8766),retrieveres(7373),retrieveres(7376),retrieveres(8767),retrieveres(8768),retrieveres(7537),retrieveres(7602),retrieveres(7635),retrieveres(7404),retrieveres(7918),retrieveres(7927),retrieveres(7919),retrieveres(7920),retrieveres(7897),retrieveres(7928),retrieveres(7921),retrieveres(7896),retrieveres(7935),retrieveres(7405),retrieveres(8045),retrieveres(8028),retrieveres(8030),retrieveres(8047),retrieveres(8032),retrieveres(8034),retrieveres(8006),retrieveres(8036),retrieveres(8008),retrieveres(7646),retrieveres(7344),retrieveres(7348),retrieveres(7296),retrieveres(7922),retrieveres(7936),retrieveres(7930),retrieveres(7428),retrieveres(7416),retrieveres(7531),retrieveres(7478),retrieveres(7476),retrieveres(7551),retrieveres(7297),retrieveres(8059),retrieveres(8039),retrieveres(8052),retrieveres(7496),retrieveres(7423),retrieveres(7424),retrieveres(7570),retrieveres(7489),retrieveres(7487),retrieveres(8168),retrieveres(8159),retrieveres(8169),retrieveres(8160),retrieveres(8379),retrieveres(8380),retrieveres(8176),retrieveres(8163),retrieveres(8381),retrieveres(8382),retrieveres(8418),retrieveres(8417),retrieveres(7898),retrieveres(7899),retrieveres(7464),retrieveres(7980),retrieveres(7981),retrieveres(7982),retrieveres(7983),retrieveres(7326),retrieveres(7327),retrieveres(7370),retrieveres(7923),retrieveres(7933),retrieveres(7934),retrieveres(7479),retrieveres(7477),retrieveres(7555),retrieveres(7460),retrieveres(7457),retrieveres(7535),retrieveres(7984),retrieveres(7382),retrieveres(8057),retrieveres(8043),retrieveres(7937),retrieveres(7563),retrieveres(7485),retrieveres(7480),retrieveres(7533),retrieveres(7468),retrieveres(7458),retrieveres(7985),retrieveres(8164),retrieveres(8166),retrieveres(8165),retrieveres(8167),retrieveres(8383),retrieveres(8384),retrieveres(8175),retrieveres(8174),retrieveres(8385),retrieveres(8386),retrieveres(8419),retrieveres(8414),retrieveres(8153),retrieveres(8156),retrieveres(8387),retrieveres(8388),retrieveres(8154),retrieveres(8157),retrieveres(8155),retrieveres(8158),retrieveres(8389),retrieveres(8390),retrieveres(8423),retrieveres(8420),retrieveres(8162),retrieveres(8161),retrieveres(8391),retrieveres(8392),retrieveres(8424),retrieveres(8421),retrieveres(8013),retrieveres(8012),retrieveres(8425),retrieveres(8422),retrieveres(8769),retrieveres(8770),retrieveres(7986),retrieveres(7987),retrieveres(7988),retrieveres(7989),retrieveres(7990),retrieveres(7991),retrieveres(7542),retrieveres(7992),retrieveres(7993)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[26],transarray[26],transarray[5],NULL,transarray[1],NULL,NULL,transarray[1],transarray[2],transarray[2],NULL,NULL,transarray[28],transarray[4],transarray[15],transarray[27],transarray[27],transarray[6],transarray[27],transarray[27],transarray[6],transarray[27],transarray[27],transarray[6],transarray[3],transarray[13],transarray[7],transarray[7],transarray[13],transarray[7],transarray[7],transarray[13],transarray[7],transarray[7],transarray[16],transarray[28],transarray[4],transarray[10],transarray[27],transarray[27],transarray[6],transarray[27],transarray[27],transarray[6],transarray[27],transarray[27],transarray[6],transarray[3],transarray[13],transarray[7],transarray[7],transarray[13],transarray[7],transarray[7],transarray[13],transarray[7],transarray[7],transarray[11],transarray[16],transarray[11],transarray[16],transarray[11],transarray[16],transarray[20],transarray[19],transarray[20],transarray[19],transarray[20],transarray[19],transarray[11],transarray[16],transarray[16],transarray[29],transarray[29],transarray[4],transarray[4],transarray[28],transarray[4],transarray[10],transarray[27],transarray[27],transarray[6],transarray[27],transarray[27],transarray[6],transarray[27],transarray[27],transarray[6],transarray[2],transarray[26],transarray[13],transarray[7],transarray[7],transarray[13],transarray[7],transarray[7],transarray[13],transarray[7],transarray[7],transarray[1],transarray[11],transarray[16],transarray[11],transarray[16],transarray[11],transarray[16],transarray[20],transarray[19],transarray[20],transarray[19],transarray[20],transarray[19],transarray[11],transarray[16],transarray[11],transarray[16],transarray[11],transarray[16],transarray[11],transarray[16],transarray[11],transarray[16],transarray[20],transarray[19],transarray[20],transarray[19],transarray[20],transarray[19],transarray[20],transarray[19],transarray[11],transarray[16],transarray[20],transarray[19],transarray[20],transarray[19],transarray[29],transarray[29],transarray[29],transarray[4],transarray[4],transarray[4],transarray[16],transarray[29],transarray[4]},NULL,147);
	fastcopy(bra2_40__ket0_0term->data,bra2_40__ket0_0,bra2_40__ket0_0term->size);
	freearr(bra2_40__ket0_0term);
	queueremoval(7979);
	queueremoval(7288);
	queueremoval(8378);
	queueremoval(7292);
	queueremoval(7483);
	queueremoval(7484);
	queueremoval(7324);
	queueremoval(7325);
	queueremoval(8766);
	queueremoval(7373);
	queueremoval(7376);
	queueremoval(8767);
	queueremoval(8768);
	queueremoval(7537);
	queueremoval(7602);
	queueremoval(7635);
	queueremoval(7404);
	queueremoval(7918);
	queueremoval(7927);
	queueremoval(7919);
	queueremoval(7920);
	queueremoval(7897);
	queueremoval(7928);
	queueremoval(7921);
	queueremoval(7896);
	queueremoval(7935);
	queueremoval(7405);
	queueremoval(8045);
	queueremoval(8028);
	queueremoval(8030);
	queueremoval(8047);
	queueremoval(8032);
	queueremoval(8034);
	queueremoval(8006);
	queueremoval(8036);
	queueremoval(8008);
	queueremoval(7646);
	queueremoval(7344);
	queueremoval(7348);
	queueremoval(7296);
	queueremoval(7922);
	queueremoval(7936);
	queueremoval(7930);
	queueremoval(7428);
	queueremoval(7416);
	queueremoval(7531);
	queueremoval(7478);
	queueremoval(7476);
	queueremoval(7551);
	queueremoval(7297);
	queueremoval(8059);
	queueremoval(8039);
	queueremoval(8052);
	queueremoval(7496);
	queueremoval(7423);
	queueremoval(7424);
	queueremoval(7570);
	queueremoval(7489);
	queueremoval(7487);
	queueremoval(8168);
	queueremoval(8159);
	queueremoval(8169);
	queueremoval(8160);
	queueremoval(8379);
	queueremoval(8380);
	queueremoval(8176);
	queueremoval(8163);
	queueremoval(8381);
	queueremoval(8382);
	queueremoval(8418);
	queueremoval(8417);
	queueremoval(7898);
	queueremoval(7899);
	queueremoval(7464);
	queueremoval(7980);
	queueremoval(7981);
	queueremoval(7982);
	queueremoval(7983);
	queueremoval(7326);
	queueremoval(7327);
	queueremoval(7370);
	queueremoval(7923);
	queueremoval(7933);
	queueremoval(7934);
	queueremoval(7479);
	queueremoval(7477);
	queueremoval(7555);
	queueremoval(7460);
	queueremoval(7457);
	queueremoval(7535);
	queueremoval(7984);
	queueremoval(7382);
	queueremoval(8057);
	queueremoval(8043);
	queueremoval(7937);
	queueremoval(7563);
	queueremoval(7485);
	queueremoval(7480);
	queueremoval(7533);
	queueremoval(7468);
	queueremoval(7458);
	queueremoval(7985);
	queueremoval(8164);
	queueremoval(8166);
	queueremoval(8165);
	queueremoval(8167);
	queueremoval(8383);
	queueremoval(8384);
	queueremoval(8175);
	queueremoval(8174);
	queueremoval(8385);
	queueremoval(8386);
	queueremoval(8419);
	queueremoval(8414);
	queueremoval(8153);
	queueremoval(8156);
	queueremoval(8387);
	queueremoval(8388);
	queueremoval(8154);
	queueremoval(8157);
	queueremoval(8155);
	queueremoval(8158);
	queueremoval(8389);
	queueremoval(8390);
	queueremoval(8423);
	queueremoval(8420);
	queueremoval(8162);
	queueremoval(8161);
	queueremoval(8391);
	queueremoval(8392);
	queueremoval(8424);
	queueremoval(8421);
	queueremoval(8013);
	queueremoval(8012);
	queueremoval(8425);
	queueremoval(8422);
	queueremoval(8769);
	queueremoval(8770);
	queueremoval(7986);
	queueremoval(7987);
	queueremoval(7988);
	queueremoval(7989);
	queueremoval(7990);
	queueremoval(7991);
	queueremoval(7542);
	queueremoval(7992);
	queueremoval(7993);
	struct doublearray *bra2_9__ket0_0term=multisum((struct doublearray *[]) {retrieveres(7351),retrieveres(7313),retrieveres(7295),retrieveres(8050),retrieveres(7354),retrieveres(7591),retrieveres(7586),retrieveres(8093),retrieveres(7474),retrieveres(7471),retrieveres(7890),retrieveres(7909),retrieveres(7749),retrieveres(7445),retrieveres(7440),retrieveres(7891),retrieveres(7908),retrieveres(7678),retrieveres(7689),retrieveres(7582),retrieveres(7597),retrieveres(8123),retrieveres(8106),retrieveres(8074),retrieveres(8393),retrieveres(8394),retrieveres(8126),retrieveres(8109),retrieveres(8079),retrieveres(8395),retrieveres(8396),retrieveres(8397),retrieveres(8398),retrieveres(8399),retrieveres(8130),retrieveres(8077),retrieveres(7796),retrieveres(8655),retrieveres(8628),retrieveres(8629),retrieveres(8656),retrieveres(8630),retrieveres(8631),retrieveres(8652),retrieveres(8632),retrieveres(8624),retrieveres(7729),retrieveres(7869),retrieveres(7450),retrieveres(8133),retrieveres(8113),retrieveres(8081),retrieveres(8400),retrieveres(8401),retrieveres(7768),retrieveres(7765),retrieveres(7733),retrieveres(8402),retrieveres(8403),retrieveres(8404),retrieveres(7994),retrieveres(7995),retrieveres(7621),retrieveres(7565),retrieveres(7527),retrieveres(8672),retrieveres(8634),retrieveres(8635),retrieveres(8116),retrieveres(8098),retrieveres(8088),retrieveres(8120),retrieveres(8099),retrieveres(8660),retrieveres(8658),retrieveres(8086),retrieveres(7355),retrieveres(7356),retrieveres(7456),retrieveres(8137),retrieveres(8002),retrieveres(8084),retrieveres(7771),retrieveres(7703),retrieveres(7736),retrieveres(7671),retrieveres(7568),retrieveres(7315),retrieveres(8661),retrieveres(8637),retrieveres(8110),retrieveres(8101),retrieveres(7459),retrieveres(7419),retrieveres(8663),retrieveres(8654),retrieveres(8669),retrieveres(8674),retrieveres(8671),retrieveres(8676),retrieveres(8771),retrieveres(8772),retrieveres(7425)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[10],transarray[10],transarray[26],transarray[26],transarray[1],NULL,transarray[1],transarray[1],NULL,transarray[1],transarray[1],NULL,transarray[1],NULL,transarray[1],transarray[1],NULL,NULL,NULL,transarray[15],transarray[27],transarray[27],transarray[6],transarray[2],transarray[2],transarray[27],transarray[27],transarray[6],transarray[2],transarray[2],transarray[2],transarray[2],transarray[2],transarray[27],transarray[6],transarray[3],transarray[26],transarray[3],transarray[3],transarray[26],transarray[3],transarray[3],transarray[26],transarray[3],transarray[19],transarray[14],transarray[8],transarray[10],transarray[27],transarray[27],transarray[6],transarray[2],transarray[2],transarray[27],transarray[27],transarray[6],transarray[2],transarray[2],transarray[2],transarray[2],transarray[2],transarray[27],transarray[6],transarray[3],transarray[26],transarray[3],transarray[3],transarray[26],transarray[3],transarray[3],transarray[26],transarray[3],transarray[20],transarray[19],transarray[19],transarray[28],transarray[4],transarray[10],transarray[27],transarray[27],transarray[6],transarray[27],transarray[27],transarray[6],transarray[27],transarray[6],transarray[3],transarray[26],transarray[3],transarray[26],transarray[3],transarray[13],transarray[7],transarray[20],transarray[19],transarray[20],transarray[19],transarray[20],transarray[19],transarray[20],transarray[19],transarray[16]},NULL,103);
	fastcopy(bra2_9__ket0_0term->data,bra2_9__ket0_0,bra2_9__ket0_0term->size);
	freearr(bra2_9__ket0_0term);
	queueremoval(7351);
	queueremoval(7313);
	queueremoval(7295);
	queueremoval(8050);
	queueremoval(7354);
	queueremoval(7591);
	queueremoval(7586);
	queueremoval(8093);
	queueremoval(7474);
	queueremoval(7471);
	queueremoval(7890);
	queueremoval(7909);
	queueremoval(7749);
	queueremoval(7445);
	queueremoval(7440);
	queueremoval(7891);
	queueremoval(7908);
	queueremoval(7678);
	queueremoval(7689);
	queueremoval(7582);
	queueremoval(7597);
	queueremoval(8123);
	queueremoval(8106);
	queueremoval(8074);
	queueremoval(8393);
	queueremoval(8394);
	queueremoval(8126);
	queueremoval(8109);
	queueremoval(8079);
	queueremoval(8395);
	queueremoval(8396);
	queueremoval(8397);
	queueremoval(8398);
	queueremoval(8399);
	queueremoval(8130);
	queueremoval(8077);
	queueremoval(7796);
	queueremoval(8655);
	queueremoval(8628);
	queueremoval(8629);
	queueremoval(8656);
	queueremoval(8630);
	queueremoval(8631);
	queueremoval(8652);
	queueremoval(8632);
	queueremoval(8624);
	queueremoval(7729);
	queueremoval(7869);
	queueremoval(7450);
	queueremoval(8133);
	queueremoval(8113);
	queueremoval(8081);
	queueremoval(8400);
	queueremoval(8401);
	queueremoval(7768);
	queueremoval(7765);
	queueremoval(7733);
	queueremoval(8402);
	queueremoval(8403);
	queueremoval(8404);
	queueremoval(7994);
	queueremoval(7995);
	queueremoval(7621);
	queueremoval(7565);
	queueremoval(7527);
	queueremoval(8672);
	queueremoval(8634);
	queueremoval(8635);
	queueremoval(8116);
	queueremoval(8098);
	queueremoval(8088);
	queueremoval(8120);
	queueremoval(8099);
	queueremoval(8660);
	queueremoval(8658);
	queueremoval(8086);
	queueremoval(7355);
	queueremoval(7356);
	queueremoval(7456);
	queueremoval(8137);
	queueremoval(8002);
	queueremoval(8084);
	queueremoval(7771);
	queueremoval(7703);
	queueremoval(7736);
	queueremoval(7671);
	queueremoval(7568);
	queueremoval(7315);
	queueremoval(8661);
	queueremoval(8637);
	queueremoval(8110);
	queueremoval(8101);
	queueremoval(7459);
	queueremoval(7419);
	queueremoval(8663);
	queueremoval(8654);
	queueremoval(8669);
	queueremoval(8674);
	queueremoval(8671);
	queueremoval(8676);
	queueremoval(8771);
	queueremoval(8772);
	queueremoval(7425);
}
