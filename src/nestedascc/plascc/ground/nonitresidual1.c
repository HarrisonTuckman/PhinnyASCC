#include <stdio.h>
#include <stdlib.h>
#include "array.h"
#include "batchengine.h"

void nonitresidual1(struct doublearray **T,struct doublearray **defT,double **allbras,struct doublearray **hams,size_t **transarray,int **redarray,struct perm **permarray,size_t s,size_t c,size_t u,size_t n,size_t v,size_t x,size_t w){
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


	//x1916
	pushlhs(t2_76,2,0,1);
	pushrhs(gxxuw,2,0,0);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,-1.0,0);
	//x1917
	pushlhs(t2hat_22,2,0,1);
	pushrhs(gaxxuw,2,0,0);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,-0.5,0);
	//x1919
	leftlookupandpush(990,t2_50,transarray[8],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcww},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,-1.0,0);
	//x1920
	pushlhs(t2_52,2,0,1);
	pushrhs(gcxww,2,0,0);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,-1.0,0);
	//x1921
	leftlookupandpush(992,t2hat_18,transarray[8],NULL,0,0);
	pushrhs(gacxww,2,0,0);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,1.0,0);
	//x1922
	leftlookupandpush(994,t2_49,transarray[8],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcuw},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,-1.0,0);
	//x1923
	pushlhs(t2_49,2,0,1);
	pushrhs(gcxuw,2,0,0);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,-1.0,0);
	//x1924
	pushlhs(t2hat_17,2,0,1);
	pushrhs(gacxuw,2,0,0);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,-1.0,0);
	//x1925
	leftlookupandpush(996,t2_41,transarray[8],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccww},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,-1.0,0);
	//x1926
	leftlookupandpush(997,t2hat_13,transarray[8],NULL,0,0);
	pushrhs(gaccww,2,0,0);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,0.5,0);
	//x1928
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(91),guxhw},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[7]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,s,x,u},4),NULL,(size_t []) {c,s,x,u},NULL,4,1.0,0);
	//x1930
	pushlhs(t2_17,1,0,0);
	pushrhs(guxww,1,1,0);
	pushres(initializeanything((size_t []) {s,c,u,x},4),NULL,(size_t []) {s,c,u,x},NULL,4,-1.0,0);
	//x1931
	pushlhs(t2_14,1,0,0);
	pushrhs(guxuw,1,1,0);
	pushres(initializeanything((size_t []) {s,c,u,x},4),NULL,(size_t []) {s,c,u,x},NULL,4,-1.0,0);
	//x1932
	pushlhs(t2_16,1,0,0);
	pushrhs(guxwu,1,1,0);
	pushres(initializeanything((size_t []) {s,c,u,x},4),NULL,(size_t []) {s,c,u,x},NULL,4,-1.0,0);
	//x1933
	pushlhs(t2_11,1,0,0);
	pushrhs(guxpw,1,1,0);
	pushres(initializeanything((size_t []) {s,c,u,x},4),NULL,(size_t []) {s,c,u,x},NULL,4,-1.0,0);
	//x1934
	pushlhs(t2_15,1,0,0);
	pushrhs(guxwp,1,1,0);
	pushres(initializeanything((size_t []) {s,c,u,x},4),NULL,(size_t []) {s,c,u,x},NULL,4,-1.0,0);
	//x1936
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(75),gxuhw},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[7]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,s,u,x},4),NULL,(size_t []) {c,s,u,x},NULL,4,1.0,0);
	//x1938
	pushlhs(t2_17,1,0,0);
	pushrhs(gxuww,1,1,0);
	pushres(initializeanything((size_t []) {s,c,x,u},4),NULL,(size_t []) {s,c,x,u},NULL,4,-1.0,0);
	//x1939
	pushlhs(t2_14,1,0,0);
	pushrhs(gxuuw,1,1,0);
	pushres(initializeanything((size_t []) {s,c,x,u},4),NULL,(size_t []) {s,c,x,u},NULL,4,-1.0,0);
	//x1940
	pushlhs(t2_16,1,0,0);
	pushrhs(gxuwu,1,1,0);
	pushres(initializeanything((size_t []) {s,c,x,u},4),NULL,(size_t []) {s,c,x,u},NULL,4,-1.0,0);
	//x1941
	pushlhs(t2_11,1,0,0);
	pushrhs(gxupw,1,1,0);
	pushres(initializeanything((size_t []) {s,c,x,u},4),NULL,(size_t []) {s,c,x,u},NULL,4,-1.0,0);
	//x1942
	pushlhs(t2_15,1,0,0);
	pushrhs(gxuwp,1,1,0);
	pushres(initializeanything((size_t []) {s,c,x,u},4),NULL,(size_t []) {s,c,x,u},NULL,4,-1.0,0);
	//x1947
	pushlhs(t2_26,0,0,0);
	pushrhs(gxxww,0,1,0);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,-1.0,0);
	//x1948
	pushlhs(t2hat_9,0,0,0);
	pushrhs(gaxxww,0,1,0);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,-0.5,0);
	//x1949
	pushlhs(t2_23,0,0,0);
	pushrhs(gxxuw,0,1,0);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,-1.0,0);
	//x1950
	pushlhs(t2_25,0,0,0);
	pushrhs(gxxwu,0,1,0);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,-1.0,0);
	//x1951
	pushlhs(t2hat_8,0,0,0);
	pushrhs(gaxxuw,0,1,0);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,-1.0,0);
	//x1952
	pushlhs(t2_22,0,0,0);
	pushrhs(gxxuu,0,1,0);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,-1.0,0);
	//x1953
	pushlhs(t2hat_7,0,0,0);
	pushrhs(gaxxuu,0,1,0);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,-0.5,0);
	//x1954
	pushlhs(t2_20,0,0,0);
	pushrhs(gxxpw,0,1,0);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,-1.0,0);
	//x1955
	pushlhs(t2_24,0,0,0);
	pushrhs(gxxwp,0,1,0);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,-1.0,0);
	//x1956
	pushlhs(t2hat_6,0,0,0);
	pushrhs(gaxxpw,0,1,0);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,-1.0,0);
	//x1957
	pushlhs(t2_19,0,0,0);
	pushrhs(gxxpu,0,1,0);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,-1.0,0);
	//x1958
	pushlhs(t2_21,0,0,0);
	pushrhs(gxxup,0,1,0);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,-1.0,0);
	//x1959
	pushlhs(t2hat_5,0,0,0);
	pushrhs(gaxxpu,0,1,0);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,-1.0,0);
	//x1960
	pushlhs(t2_18,0,0,0);
	pushrhs(gxxpp,0,1,0);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,-1.0,0);
	//x1962
	pushlhs(t2_17,0,0,0);
	pushrhs(gxcww,0,1,0);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,-1.0,0);
	//x1963
	pushlhs(t2hat_4,0,0,0);
	pushrhs(gaxcww,0,1,0);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,-0.5,0);
	//x1964
	pushlhs(t2_14,0,0,0);
	pushrhs(gxcuw,0,1,0);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,-1.0,0);
	//x1965
	pushlhs(t2_16,0,0,0);
	pushrhs(gxcwu,0,1,0);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,-1.0,0);
	//x1966
	pushlhs(t2hat_3,0,0,0);
	pushrhs(gaxcuw,0,1,0);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,-1.0,0);
	//x1967
	pushlhs(t2_11,0,0,0);
	pushrhs(gxcpw,0,1,0);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,-1.0,0);
	//x1968
	pushlhs(t2_15,0,0,0);
	pushrhs(gxcwp,0,1,0);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,-1.0,0);
	//x1969
	pushlhs(t2hat_1,0,0,0);
	pushrhs(gaxcpw,0,1,0);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,-1.0,0);
	//x1971
	pushlhs(t2_8,0,0,0);
	pushrhs(gxhww,0,1,0);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,-1.0,0);
	//x1972
	leftlookupandpush(506,t2_5,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhwu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,-1.0,0);
	//x1973
	pushlhs(t2_5,0,0,0);
	pushrhs(gxhuw,0,1,0);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,-1.0,0);
	//x1974
	leftlookupandpush(508,t2_2,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhwp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,-1.0,0);
	//x1975
	pushlhs(t2_2,0,0,0);
	pushrhs(gxhpw,0,1,0);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,-1.0,0);
	//x1978
	pushlhs(arraytranspose(t2_23,transarray[5],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxww},(double []) {1.0},(size_t *[]) {transarray[3]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,x,w},4),NULL,(size_t []) {s,u,x,w},NULL,4,1.0,0);
	//x1979
	pushlhs(arraytranspose(t2hat_8,transarray[5],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxww},(double []) {1.0},(size_t *[]) {transarray[3]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,x,w},4),NULL,(size_t []) {s,u,x,w},NULL,4,1.0,0);
	//x1980
	pushlhs(arraytranspose(t2_22,transarray[5],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxwu},(double []) {1.0},(size_t *[]) {transarray[3]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,x,w},4),NULL,(size_t []) {s,u,x,w},NULL,4,1.0,0);
	//x1981
	pushlhs(arraytranspose(t2hat_7,transarray[4],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxwu},(double []) {1.0},(size_t *[]) {transarray[3]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,x,w},4),NULL,(size_t []) {s,u,x,w},NULL,4,-1.0,0);
	//x1982
	pushlhs(arraytranspose(t2_21,transarray[5],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxwp},(double []) {1.0},(size_t *[]) {transarray[3]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,x,w},4),NULL,(size_t []) {s,u,x,w},NULL,4,1.0,0);
	//x1983
	pushlhs(arraytranspose(t2hat_5,transarray[4],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxwp},(double []) {1.0},(size_t *[]) {transarray[3]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,x,w},4),NULL,(size_t []) {s,u,x,w},NULL,4,-1.0,0);
	//x1984
	pushlhs(arraytranspose(t2_14,transarray[5],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcww},(double []) {1.0},(size_t *[]) {transarray[3]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,x,w},4),NULL,(size_t []) {s,u,x,w},NULL,4,1.0,0);
	//x1985
	pushlhs(arraytranspose(t2hat_3,transarray[5],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcww},(double []) {1.0},(size_t *[]) {transarray[3]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,x,w},4),NULL,(size_t []) {s,u,x,w},NULL,4,1.0,0);
	//x1986
	pushlhs(arraytranspose(t2_5,transarray[5],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhww},(double []) {1.0},(size_t *[]) {transarray[3]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,x,w},4),NULL,(size_t []) {s,u,x,w},NULL,4,1.0,0);
	//x1989
	leftlookupandpush(1049,t2_23,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,x,w},4),NULL,(size_t []) {s,u,x,w},NULL,4,1.0,0);
	//x1990
	leftlookupandpush(1050,t2hat_8,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,x,w},4),NULL,(size_t []) {s,u,x,w},NULL,4,1.0,0);
	//x1991
	leftlookupandpush(1051,t2_22,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxuw},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,x,w},4),NULL,(size_t []) {s,u,x,w},NULL,4,1.0,0);
	//x1992
	leftlookupandpush(1052,t2hat_7,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxuw},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,x,w},4),NULL,(size_t []) {s,u,x,w},NULL,4,-1.0,0);
	//x1993
	leftlookupandpush(1053,t2_21,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxpw},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,x,w},4),NULL,(size_t []) {s,u,x,w},NULL,4,1.0,0);
	//x1994
	leftlookupandpush(1054,t2hat_5,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxpw},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,x,w},4),NULL,(size_t []) {s,u,x,w},NULL,4,-1.0,0);
	//x1995
	leftlookupandpush(1055,t2_14,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gacxww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,x,w},4),NULL,(size_t []) {s,u,x,w},NULL,4,1.0,0);
	//x1996
	leftlookupandpush(1056,t2hat_3,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcxww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,x,w},4),NULL,(size_t []) {s,u,x,w},NULL,4,1.0,0);
	//x1997
	leftlookupandpush(1057,t2_5,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahxww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,x,w},4),NULL,(size_t []) {s,u,x,w},NULL,4,1.0,0);
	//x2000
	pushlhs(arraytranspose(t2_25,transarray[4],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxww},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,x,w},4),NULL,(size_t []) {s,u,x,w},NULL,4,1.0,0);
	//x2001
	pushlhs(arraytranspose(t2_22,transarray[4],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxuw},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,x,w},4),NULL,(size_t []) {s,u,x,w},NULL,4,1.0,0);
	//x2002
	pushlhs(arraytranspose(t2_19,transarray[4],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxpw},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,x,w},4),NULL,(size_t []) {s,u,x,w},NULL,4,1.0,0);
	//x2003
	pushlhs(arraytranspose(t2_16,transarray[4],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcww},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,x,w},4),NULL,(size_t []) {s,u,x,w},NULL,4,1.0,0);
	//x2004
	pushlhs(arraytranspose(t2_5,transarray[6],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhww},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,x,w},4),NULL,(size_t []) {s,u,x,w},NULL,4,1.0,0);
	//x2007
	leftlookupandpush(1058,t2_23,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxuw},(double []) {1.0},(size_t *[]) {transarray[3]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,x,u},4),NULL,(size_t []) {s,u,x,u},NULL,4,1.0,0);
	//x2008
	leftlookupandpush(1059,t2hat_8,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxuw},(double []) {1.0},(size_t *[]) {transarray[3]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,x,u},4),NULL,(size_t []) {s,u,x,u},NULL,4,1.0,0);
	//x2009
	leftlookupandpush(1060,t2_22,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxuu},(double []) {1.0},(size_t *[]) {transarray[3]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,x,u},4),NULL,(size_t []) {s,u,x,u},NULL,4,1.0,0);
	//x2010
	leftlookupandpush(1061,t2hat_7,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxuu},(double []) {1.0},(size_t *[]) {transarray[3]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,x,u},4),NULL,(size_t []) {s,u,x,u},NULL,4,-1.0,0);
	//x2011
	leftlookupandpush(1062,t2_21,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxup},(double []) {1.0},(size_t *[]) {transarray[3]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,x,u},4),NULL,(size_t []) {s,u,x,u},NULL,4,1.0,0);
	//x2012
	leftlookupandpush(1063,t2hat_5,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxup},(double []) {1.0},(size_t *[]) {transarray[3]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,x,u},4),NULL,(size_t []) {s,u,x,u},NULL,4,-1.0,0);
	//x2013
	leftlookupandpush(1064,t2_14,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcuw},(double []) {1.0},(size_t *[]) {transarray[3]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,x,u},4),NULL,(size_t []) {s,u,x,u},NULL,4,1.0,0);
	//x2014
	leftlookupandpush(1065,t2hat_3,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcuw},(double []) {1.0},(size_t *[]) {transarray[3]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,x,u},4),NULL,(size_t []) {s,u,x,u},NULL,4,1.0,0);
	//x2015
	leftlookupandpush(1066,t2_5,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhuw},(double []) {1.0},(size_t *[]) {transarray[3]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,x,u},4),NULL,(size_t []) {s,u,x,u},NULL,4,1.0,0);
	//x2018
	leftlookupandpush(1072,t2_23,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxwu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,x,u},4),NULL,(size_t []) {s,u,x,u},NULL,4,-1.0,0);
	//x2019
	leftlookupandpush(1073,t2hat_8,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxwu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,x,u},4),NULL,(size_t []) {s,u,x,u},NULL,4,-1.0,0);
	//x2020
	leftlookupandpush(1074,t2_22,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxuu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,x,u},4),NULL,(size_t []) {s,u,x,u},NULL,4,-1.0,0);
	//x2021
	leftlookupandpush(1075,t2hat_7,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxuu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,x,u},4),NULL,(size_t []) {s,u,x,u},NULL,4,1.0,0);
	//x2022
	leftlookupandpush(1076,t2_21,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxpu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,x,u},4),NULL,(size_t []) {s,u,x,u},NULL,4,-1.0,0);
	//x2023
	leftlookupandpush(1077,t2hat_5,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxpu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,x,u},4),NULL,(size_t []) {s,u,x,u},NULL,4,1.0,0);
	//x2024
	leftlookupandpush(1078,t2_14,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gacxwu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,x,u},4),NULL,(size_t []) {s,u,x,u},NULL,4,-1.0,0);
	//x2025
	leftlookupandpush(1079,t2hat_3,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcxwu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,x,u},4),NULL,(size_t []) {s,u,x,u},NULL,4,-1.0,0);
	//x2026
	leftlookupandpush(1080,t2_5,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahxwu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,x,u},4),NULL,(size_t []) {s,u,x,u},NULL,4,-1.0,0);
	//x2029
	leftlookupandpush(1067,t2_25,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxwu},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,x,u},4),NULL,(size_t []) {s,u,x,u},NULL,4,1.0,0);
	//x2030
	leftlookupandpush(1068,t2_22,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxuu},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,x,u},4),NULL,(size_t []) {s,u,x,u},NULL,4,1.0,0);
	//x2031
	leftlookupandpush(1069,t2_19,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxpu},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,x,u},4),NULL,(size_t []) {s,u,x,u},NULL,4,1.0,0);
	//x2032
	leftlookupandpush(1070,t2_16,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcwu},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,x,u},4),NULL,(size_t []) {s,u,x,u},NULL,4,1.0,0);
	//x2033
	leftlookupandpush(1071,t2_5,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhwu},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,x,u},4),NULL,(size_t []) {s,u,x,u},NULL,4,1.0,0);
	//x2036
	pushlhs(t1_2,0,0,0);
	pushrhs(gxupw,2,1,0);
	pushres(initializeanything((size_t []) {s,x,u,s},4),NULL,(size_t []) {s,x,u,s},NULL,4,-1.0,0);
	//x2058
	pushlhs(t1_5,0,0,0);
	pushrhs(guxww,2,1,0);
	pushres(initializeanything((size_t []) {c,u,x,w},4),NULL,(size_t []) {c,u,x,w},NULL,4,-1.0,0);
	//x2060
	pushlhs(t1_5,0,0,0);
	pushrhs(gauxww,2,1,0);
	pushres(initializeanything((size_t []) {c,u,x,w},4),NULL,(size_t []) {c,u,x,w},NULL,4,-1.0,0);
	//x2062
	pushlhs(t1_5,0,0,0);
	pushrhs(gxuww,2,1,0);
	pushres(initializeanything((size_t []) {c,x,u,w},4),NULL,(size_t []) {c,x,u,w},NULL,4,1.0,0);
	//x2064
	pushlhs(t1_5,0,0,0);
	pushrhs(guxuw,2,1,0);
	pushres(initializeanything((size_t []) {c,u,x,u},4),NULL,(size_t []) {c,u,x,u},NULL,4,-1.0,0);
	//x2066
	pushlhs(t1_5,0,0,0);
	pushrhs(gauxuw,2,1,0);
	pushres(initializeanything((size_t []) {c,u,x,u},4),NULL,(size_t []) {c,u,x,u},NULL,4,-1.0,0);
	//x2068
	pushlhs(t1_5,0,0,0);
	pushrhs(gxuuw,2,1,0);
	pushres(initializeanything((size_t []) {c,x,u,u},4),NULL,(size_t []) {c,x,u,u},NULL,4,-1.0,0);
	//x2070
	pushlhs(t1_5,0,0,0);
	pushrhs(guxpw,2,1,0);
	pushres(initializeanything((size_t []) {c,u,x,s},4),NULL,(size_t []) {c,u,x,s},NULL,4,-1.0,0);
	//x2072
	pushlhs(t1_5,0,0,0);
	pushrhs(gauxpw,2,1,0);
	pushres(initializeanything((size_t []) {c,u,x,s},4),NULL,(size_t []) {c,u,x,s},NULL,4,-1.0,0);
	//x2074
	pushlhs(t1_5,0,0,0);
	pushrhs(gxupw,2,1,0);
	pushres(initializeanything((size_t []) {c,x,u,s},4),NULL,(size_t []) {c,x,u,s},NULL,4,-1.0,0);
	//x2078
	pushlhs(t2_17,1,0,0);
	pushrhs(gxxww,1,1,0);
	pushres(initializeanything((size_t []) {s,c,x,x},4),NULL,(size_t []) {s,c,x,x},NULL,4,1.0,0);
	//x2079
	pushlhs(t2_14,1,0,0);
	pushrhs(gxxuw,1,1,0);
	pushres(initializeanything((size_t []) {s,c,x,x},4),NULL,(size_t []) {s,c,x,x},NULL,4,1.0,0);
	//x2080
	pushlhs(t2_16,1,0,0);
	pushrhs(gxxwu,1,1,0);
	pushres(initializeanything((size_t []) {s,c,x,x},4),NULL,(size_t []) {s,c,x,x},NULL,4,1.0,0);
	//x2081
	pushlhs(t2_11,1,0,0);
	pushrhs(gxxpw,1,1,0);
	pushres(initializeanything((size_t []) {s,c,x,x},4),NULL,(size_t []) {s,c,x,x},NULL,4,1.0,0);
	//x2082
	pushlhs(t2_15,1,0,0);
	pushrhs(gxxwp,1,1,0);
	pushres(initializeanything((size_t []) {s,c,x,x},4),NULL,(size_t []) {s,c,x,x},NULL,4,1.0,0);
	//x2085
	leftlookupandpush(1081,t2_23,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcxww},(double []) {1.0},(size_t *[]) {transarray[3]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,w},4),NULL,(size_t []) {s,u,c,w},NULL,4,1.0,0);
	//x2086
	leftlookupandpush(1082,t2hat_8,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gacxww},(double []) {1.0},(size_t *[]) {transarray[3]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,w},4),NULL,(size_t []) {s,u,c,w},NULL,4,1.0,0);
	//x2087
	leftlookupandpush(1083,t2_22,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcxwu},(double []) {1.0},(size_t *[]) {transarray[3]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,w},4),NULL,(size_t []) {s,u,c,w},NULL,4,1.0,0);
	//x2088
	leftlookupandpush(1084,t2hat_7,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gacxwu},(double []) {1.0},(size_t *[]) {transarray[3]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,w},4),NULL,(size_t []) {s,u,c,w},NULL,4,-1.0,0);
	//x2089
	leftlookupandpush(1085,t2_21,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcxwp},(double []) {1.0},(size_t *[]) {transarray[3]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,w},4),NULL,(size_t []) {s,u,c,w},NULL,4,1.0,0);
	//x2090
	leftlookupandpush(1086,t2hat_5,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gacxwp},(double []) {1.0},(size_t *[]) {transarray[3]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,w},4),NULL,(size_t []) {s,u,c,w},NULL,4,-1.0,0);
	//x2091
	leftlookupandpush(1087,t2_14,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccww},(double []) {1.0},(size_t *[]) {transarray[3]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,w},4),NULL,(size_t []) {s,u,c,w},NULL,4,1.0,0);
	//x2092
	leftlookupandpush(1088,t2hat_3,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaccww},(double []) {1.0},(size_t *[]) {transarray[3]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,w},4),NULL,(size_t []) {s,u,c,w},NULL,4,1.0,0);
	//x2093
	leftlookupandpush(1089,t2_5,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchww},(double []) {1.0},(size_t *[]) {transarray[3]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,w},4),NULL,(size_t []) {s,u,c,w},NULL,4,1.0,0);
	//x2096
	leftlookupandpush(1110,t2_23,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,w},4),NULL,(size_t []) {s,u,c,w},NULL,4,-1.0,0);
	//x2097
	leftlookupandpush(1111,t2hat_8,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,w},4),NULL,(size_t []) {s,u,c,w},NULL,4,-1.0,0);
	//x2098
	leftlookupandpush(1112,t2_22,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcuw},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,w},4),NULL,(size_t []) {s,u,c,w},NULL,4,-1.0,0);
	//x2099
	leftlookupandpush(1113,t2hat_7,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcuw},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,w},4),NULL,(size_t []) {s,u,c,w},NULL,4,1.0,0);
	//x2100
	leftlookupandpush(1114,t2_21,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcpw},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,w},4),NULL,(size_t []) {s,u,c,w},NULL,4,-1.0,0);
	//x2101
	leftlookupandpush(1115,t2hat_5,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcpw},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,w},4),NULL,(size_t []) {s,u,c,w},NULL,4,1.0,0);
	//x2102
	leftlookupandpush(1116,t2_14,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaccww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,w},4),NULL,(size_t []) {s,u,c,w},NULL,4,-1.0,0);
	//x2103
	leftlookupandpush(1117,t2hat_3,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,w},4),NULL,(size_t []) {s,u,c,w},NULL,4,-1.0,0);
	//x2104
	leftlookupandpush(1118,t2_5,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahcww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,w},4),NULL,(size_t []) {s,u,c,w},NULL,4,-1.0,0);
	//x2107
	leftlookupandpush(1090,t2_25,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcxww},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,w},4),NULL,(size_t []) {s,u,c,w},NULL,4,1.0,0);
	//x2108
	leftlookupandpush(1091,t2_22,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcxuw},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,w},4),NULL,(size_t []) {s,u,c,w},NULL,4,1.0,0);
	//x2109
	leftlookupandpush(1092,t2_19,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcxpw},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,w},4),NULL,(size_t []) {s,u,c,w},NULL,4,1.0,0);
	//x2110
	leftlookupandpush(1093,t2_16,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccww},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,w},4),NULL,(size_t []) {s,u,c,w},NULL,4,1.0,0);
	//x2111
	leftlookupandpush(1094,t2_5,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchww},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,w},4),NULL,(size_t []) {s,u,c,w},NULL,4,1.0,0);
	//x2112
	pushlhs(t1_5,0,0,0);
	pushrhs(gucww,2,1,0);
	pushres(initializeanything((size_t []) {c,u,c,w},4),NULL,(size_t []) {c,u,c,w},NULL,4,-1.0,0);
	//x2114
	pushlhs(t1_5,0,0,0);
	pushrhs(gaucww,2,1,0);
	pushres(initializeanything((size_t []) {c,u,c,w},4),NULL,(size_t []) {c,u,c,w},NULL,4,-1.0,0);
	//x2116
	pushlhs(t1_5,0,0,0);
	pushrhs(gcuww,2,1,0);
	pushres(initializeanything((size_t []) {c,c,u,w},4),NULL,(size_t []) {c,c,u,w},NULL,4,1.0,0);
	//x2120
	pushlhs(t1_5,0,0,0);
	pushrhs(gxchw,2,1,0);
	pushres(initializeanything((size_t []) {c,x,c,s},4),NULL,(size_t []) {c,x,c,s},NULL,4,1.0,0);
	//x2121
	pushlhs(t1_5,0,0,0);
	pushrhs(gcxhw,2,1,0);
	pushres(initializeanything((size_t []) {c,c,x,s},4),NULL,(size_t []) {c,c,x,s},NULL,4,1.0,0);
	//x2124
	pushlhs(t2_17,1,0,0);
	pushrhs(gxcww,1,1,0);
	pushres(initializeanything((size_t []) {s,c,x,c},4),NULL,(size_t []) {s,c,x,c},NULL,4,1.0,0);
	//x2125
	pushlhs(t2_17,1,0,0);
	pushrhs(gcxww,1,1,0);
	pushres(initializeanything((size_t []) {s,c,c,x},4),NULL,(size_t []) {s,c,c,x},NULL,4,1.0,0);
	//x2126
	pushlhs(t2_14,1,0,0);
	pushrhs(gxcuw,1,1,0);
	pushres(initializeanything((size_t []) {s,c,x,c},4),NULL,(size_t []) {s,c,x,c},NULL,4,1.0,0);
	//x2127
	pushlhs(t2_14,1,0,0);
	pushrhs(gcxuw,1,1,0);
	pushres(initializeanything((size_t []) {s,c,c,x},4),NULL,(size_t []) {s,c,c,x},NULL,4,1.0,0);
	//x2128
	pushlhs(t2_16,1,0,0);
	pushrhs(gxcwu,1,1,0);
	pushres(initializeanything((size_t []) {s,c,x,c},4),NULL,(size_t []) {s,c,x,c},NULL,4,1.0,0);
	//x2129
	pushlhs(t2_16,1,0,0);
	pushrhs(gcxwu,1,1,0);
	pushres(initializeanything((size_t []) {s,c,c,x},4),NULL,(size_t []) {s,c,c,x},NULL,4,1.0,0);
	//x2130
	pushlhs(t2_11,1,0,0);
	pushrhs(gxcpw,1,1,0);
	pushres(initializeanything((size_t []) {s,c,x,c},4),NULL,(size_t []) {s,c,x,c},NULL,4,1.0,0);
	//x2131
	pushlhs(t2_11,1,0,0);
	pushrhs(gcxpw,1,1,0);
	pushres(initializeanything((size_t []) {s,c,c,x},4),NULL,(size_t []) {s,c,c,x},NULL,4,1.0,0);
	//x2132
	pushlhs(t2_15,1,0,0);
	pushrhs(gxcwp,1,1,0);
	pushres(initializeanything((size_t []) {s,c,x,c},4),NULL,(size_t []) {s,c,x,c},NULL,4,1.0,0);
	//x2133
	pushlhs(t2_15,1,0,0);
	pushrhs(gcxwp,1,1,0);
	pushres(initializeanything((size_t []) {s,c,c,x},4),NULL,(size_t []) {s,c,c,x},NULL,4,1.0,0);
	//x2140
	pushlhs(t1_5,0,0,0);
	pushrhs(guhww,2,1,0);
	pushres(initializeanything((size_t []) {c,u,s,w},4),NULL,(size_t []) {c,u,s,w},NULL,4,-1.0,0);
	//x2142
	pushlhs(t1_5,0,0,0);
	pushrhs(gauhww,2,1,0);
	pushres(initializeanything((size_t []) {c,u,s,w},4),NULL,(size_t []) {c,u,s,w},NULL,4,-1.0,0);
	//x2146
	pushlhs(t1_5,0,0,0);
	pushrhs(gxhhw,2,1,0);
	pushres(initializeanything((size_t []) {c,x,s,s},4),NULL,(size_t []) {c,x,s,s},NULL,4,1.0,0);
	//x2147
	pushlhs(t1_5,0,0,0);
	pushrhs(ghxhw,2,1,0);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,1.0,0);
	//x2283
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxpwc,retrieveres(143)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,w,c},4),NULL,(size_t []) {s,s,w,c},NULL,4,1.0,0);
	//x2284
	pushlhs(t1_6,0,0,1);
	pushrhs(gxpcw,0,0,0);
	pushres(initializeanything((size_t []) {s,s,c,w},4),NULL,(size_t []) {s,s,c,w},NULL,4,-1.0,0);
	//x2285
	pushlhs(t2_72,1,0,1);
	pushrhs(gxxcw,1,0,0);
	pushres(initializeanything((size_t []) {s,s,c,w},4),NULL,(size_t []) {s,s,c,w},NULL,4,1.0,0);
	//x2286
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxccw},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,w},4),NULL,(size_t []) {s,s,c,w},NULL,4,1.0,0);
	//x2287
	pushlhs(t2_45,1,0,1);
	pushrhs(gcxcw,1,0,0);
	pushres(initializeanything((size_t []) {s,s,c,w},4),NULL,(size_t []) {s,s,c,w},NULL,4,1.0,0);
	//x2288
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxhcw},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,w},4),NULL,(size_t []) {s,s,c,w},NULL,4,1.0,0);
	//x2289
	pushlhs(t2_18,1,0,1);
	pushrhs(ghxcw,1,0,0);
	pushres(initializeanything((size_t []) {s,s,c,w},4),NULL,(size_t []) {s,s,c,w},NULL,4,1.0,0);
	//x2290
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxpcw,retrieveres(89)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,c,w},4),NULL,(size_t []) {s,s,c,w},NULL,4,1.0,0);
	//x2291
	pushlhs(t1_6,0,0,1);
	pushrhs(gxpwc,0,0,0);
	pushres(initializeanything((size_t []) {s,s,w,c},4),NULL,(size_t []) {s,s,w,c},NULL,4,-1.0,0);
	//x2292
	pushlhs(t2_72,1,0,1);
	pushrhs(gxxwc,1,0,0);
	pushres(initializeanything((size_t []) {s,s,w,c},4),NULL,(size_t []) {s,s,w,c},NULL,4,1.0,0);
	//x2293
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxcwc},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,w,c},4),NULL,(size_t []) {s,s,w,c},NULL,4,1.0,0);
	//x2294
	pushlhs(t2_45,1,0,1);
	pushrhs(gcxwc,1,0,0);
	pushres(initializeanything((size_t []) {s,s,w,c},4),NULL,(size_t []) {s,s,w,c},NULL,4,1.0,0);
	//x2295
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxhwc},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,w,c},4),NULL,(size_t []) {s,s,w,c},NULL,4,1.0,0);
	//x2296
	pushlhs(t2_18,1,0,1);
	pushrhs(ghxwc,1,0,0);
	pushres(initializeanything((size_t []) {s,s,w,c},4),NULL,(size_t []) {s,s,w,c},NULL,4,1.0,0);
	//x2311
	pushlhs(t2_72,1,0,1);
	pushrhs(gxxww,1,0,0);
	pushres(initializeanything((size_t []) {s,s,w,w},4),NULL,(size_t []) {s,s,w,w},NULL,4,1.0,0);
	//x2312
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxcww},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,w,w},4),NULL,(size_t []) {s,s,w,w},NULL,4,1.0,0);
	//x2313
	pushlhs(t2_45,1,0,1);
	pushrhs(gcxww,1,0,0);
	pushres(initializeanything((size_t []) {s,s,w,w},4),NULL,(size_t []) {s,s,w,w},NULL,4,1.0,0);
	//x2314
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxhww},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,w,w},4),NULL,(size_t []) {s,s,w,w},NULL,4,1.0,0);
	//x2315
	pushlhs(t2_18,1,0,1);
	pushrhs(ghxww,1,0,0);
	pushres(initializeanything((size_t []) {s,s,w,w},4),NULL,(size_t []) {s,s,w,w},NULL,4,1.0,0);
	//x2322
	pushlhs(t2_72,1,0,1);
	pushrhs(gxxwu,1,0,0);
	pushres(initializeanything((size_t []) {s,s,w,u},4),NULL,(size_t []) {s,s,w,u},NULL,4,1.0,0);
	//x2323
	pushlhs(t2_72,1,0,1);
	pushrhs(gxxuw,1,0,0);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,1.0,0);
	//x2324
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxcwu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,w,u},4),NULL,(size_t []) {s,s,w,u},NULL,4,1.0,0);
	//x2325
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxcuw},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,1.0,0);
	//x2326
	pushlhs(t2_45,1,0,1);
	pushrhs(gcxwu,1,0,0);
	pushres(initializeanything((size_t []) {s,s,w,u},4),NULL,(size_t []) {s,s,w,u},NULL,4,1.0,0);
	//x2327
	pushlhs(t2_45,1,0,1);
	pushrhs(gcxuw,1,0,0);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,1.0,0);
	//x2328
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxhwu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,w,u},4),NULL,(size_t []) {s,s,w,u},NULL,4,1.0,0);
	//x2329
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxhuw},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,1.0,0);
	//x2330
	pushlhs(t2_18,1,0,1);
	pushrhs(ghxwu,1,0,0);
	pushres(initializeanything((size_t []) {s,s,w,u},4),NULL,(size_t []) {s,s,w,u},NULL,4,1.0,0);
	//x2331
	pushlhs(t2_18,1,0,1);
	pushrhs(ghxuw,1,0,0);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,1.0,0);
	//x2338
	pushlhs(t1_6,0,0,1);
	pushrhs(gxxcc,0,0,0);
	pushres(initializeanything((size_t []) {s,x,c,c},4),NULL,(size_t []) {s,x,c,c},NULL,4,1.0,0);
	//x2340
	pushlhs(t1_8,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxxcw,gaxxcw},(double []) {-1.0,1.0},(size_t *[]) {transarray[3],transarray[4]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,c},2),NULL,(size_t []) {x,c},NULL,2,1.0,0);
	//x2341
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxxcu,gaxxcu},(double []) {-1.0,1.0},(size_t *[]) {transarray[3],transarray[4]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,c},2),NULL,(size_t []) {x,c},NULL,2,1.0,0);
	//x2342
	pushlhs(t1_6,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxxcp,gaxxcp},(double []) {-1.0,1.0},(size_t *[]) {transarray[3],transarray[4]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,c},2),NULL,(size_t []) {x,c},NULL,2,1.0,0);
	//x2343
	pushlhs(t2_53,0,0,0);
	pushrhs(gxxww,0,1,0);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-1.0,0);
	//x2344
	pushlhs(t2hat_19,0,0,0);
	pushrhs(gaxxww,0,1,0);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-0.5,0);
	//x2345
	pushlhs(t2_50,0,0,0);
	pushrhs(gxxuw,0,1,0);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-1.0,0);
	//x2346
	pushlhs(t2_52,0,0,0);
	pushrhs(gxxwu,0,1,0);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-1.0,0);
	//x2347
	pushlhs(t2hat_18,0,0,0);
	pushrhs(gaxxuw,0,1,0);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-1.0,0);
	//x2348
	pushlhs(t2_49,0,0,0);
	pushrhs(gxxuu,0,1,0);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-1.0,0);
	//x2349
	pushlhs(t2hat_17,0,0,0);
	pushrhs(gaxxuu,0,1,0);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-0.5,0);
	//x2350
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxccw,gacxcw},(double []) {-1.0,1.0},(size_t *[]) {transarray[3],transarray[4]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,c},2),NULL,(size_t []) {x,c},NULL,2,1.0,0);
	//x2351
	pushlhs(t2_44,0,0,0);
	pushrhs(gxcww,0,1,0);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-1.0,0);
	//x2352
	pushlhs(t2hat_14,0,0,0);
	pushrhs(gaxcww,0,1,0);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-0.5,0);
	//x2353
	leftlookupandpush(880,t2_41,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcwu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-1.0,0);
	//x2354
	pushlhs(t2_41,0,0,0);
	pushrhs(gxcuw,0,1,0);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-1.0,0);
	//x2355
	pushlhs(t2hat_13,0,0,0);
	pushrhs(gaxcuw,0,1,0);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-1.0,0);
	//x2356
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhcw,gahxcw},(double []) {-1.0,1.0},(size_t *[]) {transarray[3],transarray[4]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,c},2),NULL,(size_t []) {x,c},NULL,2,1.0,0);
	//x2358
	pushlhs(t1_6,0,0,1);
	pushrhs(gaxxcw,0,0,0);
	pushres(initializeanything((size_t []) {s,x,c,w},4),NULL,(size_t []) {s,x,c,w},NULL,4,-1.0,0);
	//x2362
	pushlhs(t1_6,0,0,1);
	pushrhs(gxxwc,0,0,0);
	pushres(initializeanything((size_t []) {s,x,w,c},4),NULL,(size_t []) {s,x,w,c},NULL,4,1.0,0);
	//x2364
	pushlhs(t1_6,0,0,1);
	pushrhs(gaxxcu,0,0,0);
	pushres(initializeanything((size_t []) {s,x,c,u},4),NULL,(size_t []) {s,x,c,u},NULL,4,-1.0,0);
	//x2366
	pushlhs(t1_6,0,0,1);
	pushrhs(gxxcu,0,0,0);
	pushres(initializeanything((size_t []) {s,x,c,u},4),NULL,(size_t []) {s,x,c,u},NULL,4,-1.0,0);
	//x2368
	pushlhs(t1_6,0,0,1);
	pushrhs(gxxuc,0,0,0);
	pushres(initializeanything((size_t []) {s,x,u,c},4),NULL,(size_t []) {s,x,u,c},NULL,4,1.0,0);
	//x2370
	pushlhs(t1_6,0,0,1);
	pushrhs(gaxxcp,0,0,0);
	pushres(initializeanything((size_t []) {s,x,c,s},4),NULL,(size_t []) {s,x,c,s},NULL,4,-1.0,0);
	//x2372
	pushlhs(t1_6,0,0,1);
	pushrhs(gxxpc,0,0,0);
	pushres(initializeanything((size_t []) {s,x,s,c},4),NULL,(size_t []) {s,x,s,c},NULL,4,1.0,0);
	//x2408
	pushlhs(t1_6,0,0,1);
	pushrhs(gaxccw,0,0,0);
	pushres(initializeanything((size_t []) {s,c,c,w},4),NULL,(size_t []) {s,c,c,w},NULL,4,-1.0,0);
	//x2410
	pushlhs(t1_6,0,0,1);
	pushrhs(gxccw,0,0,0);
	pushres(initializeanything((size_t []) {s,c,c,w},4),NULL,(size_t []) {s,c,c,w},NULL,4,1.0,0);
	//x2412
	pushlhs(t1_6,0,0,1);
	pushrhs(gxcwc,0,0,0);
	pushres(initializeanything((size_t []) {s,c,w,c},4),NULL,(size_t []) {s,c,w,c},NULL,4,1.0,0);
	//x2420
	pushlhs(t1_6,0,0,1);
	pushrhs(gaxhcw,0,0,0);
	pushres(initializeanything((size_t []) {s,s,c,w},4),NULL,(size_t []) {s,s,c,w},NULL,4,-1.0,0);
	//x2422
	pushlhs(t1_6,0,0,1);
	pushrhs(gxhcw,0,0,0);
	pushres(initializeanything((size_t []) {s,s,c,w},4),NULL,(size_t []) {s,s,c,w},NULL,4,1.0,0);
	//x2424
	pushlhs(t1_6,0,0,1);
	pushrhs(gxhwc,0,0,0);
	pushres(initializeanything((size_t []) {s,s,w,c},4),NULL,(size_t []) {s,s,w,c},NULL,4,1.0,0);
	//x2430
	pushlhs(t1_6,0,0,1);
	pushrhs(gxhcw,0,0,0);
	pushres(initializeanything((size_t []) {s,s,c,w},4),NULL,(size_t []) {s,s,c,w},NULL,4,1.0,0);
	//x2564
	pushlhs(t1_6,0,0,1);
	pushrhs(gxucw,0,0,0);
	pushres(initializeanything((size_t []) {s,u,c,w},4),NULL,(size_t []) {s,u,c,w},NULL,4,-1.0,0);
	//x2565
	pushlhs(t1_6,0,0,1);
	pushrhs(gxuwc,0,0,0);
	pushres(initializeanything((size_t []) {s,u,w,c},4),NULL,(size_t []) {s,u,w,c},NULL,4,-1.0,0);
	//x2570
	leftlookupandpush(462,t2_74,transarray[8],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxxww},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,-1.0,0);
	//x2571
	leftlookupandpush(463,t2hat_21,transarray[8],NULL,0,0);
	pushrhs(gaxxww,2,0,0);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,0.5,0);
	//x2572
	leftlookupandpush(590,t2_73,transarray[8],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxxuw},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,-1.0,0);
	//x2573
	leftlookupandpush(591,t2hat_20,transarray[8],NULL,0,0);
	pushrhs(gaxxuw,2,0,0);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,0.5,0);
	//x2574
	leftlookupandpush(592,t2_72,transarray[8],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxxpw},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,-1.0,0);
	//x2576
	leftlookupandpush(465,t2_47,transarray[8],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcww},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,-1.0,0);
	//x2577
	pushlhs(t2_51,2,0,1);
	pushrhs(gcxww,2,0,0);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,-1.0,0);
	//x2578
	leftlookupandpush(467,t2hat_16,transarray[8],NULL,0,0);
	pushrhs(gacxww,2,0,0);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,1.0,0);
	//x2579
	leftlookupandpush(594,t2_46,transarray[8],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcuw},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,-1.0,0);
	//x2580
	pushlhs(t2_48,2,0,1);
	pushrhs(gcxuw,2,0,0);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,-1.0,0);
	//x2581
	leftlookupandpush(596,t2hat_15,transarray[8],NULL,0,0);
	pushrhs(gacxuw,2,0,0);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,1.0,0);
	//x2582
	pushlhs(t2_45,2,0,1);
	pushrhs(gcxpw,2,0,0);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,-1.0,0);
	//x2583
	leftlookupandpush(598,t2_45,transarray[8],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcpw},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,-1.0,0);
	//x2584
	leftlookupandpush(468,t2_38,transarray[8],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccww},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,-1.0,0);
	//x2585
	leftlookupandpush(469,t2hat_11,transarray[8],NULL,0,0);
	pushrhs(gaccww,2,0,0);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,0.5,0);
	//x2587
	leftlookupandpush(471,t2_20,transarray[8],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhww},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,-1.0,0);
	//x2588
	pushlhs(t2_24,2,0,1);
	pushrhs(ghxww,2,0,0);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,-1.0,0);
	//x2589
	leftlookupandpush(473,t2hat_6,transarray[8],NULL,0,0);
	pushrhs(gahxww,2,0,0);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,1.0,0);
	//x2590
	leftlookupandpush(599,t2_19,transarray[8],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhuw},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,-1.0,0);
	//x2591
	pushlhs(t2_21,2,0,1);
	pushrhs(ghxuw,2,0,0);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,-1.0,0);
	//x2592
	leftlookupandpush(601,t2hat_5,transarray[8],NULL,0,0);
	pushrhs(gahxuw,2,0,0);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,1.0,0);
	//x2593
	pushlhs(t2_18,2,0,1);
	pushrhs(ghxpw,2,0,0);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,-1.0,0);
	//x2594
	leftlookupandpush(603,t2_18,transarray[8],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhpw},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,-1.0,0);
	//x2595
	leftlookupandpush(474,t2_11,transarray[8],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchww},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,-1.0,0);
	//x2596
	pushlhs(t2_15,2,0,1);
	pushrhs(ghcww,2,0,0);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,-1.0,0);
	//x2597
	leftlookupandpush(476,t2hat_1,transarray[8],NULL,0,0);
	pushrhs(gahcww,2,0,0);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,1.0,0);
	//x2598
	leftlookupandpush(477,t2_2,transarray[8],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhww},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,-1.0,0);
	//x2609
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(157),gpxcw,retrieveres(143)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[7],transarray[7]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,c,x,s},4),NULL,(size_t []) {c,c,x,s},NULL,4,1.0,0);
	//x2610
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxpcw,retrieveres(89)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,x,s,c},4),NULL,(size_t []) {c,x,s,c},NULL,4,1.0,0);
	//x2613
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxwu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,-1.0,0);
	//x2614
	pushlhs(t2_41,1,0,0);
	pushrhs(gpxuw,1,1,0);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,-1.0,0);
	//x2617
	pushlhs(t2_38,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxwp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,-1.0,0);
	//x2618
	pushlhs(t2_38,1,0,0);
	pushrhs(gpxpw,1,1,0);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,-1.0,0);
	//x2656
	leftlookupandpush(275,t2_47,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxww},(double []) {1.0},(size_t *[]) {transarray[3]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,w},4),NULL,(size_t []) {c,s,x,w},NULL,4,1.0,0);
	//x2657
	leftlookupandpush(411,t2hat_16,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxww},(double []) {1.0},(size_t *[]) {transarray[3]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,w},4),NULL,(size_t []) {c,s,x,w},NULL,4,1.0,0);
	//x2658
	leftlookupandpush(276,t2_46,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxwu},(double []) {1.0},(size_t *[]) {transarray[3]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,w},4),NULL,(size_t []) {c,s,x,w},NULL,4,1.0,0);
	//x2659
	leftlookupandpush(373,t2hat_15,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxwu},(double []) {1.0},(size_t *[]) {transarray[3]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,w},4),NULL,(size_t []) {c,s,x,w},NULL,4,1.0,0);
	//x2660
	leftlookupandpush(277,t2_45,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxwp},(double []) {1.0},(size_t *[]) {transarray[3]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,w},4),NULL,(size_t []) {c,s,x,w},NULL,4,1.0,0);
	//x2661
	leftlookupandpush(279,t2_38,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcww},(double []) {1.0},(size_t *[]) {transarray[3]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,w},4),NULL,(size_t []) {c,s,x,w},NULL,4,1.0,0);
	//x2662
	leftlookupandpush(280,t2hat_11,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcww},(double []) {1.0},(size_t *[]) {transarray[3]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,w},4),NULL,(size_t []) {c,s,x,w},NULL,4,-1.0,0);
	//x2663
	leftlookupandpush(282,t2_15,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhww},(double []) {1.0},(size_t *[]) {transarray[3]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,w},4),NULL,(size_t []) {c,s,x,w},NULL,4,1.0,0);
	//x2664
	leftlookupandpush(283,t2hat_1,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxhww},(double []) {1.0},(size_t *[]) {transarray[3]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,w},4),NULL,(size_t []) {c,s,x,w},NULL,4,-1.0,0);
	//x2667
	leftlookupandpush(1248,t2_47,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,w},4),NULL,(size_t []) {c,s,x,w},NULL,4,1.0,0);
	//x2668
	leftlookupandpush(1249,t2hat_16,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,w},4),NULL,(size_t []) {c,s,x,w},NULL,4,1.0,0);
	//x2669
	leftlookupandpush(1250,t2_46,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxuw},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,w},4),NULL,(size_t []) {c,s,x,w},NULL,4,1.0,0);
	//x2670
	leftlookupandpush(1251,t2hat_15,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxuw},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,w},4),NULL,(size_t []) {c,s,x,w},NULL,4,1.0,0);
	//x2671
	leftlookupandpush(1252,t2_45,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxpw},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,w},4),NULL,(size_t []) {c,s,x,w},NULL,4,1.0,0);
	//x2672
	leftlookupandpush(1253,t2_38,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gacxww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,w},4),NULL,(size_t []) {c,s,x,w},NULL,4,1.0,0);
	//x2673
	leftlookupandpush(1254,t2hat_11,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcxww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,w},4),NULL,(size_t []) {c,s,x,w},NULL,4,-1.0,0);
	//x2674
	leftlookupandpush(1255,t2_15,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahxww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,w},4),NULL,(size_t []) {c,s,x,w},NULL,4,1.0,0);
	//x2675
	leftlookupandpush(1256,t2hat_1,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghxww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,w},4),NULL,(size_t []) {c,s,x,w},NULL,4,-1.0,0);
	//x2679
	leftlookupandpush(1257,t2_47,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxuw},(double []) {1.0},(size_t *[]) {transarray[3]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,u},4),NULL,(size_t []) {c,s,x,u},NULL,4,1.0,0);
	//x2680
	leftlookupandpush(1258,t2hat_16,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxuw},(double []) {1.0},(size_t *[]) {transarray[3]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,u},4),NULL,(size_t []) {c,s,x,u},NULL,4,1.0,0);
	//x2681
	leftlookupandpush(1259,t2_46,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxuu},(double []) {1.0},(size_t *[]) {transarray[3]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,u},4),NULL,(size_t []) {c,s,x,u},NULL,4,1.0,0);
	//x2682
	leftlookupandpush(1260,t2hat_15,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxuu},(double []) {1.0},(size_t *[]) {transarray[3]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,u},4),NULL,(size_t []) {c,s,x,u},NULL,4,1.0,0);
	//x2683
	leftlookupandpush(1261,t2_45,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxup},(double []) {1.0},(size_t *[]) {transarray[3]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,u},4),NULL,(size_t []) {c,s,x,u},NULL,4,1.0,0);
	//x2684
	leftlookupandpush(1262,t2_38,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcuw},(double []) {1.0},(size_t *[]) {transarray[3]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,u},4),NULL,(size_t []) {c,s,x,u},NULL,4,1.0,0);
	//x2685
	leftlookupandpush(1263,t2hat_11,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcuw},(double []) {1.0},(size_t *[]) {transarray[3]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,u},4),NULL,(size_t []) {c,s,x,u},NULL,4,-1.0,0);
	//x2686
	leftlookupandpush(1264,t2_15,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhuw},(double []) {1.0},(size_t *[]) {transarray[3]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,u},4),NULL,(size_t []) {c,s,x,u},NULL,4,1.0,0);
	//x2687
	leftlookupandpush(1265,t2hat_1,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxhuw},(double []) {1.0},(size_t *[]) {transarray[3]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,u},4),NULL,(size_t []) {c,s,x,u},NULL,4,-1.0,0);
	//x2690
	leftlookupandpush(1266,t2_47,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxwu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,u},4),NULL,(size_t []) {c,s,x,u},NULL,4,-1.0,0);
	//x2691
	leftlookupandpush(1267,t2hat_16,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxwu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,u},4),NULL,(size_t []) {c,s,x,u},NULL,4,-1.0,0);
	//x2692
	leftlookupandpush(1268,t2_46,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxuu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,u},4),NULL,(size_t []) {c,s,x,u},NULL,4,-1.0,0);
	//x2693
	leftlookupandpush(1269,t2hat_15,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxuu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,u},4),NULL,(size_t []) {c,s,x,u},NULL,4,-1.0,0);
	//x2694
	leftlookupandpush(1270,t2_45,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxpu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,u},4),NULL,(size_t []) {c,s,x,u},NULL,4,-1.0,0);
	//x2695
	leftlookupandpush(1271,t2_38,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gacxwu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,u},4),NULL,(size_t []) {c,s,x,u},NULL,4,-1.0,0);
	//x2696
	leftlookupandpush(1272,t2hat_11,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcxwu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,u},4),NULL,(size_t []) {c,s,x,u},NULL,4,1.0,0);
	//x2697
	leftlookupandpush(1273,t2_15,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahxwu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,u},4),NULL,(size_t []) {c,s,x,u},NULL,4,-1.0,0);
	//x2698
	leftlookupandpush(1274,t2hat_1,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghxwu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,u},4),NULL,(size_t []) {c,s,x,u},NULL,4,1.0,0);
	//x2699
	pushlhs(t1_5,0,0,0);
	pushrhs(guxuw,2,1,0);
	pushres(initializeanything((size_t []) {c,u,x,u},4),NULL,(size_t []) {c,u,x,u},NULL,4,-1.0,0);
	//x2703
	pushlhs(t1_6,0,0,1);
	pushrhs(gxxcp,0,0,0);
	pushres(initializeanything((size_t []) {s,x,c,s},4),NULL,(size_t []) {s,x,c,s},NULL,4,1.0,0);
	//x2704
	pushlhs(t1_5,0,0,0);
	pushrhs(guxpw,2,1,0);
	pushres(initializeanything((size_t []) {c,u,x,s},4),NULL,(size_t []) {c,u,x,s},NULL,4,-1.0,0);
	//x2725
	leftlookupandpush(370,t2_51,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxww},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,w},4),NULL,(size_t []) {c,s,x,w},NULL,4,1.0,0);
	//x2726
	leftlookupandpush(403,t2_48,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxwu},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,w},4),NULL,(size_t []) {c,s,x,w},NULL,4,1.0,0);
	//x2727
	leftlookupandpush(407,t2_45,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxwp},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,w},4),NULL,(size_t []) {c,s,x,w},NULL,4,1.0,0);
	//x2728
	leftlookupandpush(338,t2_38,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcxww},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,w},4),NULL,(size_t []) {c,s,x,w},NULL,4,1.0,0);
	//x2729
	leftlookupandpush(340,t2_11,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghxww},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,w},4),NULL,(size_t []) {c,s,x,w},NULL,4,1.0,0);
	//x2734
	leftlookupandpush(1287,t2_51,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxuw},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,u},4),NULL,(size_t []) {c,s,x,u},NULL,4,1.0,0);
	//x2735
	leftlookupandpush(1288,t2_48,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxuu},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,u},4),NULL,(size_t []) {c,s,x,u},NULL,4,1.0,0);
	//x2736
	leftlookupandpush(1289,t2_45,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxup},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,u},4),NULL,(size_t []) {c,s,x,u},NULL,4,1.0,0);
	//x2737
	leftlookupandpush(1290,t2_38,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcxuw},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,u},4),NULL,(size_t []) {c,s,x,u},NULL,4,1.0,0);
	//x2738
	leftlookupandpush(1291,t2_11,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghxuw},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,u},4),NULL,(size_t []) {c,s,x,u},NULL,4,1.0,0);
	//x2745
	pushlhs(t1_5,0,0,0);
	pushrhs(gxxcw,2,1,0);
	pushres(initializeanything((size_t []) {c,x,x,c},4),NULL,(size_t []) {c,x,x,c},NULL,4,1.0,0);
	//x2746
	pushlhs(t2_44,1,0,0);
	pushrhs(gxxww,1,1,0);
	pushres(initializeanything((size_t []) {c,c,x,x},4),NULL,(size_t []) {c,c,x,x},NULL,4,1.0,0);
	//x2747
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxxwu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,x,x},4),NULL,(size_t []) {c,c,x,x},NULL,4,1.0,0);
	//x2748
	pushlhs(t2_41,1,0,0);
	pushrhs(gxxuw,1,1,0);
	pushres(initializeanything((size_t []) {c,c,x,x},4),NULL,(size_t []) {c,c,x,x},NULL,4,1.0,0);
	//x2749
	pushlhs(t2_38,2,0,0);
	pushrhs(gxxww,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,x,x,w},6),NULL,(size_t []) {c,c,s,x,x,w},NULL,6,-1.0,0);
	//x2750
	pushlhs(t2_38,2,0,0);
	pushrhs(gaxxww,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,x,x,w},6),NULL,(size_t []) {c,c,s,x,x,w},NULL,6,0.5,0);
	//x2751
	pushlhs(t2_38,2,0,0);
	pushrhs(gxxuw,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,x,x,u},6),NULL,(size_t []) {c,c,s,x,x,u},NULL,6,-1.0,0);
	//x2752
	pushlhs(t2_38,2,0,0);
	pushrhs(gaxxuw,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,x,x,u},6),NULL,(size_t []) {c,c,s,x,x,u},NULL,6,-0.5,0);
	//x2755
	leftlookupandpush(1275,t2_47,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcxww},(double []) {1.0},(size_t *[]) {transarray[3]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,w},4),NULL,(size_t []) {c,s,c,w},NULL,4,1.0,0);
	//x2756
	leftlookupandpush(1276,t2hat_16,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gacxww},(double []) {1.0},(size_t *[]) {transarray[3]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,w},4),NULL,(size_t []) {c,s,c,w},NULL,4,1.0,0);
	//x2757
	leftlookupandpush(1277,t2_46,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcxwu},(double []) {1.0},(size_t *[]) {transarray[3]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,w},4),NULL,(size_t []) {c,s,c,w},NULL,4,1.0,0);
	//x2758
	leftlookupandpush(1278,t2hat_15,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gacxwu},(double []) {1.0},(size_t *[]) {transarray[3]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,w},4),NULL,(size_t []) {c,s,c,w},NULL,4,1.0,0);
	//x2759
	leftlookupandpush(1279,t2_45,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcxwp},(double []) {1.0},(size_t *[]) {transarray[3]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,w},4),NULL,(size_t []) {c,s,c,w},NULL,4,1.0,0);
	//x2760
	leftlookupandpush(1280,t2_38,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccww},(double []) {1.0},(size_t *[]) {transarray[3]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,w},4),NULL,(size_t []) {c,s,c,w},NULL,4,1.0,0);
	//x2761
	leftlookupandpush(1281,t2hat_11,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaccww},(double []) {1.0},(size_t *[]) {transarray[3]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,w},4),NULL,(size_t []) {c,s,c,w},NULL,4,-1.0,0);
	//x2762
	leftlookupandpush(1282,t2_15,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchww},(double []) {1.0},(size_t *[]) {transarray[3]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,w},4),NULL,(size_t []) {c,s,c,w},NULL,4,1.0,0);
	//x2763
	leftlookupandpush(1283,t2hat_1,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gachww},(double []) {1.0},(size_t *[]) {transarray[3]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,w},4),NULL,(size_t []) {c,s,c,w},NULL,4,-1.0,0);
	//x2766
	leftlookupandpush(1305,t2_47,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,w},4),NULL,(size_t []) {c,s,c,w},NULL,4,-1.0,0);
	//x2767
	leftlookupandpush(1306,t2hat_16,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,w},4),NULL,(size_t []) {c,s,c,w},NULL,4,-1.0,0);
	//x2768
	leftlookupandpush(1307,t2_46,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcuw},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,w},4),NULL,(size_t []) {c,s,c,w},NULL,4,-1.0,0);
	//x2769
	leftlookupandpush(1308,t2hat_15,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcuw},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,w},4),NULL,(size_t []) {c,s,c,w},NULL,4,-1.0,0);
	//x2770
	leftlookupandpush(1309,t2_45,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcpw},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,w},4),NULL,(size_t []) {c,s,c,w},NULL,4,-1.0,0);
	//x2771
	leftlookupandpush(1310,t2_38,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaccww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,w},4),NULL,(size_t []) {c,s,c,w},NULL,4,-1.0,0);
	//x2772
	leftlookupandpush(1311,t2hat_11,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,w},4),NULL,(size_t []) {c,s,c,w},NULL,4,1.0,0);
	//x2773
	leftlookupandpush(1312,t2_15,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahcww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,w},4),NULL,(size_t []) {c,s,c,w},NULL,4,-1.0,0);
	//x2774
	leftlookupandpush(1313,t2hat_1,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,w},4),NULL,(size_t []) {c,s,c,w},NULL,4,1.0,0);
	//x2775
	pushlhs(t1_5,0,0,0);
	pushrhs(gucww,2,1,0);
	pushres(initializeanything((size_t []) {c,u,c,w},4),NULL,(size_t []) {c,u,c,w},NULL,4,-1.0,0);
	//x2778
	leftlookupandpush(1292,t2_51,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcww},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,w},4),NULL,(size_t []) {c,s,c,w},NULL,4,1.0,0);
	//x2779
	leftlookupandpush(1293,t2_48,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcwu},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,w},4),NULL,(size_t []) {c,s,c,w},NULL,4,1.0,0);
	//x2780
	leftlookupandpush(1294,t2_45,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcwp},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,w},4),NULL,(size_t []) {c,s,c,w},NULL,4,1.0,0);
	//x2781
	leftlookupandpush(1295,t2_38,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccww},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,w},4),NULL,(size_t []) {c,s,c,w},NULL,4,1.0,0);
	//x2782
	leftlookupandpush(1296,t2_11,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcww},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,w},4),NULL,(size_t []) {c,s,c,w},NULL,4,1.0,0);
	//x2786
	pushlhs(t1_5,0,0,0);
	pushrhs(gxccw,2,1,0);
	pushres(initializeanything((size_t []) {c,x,c,c},4),NULL,(size_t []) {c,x,c,c},NULL,4,1.0,0);
	//x2787
	pushlhs(t2_44,1,0,0);
	pushrhs(gcxww,1,1,0);
	pushres(initializeanything((size_t []) {c,c,c,x},4),NULL,(size_t []) {c,c,c,x},NULL,4,1.0,0);
	//x2788
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcxwu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,c,x},4),NULL,(size_t []) {c,c,c,x},NULL,4,1.0,0);
	//x2789
	pushlhs(t2_41,1,0,0);
	pushrhs(gcxuw,1,1,0);
	pushres(initializeanything((size_t []) {c,c,c,x},4),NULL,(size_t []) {c,c,c,x},NULL,4,1.0,0);
	//x2791
	pushlhs(t1_5,0,0,0);
	pushrhs(gcxcw,2,1,0);
	pushres(initializeanything((size_t []) {c,c,x,c},4),NULL,(size_t []) {c,c,x,c},NULL,4,1.0,0);
	//x2792
	pushlhs(t2_44,1,0,0);
	pushrhs(gxcww,1,1,0);
	pushres(initializeanything((size_t []) {c,c,x,c},4),NULL,(size_t []) {c,c,x,c},NULL,4,1.0,0);
	//x2793
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcwu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,x,c},4),NULL,(size_t []) {c,c,x,c},NULL,4,1.0,0);
	//x2794
	pushlhs(t2_41,1,0,0);
	pushrhs(gxcuw,1,1,0);
	pushres(initializeanything((size_t []) {c,c,x,c},4),NULL,(size_t []) {c,c,x,c},NULL,4,1.0,0);
	//x2795
	pushlhs(t2_38,2,0,0);
	pushrhs(gxcww,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,x,c,w},6),NULL,(size_t []) {c,c,s,x,c,w},NULL,6,-1.0,0);
	//x2796
	pushlhs(t2_38,2,0,0);
	pushrhs(gcxww,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,c,x,w},6),NULL,(size_t []) {c,c,s,c,x,w},NULL,6,-1.0,0);
	//x2797
	pushlhs(t2_38,2,0,0);
	pushrhs(gacxww,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,c,x,w},6),NULL,(size_t []) {c,c,s,c,x,w},NULL,6,1.0,0);
	//x2798
	pushlhs(t2_38,2,0,0);
	pushrhs(gxcuw,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,x,c,u},6),NULL,(size_t []) {c,c,s,x,c,u},NULL,6,-1.0,0);
	//x2799
	pushlhs(t2_38,2,0,0);
	pushrhs(gcxuw,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,c,x,u},6),NULL,(size_t []) {c,c,s,c,x,u},NULL,6,-1.0,0);
	//x2800
	pushlhs(t2_38,2,0,0);
	pushrhs(gacxuw,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,c,x,u},6),NULL,(size_t []) {c,c,s,c,x,u},NULL,6,-1.0,0);
	//x2801
	pushlhs(t2_38,2,0,0);
	pushrhs(gccww,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,c,c,w},6),NULL,(size_t []) {c,c,s,c,c,w},NULL,6,-1.0,0);
	//x2802
	pushlhs(t2_38,2,0,0);
	pushrhs(gaccww,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,c,c,w},6),NULL,(size_t []) {c,c,s,c,c,w},NULL,6,0.5,0);
	//x2807
	pushlhs(t1_5,0,0,0);
	pushrhs(guhww,2,1,0);
	pushres(initializeanything((size_t []) {c,u,s,w},4),NULL,(size_t []) {c,u,s,w},NULL,4,-1.0,0);
	//x2811
	pushlhs(t1_5,0,0,0);
	pushrhs(ghuww,2,1,0);
	pushres(initializeanything((size_t []) {c,s,u,w},4),NULL,(size_t []) {c,s,u,w},NULL,4,-1.0,0);
	//x2813
	pushlhs(t1_5,0,0,0);
	pushrhs(gxhcw,2,1,0);
	pushres(initializeanything((size_t []) {c,x,s,c},4),NULL,(size_t []) {c,x,s,c},NULL,4,1.0,0);
	//x2814
	pushlhs(t2_44,1,0,0);
	pushrhs(ghxww,1,1,0);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,1.0,0);
	//x2815
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghxwu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,1.0,0);
	//x2816
	pushlhs(t2_41,1,0,0);
	pushrhs(ghxuw,1,1,0);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,1.0,0);
	//x2818
	pushlhs(t1_5,0,0,0);
	pushrhs(ghxcw,2,1,0);
	pushres(initializeanything((size_t []) {c,s,x,c},4),NULL,(size_t []) {c,s,x,c},NULL,4,1.0,0);
	//x2819
	pushlhs(t2_44,1,0,0);
	pushrhs(gxhww,1,1,0);
	pushres(initializeanything((size_t []) {c,c,x,s},4),NULL,(size_t []) {c,c,x,s},NULL,4,1.0,0);
	//x2820
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhwu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,x,s},4),NULL,(size_t []) {c,c,x,s},NULL,4,1.0,0);
	//x2821
	pushlhs(t2_41,1,0,0);
	pushrhs(gxhuw,1,1,0);
	pushres(initializeanything((size_t []) {c,c,x,s},4),NULL,(size_t []) {c,c,x,s},NULL,4,1.0,0);
	//x2985
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(91),guxhw},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[7]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,1.0,0);
	//x2986
	pushlhs(t1_2,0,0,0);
	pushrhs(gxuhw,2,1,0);
	pushres(initializeanything((size_t []) {s,x,u,s},4),NULL,(size_t []) {s,x,u,s},NULL,4,-1.0,0);
	//x2987
	pushlhs(t2_8,1,0,0);
	pushrhs(guxww,1,1,0);
	pushres(initializeanything((size_t []) {s,s,u,x},4),NULL,(size_t []) {s,s,u,x},NULL,4,-1.0,0);
	//x2988
	pushlhs(t2_5,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guxwu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,u,x},4),NULL,(size_t []) {s,s,u,x},NULL,4,-1.0,0);
	//x2989
	pushlhs(t2_5,1,0,0);
	pushrhs(guxuw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,u,x},4),NULL,(size_t []) {s,s,u,x},NULL,4,-1.0,0);
	//x2990
	pushlhs(t2_2,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guxwp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,u,x},4),NULL,(size_t []) {s,s,u,x},NULL,4,-1.0,0);
	//x2991
	pushlhs(t2_2,1,0,0);
	pushrhs(guxpw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,u,x},4),NULL,(size_t []) {s,s,u,x},NULL,4,-1.0,0);
	//x2995
	pushlhs(t2_8,1,0,0);
	pushrhs(gxuww,1,1,0);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,-1.0,0);
	//x2996
	pushlhs(t2_5,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxuwu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,-1.0,0);
	//x2997
	pushlhs(t2_5,1,0,0);
	pushrhs(gxuuw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,-1.0,0);
	//x2998
	pushlhs(t2_2,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxuwp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,-1.0,0);
	//x2999
	pushlhs(t2_2,1,0,0);
	pushrhs(gxupw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,-1.0,0);
	//x3030
	pushlhs(t1_2,0,0,0);
	pushrhs(guxww,2,1,0);
	pushres(initializeanything((size_t []) {s,u,x,w},4),NULL,(size_t []) {s,u,x,w},NULL,4,-1.0,0);
	//x3036
	pushlhs(t1_2,0,0,0);
	pushrhs(guxuw,2,1,0);
	pushres(initializeanything((size_t []) {s,u,x,u},4),NULL,(size_t []) {s,u,x,u},NULL,4,-1.0,0);
	//x3042
	pushlhs(t1_2,0,0,0);
	pushrhs(guxpw,2,1,0);
	pushres(initializeanything((size_t []) {s,u,x,s},4),NULL,(size_t []) {s,u,x,s},NULL,4,-1.0,0);
	//x3046
	pushlhs(t1_2,0,0,0);
	pushrhs(gxupw,2,1,0);
	pushres(initializeanything((size_t []) {s,x,u,s},4),NULL,(size_t []) {s,x,u,s},NULL,4,-1.0,0);
	//x3050
	pushlhs(t2_8,1,0,0);
	pushrhs(gxxww,1,1,0);
	pushres(initializeanything((size_t []) {s,s,x,x},4),NULL,(size_t []) {s,s,x,x},NULL,4,1.0,0);
	//x3051
	pushlhs(t2_5,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxxwu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,x,x},4),NULL,(size_t []) {s,s,x,x},NULL,4,1.0,0);
	//x3052
	pushlhs(t2_5,1,0,0);
	pushrhs(gxxuw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,x,x},4),NULL,(size_t []) {s,s,x,x},NULL,4,1.0,0);
	//x3053
	pushlhs(t2_2,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxxwp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,x,x},4),NULL,(size_t []) {s,s,x,x},NULL,4,1.0,0);
	//x3054
	pushlhs(t2_2,1,0,0);
	pushrhs(gxxpw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,x,x},4),NULL,(size_t []) {s,s,x,x},NULL,4,1.0,0);
	//x3061
	pushlhs(t1_2,0,0,0);
	pushrhs(gucww,2,1,0);
	pushres(initializeanything((size_t []) {s,u,c,w},4),NULL,(size_t []) {s,u,c,w},NULL,4,-1.0,0);
	//x3073
	pushlhs(t2_8,1,0,0);
	pushrhs(gxcww,1,1,0);
	pushres(initializeanything((size_t []) {s,s,x,c},4),NULL,(size_t []) {s,s,x,c},NULL,4,1.0,0);
	//x3074
	pushlhs(t2_8,1,0,0);
	pushrhs(gcxww,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,x},4),NULL,(size_t []) {s,s,c,x},NULL,4,1.0,0);
	//x3075
	pushlhs(t2_5,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcwu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,x,c},4),NULL,(size_t []) {s,s,x,c},NULL,4,1.0,0);
	//x3076
	pushlhs(t2_5,1,0,0);
	pushrhs(gxcuw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,x,c},4),NULL,(size_t []) {s,s,x,c},NULL,4,1.0,0);
	//x3077
	pushlhs(t2_5,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcxwu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,x},4),NULL,(size_t []) {s,s,c,x},NULL,4,1.0,0);
	//x3078
	pushlhs(t2_5,1,0,0);
	pushrhs(gcxuw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,x},4),NULL,(size_t []) {s,s,c,x},NULL,4,1.0,0);
	//x3079
	pushlhs(t2_2,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcwp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,x,c},4),NULL,(size_t []) {s,s,x,c},NULL,4,1.0,0);
	//x3080
	pushlhs(t2_2,1,0,0);
	pushrhs(gxcpw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,x,c},4),NULL,(size_t []) {s,s,x,c},NULL,4,1.0,0);
	//x3081
	pushlhs(t2_2,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcxwp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,x},4),NULL,(size_t []) {s,s,c,x},NULL,4,1.0,0);
	//x3082
	pushlhs(t2_2,1,0,0);
	pushrhs(gcxpw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,x},4),NULL,(size_t []) {s,s,c,x},NULL,4,1.0,0);
	//x3087
	pushlhs(t1_2,0,0,0);
	pushrhs(guhww,2,1,0);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,-1.0,0);
	//x3226
	pushlhs(t1_5,0,0,0);
	pushrhs(guuww,2,1,0);
	pushres(initializeanything((size_t []) {c,u,u,w},4),NULL,(size_t []) {c,u,u,w},NULL,4,1.0,0);
	//x3235
	pushlhs(t2_73,2,0,1);
	pushrhs(gxxpw,2,0,0);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,-1.0,0);
	//x3236
	pushlhs(t2hat_20,2,0,1);
	pushrhs(gaxxpw,2,0,0);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,-0.5,0);
	//x3244
	pushlhs(t2_46,2,0,1);
	pushrhs(gcxpw,2,0,0);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,-1.0,0);
	//x3245
	pushlhs(arraytranspose(t2_48,transarray[8],NULL),0,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcpw},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,-1.0,0);
	//x3246
	pushlhs(t2hat_15,2,0,1);
	pushrhs(gacxpw,2,0,0);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,-1.0,0);
	//x3250
	pushlhs(arraytranspose(t2_23,transarray[8],NULL),0,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhww},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,-1.0,0);
	//x3251
	pushlhs(t2_25,2,0,1);
	pushrhs(ghxww,2,0,0);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,-1.0,0);
	//x3252
	pushlhs(arraytranspose(t2hat_8,transarray[8],NULL),0,1,0);
	pushrhs(gahxww,2,0,0);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,1.0,0);
	//x3253
	pushlhs(t2_22,2,0,1);
	pushrhs(ghxuw,2,0,0);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,-1.0,0);
	//x3254
	pushlhs(arraytranspose(t2_22,transarray[8],NULL),0,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhuw},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,-1.0,0);
	//x3255
	pushlhs(t2hat_7,2,0,1);
	pushrhs(gahxuw,2,0,0);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,-1.0,0);
	//x3256
	pushlhs(t2_19,2,0,1);
	pushrhs(ghxpw,2,0,0);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,-1.0,0);
	//x3257
	pushlhs(arraytranspose(t2_21,transarray[8],NULL),0,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhpw},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,-1.0,0);
	//x3258
	pushlhs(t2hat_5,2,0,1);
	pushrhs(gahxpw,2,0,0);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,-1.0,0);
	//x3259
	pushlhs(arraytranspose(t2_14,transarray[8],NULL),0,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchww},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,-1.0,0);
	//x3260
	pushlhs(t2_16,2,0,1);
	pushrhs(ghcww,2,0,0);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,-1.0,0);
	//x3261
	pushlhs(arraytranspose(t2hat_3,transarray[8],NULL),0,1,0);
	pushrhs(gahcww,2,0,0);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,1.0,0);
	//x3262
	pushlhs(arraytranspose(t2_5,transarray[8],NULL),0,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhww},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,-1.0,0);
	//x3271
	pushlhs(t2_73,2,0,1);
	pushrhs(gxxpw,2,0,0);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,-1.0,0);
	//x3272
	pushlhs(t2hat_20,2,0,1);
	pushrhs(gaxxpw,2,0,0);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,-0.5,0);
	//x3280
	pushlhs(t2_46,2,0,1);
	pushrhs(gcxpw,2,0,0);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,-1.0,0);
	//x3281
	leftlookupandpush(1392,t2_48,transarray[8],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcpw},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,-1.0,0);
	//x3282
	pushlhs(t2hat_15,2,0,1);
	pushrhs(gacxpw,2,0,0);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,-1.0,0);
	//x3286
	leftlookupandpush(1394,t2_23,transarray[8],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhww},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,-1.0,0);
	//x3287
	pushlhs(t2_25,2,0,1);
	pushrhs(ghxww,2,0,0);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,-1.0,0);
	//x3288
	leftlookupandpush(1396,t2hat_8,transarray[8],NULL,0,0);
	pushrhs(gahxww,2,0,0);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,1.0,0);
	//x3289
	leftlookupandpush(1398,t2_22,transarray[8],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhuw},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,-1.0,0);
	//x3290
	pushlhs(t2_22,2,0,1);
	pushrhs(ghxuw,2,0,0);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,-1.0,0);
	//x3291
	pushlhs(t2hat_7,2,0,1);
	pushrhs(gahxuw,2,0,0);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,-1.0,0);
	//x3292
	pushlhs(t2_19,2,0,1);
	pushrhs(ghxpw,2,0,0);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,-1.0,0);
	//x3293
	leftlookupandpush(1401,t2_21,transarray[8],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhpw},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,-1.0,0);
	//x3294
	pushlhs(t2hat_5,2,0,1);
	pushrhs(gahxpw,2,0,0);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,-1.0,0);
	//x3295
	leftlookupandpush(1403,t2_14,transarray[8],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchww},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,-1.0,0);
	//x3296
	pushlhs(t2_16,2,0,1);
	pushrhs(ghcww,2,0,0);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,-1.0,0);
	//x3297
	leftlookupandpush(1405,t2hat_3,transarray[8],NULL,0,0);
	pushrhs(gahcww,2,0,0);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,1.0,0);
	//x3298
	leftlookupandpush(1406,t2_5,transarray[8],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhww},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,-1.0,0);
	//x3299
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(182),guxcw},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[7]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,c,x,u},4),NULL,(size_t []) {c,c,x,u},NULL,4,1.0,0);
	//x3300
	pushlhs(t1_5,0,0,0);
	pushrhs(gxucw,2,1,0);
	pushres(initializeanything((size_t []) {c,x,u,c},4),NULL,(size_t []) {c,x,u,c},NULL,4,-1.0,0);
	//x3301
	pushlhs(t2_44,1,0,0);
	pushrhs(guxww,1,1,0);
	pushres(initializeanything((size_t []) {c,c,u,x},4),NULL,(size_t []) {c,c,u,x},NULL,4,-1.0,0);
	//x3302
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guxwu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,u,x},4),NULL,(size_t []) {c,c,u,x},NULL,4,-1.0,0);
	//x3303
	pushlhs(t2_41,1,0,0);
	pushrhs(guxuw,1,1,0);
	pushres(initializeanything((size_t []) {c,c,u,x},4),NULL,(size_t []) {c,c,u,x},NULL,4,-1.0,0);
	//x3304
	pushlhs(t2_38,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guxwp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,u,x},4),NULL,(size_t []) {c,c,u,x},NULL,4,-1.0,0);
	//x3305
	pushlhs(t2_38,1,0,0);
	pushrhs(guxpw,1,1,0);
	pushres(initializeanything((size_t []) {c,c,u,x},4),NULL,(size_t []) {c,c,u,x},NULL,4,-1.0,0);
	//x3307
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(175),gxucw},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[7]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,c,u,x},4),NULL,(size_t []) {c,c,u,x},NULL,4,1.0,0);
	//x3308
	pushlhs(t1_5,0,0,0);
	pushrhs(guxcw,2,1,0);
	pushres(initializeanything((size_t []) {c,u,x,c},4),NULL,(size_t []) {c,u,x,c},NULL,4,-1.0,0);
	//x3309
	pushlhs(t2_44,1,0,0);
	pushrhs(gxuww,1,1,0);
	pushres(initializeanything((size_t []) {c,c,x,u},4),NULL,(size_t []) {c,c,x,u},NULL,4,-1.0,0);
	//x3310
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxuwu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,x,u},4),NULL,(size_t []) {c,c,x,u},NULL,4,-1.0,0);
	//x3311
	pushlhs(t2_41,1,0,0);
	pushrhs(gxuuw,1,1,0);
	pushres(initializeanything((size_t []) {c,c,x,u},4),NULL,(size_t []) {c,c,x,u},NULL,4,-1.0,0);
	//x3312
	pushlhs(t2_38,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxuwp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,x,u},4),NULL,(size_t []) {c,c,x,u},NULL,4,-1.0,0);
	//x3313
	pushlhs(t2_38,1,0,0);
	pushrhs(gxupw,1,1,0);
	pushres(initializeanything((size_t []) {c,c,x,u},4),NULL,(size_t []) {c,c,x,u},NULL,4,-1.0,0);
	//x3325
	pushlhs(t2_47,0,0,0);
	pushrhs(gxxpw,0,1,0);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-1.0,0);
	//x3326
	pushlhs(t2_51,0,0,0);
	pushrhs(gxxwp,0,1,0);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-1.0,0);
	//x3327
	pushlhs(t2hat_16,0,0,0);
	pushrhs(gaxxpw,0,1,0);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-1.0,0);
	//x3328
	pushlhs(t2_46,0,0,0);
	pushrhs(gxxpu,0,1,0);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-1.0,0);
	//x3329
	pushlhs(t2_48,0,0,0);
	pushrhs(gxxup,0,1,0);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-1.0,0);
	//x3330
	pushlhs(t2hat_15,0,0,0);
	pushrhs(gaxxpu,0,1,0);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-1.0,0);
	//x3331
	pushlhs(t2_45,0,0,0);
	pushrhs(gxxpp,0,1,0);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-1.0,0);
	//x3338
	leftlookupandpush(665,t2_38,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcwp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-1.0,0);
	//x3339
	pushlhs(t2_38,0,0,0);
	pushrhs(gxcpw,0,1,0);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-1.0,0);
	//x3340
	pushlhs(t2hat_11,0,0,0);
	pushrhs(gaxcpw,0,1,0);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-1.0,0);
	//x3342
	leftlookupandpush(668,t2_17,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhww},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-1.0,0);
	//x3343
	leftlookupandpush(669,t2hat_4,transarray[2],NULL,0,0);
	pushrhs(gaxhww,0,1,0);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,0.5,0);
	//x3344
	leftlookupandpush(670,t2_14,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhwu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-1.0,0);
	//x3345
	leftlookupandpush(671,t2_16,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhuw},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-1.0,0);
	//x3346
	leftlookupandpush(672,t2hat_3,transarray[2],NULL,0,0);
	pushrhs(gaxhuw,0,1,0);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,1.0,0);
	//x3347
	leftlookupandpush(673,t2_11,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhwp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-1.0,0);
	//x3348
	leftlookupandpush(674,t2_15,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhpw},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-1.0,0);
	//x3349
	leftlookupandpush(675,t2hat_1,transarray[2],NULL,0,0);
	pushrhs(gaxhpw,0,1,0);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,1.0,0);
	//x3350
	pushlhs(t1_5,0,0,0);
	pushrhs(gauxww,2,1,0);
	pushres(initializeanything((size_t []) {c,u,x,w},4),NULL,(size_t []) {c,u,x,w},NULL,4,-1.0,0);
	//x3352
	pushlhs(arraytranspose(t2_50,transarray[5],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxww},(double []) {1.0},(size_t *[]) {transarray[3]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,x,w},4),NULL,(size_t []) {c,u,x,w},NULL,4,1.0,0);
	//x3355
	leftlookupandpush(1458,t2_50,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,x,w},4),NULL,(size_t []) {c,u,x,w},NULL,4,1.0,0);
	//x3356
	pushlhs(arraytranspose(t2hat_18,transarray[5],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,x,w},4),NULL,(size_t []) {c,u,x,w},NULL,4,1.0,0);
	//x3359
	pushlhs(arraytranspose(t2_52,transarray[4],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxww},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,x,w},4),NULL,(size_t []) {c,u,x,w},NULL,4,1.0,0);
	//x3360
	pushlhs(t1_5,0,0,0);
	pushrhs(gauxuw,2,1,0);
	pushres(initializeanything((size_t []) {c,u,x,u},4),NULL,(size_t []) {c,u,x,u},NULL,4,-1.0,0);
	//x3362
	leftlookupandpush(1459,t2_50,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxuw},(double []) {1.0},(size_t *[]) {transarray[3]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,x,u},4),NULL,(size_t []) {c,u,x,u},NULL,4,1.0,0);
	//x3363
	leftlookupandpush(1460,t2hat_18,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxuw},(double []) {1.0},(size_t *[]) {transarray[3]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,x,u},4),NULL,(size_t []) {c,u,x,u},NULL,4,1.0,0);
	//x3364
	pushlhs(arraytranspose(t2_49,transarray[5],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxuu},(double []) {1.0},(size_t *[]) {transarray[3]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,x,u},4),NULL,(size_t []) {c,u,x,u},NULL,4,1.0,0);
	//x3365
	pushlhs(arraytranspose(t2_41,transarray[5],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcuw},(double []) {1.0},(size_t *[]) {transarray[3]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,x,u},4),NULL,(size_t []) {c,u,x,u},NULL,4,1.0,0);
	//x3366
	pushlhs(arraytranspose(t2hat_13,transarray[6],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcuw},(double []) {1.0},(size_t *[]) {transarray[3]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,x,u},4),NULL,(size_t []) {c,u,x,u},NULL,4,-1.0,0);
	//x3367
	pushlhs(arraytranspose(t2_16,transarray[3],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhuw},(double []) {1.0},(size_t *[]) {transarray[3]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,x,u},4),NULL,(size_t []) {c,u,x,u},NULL,4,1.0,0);
	//x3368
	pushlhs(arraytranspose(t2hat_3,transarray[6],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxhuw},(double []) {1.0},(size_t *[]) {transarray[3]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,x,u},4),NULL,(size_t []) {c,u,x,u},NULL,4,-1.0,0);
	//x3369
	pushlhs(t1_5,0,0,0);
	pushrhs(gxuuw,2,1,0);
	pushres(initializeanything((size_t []) {c,x,u,u},4),NULL,(size_t []) {c,x,u,u},NULL,4,-1.0,0);
	//x3371
	leftlookupandpush(1463,t2_50,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxwu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,x,u},4),NULL,(size_t []) {c,u,x,u},NULL,4,-1.0,0);
	//x3372
	leftlookupandpush(1464,t2hat_18,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxwu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,x,u},4),NULL,(size_t []) {c,u,x,u},NULL,4,-1.0,0);
	//x3373
	leftlookupandpush(1465,t2_49,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxuu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,x,u},4),NULL,(size_t []) {c,u,x,u},NULL,4,-1.0,0);
	//x3374
	pushlhs(arraytranspose(t2hat_17,transarray[4],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxuu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,x,u},4),NULL,(size_t []) {c,u,x,u},NULL,4,1.0,0);
	//x3375
	leftlookupandpush(1466,t2_41,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gacxwu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,x,u},4),NULL,(size_t []) {c,u,x,u},NULL,4,-1.0,0);
	//x3376
	leftlookupandpush(1467,t2hat_13,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcxwu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,x,u},4),NULL,(size_t []) {c,u,x,u},NULL,4,1.0,0);
	//x3377
	leftlookupandpush(1468,t2_16,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahxwu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,x,u},4),NULL,(size_t []) {c,u,x,u},NULL,4,-1.0,0);
	//x3378
	leftlookupandpush(1469,t2hat_3,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghxwu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,x,u},4),NULL,(size_t []) {c,u,x,u},NULL,4,1.0,0);
	//x3381
	leftlookupandpush(1461,t2_52,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxwu},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,x,u},4),NULL,(size_t []) {c,u,x,u},NULL,4,1.0,0);
	//x3382
	pushlhs(arraytranspose(t2_49,transarray[4],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxuu},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,x,u},4),NULL,(size_t []) {c,u,x,u},NULL,4,1.0,0);
	//x3383
	pushlhs(arraytranspose(t2_41,transarray[6],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcwu},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,x,u},4),NULL,(size_t []) {c,u,x,u},NULL,4,1.0,0);
	//x3384
	pushlhs(arraytranspose(t2_14,transarray[6],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhwu},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,x,u},4),NULL,(size_t []) {c,u,x,u},NULL,4,1.0,0);
	//x3385
	pushlhs(t1_5,0,0,0);
	pushrhs(gauxpw,2,1,0);
	pushres(initializeanything((size_t []) {c,u,x,s},4),NULL,(size_t []) {c,u,x,s},NULL,4,-1.0,0);
	//x3387
	leftlookupandpush(1471,t2_50,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxpw},(double []) {1.0},(size_t *[]) {transarray[3]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,x,s},4),NULL,(size_t []) {c,u,x,s},NULL,4,1.0,0);
	//x3388
	leftlookupandpush(1472,t2hat_18,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxpw},(double []) {1.0},(size_t *[]) {transarray[3]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,x,s},4),NULL,(size_t []) {c,u,x,s},NULL,4,1.0,0);
	//x3389
	leftlookupandpush(1473,t2_49,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxpu},(double []) {1.0},(size_t *[]) {transarray[3]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,x,s},4),NULL,(size_t []) {c,u,x,s},NULL,4,1.0,0);
	//x3390
	leftlookupandpush(1474,t2hat_17,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxpu},(double []) {1.0},(size_t *[]) {transarray[3]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,x,s},4),NULL,(size_t []) {c,u,x,s},NULL,4,-1.0,0);
	//x3391
	leftlookupandpush(1475,t2_41,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcpw},(double []) {1.0},(size_t *[]) {transarray[3]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,x,s},4),NULL,(size_t []) {c,u,x,s},NULL,4,1.0,0);
	//x3392
	leftlookupandpush(1476,t2hat_13,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcpw},(double []) {1.0},(size_t *[]) {transarray[3]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,x,s},4),NULL,(size_t []) {c,u,x,s},NULL,4,-1.0,0);
	//x3393
	pushlhs(t1_5,0,0,0);
	pushrhs(gxupw,2,1,0);
	pushres(initializeanything((size_t []) {c,x,u,s},4),NULL,(size_t []) {c,x,u,s},NULL,4,-1.0,0);
	//x3395
	leftlookupandpush(1484,t2_50,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxwp},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,x,s},4),NULL,(size_t []) {c,u,x,s},NULL,4,-1.0,0);
	//x3396
	leftlookupandpush(1485,t2hat_18,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxwp},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,x,s},4),NULL,(size_t []) {c,u,x,s},NULL,4,-1.0,0);
	//x3397
	leftlookupandpush(1486,t2_49,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxup},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,x,s},4),NULL,(size_t []) {c,u,x,s},NULL,4,-1.0,0);
	//x3398
	leftlookupandpush(1487,t2hat_17,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxup},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,x,s},4),NULL,(size_t []) {c,u,x,s},NULL,4,1.0,0);
	//x3399
	leftlookupandpush(1488,t2_41,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gacxwp},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,x,s},4),NULL,(size_t []) {c,u,x,s},NULL,4,-1.0,0);
	//x3400
	leftlookupandpush(1489,t2hat_13,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcxwp},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,x,s},4),NULL,(size_t []) {c,u,x,s},NULL,4,1.0,0);
	//x3403
	leftlookupandpush(1479,t2_52,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxwp},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,x,s},4),NULL,(size_t []) {c,u,x,s},NULL,4,1.0,0);
	//x3404
	leftlookupandpush(1480,t2_49,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxup},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,x,s},4),NULL,(size_t []) {c,u,x,s},NULL,4,1.0,0);
	//x3405
	leftlookupandpush(1481,t2_41,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcwp},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,x,s},4),NULL,(size_t []) {c,u,x,s},NULL,4,1.0,0);
	//x3417
	pushlhs(t2_47,0,0,0);
	pushrhs(gxxpw,0,1,0);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-1.0,0);
	//x3418
	pushlhs(t2_51,0,0,0);
	pushrhs(gxxwp,0,1,0);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-1.0,0);
	//x3419
	pushlhs(t2hat_16,0,0,0);
	pushrhs(gaxxpw,0,1,0);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-1.0,0);
	//x3420
	pushlhs(t2_46,0,0,0);
	pushrhs(gxxpu,0,1,0);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-1.0,0);
	//x3421
	pushlhs(t2_48,0,0,0);
	pushrhs(gxxup,0,1,0);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-1.0,0);
	//x3422
	pushlhs(t2hat_15,0,0,0);
	pushrhs(gaxxpu,0,1,0);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-1.0,0);
	//x3423
	pushlhs(t2_45,0,0,0);
	pushrhs(gxxpp,0,1,0);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-1.0,0);
	//x3430
	pushlhs(t2_38,0,0,0);
	pushrhs(gxcpw,0,1,0);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-1.0,0);
	//x3431
	leftlookupandpush(1446,t2_38,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcwp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-1.0,0);
	//x3432
	pushlhs(t2hat_11,0,0,0);
	pushrhs(gaxcpw,0,1,0);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-1.0,0);
	//x3434
	leftlookupandpush(1449,t2_17,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhww},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-1.0,0);
	//x3435
	leftlookupandpush(1450,t2hat_4,transarray[2],NULL,0,0);
	pushrhs(gaxhww,0,1,0);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,0.5,0);
	//x3436
	leftlookupandpush(1451,t2_14,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhwu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-1.0,0);
	//x3437
	leftlookupandpush(1452,t2_16,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhuw},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-1.0,0);
	//x3438
	leftlookupandpush(1453,t2hat_3,transarray[2],NULL,0,0);
	pushrhs(gaxhuw,0,1,0);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,1.0,0);
	//x3439
	leftlookupandpush(1454,t2_11,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhwp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-1.0,0);
	//x3440
	leftlookupandpush(1455,t2_15,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhpw},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-1.0,0);
	//x3441
	leftlookupandpush(1456,t2hat_1,transarray[2],NULL,0,0);
	pushrhs(gaxhpw,0,1,0);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,1.0,0);
	//x3448
	leftlookupandpush(1491,t2_50,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,x,w},4),NULL,(size_t []) {c,u,x,w},NULL,4,1.0,0);
	//x3451
	leftlookupandpush(1497,t2_52,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxuw},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,x,u},4),NULL,(size_t []) {c,u,x,u},NULL,4,1.0,0);
	//x3452
	leftlookupandpush(1499,t2_41,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcxuw},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,x,u},4),NULL,(size_t []) {c,u,x,u},NULL,4,1.0,0);
	//x3453
	leftlookupandpush(1482,t2_14,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghxuw},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,x,u},4),NULL,(size_t []) {c,u,x,u},NULL,4,1.0,0);
	//x3456
	leftlookupandpush(1518,t2_50,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxwu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,x,u},4),NULL,(size_t []) {c,u,x,u},NULL,4,1.0,0);
	//x3457
	leftlookupandpush(1492,t2hat_18,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxuw},(double []) {1.0},(size_t *[]) {transarray[3]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,x,u},4),NULL,(size_t []) {c,u,x,u},NULL,4,1.0,0);
	//x3458
	leftlookupandpush(1495,t2_41,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcxwu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,x,u},4),NULL,(size_t []) {c,u,x,u},NULL,4,1.0,0);
	//x3459
	leftlookupandpush(1496,t2hat_13,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcuw},(double []) {1.0},(size_t *[]) {transarray[3]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,x,u},4),NULL,(size_t []) {c,u,x,u},NULL,4,-1.0,0);
	//x3460
	leftlookupandpush(1477,t2_16,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghxwu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,x,u},4),NULL,(size_t []) {c,u,x,u},NULL,4,1.0,0);
	//x3461
	leftlookupandpush(1478,t2hat_3,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxhuw},(double []) {1.0},(size_t *[]) {transarray[3]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,x,u},4),NULL,(size_t []) {c,u,x,u},NULL,4,-1.0,0);
	//x3464
	leftlookupandpush(1522,t2_50,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxwu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,x,u},4),NULL,(size_t []) {c,u,x,u},NULL,4,-1.0,0);
	//x3465
	leftlookupandpush(1523,t2hat_18,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxuw},(double []) {1.0},(size_t *[]) {transarray[3]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,x,u},4),NULL,(size_t []) {c,u,x,u},NULL,4,-1.0,0);
	//x3466
	leftlookupandpush(1493,t2_49,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxuu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,x,u},4),NULL,(size_t []) {c,u,x,u},NULL,4,-1.0,0);
	//x3467
	leftlookupandpush(1524,t2_41,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gacxwu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,x,u},4),NULL,(size_t []) {c,u,x,u},NULL,4,-1.0,0);
	//x3468
	leftlookupandpush(1525,t2hat_13,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcuw},(double []) {1.0},(size_t *[]) {transarray[3]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,x,u},4),NULL,(size_t []) {c,u,x,u},NULL,4,1.0,0);
	//x3469
	leftlookupandpush(1526,t2_16,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahxwu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,x,u},4),NULL,(size_t []) {c,u,x,u},NULL,4,-1.0,0);
	//x3470
	leftlookupandpush(1527,t2hat_3,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhuw},(double []) {1.0},(size_t *[]) {transarray[3]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,x,u},4),NULL,(size_t []) {c,u,x,u},NULL,4,1.0,0);
	//x3473
	leftlookupandpush(1519,t2_52,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxpw},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,x,s},4),NULL,(size_t []) {c,u,x,s},NULL,4,1.0,0);
	//x3474
	leftlookupandpush(1498,t2_49,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxpu},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,x,s},4),NULL,(size_t []) {c,u,x,s},NULL,4,1.0,0);
	//x3475
	leftlookupandpush(1520,t2_41,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcxpw},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,x,s},4),NULL,(size_t []) {c,u,x,s},NULL,4,1.0,0);
	//x3478
	leftlookupandpush(1528,t2_50,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxwp},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,x,s},4),NULL,(size_t []) {c,u,x,s},NULL,4,1.0,0);
	//x3479
	leftlookupandpush(1529,t2hat_18,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxpw},(double []) {1.0},(size_t *[]) {transarray[3]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,x,s},4),NULL,(size_t []) {c,u,x,s},NULL,4,1.0,0);
	//x3480
	leftlookupandpush(1530,t2_49,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxup},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,x,s},4),NULL,(size_t []) {c,u,x,s},NULL,4,1.0,0);
	//x3481
	leftlookupandpush(1494,t2hat_17,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxpu},(double []) {1.0},(size_t *[]) {transarray[3]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,x,s},4),NULL,(size_t []) {c,u,x,s},NULL,4,-1.0,0);
	//x3482
	leftlookupandpush(1531,t2_41,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcxwp},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,x,s},4),NULL,(size_t []) {c,u,x,s},NULL,4,1.0,0);
	//x3483
	leftlookupandpush(1532,t2hat_13,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcpw},(double []) {1.0},(size_t *[]) {transarray[3]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,x,s},4),NULL,(size_t []) {c,u,x,s},NULL,4,-1.0,0);
	//x3486
	leftlookupandpush(1538,t2_50,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxwp},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,x,s},4),NULL,(size_t []) {c,u,x,s},NULL,4,-1.0,0);
	//x3487
	leftlookupandpush(1539,t2hat_18,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxpw},(double []) {1.0},(size_t *[]) {transarray[3]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,x,s},4),NULL,(size_t []) {c,u,x,s},NULL,4,-1.0,0);
	//x3488
	leftlookupandpush(1540,t2_49,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxup},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,x,s},4),NULL,(size_t []) {c,u,x,s},NULL,4,-1.0,0);
	//x3489
	leftlookupandpush(1541,t2hat_17,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxpu},(double []) {1.0},(size_t *[]) {transarray[3]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,x,s},4),NULL,(size_t []) {c,u,x,s},NULL,4,1.0,0);
	//x3490
	leftlookupandpush(1542,t2_41,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gacxwp},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,x,s},4),NULL,(size_t []) {c,u,x,s},NULL,4,-1.0,0);
	//x3491
	leftlookupandpush(1543,t2hat_13,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcpw},(double []) {1.0},(size_t *[]) {transarray[3]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,x,s},4),NULL,(size_t []) {c,u,x,s},NULL,4,1.0,0);
	//x3497
	pushlhs(t2_38,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxxwp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,x,x},4),NULL,(size_t []) {c,c,x,x},NULL,4,1.0,0);
	//x3498
	pushlhs(t2_38,1,0,0);
	pushrhs(gxxpw,1,1,0);
	pushres(initializeanything((size_t []) {c,c,x,x},4),NULL,(size_t []) {c,c,x,x},NULL,4,1.0,0);
	//x3499
	pushlhs(t1_5,0,0,0);
	pushrhs(gaucww,2,1,0);
	pushres(initializeanything((size_t []) {c,u,c,w},4),NULL,(size_t []) {c,u,c,w},NULL,4,-1.0,0);
	//x3501
	leftlookupandpush(1544,t2_50,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcxww},(double []) {1.0},(size_t *[]) {transarray[3]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,w},4),NULL,(size_t []) {c,u,c,w},NULL,4,1.0,0);
	//x3502
	leftlookupandpush(1545,t2hat_18,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gacxww},(double []) {1.0},(size_t *[]) {transarray[3]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,w},4),NULL,(size_t []) {c,u,c,w},NULL,4,1.0,0);
	//x3503
	leftlookupandpush(1548,t2_41,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccww},(double []) {1.0},(size_t *[]) {transarray[3]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,w},4),NULL,(size_t []) {c,u,c,w},NULL,4,1.0,0);
	//x3504
	pushlhs(t1_5,0,0,0);
	pushrhs(gcuww,2,1,0);
	pushres(initializeanything((size_t []) {c,c,u,w},4),NULL,(size_t []) {c,c,u,w},NULL,4,-1.0,0);
	//x3506
	leftlookupandpush(1553,t2_50,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,w},4),NULL,(size_t []) {c,u,c,w},NULL,4,-1.0,0);
	//x3507
	leftlookupandpush(1554,t2hat_18,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,w},4),NULL,(size_t []) {c,u,c,w},NULL,4,-1.0,0);
	//x3508
	leftlookupandpush(1555,t2_41,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaccww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,w},4),NULL,(size_t []) {c,u,c,w},NULL,4,-1.0,0);
	//x3509
	leftlookupandpush(1549,t2hat_13,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,w},4),NULL,(size_t []) {c,u,c,w},NULL,4,1.0,0);
	//x3512
	leftlookupandpush(1535,t2_52,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcxww},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,w},4),NULL,(size_t []) {c,u,c,w},NULL,4,1.0,0);
	//x3515
	leftlookupandpush(1561,t2_52,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcww},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,w},4),NULL,(size_t []) {c,u,c,w},NULL,4,1.0,0);
	//x3516
	leftlookupandpush(1537,t2_41,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccww},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,w},4),NULL,(size_t []) {c,u,c,w},NULL,4,1.0,0);
	//x3519
	leftlookupandpush(1557,t2_50,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,w},4),NULL,(size_t []) {c,u,c,w},NULL,4,1.0,0);
	//x3520
	leftlookupandpush(1558,t2hat_18,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gacxww},(double []) {1.0},(size_t *[]) {transarray[3]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,w},4),NULL,(size_t []) {c,u,c,w},NULL,4,1.0,0);
	//x3523
	leftlookupandpush(1564,t2_50,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,w},4),NULL,(size_t []) {c,u,c,w},NULL,4,-1.0,0);
	//x3524
	leftlookupandpush(1565,t2hat_18,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcxww},(double []) {1.0},(size_t *[]) {transarray[3]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,w},4),NULL,(size_t []) {c,u,c,w},NULL,4,-1.0,0);
	//x3525
	leftlookupandpush(1559,t2_41,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaccww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,w},4),NULL,(size_t []) {c,u,c,w},NULL,4,-1.0,0);
	//x3528
	pushlhs(t1_5,0,0,0);
	pushrhs(gxccw,2,1,0);
	pushres(initializeanything((size_t []) {c,x,c,c},4),NULL,(size_t []) {c,x,c,c},NULL,4,1.0,0);
	//x3529
	pushlhs(t1_5,0,0,0);
	pushrhs(gcxcw,2,1,0);
	pushres(initializeanything((size_t []) {c,c,x,c},4),NULL,(size_t []) {c,c,x,c},NULL,4,1.0,0);
	//x3538
	pushlhs(t2_38,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcwp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,x,c},4),NULL,(size_t []) {c,c,x,c},NULL,4,1.0,0);
	//x3539
	pushlhs(t2_38,1,0,0);
	pushrhs(gxcpw,1,1,0);
	pushres(initializeanything((size_t []) {c,c,x,c},4),NULL,(size_t []) {c,c,x,c},NULL,4,1.0,0);
	//x3540
	pushlhs(t2_38,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcxwp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,c,x},4),NULL,(size_t []) {c,c,c,x},NULL,4,1.0,0);
	//x3541
	pushlhs(t2_38,1,0,0);
	pushrhs(gcxpw,1,1,0);
	pushres(initializeanything((size_t []) {c,c,c,x},4),NULL,(size_t []) {c,c,c,x},NULL,4,1.0,0);
	//x3542
	pushlhs(t1_5,0,0,0);
	pushrhs(gauhww,2,1,0);
	pushres(initializeanything((size_t []) {c,u,s,w},4),NULL,(size_t []) {c,u,s,w},NULL,4,-1.0,0);
	//x3544
	leftlookupandpush(1566,t2_50,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghxww},(double []) {1.0},(size_t *[]) {transarray[3]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,w},4),NULL,(size_t []) {c,u,s,w},NULL,4,1.0,0);
	//x3545
	leftlookupandpush(1567,t2hat_18,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahxww},(double []) {1.0},(size_t *[]) {transarray[3]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,w},4),NULL,(size_t []) {c,u,s,w},NULL,4,1.0,0);
	//x3546
	leftlookupandpush(1568,t2_41,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcww},(double []) {1.0},(size_t *[]) {transarray[3]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,w},4),NULL,(size_t []) {c,u,s,w},NULL,4,1.0,0);
	//x3547
	leftlookupandpush(1560,t2hat_13,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahcww},(double []) {1.0},(size_t *[]) {transarray[3]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,w},4),NULL,(size_t []) {c,u,s,w},NULL,4,-1.0,0);
	//x3548
	pushlhs(t1_5,0,0,0);
	pushrhs(ghuww,2,1,0);
	pushres(initializeanything((size_t []) {c,s,u,w},4),NULL,(size_t []) {c,s,u,w},NULL,4,-1.0,0);
	//x3550
	leftlookupandpush(1576,t2_50,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxhww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,w},4),NULL,(size_t []) {c,u,s,w},NULL,4,-1.0,0);
	//x3551
	leftlookupandpush(1577,t2hat_18,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,w},4),NULL,(size_t []) {c,u,s,w},NULL,4,-1.0,0);
	//x3552
	leftlookupandpush(1578,t2_41,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gachww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,w},4),NULL,(size_t []) {c,u,s,w},NULL,4,-1.0,0);
	//x3553
	leftlookupandpush(1579,t2hat_13,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,w},4),NULL,(size_t []) {c,u,s,w},NULL,4,1.0,0);
	//x3556
	leftlookupandpush(1562,t2_52,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghxww},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,w},4),NULL,(size_t []) {c,u,s,w},NULL,4,1.0,0);
	//x3557
	leftlookupandpush(1563,t2_41,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcww},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,w},4),NULL,(size_t []) {c,u,s,w},NULL,4,1.0,0);
	//x3560
	leftlookupandpush(1585,t2_52,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhww},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,w},4),NULL,(size_t []) {c,u,s,w},NULL,4,1.0,0);
	//x3561
	leftlookupandpush(1586,t2_41,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchww},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,w},4),NULL,(size_t []) {c,u,s,w},NULL,4,1.0,0);
	//x3564
	leftlookupandpush(1581,t2_50,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,w},4),NULL,(size_t []) {c,u,s,w},NULL,4,1.0,0);
	//x3565
	leftlookupandpush(1582,t2hat_18,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahxww},(double []) {1.0},(size_t *[]) {transarray[3]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,w},4),NULL,(size_t []) {c,u,s,w},NULL,4,1.0,0);
	//x3566
	leftlookupandpush(1583,t2_41,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,w},4),NULL,(size_t []) {c,u,s,w},NULL,4,1.0,0);
	//x3567
	leftlookupandpush(1584,t2hat_13,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahcww},(double []) {1.0},(size_t *[]) {transarray[3]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,w},4),NULL,(size_t []) {c,u,s,w},NULL,4,-1.0,0);
	//x3570
	leftlookupandpush(1589,t2_50,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxhww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,w},4),NULL,(size_t []) {c,u,s,w},NULL,4,-1.0,0);
	//x3571
	leftlookupandpush(1590,t2hat_18,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghxww},(double []) {1.0},(size_t *[]) {transarray[3]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,w},4),NULL,(size_t []) {c,u,s,w},NULL,4,-1.0,0);
	//x3572
	leftlookupandpush(1591,t2_41,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gachww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,w},4),NULL,(size_t []) {c,u,s,w},NULL,4,-1.0,0);
	//x3573
	leftlookupandpush(1592,t2hat_13,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcww},(double []) {1.0},(size_t *[]) {transarray[3]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,w},4),NULL,(size_t []) {c,u,s,w},NULL,4,1.0,0);
	//x3576
	pushlhs(t1_5,0,0,0);
	pushrhs(gxhcw,2,1,0);
	pushres(initializeanything((size_t []) {c,x,s,c},4),NULL,(size_t []) {c,x,s,c},NULL,4,1.0,0);
	//x3577
	pushlhs(t1_5,0,0,0);
	pushrhs(ghxcw,2,1,0);
	pushres(initializeanything((size_t []) {c,s,x,c},4),NULL,(size_t []) {c,s,x,c},NULL,4,1.0,0);
	//x3719
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(26),gxpwh,retrieveres(63)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {transarray[2],transarray[4],transarray[7]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x3720
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(29),gxphw},(double []) {1.0,-1.0},(size_t *[]) {transarray[8],transarray[5]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x3736
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxchw},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x3737
	pushlhs(t2_45,1,0,1);
	pushrhs(gcxhw,1,0,0);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x3742
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxhhw},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x3743
	pushlhs(t2_18,1,0,1);
	pushrhs(ghxhw,1,0,0);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x3761
	pushlhs(t1_6,0,0,1);
	pushrhs(gxpwu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,w,u},4),NULL,(size_t []) {s,s,w,u},NULL,4,-1.0,0);
	//x3765
	pushlhs(t1_6,0,0,1);
	pushrhs(gxpwp,0,0,0);
	pushres(initializeanything((size_t []) {s,s,w,s},4),NULL,(size_t []) {s,s,w,s},NULL,4,-1.0,0);
	//x3781
	leftlookupandpush(223,t2_18,transarray[12],NULL,2,0);
	pushrhs(gxxww,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,x,w,w},6),NULL,(size_t []) {s,s,s,x,w,w},NULL,6,-1.0,0);
	//x3782
	leftlookupandpush(1607,t2_18,transarray[12],NULL,2,0);
	pushrhs(gaxxww,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,x,w,w},6),NULL,(size_t []) {s,s,s,x,w,w},NULL,6,-0.5,0);
	//x3789
	leftlookupandpush(1608,t2_18,transarray[12],NULL,2,0);
	pushrhs(gxxuw,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,x,u,w},6),NULL,(size_t []) {s,s,s,x,u,w},NULL,6,-1.0,0);
	//x3790
	leftlookupandpush(1609,t2_18,transarray[12],NULL,2,0);
	pushrhs(gxxwu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,x,w,u},6),NULL,(size_t []) {s,s,s,x,w,u},NULL,6,-1.0,0);
	//x3791
	leftlookupandpush(1610,t2_18,transarray[12],NULL,2,0);
	pushrhs(gaxxuw,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,x,u,w},6),NULL,(size_t []) {s,s,s,x,u,w},NULL,6,-1.0,0);
	//x3792
	leftlookupandpush(1611,t2_18,transarray[12],NULL,2,0);
	pushrhs(gxxuu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,x,u,u},6),NULL,(size_t []) {s,s,s,x,u,u},NULL,6,-1.0,0);
	//x3793
	leftlookupandpush(1612,t2_18,transarray[12],NULL,2,0);
	pushrhs(gaxxuu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,x,u,u},6),NULL,(size_t []) {s,s,s,x,u,u},NULL,6,-0.5,0);
	//x3818
	leftlookupandpush(1613,t2_18,transarray[12],NULL,2,0);
	pushrhs(gxcww,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c,w,w},6),NULL,(size_t []) {s,s,s,c,w,w},NULL,6,-1.0,0);
	//x3819
	leftlookupandpush(1614,t2_18,transarray[12],NULL,2,0);
	pushrhs(gaxcww,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c,w,w},6),NULL,(size_t []) {s,s,s,c,w,w},NULL,6,-0.5,0);
	//x3820
	leftlookupandpush(1615,t2_18,transarray[12],NULL,2,0);
	pushrhs(gxcuw,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c,u,w},6),NULL,(size_t []) {s,s,s,c,u,w},NULL,6,-1.0,0);
	//x3821
	leftlookupandpush(1616,t2_18,transarray[12],NULL,2,0);
	pushrhs(gxcwu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c,w,u},6),NULL,(size_t []) {s,s,s,c,w,u},NULL,6,-1.0,0);
	//x3822
	leftlookupandpush(1617,t2_18,transarray[12],NULL,2,0);
	pushrhs(gaxcuw,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c,u,w},6),NULL,(size_t []) {s,s,s,c,u,w},NULL,6,-1.0,0);
	runbatch();
	//x700
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(218),fxc,retrieveres(604),retrieveres(645),retrieveres(606),retrieveres(646),retrieveres(647),retrieveres(648),retrieveres(649),retrieveres(650),retrieveres(651),retrieveres(652),retrieveres(653),retrieveres(654),retrieveres(655),retrieveres(656),retrieveres(657),retrieveres(658),retrieveres(659),retrieveres(607),retrieveres(660),retrieveres(661),retrieveres(662),retrieveres(663),retrieveres(664),retrieveres(665),retrieveres(666),retrieveres(667),retrieveres(608),retrieveres(668),retrieveres(669),retrieveres(670),retrieveres(671),retrieveres(672),retrieveres(673),retrieveres(674),retrieveres(675)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[14],transarray[14],transarray[14],transarray[14],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[14],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[14],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,37),0,1,1);
	queueremoval(218);
	queueremoval(645);
	queueremoval(646);
	queueremoval(647);
	queueremoval(648);
	queueremoval(649);
	queueremoval(650);
	queueremoval(651);
	queueremoval(652);
	queueremoval(653);
	queueremoval(654);
	queueremoval(655);
	queueremoval(656);
	queueremoval(657);
	queueremoval(658);
	queueremoval(659);
	queueremoval(660);
	queueremoval(661);
	queueremoval(662);
	queueremoval(663);
	queueremoval(664);
	queueremoval(665);
	queueremoval(666);
	queueremoval(667);
	queueremoval(668);
	queueremoval(669);
	queueremoval(670);
	queueremoval(671);
	queueremoval(672);
	queueremoval(673);
	queueremoval(674);
	queueremoval(675);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x3588
	pushlhs(t2_41,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fuw,retrieveres(221),retrieveres(927),retrieveres(928),retrieveres(929),retrieveres(986),retrieveres(987),retrieveres(988),retrieveres(989),retrieveres(1389),retrieveres(1390),retrieveres(930),retrieveres(990),retrieveres(991),retrieveres(992),retrieveres(993),retrieveres(994),retrieveres(995),retrieveres(1391),retrieveres(1392),retrieveres(1393),retrieveres(996),retrieveres(997),retrieveres(931),retrieveres(1394),retrieveres(1395),retrieveres(1396),retrieveres(1397),retrieveres(1398),retrieveres(1399),retrieveres(1400),retrieveres(1401),retrieveres(1402),retrieveres(1403),retrieveres(1404),retrieveres(1405),retrieveres(1406)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,37),0,1,1);
	queueremoval(1389);
	queueremoval(1390);
	queueremoval(1391);
	queueremoval(1392);
	queueremoval(1393);
	queueremoval(1394);
	queueremoval(1395);
	queueremoval(1396);
	queueremoval(1397);
	queueremoval(1398);
	queueremoval(1399);
	queueremoval(1400);
	queueremoval(1401);
	queueremoval(1402);
	queueremoval(1403);
	queueremoval(1404);
	queueremoval(1405);
	queueremoval(1406);
	pushres(initializeanything((size_t []) {c,c,u,u},4),NULL,(size_t []) {c,c,u,u},NULL,4,1.0,0);
	//x3589
	pushlhs(t2_41,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fuw,retrieveres(226),retrieveres(774),retrieveres(775),retrieveres(776),retrieveres(998),retrieveres(999),retrieveres(1000),retrieveres(1001),retrieveres(1407),retrieveres(1408),retrieveres(777),retrieveres(1002),retrieveres(1003),retrieveres(1004),retrieveres(1005),retrieveres(1006),retrieveres(1007),retrieveres(1409),retrieveres(1410),retrieveres(1411),retrieveres(1008),retrieveres(1009),retrieveres(778),retrieveres(1412),retrieveres(1413),retrieveres(1414),retrieveres(1415),retrieveres(1416),retrieveres(1417),retrieveres(1418),retrieveres(1419),retrieveres(1420),retrieveres(1421),retrieveres(1422),retrieveres(1423),retrieveres(1424)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,37),0,1,1);
	queueremoval(1407);
	queueremoval(1408);
	queueremoval(1409);
	queueremoval(1410);
	queueremoval(1411);
	queueremoval(1412);
	queueremoval(1413);
	queueremoval(1414);
	queueremoval(1415);
	queueremoval(1416);
	queueremoval(1417);
	queueremoval(1418);
	queueremoval(1419);
	queueremoval(1420);
	queueremoval(1421);
	queueremoval(1422);
	queueremoval(1423);
	queueremoval(1424);
	pushres(initializeanything((size_t []) {c,c,u,u},4),NULL,(size_t []) {c,c,u,u},NULL,4,1.0,0);
	//x3597
	pushlhs(arraytranspose(t2_49,transarray[12],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(219),fxc,retrieveres(1182),retrieveres(1183),retrieveres(1184),retrieveres(1185),retrieveres(1186),retrieveres(1187),retrieveres(1188),retrieveres(1189),retrieveres(1190),retrieveres(1191),retrieveres(1439),retrieveres(1440),retrieveres(1441),retrieveres(1442),retrieveres(1443),retrieveres(1444),retrieveres(1445),retrieveres(1192),retrieveres(1193),retrieveres(1194),retrieveres(1195),retrieveres(1196),retrieveres(1197),retrieveres(1446),retrieveres(1447),retrieveres(1448),retrieveres(1198),retrieveres(1449),retrieveres(1450),retrieveres(1451),retrieveres(1452),retrieveres(1453),retrieveres(1454),retrieveres(1455),retrieveres(1456)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[14],transarray[14],transarray[14],transarray[14],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[14],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[14],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,37),0,1,1);
	queueremoval(1439);
	queueremoval(1440);
	queueremoval(1441);
	queueremoval(1442);
	queueremoval(1443);
	queueremoval(1444);
	queueremoval(1445);
	queueremoval(1446);
	queueremoval(1447);
	queueremoval(1448);
	queueremoval(1449);
	queueremoval(1450);
	queueremoval(1451);
	queueremoval(1452);
	queueremoval(1453);
	queueremoval(1454);
	queueremoval(1455);
	queueremoval(1456);
	pushres(initializeanything((size_t []) {c,u,u,c},4),NULL,(size_t []) {c,u,u,c},NULL,4,1.0,0);
	//x3607
	leftlookupandpush(1622,t2_49,transarray[12],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(222),fxc,retrieveres(866),retrieveres(867),retrieveres(868),retrieveres(869),retrieveres(870),retrieveres(871),retrieveres(872),retrieveres(873),retrieveres(874),retrieveres(875),retrieveres(1500),retrieveres(1501),retrieveres(1502),retrieveres(1503),retrieveres(1504),retrieveres(1505),retrieveres(1506),retrieveres(876),retrieveres(877),retrieveres(878),retrieveres(879),retrieveres(880),retrieveres(881),retrieveres(1507),retrieveres(1508),retrieveres(1509),retrieveres(882),retrieveres(1510),retrieveres(1511),retrieveres(1512),retrieveres(1513),retrieveres(1514),retrieveres(1515),retrieveres(1516),retrieveres(1517)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[14],transarray[14],transarray[14],transarray[14],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[14],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[14],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,37),0,1,1);
	queueremoval(1500);
	queueremoval(1501);
	queueremoval(1502);
	queueremoval(1503);
	queueremoval(1504);
	queueremoval(1505);
	queueremoval(1506);
	queueremoval(1507);
	queueremoval(1508);
	queueremoval(1509);
	queueremoval(1510);
	queueremoval(1511);
	queueremoval(1512);
	queueremoval(1513);
	queueremoval(1514);
	queueremoval(1515);
	queueremoval(1516);
	queueremoval(1517);
	pushres(initializeanything((size_t []) {c,u,u,c},4),NULL,(size_t []) {c,u,u,c},NULL,4,1.0,0);
	//x111
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(215),fxh,retrieveres(478),retrieveres(479),retrieveres(480),retrieveres(481),retrieveres(482),retrieveres(483),retrieveres(484),retrieveres(485),retrieveres(486),retrieveres(487),retrieveres(488),retrieveres(489),retrieveres(490),retrieveres(491),retrieveres(492),retrieveres(493),retrieveres(494),retrieveres(495),retrieveres(496),retrieveres(497),retrieveres(498),retrieveres(499),retrieveres(500),retrieveres(501),retrieveres(502),retrieveres(503),retrieveres(504),retrieveres(505),retrieveres(506),retrieveres(507),retrieveres(508),retrieveres(509)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[14],transarray[14],transarray[14],transarray[14],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[14],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[14],NULL,NULL,NULL,NULL,NULL},NULL,34),0,1,1);
	queueremoval(215);
	queueremoval(479);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x496
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fpw,retrieveres(216),retrieveres(459),retrieveres(460),retrieveres(461),retrieveres(462),retrieveres(463),retrieveres(590),retrieveres(591),retrieveres(592),retrieveres(593),retrieveres(465),retrieveres(466),retrieveres(467),retrieveres(594),retrieveres(595),retrieveres(596),retrieveres(597),retrieveres(598),retrieveres(468),retrieveres(469),retrieveres(470),retrieveres(471),retrieveres(472),retrieveres(473),retrieveres(599),retrieveres(600),retrieveres(601),retrieveres(602),retrieveres(603),retrieveres(474),retrieveres(475),retrieveres(476),retrieveres(477)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,34),0,1,1);
	queueremoval(216);
	queueremoval(590);
	queueremoval(591);
	queueremoval(592);
	queueremoval(593);
	queueremoval(594);
	queueremoval(595);
	queueremoval(596);
	queueremoval(597);
	queueremoval(598);
	queueremoval(599);
	queueremoval(600);
	queueremoval(601);
	queueremoval(602);
	queueremoval(603);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x302
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(217),fxh,retrieveres(478),retrieveres(566),retrieveres(480),retrieveres(481),retrieveres(482),retrieveres(483),retrieveres(484),retrieveres(485),retrieveres(486),retrieveres(487),retrieveres(488),retrieveres(489),retrieveres(490),retrieveres(491),retrieveres(492),retrieveres(493),retrieveres(494),retrieveres(495),retrieveres(496),retrieveres(497),retrieveres(498),retrieveres(499),retrieveres(500),retrieveres(501),retrieveres(502),retrieveres(503),retrieveres(504),retrieveres(505),retrieveres(506),retrieveres(507),retrieveres(508),retrieveres(509)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[14],transarray[14],transarray[14],transarray[14],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[14],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[14],NULL,NULL,NULL,NULL,NULL},NULL,34),0,1,1);
	queueremoval(217);
	queueremoval(478);
	queueremoval(566);
	queueremoval(480);
	queueremoval(481);
	queueremoval(482);
	queueremoval(483);
	queueremoval(484);
	queueremoval(485);
	queueremoval(486);
	queueremoval(487);
	queueremoval(488);
	queueremoval(489);
	queueremoval(490);
	queueremoval(491);
	queueremoval(492);
	queueremoval(493);
	queueremoval(494);
	queueremoval(495);
	queueremoval(496);
	queueremoval(497);
	queueremoval(498);
	queueremoval(499);
	queueremoval(500);
	queueremoval(501);
	queueremoval(502);
	queueremoval(503);
	queueremoval(504);
	queueremoval(505);
	queueremoval(506);
	queueremoval(507);
	queueremoval(508);
	queueremoval(509);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x2161
	leftlookupandpush(1623,t2_49,transarray[12],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(213),fxh,retrieveres(730),retrieveres(731),retrieveres(732),retrieveres(1022),retrieveres(1023),retrieveres(1024),retrieveres(1025),retrieveres(1026),retrieveres(1027),retrieveres(1028),retrieveres(1029),retrieveres(1030),retrieveres(1031),retrieveres(1032),retrieveres(1033),retrieveres(1034),retrieveres(1035),retrieveres(733),retrieveres(1036),retrieveres(1037),retrieveres(1038),retrieveres(1039),retrieveres(1040),retrieveres(1041),retrieveres(1042),retrieveres(1043),retrieveres(734),retrieveres(1044),retrieveres(1045),retrieveres(1046),retrieveres(1047),retrieveres(1048)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[14],transarray[14],transarray[14],transarray[14],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[14],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[14],NULL,NULL,NULL,NULL,NULL},NULL,34),0,1,1);
	queueremoval(1022);
	queueremoval(1023);
	queueremoval(1024);
	queueremoval(1025);
	queueremoval(1026);
	queueremoval(1027);
	queueremoval(1028);
	queueremoval(1029);
	queueremoval(1030);
	queueremoval(1031);
	queueremoval(1032);
	queueremoval(1033);
	queueremoval(1034);
	queueremoval(1035);
	queueremoval(1036);
	queueremoval(1037);
	queueremoval(1038);
	queueremoval(1039);
	queueremoval(1040);
	queueremoval(1041);
	queueremoval(1042);
	queueremoval(1043);
	queueremoval(1044);
	queueremoval(1045);
	queueremoval(1046);
	queueremoval(1047);
	queueremoval(1048);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x2824
	pushlhs(t2_41,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fpw,retrieveres(211),retrieveres(707),retrieveres(708),retrieveres(709),retrieveres(1215),retrieveres(1216),retrieveres(1217),retrieveres(1218),retrieveres(1219),retrieveres(710),retrieveres(1220),retrieveres(1221),retrieveres(1222),retrieveres(1223),retrieveres(1224),retrieveres(1225),retrieveres(1226),retrieveres(1227),retrieveres(1228),retrieveres(1229),retrieveres(711),retrieveres(1230),retrieveres(1231),retrieveres(1232),retrieveres(1233),retrieveres(1234),retrieveres(1235),retrieveres(1236),retrieveres(1237),retrieveres(1238),retrieveres(1239),retrieveres(1240),retrieveres(1241)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,34),0,1,1);
	queueremoval(1215);
	queueremoval(1216);
	queueremoval(1217);
	queueremoval(1218);
	queueremoval(1219);
	queueremoval(1220);
	queueremoval(1221);
	queueremoval(1222);
	queueremoval(1223);
	queueremoval(1224);
	queueremoval(1225);
	queueremoval(1226);
	queueremoval(1227);
	queueremoval(1228);
	queueremoval(1229);
	queueremoval(1230);
	queueremoval(1231);
	queueremoval(1232);
	queueremoval(1233);
	queueremoval(1234);
	queueremoval(1235);
	queueremoval(1236);
	queueremoval(1237);
	queueremoval(1238);
	queueremoval(1239);
	queueremoval(1240);
	queueremoval(1241);
	pushres(initializeanything((size_t []) {c,c,u,s},4),NULL,(size_t []) {c,c,u,s},NULL,4,1.0,0);
	//x2835
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1242),retrieveres(1243),retrieveres(227),retrieveres(418),retrieveres(1244),retrieveres(1245),retrieveres(396),retrieveres(423),retrieveres(1246),retrieveres(1247),retrieveres(399),retrieveres(429),gxpcc,retrieveres(1181),retrieveres(301),retrieveres(363),retrieveres(365),retrieveres(275),retrieveres(352),retrieveres(276),retrieveres(354),retrieveres(277),retrieveres(278),retrieveres(279),retrieveres(280),retrieveres(281),retrieveres(282),retrieveres(283)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[3],transarray[15],transarray[15],transarray[10],transarray[15],transarray[10],transarray[15],transarray[10],transarray[15],transarray[10],transarray[15],transarray[12],transarray[13],transarray[16],transarray[16],transarray[16],transarray[17],transarray[17],transarray[17],transarray[17],transarray[17],transarray[16],transarray[17],transarray[17],transarray[16],transarray[17],transarray[17]},NULL,28),0,0,1);
	queueremoval(1242);
	queueremoval(1243);
	queueremoval(227);
	queueremoval(418);
	queueremoval(1244);
	queueremoval(1245);
	queueremoval(396);
	queueremoval(423);
	queueremoval(1246);
	queueremoval(1247);
	queueremoval(399);
	queueremoval(429);
	queueremoval(301);
	queueremoval(363);
	queueremoval(365);
	queueremoval(275);
	queueremoval(352);
	queueremoval(276);
	queueremoval(354);
	queueremoval(277);
	queueremoval(278);
	queueremoval(279);
	queueremoval(280);
	queueremoval(281);
	queueremoval(282);
	queueremoval(283);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x3838
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpphw,retrieveres(706),retrieveres(1599),retrieveres(1600),retrieveres(223),retrieveres(229),retrieveres(293),retrieveres(356),retrieveres(294),retrieveres(295),retrieveres(296),retrieveres(297),retrieveres(298),retrieveres(413),retrieveres(358),retrieveres(299),retrieveres(360),retrieveres(437),retrieveres(444),retrieveres(1601),retrieveres(1602),retrieveres(362),retrieveres(300),retrieveres(458),retrieveres(451),retrieveres(1603),retrieveres(1604)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[7],transarray[8],transarray[5],transarray[6],transarray[7],transarray[6],transarray[6],transarray[7],transarray[6],transarray[6],transarray[7],transarray[6],NULL,transarray[7],transarray[6],transarray[6],transarray[2],NULL,transarray[2],NULL,transarray[7],transarray[6],transarray[2],NULL,transarray[2],NULL},NULL,27),2,1,1);
	queueremoval(1599);
	queueremoval(1600);
	queueremoval(223);
	queueremoval(229);
	queueremoval(293);
	queueremoval(356);
	queueremoval(294);
	queueremoval(295);
	queueremoval(296);
	queueremoval(297);
	queueremoval(298);
	queueremoval(413);
	queueremoval(358);
	queueremoval(299);
	queueremoval(360);
	queueremoval(437);
	queueremoval(444);
	queueremoval(1601);
	queueremoval(1602);
	queueremoval(362);
	queueremoval(300);
	queueremoval(458);
	queueremoval(451);
	queueremoval(1603);
	queueremoval(1604);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x1214
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(726),retrieveres(727),retrieveres(224),retrieveres(415),retrieveres(784),retrieveres(785),retrieveres(394),retrieveres(420),retrieveres(786),retrieveres(787),retrieveres(398),retrieveres(426),gxphh,retrieveres(228),retrieveres(369),retrieveres(402),retrieveres(405),retrieveres(230),retrieveres(376),retrieveres(231),retrieveres(379),retrieveres(232),retrieveres(337),retrieveres(233),retrieveres(234),retrieveres(339),retrieveres(235)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[3],transarray[15],transarray[15],transarray[10],transarray[15],transarray[10],transarray[15],transarray[10],transarray[15],transarray[10],transarray[15],transarray[12],transarray[18],transarray[16],transarray[16],transarray[16],transarray[17],transarray[17],transarray[17],transarray[17],transarray[17],transarray[16],transarray[17],transarray[17],transarray[16],transarray[17]},NULL,27),0,0,1);
	queueremoval(224);
	queueremoval(415);
	queueremoval(784);
	queueremoval(785);
	queueremoval(394);
	queueremoval(420);
	queueremoval(786);
	queueremoval(787);
	queueremoval(398);
	queueremoval(426);
	queueremoval(369);
	queueremoval(402);
	queueremoval(405);
	queueremoval(230);
	queueremoval(376);
	queueremoval(231);
	queueremoval(379);
	queueremoval(232);
	queueremoval(337);
	queueremoval(233);
	queueremoval(234);
	queueremoval(339);
	queueremoval(235);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x1779
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(938),retrieveres(939),retrieveres(220),retrieveres(345),retrieveres(347),retrieveres(238),retrieveres(349),retrieveres(239),gxphc,retrieveres(940),retrieveres(240),retrieveres(411),retrieveres(241),retrieveres(373),retrieveres(242),retrieveres(941),retrieveres(942),retrieveres(943),retrieveres(243),retrieveres(244),retrieveres(944),retrieveres(245),retrieveres(246),retrieveres(945)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2],transarray[9],transarray[9],transarray[9],transarray[9],transarray[9],transarray[11],transarray[15],transarray[5],transarray[5],transarray[5],transarray[5],transarray[5],transarray[10],transarray[10],transarray[10],transarray[5],transarray[5],transarray[10],transarray[5],transarray[5],transarray[10]},NULL,24),2,1,1);
	queueremoval(938);
	queueremoval(220);
	queueremoval(345);
	queueremoval(347);
	queueremoval(238);
	queueremoval(349);
	queueremoval(239);
	queueremoval(940);
	queueremoval(240);
	queueremoval(411);
	queueremoval(241);
	queueremoval(373);
	queueremoval(242);
	queueremoval(941);
	queueremoval(942);
	queueremoval(943);
	queueremoval(243);
	queueremoval(244);
	queueremoval(944);
	queueremoval(245);
	queueremoval(246);
	queueremoval(945);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,1.0,0);
	//x1512
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(206),retrieveres(826),retrieveres(225),retrieveres(416),retrieveres(421),retrieveres(341),retrieveres(427),retrieveres(343),gxpch,retrieveres(827),retrieveres(370),retrieveres(403),retrieveres(407),retrieveres(828),retrieveres(829),retrieveres(830),retrieveres(831),retrieveres(832),retrieveres(338),retrieveres(833),retrieveres(834),retrieveres(340),retrieveres(835)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[3],transarray[15],transarray[15],transarray[15],transarray[15],transarray[15],transarray[15],transarray[12],transarray[19],transarray[16],transarray[16],transarray[16],transarray[20],transarray[20],transarray[20],transarray[20],transarray[20],transarray[16],transarray[20],transarray[20],transarray[16],transarray[20]},NULL,23),0,0,1);
	queueremoval(206);
	queueremoval(225);
	queueremoval(416);
	queueremoval(421);
	queueremoval(341);
	queueremoval(427);
	queueremoval(343);
	queueremoval(370);
	queueremoval(403);
	queueremoval(407);
	queueremoval(828);
	queueremoval(829);
	queueremoval(830);
	queueremoval(831);
	queueremoval(832);
	queueremoval(338);
	queueremoval(833);
	queueremoval(834);
	queueremoval(340);
	queueremoval(835);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,1.0,0);
	//x110
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fpw,retrieveres(459),retrieveres(460),retrieveres(461),retrieveres(462),retrieveres(463),retrieveres(464),retrieveres(465),retrieveres(466),retrieveres(467),retrieveres(468),retrieveres(469),retrieveres(470),retrieveres(471),retrieveres(472),retrieveres(473),retrieveres(474),retrieveres(475),retrieveres(476),retrieveres(477)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,20),0,1,1);
	queueremoval(459);
	queueremoval(460);
	queueremoval(461);
	queueremoval(462);
	queueremoval(463);
	queueremoval(464);
	queueremoval(465);
	queueremoval(466);
	queueremoval(467);
	queueremoval(468);
	queueremoval(469);
	queueremoval(470);
	queueremoval(471);
	queueremoval(472);
	queueremoval(473);
	queueremoval(474);
	queueremoval(475);
	queueremoval(476);
	queueremoval(477);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x2464
	pushlhs(arraytranspose(t2_45,transarray[12],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(219),fxc,retrieveres(1182),retrieveres(1183),retrieveres(1184),retrieveres(1185),retrieveres(1186),retrieveres(1187),retrieveres(1188),retrieveres(1189),retrieveres(1190),retrieveres(1191),retrieveres(1192),retrieveres(1193),retrieveres(1194),retrieveres(1195),retrieveres(1196),retrieveres(1197),retrieveres(1198)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[14],transarray[14],transarray[14],transarray[14],NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[14],NULL,NULL,NULL,NULL,NULL,transarray[14]},NULL,19),0,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x2837
	pushlhs(arraytranspose(t2_48,transarray[12],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(219),fxc,retrieveres(1182),retrieveres(1183),retrieveres(1184),retrieveres(1185),retrieveres(1186),retrieveres(1187),retrieveres(1188),retrieveres(1189),retrieveres(1190),retrieveres(1191),retrieveres(1192),retrieveres(1193),retrieveres(1194),retrieveres(1195),retrieveres(1196),retrieveres(1197),retrieveres(1198)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[14],transarray[14],transarray[14],transarray[14],NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[14],NULL,NULL,NULL,NULL,NULL,transarray[14]},NULL,19),0,1,1);
	queueremoval(219);
	queueremoval(1182);
	queueremoval(1183);
	queueremoval(1184);
	queueremoval(1185);
	queueremoval(1186);
	queueremoval(1187);
	queueremoval(1188);
	queueremoval(1189);
	queueremoval(1190);
	queueremoval(1191);
	queueremoval(1192);
	queueremoval(1193);
	queueremoval(1194);
	queueremoval(1195);
	queueremoval(1196);
	queueremoval(1197);
	queueremoval(1198);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x2152
	pushlhs(arraytranspose(t2_16,transarray[1],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {fuw,retrieveres(221),retrieveres(927),retrieveres(928),retrieveres(929),retrieveres(986),retrieveres(987),retrieveres(988),retrieveres(989),retrieveres(930),retrieveres(990),retrieveres(991),retrieveres(992),retrieveres(993),retrieveres(994),retrieveres(995),retrieveres(996),retrieveres(997),retrieveres(931)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,19),0,1,1);
	pushres(initializeanything((size_t []) {s,c,u,u},4),NULL,(size_t []) {s,c,u,u},NULL,4,1.0,0);
	//x3099
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fuw,retrieveres(221),retrieveres(927),retrieveres(928),retrieveres(929),retrieveres(986),retrieveres(987),retrieveres(988),retrieveres(989),retrieveres(930),retrieveres(990),retrieveres(991),retrieveres(992),retrieveres(993),retrieveres(994),retrieveres(995),retrieveres(996),retrieveres(997),retrieveres(931)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,19),0,1,1);
	queueremoval(221);
	queueremoval(986);
	queueremoval(987);
	queueremoval(988);
	queueremoval(989);
	queueremoval(990);
	queueremoval(991);
	queueremoval(992);
	queueremoval(993);
	queueremoval(994);
	queueremoval(995);
	queueremoval(996);
	queueremoval(997);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x2153
	pushlhs(t2_14,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fuw,retrieveres(226),retrieveres(774),retrieveres(775),retrieveres(776),retrieveres(998),retrieveres(999),retrieveres(1000),retrieveres(1001),retrieveres(777),retrieveres(1002),retrieveres(1003),retrieveres(1004),retrieveres(1005),retrieveres(1006),retrieveres(1007),retrieveres(1008),retrieveres(1009),retrieveres(778)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,19),0,1,1);
	pushres(initializeanything((size_t []) {s,c,u,u},4),NULL,(size_t []) {s,c,u,u},NULL,4,1.0,0);
	//x3100
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fuw,retrieveres(226),retrieveres(774),retrieveres(775),retrieveres(776),retrieveres(998),retrieveres(999),retrieveres(1000),retrieveres(1001),retrieveres(777),retrieveres(1002),retrieveres(1003),retrieveres(1004),retrieveres(1005),retrieveres(1006),retrieveres(1007),retrieveres(1008),retrieveres(1009),retrieveres(778)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,19),0,1,1);
	queueremoval(226);
	queueremoval(998);
	queueremoval(999);
	queueremoval(1000);
	queueremoval(1001);
	queueremoval(1002);
	queueremoval(1003);
	queueremoval(1004);
	queueremoval(1005);
	queueremoval(1006);
	queueremoval(1007);
	queueremoval(1008);
	queueremoval(1009);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x1524
	pushlhs(arraytranspose(t2_19,transarray[12],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(222),fxc,retrieveres(866),retrieveres(867),retrieveres(868),retrieveres(869),retrieveres(870),retrieveres(871),retrieveres(872),retrieveres(873),retrieveres(874),retrieveres(875),retrieveres(876),retrieveres(877),retrieveres(878),retrieveres(879),retrieveres(880),retrieveres(881),retrieveres(882)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[14],transarray[14],transarray[14],transarray[14],NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[14],NULL,NULL,NULL,NULL,NULL,transarray[14]},NULL,19),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x1789
	pushlhs(arraytranspose(t2_21,transarray[12],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(222),fxc,retrieveres(866),retrieveres(867),retrieveres(868),retrieveres(869),retrieveres(870),retrieveres(871),retrieveres(872),retrieveres(873),retrieveres(874),retrieveres(875),retrieveres(876),retrieveres(877),retrieveres(878),retrieveres(879),retrieveres(880),retrieveres(881),retrieveres(882)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[14],transarray[14],transarray[14],transarray[14],NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[14],NULL,NULL,NULL,NULL,NULL,transarray[14]},NULL,19),0,1,1);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x2171
	pushlhs(arraytranspose(t2_22,transarray[12],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(222),fxc,retrieveres(866),retrieveres(867),retrieveres(868),retrieveres(869),retrieveres(870),retrieveres(871),retrieveres(872),retrieveres(873),retrieveres(874),retrieveres(875),retrieveres(876),retrieveres(877),retrieveres(878),retrieveres(879),retrieveres(880),retrieveres(881),retrieveres(882)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[14],transarray[14],transarray[14],transarray[14],NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[14],NULL,NULL,NULL,NULL,NULL,transarray[14]},NULL,19),0,1,1);
	pushres(initializeanything((size_t []) {s,u,u,c},4),NULL,(size_t []) {s,u,u,c},NULL,4,1.0,0);
	//x2473
	leftlookupandpush(1635,t2_45,transarray[12],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(222),fxc,retrieveres(866),retrieveres(867),retrieveres(868),retrieveres(869),retrieveres(870),retrieveres(871),retrieveres(872),retrieveres(873),retrieveres(874),retrieveres(875),retrieveres(876),retrieveres(877),retrieveres(878),retrieveres(879),retrieveres(880),retrieveres(881),retrieveres(882)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[14],transarray[14],transarray[14],transarray[14],NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[14],NULL,NULL,NULL,NULL,NULL,transarray[14]},NULL,19),0,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x2847
	pushlhs(arraytranspose(t2_46,transarray[12],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(222),fxc,retrieveres(866),retrieveres(867),retrieveres(868),retrieveres(869),retrieveres(870),retrieveres(871),retrieveres(872),retrieveres(873),retrieveres(874),retrieveres(875),retrieveres(876),retrieveres(877),retrieveres(878),retrieveres(879),retrieveres(880),retrieveres(881),retrieveres(882)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[14],transarray[14],transarray[14],transarray[14],NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[14],NULL,NULL,NULL,NULL,NULL,transarray[14]},NULL,19),0,1,1);
	queueremoval(222);
	queueremoval(869);
	queueremoval(870);
	queueremoval(871);
	queueremoval(872);
	queueremoval(873);
	queueremoval(874);
	queueremoval(875);
	queueremoval(877);
	queueremoval(878);
	queueremoval(879);
	queueremoval(880);
	queueremoval(881);
	pushres(initializeanything((size_t []) {c,s,u,c},4),NULL,(size_t []) {c,s,u,c},NULL,4,1.0,0);
	//x2162
	leftlookupandpush(1593,t2_50,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(946),gauxhw,retrieveres(304),retrieveres(1049),retrieveres(1050),retrieveres(1051),retrieveres(1052),retrieveres(1053),retrieveres(1054),retrieveres(1055),retrieveres(1056),retrieveres(1057)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[8],transarray[2],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,12),1,1,1);
	queueremoval(1049);
	queueremoval(1050);
	queueremoval(1051);
	queueremoval(1052);
	queueremoval(1053);
	queueremoval(1054);
	queueremoval(1055);
	queueremoval(1056);
	queueremoval(1057);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x2163
	leftlookupandpush(1594,t2hat_18,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(91),guxhw,retrieveres(371),retrieveres(1058),retrieveres(1059),retrieveres(1060),retrieveres(1061),retrieveres(1062),retrieveres(1063),retrieveres(1064),retrieveres(1065),retrieveres(1066)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[3],transarray[13],transarray[19],transarray[20],transarray[20],transarray[20],transarray[20],transarray[20],transarray[20],transarray[20],transarray[20],transarray[20]},NULL,12),1,0,1);
	queueremoval(1058);
	queueremoval(1059);
	queueremoval(1060);
	queueremoval(1061);
	queueremoval(1062);
	queueremoval(1063);
	queueremoval(1064);
	queueremoval(1065);
	queueremoval(1066);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x2165
	leftlookupandpush(1546,t2_49,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(947),gauxhu,retrieveres(306),retrieveres(1072),retrieveres(1073),retrieveres(1074),retrieveres(1075),retrieveres(1076),retrieveres(1077),retrieveres(1078),retrieveres(1079),retrieveres(1080)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[8],transarray[2],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,12),1,1,1);
	queueremoval(1072);
	queueremoval(1073);
	queueremoval(1074);
	queueremoval(1075);
	queueremoval(1076);
	queueremoval(1077);
	queueremoval(1078);
	queueremoval(1079);
	queueremoval(1080);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x2166
	leftlookupandpush(1547,t2hat_17,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(948),guxhu,retrieveres(404),retrieveres(1081),retrieveres(1082),retrieveres(1083),retrieveres(1084),retrieveres(1085),retrieveres(1086),retrieveres(1087),retrieveres(1088),retrieveres(1089)},(double []) {-1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[3],transarray[13],transarray[19],transarray[20],transarray[20],transarray[20],transarray[20],transarray[20],transarray[20],transarray[20],transarray[20],transarray[20]},NULL,12),1,0,1);
	queueremoval(1081);
	queueremoval(1082);
	queueremoval(1083);
	queueremoval(1084);
	queueremoval(1085);
	queueremoval(1086);
	queueremoval(1087);
	queueremoval(1088);
	queueremoval(1089);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x2182
	leftlookupandpush(1595,t2_41,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(965),gauchw,retrieveres(324),retrieveres(1110),retrieveres(1111),retrieveres(1112),retrieveres(1113),retrieveres(1114),retrieveres(1115),retrieveres(1116),retrieveres(1117),retrieveres(1118)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[8],transarray[2],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,12),1,1,1);
	queueremoval(1110);
	queueremoval(1111);
	queueremoval(1112);
	queueremoval(1113);
	queueremoval(1114);
	queueremoval(1115);
	queueremoval(1116);
	queueremoval(1117);
	queueremoval(1118);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x2183
	leftlookupandpush(1596,t2hat_13,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(966),guchw,retrieveres(435),retrieveres(1119),retrieveres(1120),retrieveres(1121),retrieveres(1122),retrieveres(1123),retrieveres(1124),retrieveres(1125),retrieveres(1126),retrieveres(1127)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[3],transarray[13],transarray[19],transarray[20],transarray[20],transarray[20],transarray[20],transarray[20],transarray[20],transarray[20],transarray[20],transarray[20]},NULL,12),1,0,1);
	queueremoval(1119);
	queueremoval(1120);
	queueremoval(1121);
	queueremoval(1122);
	queueremoval(1123);
	queueremoval(1124);
	queueremoval(1125);
	queueremoval(1126);
	queueremoval(1127);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x2838
	leftlookupandpush(1646,t2_50,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(265),gapxcw,retrieveres(1199),retrieveres(1248),retrieveres(1249),retrieveres(1250),retrieveres(1251),retrieveres(1252),retrieveres(1253),retrieveres(1254),retrieveres(1255),retrieveres(1256)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[8],transarray[8],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,12),1,1,1);
	queueremoval(1248);
	queueremoval(1249);
	queueremoval(1250);
	queueremoval(1251);
	queueremoval(1252);
	queueremoval(1253);
	queueremoval(1254);
	queueremoval(1255);
	queueremoval(1256);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x2839
	leftlookupandpush(1647,t2hat_18,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(157),gpxcw,retrieveres(143),retrieveres(1257),retrieveres(1258),retrieveres(1259),retrieveres(1260),retrieveres(1261),retrieveres(1262),retrieveres(1263),retrieveres(1264),retrieveres(1265)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[3],transarray[13],transarray[13],transarray[20],transarray[20],transarray[20],transarray[20],transarray[20],transarray[20],transarray[20],transarray[20],transarray[20]},NULL,12),1,0,1);
	queueremoval(1257);
	queueremoval(1258);
	queueremoval(1259);
	queueremoval(1260);
	queueremoval(1261);
	queueremoval(1262);
	queueremoval(1263);
	queueremoval(1264);
	queueremoval(1265);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x2841
	leftlookupandpush(1648,t2_49,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(266),gapxcu,retrieveres(1201),retrieveres(1266),retrieveres(1267),retrieveres(1268),retrieveres(1269),retrieveres(1270),retrieveres(1271),retrieveres(1272),retrieveres(1273),retrieveres(1274)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[8],transarray[8],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,12),1,1,1);
	queueremoval(1266);
	queueremoval(1267);
	queueremoval(1268);
	queueremoval(1269);
	queueremoval(1270);
	queueremoval(1271);
	queueremoval(1272);
	queueremoval(1273);
	queueremoval(1274);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x2842
	leftlookupandpush(1649,t2hat_17,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(395),gpxcu,retrieveres(1202),retrieveres(1275),retrieveres(1276),retrieveres(1277),retrieveres(1278),retrieveres(1279),retrieveres(1280),retrieveres(1281),retrieveres(1282),retrieveres(1283)},(double []) {-1.0,-1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[3],transarray[13],transarray[13],transarray[20],transarray[20],transarray[20],transarray[20],transarray[20],transarray[20],transarray[20],transarray[20],transarray[20]},NULL,12),1,0,1);
	queueremoval(1275);
	queueremoval(1276);
	queueremoval(1277);
	queueremoval(1278);
	queueremoval(1279);
	queueremoval(1280);
	queueremoval(1281);
	queueremoval(1282);
	queueremoval(1283);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x2861
	leftlookupandpush(1650,t2_41,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(270),gapccw,retrieveres(1206),retrieveres(1305),retrieveres(1306),retrieveres(1307),retrieveres(1308),retrieveres(1309),retrieveres(1310),retrieveres(1311),retrieveres(1312),retrieveres(1313)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[8],transarray[8],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,12),1,1,1);
	queueremoval(1305);
	queueremoval(1306);
	queueremoval(1307);
	queueremoval(1308);
	queueremoval(1309);
	queueremoval(1310);
	queueremoval(1311);
	queueremoval(1312);
	queueremoval(1313);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x2862
	leftlookupandpush(1651,t2hat_13,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(357),gpccw,retrieveres(1207),retrieveres(1314),retrieveres(1315),retrieveres(1316),retrieveres(1317),retrieveres(1318),retrieveres(1319),retrieveres(1320),retrieveres(1321),retrieveres(1322)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[3],transarray[13],transarray[13],transarray[20],transarray[20],transarray[20],transarray[20],transarray[20],transarray[20],transarray[20],transarray[20],transarray[20]},NULL,12),1,0,1);
	queueremoval(1314);
	queueremoval(1315);
	queueremoval(1316);
	queueremoval(1317);
	queueremoval(1318);
	queueremoval(1319);
	queueremoval(1320);
	queueremoval(1321);
	queueremoval(1322);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x1516
	leftlookupandpush(1653,t2hat_18,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(26),gpxhw,retrieveres(63),retrieveres(845),retrieveres(77),retrieveres(846),retrieveres(79),retrieveres(847),retrieveres(848),retrieveres(82),retrieveres(849)},(double []) {-1.0,1.0,1.0,1.0,-1.0,1.0,-1.0,1.0,1.0,-1.0,1.0},(size_t *[]) {transarray[3],transarray[13],transarray[19],transarray[20],transarray[20],transarray[20],transarray[20],transarray[20],transarray[20],transarray[20],transarray[20]},NULL,11),1,0,1);
	queueremoval(845);
	queueremoval(77);
	queueremoval(846);
	queueremoval(79);
	queueremoval(847);
	queueremoval(848);
	queueremoval(82);
	queueremoval(849);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x3602
	leftlookupandpush(1655,t2hat_17,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1470),guxcu,retrieveres(364),retrieveres(1471),retrieveres(1472),retrieveres(1473),retrieveres(1474),retrieveres(1475),retrieveres(1476),retrieveres(1477),retrieveres(1478)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[3],transarray[13],transarray[19],transarray[20],transarray[20],transarray[20],transarray[20],transarray[20],transarray[20],transarray[20],transarray[20]},NULL,11),1,0,1);
	queueremoval(1470);
	queueremoval(364);
	queueremoval(1471);
	queueremoval(1472);
	queueremoval(1473);
	queueremoval(1474);
	queueremoval(1475);
	queueremoval(1476);
	queueremoval(1477);
	queueremoval(1478);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x1503
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpuhw,retrieveres(773),retrieveres(815),retrieveres(816),retrieveres(817),retrieveres(818),retrieveres(819),retrieveres(820),retrieveres(821),retrieveres(822),retrieveres(823)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[7],transarray[5],transarray[6],transarray[6],transarray[6],transarray[6],transarray[6],transarray[6],transarray[6],transarray[6]},NULL,11),2,1,1);
	queueremoval(815);
	queueremoval(816);
	queueremoval(817);
	queueremoval(818);
	queueremoval(819);
	queueremoval(820);
	queueremoval(821);
	queueremoval(822);
	queueremoval(823);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,1.0,0);
	//x1515
	leftlookupandpush(1652,t2_50,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(735),gapxhw,retrieveres(303),retrieveres(837),retrieveres(838),retrieveres(839),retrieveres(840),retrieveres(841),retrieveres(842),retrieveres(843),retrieveres(844)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[8],transarray[2],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,11),1,1,1);
	queueremoval(837);
	queueremoval(838);
	queueremoval(839);
	queueremoval(840);
	queueremoval(841);
	queueremoval(842);
	queueremoval(843);
	queueremoval(844);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x1518
	leftlookupandpush(1654,t2_49,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(736),gapxhu,retrieveres(305),retrieveres(850),retrieveres(851),retrieveres(852),retrieveres(853),retrieveres(854),retrieveres(855),retrieveres(856),retrieveres(857)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[8],transarray[2],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,11),1,1,1);
	queueremoval(850);
	queueremoval(851);
	queueremoval(852);
	queueremoval(853);
	queueremoval(854);
	queueremoval(855);
	queueremoval(856);
	queueremoval(857);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x1519
	leftlookupandpush(1659,t2hat_17,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(737),gpxhu,retrieveres(401),retrieveres(858),retrieveres(859),retrieveres(860),retrieveres(861),retrieveres(862),retrieveres(863),retrieveres(864),retrieveres(865)},(double []) {-1.0,-1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[3],transarray[13],transarray[19],transarray[20],transarray[20],transarray[20],transarray[20],transarray[20],transarray[20],transarray[20],transarray[20]},NULL,11),1,0,1);
	queueremoval(858);
	queueremoval(859);
	queueremoval(860);
	queueremoval(861);
	queueremoval(862);
	queueremoval(863);
	queueremoval(864);
	queueremoval(865);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x1538
	leftlookupandpush(1656,t2_41,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(755),gapchw,retrieveres(323),retrieveres(889),retrieveres(890),retrieveres(891),retrieveres(892),retrieveres(893),retrieveres(894),retrieveres(895),retrieveres(896)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[8],transarray[2],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,11),1,1,1);
	queueremoval(889);
	queueremoval(890);
	queueremoval(891);
	queueremoval(892);
	queueremoval(893);
	queueremoval(894);
	queueremoval(895);
	queueremoval(896);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x1539
	leftlookupandpush(1657,t2hat_13,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(756),gpchw,retrieveres(431),retrieveres(897),retrieveres(898),retrieveres(899),retrieveres(900),retrieveres(901),retrieveres(902),retrieveres(903),retrieveres(904)},(double []) {-1.0,-1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[3],transarray[13],transarray[19],transarray[20],transarray[20],transarray[20],transarray[20],transarray[20],transarray[20],transarray[20],transarray[20]},NULL,11),1,0,1);
	queueremoval(897);
	queueremoval(898);
	queueremoval(899);
	queueremoval(900);
	queueremoval(901);
	queueremoval(902);
	queueremoval(903);
	queueremoval(904);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x3601
	leftlookupandpush(1662,t2_49,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1462),gauxcu,retrieveres(286),retrieveres(1463),retrieveres(1464),retrieveres(1465),retrieveres(1466),retrieveres(1467),retrieveres(1468),retrieveres(1469)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[8],transarray[2],NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),1,1,1);
	queueremoval(1462);
	queueremoval(286);
	queueremoval(1463);
	queueremoval(1464);
	queueremoval(1465);
	queueremoval(1466);
	queueremoval(1467);
	queueremoval(1468);
	queueremoval(1469);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x3613
	leftlookupandpush(1663,t2hat_17,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1101),gxuuc,retrieveres(256),retrieveres(1528),retrieveres(1529),retrieveres(1530),retrieveres(1531),retrieveres(1532),retrieveres(1533),retrieveres(1534)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[3],transarray[12],transarray[19],transarray[20],transarray[20],transarray[20],transarray[20],transarray[20],transarray[20],transarray[20]},NULL,10),1,0,1);
	queueremoval(1528);
	queueremoval(1529);
	queueremoval(1530);
	queueremoval(1531);
	queueremoval(1532);
	queueremoval(1533);
	queueremoval(1534);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x2159
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1010),retrieveres(937),retrieveres(1011),retrieveres(1012),retrieveres(1013),retrieveres(1014),retrieveres(1015),gxuch,retrieveres(207)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0},(size_t *[]) {transarray[8],transarray[3],transarray[15],transarray[15],transarray[15],transarray[15],transarray[15],transarray[12],transarray[18]},NULL,9),0,0,1);
	queueremoval(1010);
	queueremoval(1011);
	queueremoval(1012);
	queueremoval(1013);
	queueremoval(1014);
	queueremoval(1015);
	queueremoval(207);
	pushres(initializeanything((size_t []) {u,c,s,u},4),NULL,(size_t []) {u,c,s,u},NULL,4,1.0,0);
	//x2431
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gppcw,retrieveres(208),retrieveres(1152),retrieveres(1153),retrieveres(1154),retrieveres(1155),retrieveres(1156),retrieveres(1157),retrieveres(1158)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[7],transarray[9],NULL,NULL,transarray[2],NULL,transarray[2],NULL},NULL,9),2,1,1);
	queueremoval(208);
	queueremoval(1152);
	queueremoval(1153);
	queueremoval(1154);
	queueremoval(1155);
	queueremoval(1156);
	queueremoval(1157);
	queueremoval(1158);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x3106
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1355),retrieveres(1356),retrieveres(1357),retrieveres(1358),retrieveres(1359),retrieveres(1360),retrieveres(1361),gxuhh,retrieveres(209)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0},(size_t *[]) {transarray[8],transarray[3],transarray[15],transarray[10],transarray[15],transarray[10],transarray[15],transarray[12],transarray[18]},NULL,9),0,0,1);
	queueremoval(1355);
	queueremoval(1356);
	queueremoval(1357);
	queueremoval(1358);
	queueremoval(1359);
	queueremoval(1360);
	queueremoval(1361);
	queueremoval(209);
	pushres(initializeanything((size_t []) {u,s,s,u},4),NULL,(size_t []) {u,s,s,u},NULL,4,1.0,0);
	//x3595
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1425),retrieveres(1426),retrieveres(1427),retrieveres(1428),retrieveres(1429),retrieveres(1430),retrieveres(1431),gxucc,retrieveres(210)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0},(size_t *[]) {transarray[8],transarray[3],transarray[15],transarray[10],transarray[15],transarray[10],transarray[15],transarray[12],transarray[18]},NULL,9),0,0,1);
	queueremoval(1425);
	queueremoval(1426);
	queueremoval(1427);
	queueremoval(1428);
	queueremoval(1429);
	queueremoval(1430);
	queueremoval(1431);
	queueremoval(210);
	pushres(initializeanything((size_t []) {u,c,c,u},4),NULL,(size_t []) {u,c,c,u},NULL,4,1.0,0);
	//x3604
	pushlhs(arraytranspose(t2_48,transarray[5],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1483),gauxcp,retrieveres(288),retrieveres(1484),retrieveres(1485),retrieveres(1486),retrieveres(1487),retrieveres(1488),retrieveres(1489)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[8],transarray[2],NULL,NULL,NULL,NULL,NULL,NULL},NULL,9),1,1,1);
	queueremoval(1483);
	queueremoval(288);
	queueremoval(1484);
	queueremoval(1485);
	queueremoval(1486);
	queueremoval(1487);
	queueremoval(1488);
	queueremoval(1489);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x3605
	pushlhs(arraytranspose(t2hat_15,transarray[4],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1490),guxcp,retrieveres(366),retrieveres(1491),retrieveres(1492),retrieveres(1493),retrieveres(1494),retrieveres(1495),retrieveres(1496)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[3],transarray[13],transarray[19],transarray[20],transarray[20],transarray[20],transarray[20],transarray[20],transarray[20]},NULL,9),1,0,1);
	queueremoval(1490);
	queueremoval(366);
	queueremoval(1491);
	queueremoval(1492);
	queueremoval(1493);
	queueremoval(1494);
	queueremoval(1495);
	queueremoval(1496);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x3612
	leftlookupandpush(1666,t2_49,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1100),gauxcu,retrieveres(255),retrieveres(1522),retrieveres(1523),retrieveres(1524),retrieveres(1525),retrieveres(1526),retrieveres(1527)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[8],transarray[2],NULL,NULL,NULL,NULL,NULL,NULL},NULL,9),1,1,1);
	queueremoval(1522);
	queueremoval(1523);
	queueremoval(1524);
	queueremoval(1525);
	queueremoval(1526);
	queueremoval(1527);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x3615
	leftlookupandpush(1672,t2_48,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1103),gauxcp,retrieveres(258),retrieveres(1538),retrieveres(1539),retrieveres(1540),retrieveres(1541),retrieveres(1542),retrieveres(1543)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[8],transarray[2],NULL,NULL,NULL,NULL,NULL,NULL},NULL,9),1,1,1);
	queueremoval(1538);
	queueremoval(1539);
	queueremoval(1540);
	queueremoval(1541);
	queueremoval(1542);
	queueremoval(1543);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x3616
	leftlookupandpush(1673,t2hat_15,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1104),gxupc,retrieveres(259),retrieveres(1544),retrieveres(1545),retrieveres(1546),retrieveres(1547),retrieveres(1548),retrieveres(1549)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[3],transarray[12],transarray[19],transarray[20],transarray[20],transarray[20],transarray[20],transarray[20],transarray[20]},NULL,9),1,0,1);
	queueremoval(1544);
	queueremoval(1545);
	queueremoval(1546);
	queueremoval(1547);
	queueremoval(1548);
	queueremoval(1549);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x1783
	leftlookupandpush(1587,t2_52,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(29),gxphw,retrieveres(64),retrieveres(92),retrieveres(93),retrieveres(94),retrieveres(95),retrieveres(96)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[7],transarray[2],NULL,NULL,NULL,NULL,NULL},NULL,8),1,1,1);
	queueremoval(92);
	queueremoval(93);
	queueremoval(94);
	queueremoval(95);
	queueremoval(96);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x1769
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {guphw,retrieveres(920),retrieveres(921),retrieveres(922),retrieveres(923),retrieveres(924),retrieveres(925),retrieveres(926)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[7],transarray[8],transarray[7],transarray[7],transarray[7],transarray[7],transarray[7]},NULL,8),2,1,1);
	queueremoval(920);
	queueremoval(921);
	queueremoval(922);
	queueremoval(923);
	queueremoval(924);
	queueremoval(925);
	queueremoval(926);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x1786
	leftlookupandpush(1536,t2_49,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(738),gxphu,retrieveres(372),retrieveres(949),retrieveres(950),retrieveres(951),retrieveres(952),retrieveres(953)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[7],transarray[2],NULL,NULL,NULL,NULL,NULL},NULL,8),1,1,1);
	queueremoval(949);
	queueremoval(950);
	queueremoval(951);
	queueremoval(952);
	queueremoval(953);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x1806
	leftlookupandpush(1588,t2_41,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(757),gcphw,retrieveres(438),retrieveres(967),retrieveres(968),retrieveres(969),retrieveres(970),retrieveres(971)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[7],transarray[2],NULL,NULL,NULL,NULL,NULL},NULL,8),1,1,1);
	queueremoval(967);
	queueremoval(968);
	queueremoval(969);
	queueremoval(970);
	queueremoval(971);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x2160
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1016),retrieveres(836),retrieveres(1017),retrieveres(1018),retrieveres(1019),retrieveres(1020),retrieveres(1021),gxuhc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0},(size_t *[]) {NULL,transarray[10],transarray[9],transarray[9],transarray[9],transarray[9],transarray[9],transarray[11]},NULL,8),2,1,1);
	queueremoval(1016);
	queueremoval(1017);
	queueremoval(1018);
	queueremoval(1019);
	queueremoval(1020);
	queueremoval(1021);
	pushres(initializeanything((size_t []) {u,c,s,u},4),NULL,(size_t []) {u,c,s,u},NULL,4,1.0,0);
	//x2164
	leftlookupandpush(1677,t2_52,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(75),gxuhw,retrieveres(412),retrieveres(1067),retrieveres(1068),retrieveres(1069),retrieveres(1070),retrieveres(1071)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[7],transarray[2],NULL,NULL,NULL,NULL,NULL},NULL,8),1,1,1);
	queueremoval(1067);
	queueremoval(1068);
	queueremoval(1069);
	queueremoval(1070);
	queueremoval(1071);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x2167
	leftlookupandpush(1679,t2_49,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(790),gxuhu,retrieveres(374),retrieveres(1090),retrieveres(1091),retrieveres(1092),retrieveres(1093),retrieveres(1094)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[7],transarray[2],NULL,NULL,NULL,NULL,NULL},NULL,8),1,1,1);
	queueremoval(1090);
	queueremoval(1091);
	queueremoval(1092);
	queueremoval(1093);
	queueremoval(1094);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x2181
	pushlhs(t2_76,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(410),retrieveres(90),retrieveres(1105),retrieveres(1106),retrieveres(1107),retrieveres(1108),retrieveres(1109),gxxhc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[16],transarray[2],transarray[2],transarray[2],transarray[2],transarray[2],transarray[17]},NULL,8),1,1,1);
	queueremoval(1105);
	queueremoval(1106);
	queueremoval(1107);
	queueremoval(1108);
	queueremoval(1109);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x2184
	leftlookupandpush(1680,t2_41,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(802),gcuhw,retrieveres(442),retrieveres(1128),retrieveres(1129),retrieveres(1130),retrieveres(1131),retrieveres(1132)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[7],transarray[2],NULL,NULL,NULL,NULL,NULL},NULL,8),1,1,1);
	queueremoval(1128);
	queueremoval(1129);
	queueremoval(1130);
	queueremoval(1131);
	queueremoval(1132);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x2432
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gppcw,retrieveres(1159),retrieveres(1160),retrieveres(1161),retrieveres(1162),retrieveres(1163),retrieveres(1164),retrieveres(1165)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[9],transarray[9],transarray[1],transarray[9],transarray[1],transarray[9]},NULL,8),2,1,1);
	queueremoval(1159);
	queueremoval(1160);
	queueremoval(1161);
	queueremoval(1162);
	queueremoval(1163);
	queueremoval(1164);
	queueremoval(1165);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x2435
	pushlhs(t2_44,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gppww,retrieveres(414),retrieveres(717),retrieveres(1166),retrieveres(1167),retrieveres(1168),retrieveres(1169),retrieveres(1170)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],NULL,NULL,transarray[2],NULL,transarray[2],NULL},NULL,8),1,1,1);
	queueremoval(1166);
	queueremoval(1167);
	queueremoval(1168);
	queueremoval(1169);
	queueremoval(1170);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x2848
	leftlookupandpush(1682,t2_52,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(417),gpxwc,retrieveres(89),retrieveres(1287),retrieveres(1288),retrieveres(1289),retrieveres(1290),retrieveres(1291)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[10],NULL,NULL,NULL,NULL,NULL},NULL,8),1,1,1);
	queueremoval(1287);
	queueremoval(1288);
	queueremoval(1289);
	queueremoval(1290);
	queueremoval(1291);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x2851
	leftlookupandpush(1683,t2_49,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(422),gpxuc,retrieveres(883),retrieveres(1292),retrieveres(1293),retrieveres(1294),retrieveres(1295),retrieveres(1296)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[10],NULL,NULL,NULL,NULL,NULL},NULL,8),1,1,1);
	queueremoval(1292);
	queueremoval(1293);
	queueremoval(1294);
	queueremoval(1295);
	queueremoval(1296);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x2864
	leftlookupandpush(1685,t2_41,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(236),gpcwc,retrieveres(905),retrieveres(1324),retrieveres(1325),retrieveres(1326),retrieveres(1327),retrieveres(1328)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[10],NULL,NULL,NULL,NULL,NULL},NULL,8),1,1,1);
	queueremoval(1324);
	queueremoval(1325);
	queueremoval(1326);
	queueremoval(1327);
	queueremoval(1328);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x3107
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(788),retrieveres(789),retrieveres(1362),retrieveres(1363),retrieveres(1364),retrieveres(1365),retrieveres(1366),gxuhh},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0},(size_t *[]) {NULL,transarray[10],transarray[9],transarray[1],transarray[9],transarray[1],transarray[9],transarray[11]},NULL,8),2,1,1);
	queueremoval(1362);
	queueremoval(1363);
	queueremoval(1364);
	queueremoval(1365);
	queueremoval(1366);
	pushres(initializeanything((size_t []) {u,s,s,u},4),NULL,(size_t []) {u,s,s,u},NULL,4,1.0,0);
	//x3128
	pushlhs(t2_76,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(409),retrieveres(754),retrieveres(1371),retrieveres(1372),retrieveres(1373),retrieveres(1374),retrieveres(1375),gxxhh},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[16],transarray[2],NULL,transarray[2],NULL,transarray[2],transarray[17]},NULL,8),1,1,1);
	queueremoval(1371);
	queueremoval(1372);
	queueremoval(1373);
	queueremoval(1374);
	queueremoval(1375);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x3596
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1432),retrieveres(1433),retrieveres(1434),retrieveres(1435),retrieveres(1436),retrieveres(1437),retrieveres(1438),gxucc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0},(size_t *[]) {NULL,transarray[10],transarray[9],transarray[1],transarray[9],transarray[1],transarray[9],transarray[11]},NULL,8),2,1,1);
	queueremoval(1432);
	queueremoval(1433);
	queueremoval(1434);
	queueremoval(1435);
	queueremoval(1436);
	queueremoval(1437);
	queueremoval(1438);
	pushres(initializeanything((size_t []) {u,c,c,u},4),NULL,(size_t []) {u,c,c,u},NULL,4,1.0,0);
	//x3617
	pushlhs(t2_76,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(367),retrieveres(1297),retrieveres(1298),retrieveres(1299),retrieveres(1300),retrieveres(1550),retrieveres(1551),gxxcc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[16],transarray[2],NULL,transarray[2],NULL,transarray[2],transarray[17]},NULL,8),1,1,1);
	queueremoval(1550);
	queueremoval(1551);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x3603
	leftlookupandpush(1689,t2_49,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1284),gxucu,retrieveres(287),retrieveres(1479),retrieveres(1480),retrieveres(1481),retrieveres(1482)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[7],transarray[2],NULL,NULL,NULL,NULL},NULL,7),1,1,1);
	queueremoval(287);
	queueremoval(1479);
	queueremoval(1480);
	queueremoval(1481);
	queueremoval(1482);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x3638
	leftlookupandpush(1533,t2_16,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1575),gauhcw,retrieveres(291),retrieveres(1576),retrieveres(1577),retrieveres(1578),retrieveres(1579)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[8],transarray[2],NULL,NULL,NULL,NULL},NULL,7),1,1,1);
	queueremoval(1575);
	queueremoval(291);
	queueremoval(1576);
	queueremoval(1577);
	queueremoval(1578);
	queueremoval(1579);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x3643
	leftlookupandpush(1534,t2hat_3,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1346),ghuwc,retrieveres(292),retrieveres(1593),retrieveres(1594),retrieveres(1595),retrieveres(1596)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[3],transarray[12],transarray[19],transarray[20],transarray[20],transarray[20],transarray[20]},NULL,7),1,0,1);
	queueremoval(292);
	queueremoval(1593);
	queueremoval(1594);
	queueremoval(1595);
	queueremoval(1596);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x3619
	leftlookupandpush(1665,t2hat_13,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1556),guccw,retrieveres(385),retrieveres(1557),retrieveres(1558),retrieveres(1559),retrieveres(1560)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[3],transarray[13],transarray[19],transarray[20],transarray[20],transarray[20],transarray[20]},NULL,7),1,0,1);
	queueremoval(1556);
	queueremoval(385);
	queueremoval(1557);
	queueremoval(1558);
	queueremoval(1559);
	queueremoval(1560);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x3639
	leftlookupandpush(1697,t2hat_3,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1580),guhcw,retrieveres(391),retrieveres(1581),retrieveres(1582),retrieveres(1583),retrieveres(1584)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[3],transarray[13],transarray[19],transarray[20],transarray[20],transarray[20],transarray[20]},NULL,7),1,0,1);
	queueremoval(1580);
	queueremoval(391);
	queueremoval(1581);
	queueremoval(1582);
	queueremoval(1583);
	queueremoval(1584);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x3642
	leftlookupandpush(1696,t2_16,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1149),gauhcw,retrieveres(264),retrieveres(1589),retrieveres(1590),retrieveres(1591),retrieveres(1592)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[8],transarray[2],NULL,NULL,NULL,NULL},NULL,7),1,1,1);
	queueremoval(1589);
	queueremoval(1590);
	queueremoval(1591);
	queueremoval(1592);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x983
	leftlookupandpush(1618,t2_18,transarray[12],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(214),fxh,retrieveres(741),retrieveres(742),retrieveres(743),retrieveres(744),retrieveres(745)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[14],transarray[14],transarray[14],transarray[14],transarray[14],transarray[14]},NULL,7),0,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1226
	leftlookupandpush(1641,t2_19,transarray[12],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(214),fxh,retrieveres(741),retrieveres(742),retrieveres(743),retrieveres(744),retrieveres(745)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[14],transarray[14],transarray[14],transarray[14],transarray[14],transarray[14]},NULL,7),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x3118
	leftlookupandpush(1643,t2_22,transarray[12],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(214),fxh,retrieveres(741),retrieveres(742),retrieveres(743),retrieveres(744),retrieveres(745)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[14],transarray[14],transarray[14],transarray[14],transarray[14],transarray[14]},NULL,7),0,1,1);
	queueremoval(214);
	queueremoval(741);
	queueremoval(742);
	queueremoval(743);
	queueremoval(744);
	queueremoval(745);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x954
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fpw,retrieveres(212),retrieveres(712),retrieveres(713),retrieveres(714),retrieveres(715),retrieveres(716)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,7),0,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1772
	pushlhs(t2_14,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fpw,retrieveres(212),retrieveres(712),retrieveres(713),retrieveres(714),retrieveres(715),retrieveres(716)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,7),0,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x2434
	pushlhs(t2_38,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fpw,retrieveres(212),retrieveres(712),retrieveres(713),retrieveres(714),retrieveres(715),retrieveres(716)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,7),0,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x3841
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fpw,retrieveres(212),retrieveres(712),retrieveres(713),retrieveres(714),retrieveres(715),retrieveres(716)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,7),0,1,1);
	queueremoval(212);
	queueremoval(712);
	queueremoval(713);
	queueremoval(714);
	queueremoval(715);
	queueremoval(716);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x953
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fpw,retrieveres(211),retrieveres(707),retrieveres(708),retrieveres(709),retrieveres(710),retrieveres(711)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,7),0,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1203
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fpw,retrieveres(211),retrieveres(707),retrieveres(708),retrieveres(709),retrieveres(710),retrieveres(711)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,7),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x1505
	leftlookupandpush(1637,t2_16,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fpw,retrieveres(211),retrieveres(707),retrieveres(708),retrieveres(709),retrieveres(710),retrieveres(711)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,7),0,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x2433
	pushlhs(t2_38,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fpw,retrieveres(211),retrieveres(707),retrieveres(708),retrieveres(709),retrieveres(710),retrieveres(711)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,7),0,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x3840
	leftlookupandpush(981,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fpw,retrieveres(211),retrieveres(707),retrieveres(708),retrieveres(709),retrieveres(710),retrieveres(711)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,7),0,1,1);
	queueremoval(211);
	queueremoval(707);
	queueremoval(708);
	queueremoval(709);
	queueremoval(710);
	queueremoval(711);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x974
	leftlookupandpush(1701,t2_18,transarray[12],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(213),fxh,retrieveres(730),retrieveres(731),retrieveres(732),retrieveres(733),retrieveres(734)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[14],transarray[14],transarray[14],transarray[14],transarray[14],transarray[14]},NULL,7),0,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1216
	leftlookupandpush(1642,t2_21,transarray[12],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(213),fxh,retrieveres(730),retrieveres(731),retrieveres(732),retrieveres(733),retrieveres(734)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[14],transarray[14],transarray[14],transarray[14],transarray[14],transarray[14]},NULL,7),0,1,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x1514
	leftlookupandpush(1636,t2_48,transarray[12],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(213),fxh,retrieveres(730),retrieveres(731),retrieveres(732),retrieveres(733),retrieveres(734)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[14],transarray[14],transarray[14],transarray[14],transarray[14],transarray[14]},NULL,7),0,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x1780
	leftlookupandpush(1645,t2_46,transarray[12],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(213),fxh,retrieveres(730),retrieveres(731),retrieveres(732),retrieveres(733),retrieveres(734)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[14],transarray[14],transarray[14],transarray[14],transarray[14],transarray[14]},NULL,7),0,1,1);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,1.0,0);
	//x3108
	leftlookupandpush(1703,t2_22,transarray[12],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(213),fxh,retrieveres(730),retrieveres(731),retrieveres(732),retrieveres(733),retrieveres(734)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[14],transarray[14],transarray[14],transarray[14],transarray[14],transarray[14]},NULL,7),0,1,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x3849
	leftlookupandpush(1644,t2_45,transarray[12],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(213),fxh,retrieveres(730),retrieveres(731),retrieveres(732),retrieveres(733),retrieveres(734)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[14],transarray[14],transarray[14],transarray[14],transarray[14],transarray[14]},NULL,7),0,1,1);
	queueremoval(213);
	queueremoval(730);
	queueremoval(731);
	queueremoval(732);
	queueremoval(733);
	queueremoval(734);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x3606
	pushlhs(arraytranspose(t2_46,transarray[4],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1286),gxucp,retrieveres(289),retrieveres(1497),retrieveres(1498),retrieveres(1499)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[7],transarray[2],NULL,NULL,NULL},NULL,6),1,1,1);
	queueremoval(289);
	queueremoval(1497);
	queueremoval(1498);
	queueremoval(1499);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x3618
	leftlookupandpush(1664,t2_41,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1552),gauccw,retrieveres(290),retrieveres(1553),retrieveres(1554),retrieveres(1555)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[8],transarray[2],NULL,NULL,NULL},NULL,6),1,1,1);
	queueremoval(1552);
	queueremoval(290);
	queueremoval(1553);
	queueremoval(1554);
	queueremoval(1555);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x2867
	pushlhs(t2_46,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(381),retrieveres(1329),retrieveres(1330),retrieveres(1331),retrieveres(1332),gcxcc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[16],transarray[2],NULL,transarray[2],transarray[17]},NULL,6),1,1,1);
	queueremoval(381);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x2868
	pushlhs(t2_48,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(384),retrieveres(1333),retrieveres(1334),retrieveres(1335),retrieveres(1336),gxccc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[9],transarray[1],transarray[9],transarray[11]},NULL,6),1,1,1);
	queueremoval(384);
	pushres(initializeanything((size_t []) {u,s,c,c},4),NULL,(size_t []) {u,s,c,c},NULL,4,1.0,0);
	//x2883
	pushlhs(t2_19,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(387),retrieveres(1347),retrieveres(1348),retrieveres(1349),retrieveres(1350),ghxcc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[16],transarray[2],NULL,transarray[2],transarray[17]},NULL,6),1,1,1);
	queueremoval(387);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x2884
	pushlhs(t2_21,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(390),retrieveres(1351),retrieveres(1352),retrieveres(1353),retrieveres(1354),gxhcc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[9],transarray[1],transarray[9],transarray[11]},NULL,6),1,1,1);
	queueremoval(390);
	pushres(initializeanything((size_t []) {u,s,c,c},4),NULL,(size_t []) {u,s,c,c},NULL,4,1.0,0);
	//x301
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fuw,retrieveres(561),retrieveres(562),retrieveres(563),retrieveres(564),retrieveres(565)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),0,1,1);
	queueremoval(564);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x497
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fxc,retrieveres(604),retrieveres(605),retrieveres(606),retrieveres(607),retrieveres(608)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),0,0,1);
	queueremoval(604);
	queueremoval(605);
	queueremoval(606);
	queueremoval(607);
	queueremoval(608);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,1.0,0);
	//x699
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fuw,retrieveres(561),retrieveres(562),retrieveres(563),retrieveres(644),retrieveres(565)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),0,1,1);
	queueremoval(561);
	queueremoval(562);
	queueremoval(563);
	queueremoval(644);
	queueremoval(565);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x3611
	leftlookupandpush(1695,t2_49,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1099),guxuc,retrieveres(353),retrieveres(1519),retrieveres(1520),retrieveres(1521)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2],NULL,NULL,NULL},NULL,6),1,1,1);
	queueremoval(1519);
	queueremoval(1520);
	queueremoval(1521);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x3614
	leftlookupandpush(1719,t2_46,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1102),guxpc,retrieveres(257),retrieveres(1535),retrieveres(1536),retrieveres(1537)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2],NULL,NULL,NULL},NULL,6),1,1,1);
	queueremoval(1535);
	queueremoval(1536);
	queueremoval(1537);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x3623
	leftlookupandpush(1698,t2hat_13,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1135),gcuwc,retrieveres(262),retrieveres(1566),retrieveres(1567),retrieveres(1568)},(double []) {-1.0,-1.0,-1.0,1.0,1.0,1.0},(size_t *[]) {transarray[3],transarray[12],transarray[19],transarray[20],transarray[20],transarray[20]},NULL,6),1,0,1);
	queueremoval(1566);
	queueremoval(1567);
	queueremoval(1568);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x2856
	pushlhs(t2_73,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(367),retrieveres(1297),retrieveres(1298),retrieveres(1299),retrieveres(1300),gxxcc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[16],transarray[2],NULL,transarray[2],transarray[17]},NULL,6),1,1,1);
	queueremoval(367);
	queueremoval(1297);
	queueremoval(1298);
	queueremoval(1299);
	queueremoval(1300);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x318
	leftlookupandpush(1124,t2hat_5,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fxp,retrieveres(567),retrieveres(568),retrieveres(569),retrieveres(570),retrieveres(571)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x716
	leftlookupandpush(1676,t2hat_15,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fxp,retrieveres(567),retrieveres(568),retrieveres(569),retrieveres(570),retrieveres(571)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	queueremoval(567);
	queueremoval(568);
	queueremoval(569);
	queueremoval(570);
	queueremoval(571);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x552
	leftlookupandpush(1322,t2hat_1,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fhw,retrieveres(631),retrieveres(632),retrieveres(633),retrieveres(634),retrieveres(635)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x756
	leftlookupandpush(1699,t2hat_3,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fhw,retrieveres(631),retrieveres(632),retrieveres(633),retrieveres(634),retrieveres(635)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	queueremoval(631);
	queueremoval(632);
	queueremoval(633);
	queueremoval(634);
	queueremoval(635);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x116
	leftlookupandpush(898,t2hat_6,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fxw,retrieveres(515),retrieveres(516),retrieveres(517),retrieveres(9),retrieveres(8)},(double []) {1.0,1.0,1.0,1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x307
	leftlookupandpush(1120,t2hat_8,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fxw,retrieveres(515),retrieveres(516),retrieveres(517),retrieveres(9),retrieveres(8)},(double []) {1.0,1.0,1.0,1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x502
	leftlookupandpush(1315,t2hat_16,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fxw,retrieveres(515),retrieveres(516),retrieveres(517),retrieveres(9),retrieveres(8)},(double []) {1.0,1.0,1.0,1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x705
	leftlookupandpush(1658,t2hat_18,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fxw,retrieveres(515),retrieveres(516),retrieveres(517),retrieveres(9),retrieveres(8)},(double []) {1.0,1.0,1.0,1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	queueremoval(515);
	queueremoval(516);
	queueremoval(517);
	queueremoval(9);
	queueremoval(8);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x115
	leftlookupandpush(897,t2_20,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fxw,retrieveres(510),retrieveres(511),retrieveres(512),retrieveres(513),retrieveres(514)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x306
	leftlookupandpush(1119,t2_23,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fxw,retrieveres(510),retrieveres(511),retrieveres(512),retrieveres(513),retrieveres(514)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x501
	leftlookupandpush(1314,t2_47,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fxw,retrieveres(510),retrieveres(511),retrieveres(512),retrieveres(513),retrieveres(514)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x704
	leftlookupandpush(1661,t2_50,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fxw,retrieveres(510),retrieveres(511),retrieveres(512),retrieveres(513),retrieveres(514)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	queueremoval(510);
	queueremoval(511);
	queueremoval(512);
	queueremoval(513);
	queueremoval(514);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x119
	leftlookupandpush(899,t2_19,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fxu,retrieveres(518),retrieveres(519),retrieveres(520),retrieveres(521),retrieveres(522)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x310
	leftlookupandpush(1121,t2_22,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fxu,retrieveres(518),retrieveres(519),retrieveres(520),retrieveres(521),retrieveres(522)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x505
	leftlookupandpush(1316,t2_46,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fxu,retrieveres(518),retrieveres(519),retrieveres(520),retrieveres(521),retrieveres(522)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x708
	leftlookupandpush(1674,t2_49,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fxu,retrieveres(518),retrieveres(519),retrieveres(520),retrieveres(521),retrieveres(522)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	queueremoval(518);
	queueremoval(519);
	queueremoval(520);
	queueremoval(521);
	queueremoval(522);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x120
	leftlookupandpush(900,t2hat_5,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fxu,retrieveres(523),retrieveres(524),retrieveres(525),retrieveres(526),retrieveres(527)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x311
	leftlookupandpush(1122,t2hat_7,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fxu,retrieveres(523),retrieveres(524),retrieveres(525),retrieveres(526),retrieveres(527)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,-1.0,0);
	//x506
	leftlookupandpush(1317,t2hat_15,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fxu,retrieveres(523),retrieveres(524),retrieveres(525),retrieveres(526),retrieveres(527)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x709
	leftlookupandpush(1667,t2hat_17,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fxu,retrieveres(523),retrieveres(524),retrieveres(525),retrieveres(526),retrieveres(527)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	queueremoval(523);
	queueremoval(524);
	queueremoval(525);
	queueremoval(526);
	queueremoval(527);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,-1.0,0);
	//x126
	leftlookupandpush(901,t2_18,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fxp,retrieveres(528),retrieveres(529),retrieveres(530),retrieveres(531),retrieveres(532)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x317
	leftlookupandpush(1123,t2_21,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fxp,retrieveres(528),retrieveres(529),retrieveres(530),retrieveres(531),retrieveres(532)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x512
	leftlookupandpush(1318,t2_45,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fxp,retrieveres(528),retrieveres(529),retrieveres(530),retrieveres(531),retrieveres(532)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x715
	leftlookupandpush(1675,t2_48,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fxp,retrieveres(528),retrieveres(529),retrieveres(530),retrieveres(531),retrieveres(532)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	queueremoval(528);
	queueremoval(529);
	queueremoval(530);
	queueremoval(531);
	queueremoval(532);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x140
	leftlookupandpush(902,t2_11,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fcw,retrieveres(536),retrieveres(537),retrieveres(538),retrieveres(539),retrieveres(540)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x333
	leftlookupandpush(1125,t2_14,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fcw,retrieveres(536),retrieveres(537),retrieveres(538),retrieveres(539),retrieveres(540)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x526
	leftlookupandpush(1319,t2_38,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fcw,retrieveres(536),retrieveres(537),retrieveres(538),retrieveres(539),retrieveres(540)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x731
	leftlookupandpush(1720,t2_41,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fcw,retrieveres(536),retrieveres(537),retrieveres(538),retrieveres(539),retrieveres(540)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	queueremoval(536);
	queueremoval(537);
	queueremoval(538);
	queueremoval(539);
	queueremoval(540);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x141
	leftlookupandpush(903,t2hat_1,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fcw,retrieveres(541),retrieveres(542),retrieveres(543),retrieveres(544),retrieveres(545)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x334
	leftlookupandpush(1126,t2hat_3,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fcw,retrieveres(541),retrieveres(542),retrieveres(543),retrieveres(544),retrieveres(545)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x527
	leftlookupandpush(1320,t2hat_11,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fcw,retrieveres(541),retrieveres(542),retrieveres(543),retrieveres(544),retrieveres(545)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x732
	leftlookupandpush(1730,t2hat_13,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fcw,retrieveres(541),retrieveres(542),retrieveres(543),retrieveres(544),retrieveres(545)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	queueremoval(541);
	queueremoval(542);
	queueremoval(543);
	queueremoval(544);
	queueremoval(545);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,-1.0,0);
	//x163
	leftlookupandpush(904,t2_2,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fhw,retrieveres(551),retrieveres(552),retrieveres(553),retrieveres(554),retrieveres(555)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x357
	leftlookupandpush(1127,t2_5,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fhw,retrieveres(551),retrieveres(552),retrieveres(553),retrieveres(554),retrieveres(555)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x551
	leftlookupandpush(1321,t2_15,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fhw,retrieveres(551),retrieveres(552),retrieveres(553),retrieveres(554),retrieveres(555)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x755
	leftlookupandpush(1700,t2_16,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fhw,retrieveres(551),retrieveres(552),retrieveres(553),retrieveres(554),retrieveres(555)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	queueremoval(551);
	queueremoval(552);
	queueremoval(553);
	queueremoval(554);
	queueremoval(555);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x1771
	leftlookupandpush(1712,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fuw,retrieveres(927),retrieveres(928),retrieveres(929),retrieveres(930),retrieveres(931)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),0,1,1);
	queueremoval(927);
	queueremoval(928);
	queueremoval(929);
	queueremoval(930);
	queueremoval(931);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x1204
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fuw,retrieveres(774),retrieveres(775),retrieveres(776),retrieveres(777),retrieveres(778)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),0,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x1506
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fuw,retrieveres(774),retrieveres(775),retrieveres(776),retrieveres(777),retrieveres(778)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),0,1,1);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x2825
	pushlhs(t2_38,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fuw,retrieveres(774),retrieveres(775),retrieveres(776),retrieveres(777),retrieveres(778)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),0,1,1);
	queueremoval(774);
	queueremoval(775);
	queueremoval(776);
	queueremoval(777);
	queueremoval(778);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x3865
	leftlookupandpush(1713,t2_18,transarray[12],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fxc,retrieveres(866),retrieveres(867),retrieveres(868),retrieveres(876),retrieveres(882)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),0,0,1);
	queueremoval(866);
	queueremoval(867);
	queueremoval(868);
	queueremoval(876);
	queueremoval(882);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x3599
	leftlookupandpush(1739,t2hat_18,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(182),guxcw,retrieveres(302),retrieveres(1459),retrieveres(1460)},(double []) {-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[3],transarray[13],transarray[19],transarray[20],transarray[20]},NULL,5),1,0,1);
	queueremoval(182);
	queueremoval(302);
	queueremoval(1459);
	queueremoval(1460);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x3640
	leftlookupandpush(1521,t2_14,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1345),ghucw,retrieveres(388),retrieveres(1585),retrieveres(1586)},(double []) {1.0,-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[7],transarray[2],NULL,NULL},NULL,5),1,1,1);
	queueremoval(388);
	queueremoval(1585);
	queueremoval(1586);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x3621
	leftlookupandpush(1690,t2_41,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1133),gucwc,retrieveres(260),retrieveres(1562),retrieveres(1563)},(double []) {1.0,-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2],NULL,NULL},NULL,5),1,1,1);
	queueremoval(1562);
	queueremoval(1563);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x3622
	leftlookupandpush(1759,t2_41,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1134),gauccw,retrieveres(261),retrieveres(1564),retrieveres(1565)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[8],transarray[2],NULL,NULL},NULL,5),1,1,1);
	queueremoval(1564);
	queueremoval(1565);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x3641
	leftlookupandpush(1774,t2_14,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1148),guhwc,retrieveres(263),retrieveres(1587),retrieveres(1588)},(double []) {1.0,-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2],NULL,NULL},NULL,5),1,1,1);
	queueremoval(1587);
	queueremoval(1588);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x3598
	leftlookupandpush(1743,t2_50,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1457),gauxcw,retrieveres(285),retrieveres(1458)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[8],transarray[2],NULL},NULL,4),1,1,1);
	queueremoval(1457);
	queueremoval(285);
	queueremoval(1458);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x3600
	leftlookupandpush(1688,t2_52,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(175),gxucw,retrieveres(368),retrieveres(1461)},(double []) {1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[7],transarray[2],NULL},NULL,4),1,1,1);
	queueremoval(368);
	queueremoval(1461);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x3620
	leftlookupandpush(1775,t2_41,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1323),gcucw,retrieveres(382),retrieveres(1561)},(double []) {1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[7],transarray[2],NULL},NULL,4),1,1,1);
	queueremoval(382);
	queueremoval(1561);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x3610
	leftlookupandpush(1773,t2hat_18,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1098),gxuwc,retrieveres(254),retrieveres(1518)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[3],transarray[12],transarray[19],transarray[20]},NULL,4),1,0,1);
	queueremoval(1518);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x972
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(726),retrieveres(727),gxphh,retrieveres(228)},(double []) {1.0,1.0,-1.0,1.0},(size_t *[]) {transarray[8],transarray[3],transarray[12],transarray[18]},NULL,4),0,0,1);
	queueremoval(726);
	queueremoval(727);
	queueremoval(228);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1799
	pushlhs(t2_73,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(116),retrieveres(86),gxxhc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[11]},NULL,3),1,1,1);
	queueremoval(116);
	queueremoval(86);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x2470
	leftlookupandpush(1325,t2_48,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(267),gxpcu,retrieveres(1203)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[7],transarray[10]},NULL,3),1,1,1);
	queueremoval(267);
	queueremoval(1203);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x2472
	leftlookupandpush(1326,t2_45,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(269),gxpcp,retrieveres(1205)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[7],transarray[10]},NULL,3),1,1,1);
	queueremoval(269);
	queueremoval(1205);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x2493
	leftlookupandpush(1328,t2_11,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(272),ghpcw,retrieveres(1211)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[7],transarray[10]},NULL,3),1,1,1);
	queueremoval(272);
	queueremoval(1211);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x2496
	leftlookupandpush(1734,t2hat_1,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(273),ghpwc,retrieveres(1212)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[3],transarray[12],transarray[13]},NULL,3),1,0,1);
	queueremoval(273);
	queueremoval(1212);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x2822
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpucw,retrieveres(274),retrieveres(1213)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[7],NULL},NULL,3),2,1,1);
	queueremoval(274);
	queueremoval(1213);
	pushres(initializeanything((size_t []) {c,s,u,c},4),NULL,(size_t []) {c,s,u,c},NULL,4,1.0,0);
	//x3127
	leftlookupandpush(1732,t2hat_5,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1370),gxuph,retrieveres(284)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[3],transarray[12],transarray[19]},NULL,3),1,0,1);
	queueremoval(1370);
	queueremoval(284);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x985
	leftlookupandpush(1740,t2_20,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(747),gapxhw,retrieveres(311)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[8],transarray[2]},NULL,3),1,1,1);
	queueremoval(747);
	queueremoval(311);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3120
	leftlookupandpush(1741,t2_23,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(793),gauxhw,retrieveres(312)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[8],transarray[2]},NULL,3),1,1,1);
	queueremoval(312);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x986
	leftlookupandpush(1736,t2hat_6,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(748),gxpwh,retrieveres(313)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[3],transarray[12],transarray[19]},NULL,3),1,0,1);
	queueremoval(748);
	queueremoval(313);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3121
	leftlookupandpush(1737,t2hat_8,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(794),gxuwh,retrieveres(314)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[3],transarray[12],transarray[19]},NULL,3),1,0,1);
	queueremoval(314);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x988
	leftlookupandpush(1744,t2_19,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(750),gapxhu,retrieveres(315)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[8],transarray[2]},NULL,3),1,1,1);
	queueremoval(750);
	queueremoval(315);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3123
	leftlookupandpush(1745,t2_22,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(795),gauxhu,retrieveres(316)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[8],transarray[2]},NULL,3),1,1,1);
	queueremoval(316);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x989
	leftlookupandpush(1748,t2hat_5,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(751),gxpuh,retrieveres(317)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[3],transarray[12],transarray[19]},NULL,3),1,0,1);
	queueremoval(751);
	queueremoval(317);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3124
	leftlookupandpush(1749,t2hat_7,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(796),gxuuh,retrieveres(318)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[3],transarray[12],transarray[19]},NULL,3),1,0,1);
	queueremoval(318);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x3125
	leftlookupandpush(1130,t2_19,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1369),guxph,retrieveres(320)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2]},NULL,3),1,1,1);
	queueremoval(1369);
	queueremoval(320);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x991
	leftlookupandpush(1752,t2_18,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(753),gapxhp,retrieveres(321)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[8],transarray[2]},NULL,3),1,1,1);
	queueremoval(753);
	queueremoval(321);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3126
	leftlookupandpush(1753,t2_21,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(797),gauxhp,retrieveres(322)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[8],transarray[2]},NULL,3),1,1,1);
	queueremoval(322);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x3132
	leftlookupandpush(1131,t2_16,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1376),gucwh,retrieveres(326)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2]},NULL,3),1,1,1);
	queueremoval(1376);
	queueremoval(326);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x997
	leftlookupandpush(1756,t2_11,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(759),gapchw,retrieveres(327)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[8],transarray[2]},NULL,3),1,1,1);
	queueremoval(759);
	queueremoval(327);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3133
	leftlookupandpush(1757,t2_14,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(803),gauchw,retrieveres(328)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[8],transarray[2]},NULL,3),1,1,1);
	queueremoval(328);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x998
	leftlookupandpush(1760,t2hat_1,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(760),gcpwh,retrieveres(329)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[3],transarray[12],transarray[19]},NULL,3),1,0,1);
	queueremoval(760);
	queueremoval(329);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3134
	leftlookupandpush(1761,t2hat_3,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(804),gcuwh,retrieveres(330)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[3],transarray[12],transarray[19]},NULL,3),1,0,1);
	queueremoval(330);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x3151
	leftlookupandpush(1132,t2_5,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1387),guhwh,retrieveres(334)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2]},NULL,3),1,1,1);
	queueremoval(1387);
	queueremoval(334);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x1010
	leftlookupandpush(1764,t2_2,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(768),gaphhw,retrieveres(335)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[8],transarray[2]},NULL,3),1,1,1);
	queueremoval(768);
	queueremoval(335);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3152
	leftlookupandpush(1765,t2_5,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(814),gauhhw,retrieveres(336)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[8],transarray[2]},NULL,3),1,1,1);
	queueremoval(336);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x3844
	pushlhs(t2_16,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gppwu,retrieveres(342),retrieveres(1605)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],NULL},NULL,3),1,1,1);
	queueremoval(342);
	queueremoval(1605);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x3846
	pushlhs(t2_15,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gppwp,retrieveres(344),retrieveres(1606)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],NULL},NULL,3),1,1,1);
	queueremoval(344);
	queueremoval(1606);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x1798
	leftlookupandpush(1789,t2hat_5,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(350),gxppc,retrieveres(960)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[3],transarray[12],transarray[13]},NULL,3),1,0,1);
	queueremoval(350);
	queueremoval(960);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x2467
	leftlookupandpush(1324,t2_51,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(355),gxpcw,retrieveres(1200)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[7],transarray[10]},NULL,3),1,1,1);
	queueremoval(355);
	queueremoval(1200);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x2485
	leftlookupandpush(1327,t2_38,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(359),gcpcw,retrieveres(1208)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[7],transarray[10]},NULL,3),1,1,1);
	queueremoval(359);
	queueremoval(1208);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x3119
	leftlookupandpush(1128,t2_25,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1367),guxwh,retrieveres(377)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2]},NULL,3),1,1,1);
	queueremoval(1367);
	queueremoval(377);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x3122
	leftlookupandpush(1129,t2_22,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1368),guxuh,retrieveres(380)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2]},NULL,3),1,1,1);
	queueremoval(1368);
	queueremoval(380);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x2845
	leftlookupandpush(1733,t2hat_15,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(400),gpxcp,retrieveres(1285)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[3],transarray[13],transarray[13]},NULL,3),1,0,1);
	queueremoval(400);
	queueremoval(1285);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x3843
	pushlhs(t2_14,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gppuw,retrieveres(424),retrieveres(721)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],NULL},NULL,3),1,1,1);
	queueremoval(424);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x3845
	pushlhs(t2_11,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpppw,retrieveres(430),retrieveres(725)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],NULL},NULL,3),1,1,1);
	queueremoval(430);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x1247
	pushlhs(t2_48,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(433),retrieveres(763),gxchh},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[11]},NULL,3),1,1,1);
	queueremoval(433);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x1246
	pushlhs(t2_46,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(440),retrieveres(764),gcxhh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[16],transarray[17]},NULL,3),1,1,1);
	queueremoval(440);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x1260
	pushlhs(t2_19,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(447),retrieveres(772),ghxhh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[16],transarray[17]},NULL,3),1,1,1);
	queueremoval(447);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x1261
	pushlhs(t2_21,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(453),retrieveres(771),gxhhh},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[11]},NULL,3),1,1,1);
	queueremoval(453);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x2207
	leftlookupandpush(1735,t2hat_3,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(983),guhhw,retrieveres(456)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[3],transarray[13],transarray[19]},NULL,3),1,0,1);
	queueremoval(456);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x973
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(728),retrieveres(729),gxphh},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,transarray[10],transarray[11]},NULL,3),2,1,1);
	queueremoval(728);
	queueremoval(729);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3143
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1379),retrieveres(1380)},(double []) {1.0,1.0},(size_t *[]) {transarray[1],transarray[9]},NULL,2),1,1,1);
	queueremoval(1379);
	queueremoval(1380);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x3144
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1381),retrieveres(1382)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(1381);
	queueremoval(1382);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x3145
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1383),retrieveres(1384)},(double []) {1.0,1.0},(size_t *[]) {transarray[1],transarray[9]},NULL,2),1,1,1);
	queueremoval(1383);
	queueremoval(1384);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x3146
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1385),retrieveres(1386)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(1385);
	queueremoval(1386);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x3634
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1571),retrieveres(1572)},(double []) {1.0,1.0},(size_t *[]) {transarray[1],transarray[9]},NULL,2),1,1,1);
	queueremoval(1571);
	queueremoval(1572);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x3635
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1573),retrieveres(1574)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(1573);
	queueremoval(1574);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x2466
	leftlookupandpush(1738,t2hat_16,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(157),gpxcw,retrieveres(143)},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[3],transarray[13],transarray[13]},NULL,3),1,0,1);
	queueremoval(157);
	queueremoval(143);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x1791
	leftlookupandpush(1791,t2_23,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(247),gapxcw,retrieveres(955)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[8],transarray[8]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x2475
	leftlookupandpush(1742,t2_47,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(247),gapxcw,retrieveres(955)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[8],transarray[8]},NULL,3),1,1,1);
	queueremoval(247);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x1794
	leftlookupandpush(1795,t2_22,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(248),gapxcu,retrieveres(957)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[8],transarray[8]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x2478
	leftlookupandpush(1746,t2_46,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(248),gapxcu,retrieveres(957)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[8],transarray[8]},NULL,3),1,1,1);
	queueremoval(248);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x1797
	leftlookupandpush(1800,t2_21,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(249),gapxcp,retrieveres(959)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[8],transarray[8]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x2481
	leftlookupandpush(1754,t2_45,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(249),gapxcp,retrieveres(959)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[8],transarray[8]},NULL,3),1,1,1);
	queueremoval(249);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x1808
	leftlookupandpush(1803,t2_14,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(250),gapccw,retrieveres(972)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[8],transarray[8]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x2487
	leftlookupandpush(1758,t2_38,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(250),gapccw,retrieveres(972)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[8],transarray[8]},NULL,3),1,1,1);
	queueremoval(250);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x1809
	leftlookupandpush(1805,t2hat_3,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(251),gcpwc,retrieveres(973)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[3],transarray[12],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x2488
	leftlookupandpush(1762,t2hat_11,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(251),gcpwc,retrieveres(973)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[3],transarray[12],transarray[13]},NULL,3),1,0,1);
	queueremoval(251);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,-1.0,0);
	//x1824
	leftlookupandpush(1808,t2_5,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(252),gaphcw,retrieveres(984)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[8],transarray[8]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x2495
	leftlookupandpush(1766,t2_15,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(252),gaphcw,retrieveres(984)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[8],transarray[8]},NULL,3),1,1,1);
	queueremoval(252);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x2173
	leftlookupandpush(1832,t2_23,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1097),gauxcw,retrieveres(253)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[8],transarray[2]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x3609
	leftlookupandpush(1778,t2_50,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1097),gauxcw,retrieveres(253)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[8],transarray[2]},NULL,3),1,1,1);
	queueremoval(253);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x2174
	leftlookupandpush(1793,t2hat_8,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1098),gxuwc,retrieveres(254)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[3],transarray[12],transarray[19]},NULL,3),1,0,1);
	queueremoval(254);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x2176
	leftlookupandpush(1834,t2_22,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1100),gauxcu,retrieveres(255)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[8],transarray[2]},NULL,3),1,1,1);
	queueremoval(255);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x2177
	leftlookupandpush(1797,t2hat_7,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1101),gxuuc,retrieveres(256)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[3],transarray[12],transarray[19]},NULL,3),1,0,1);
	queueremoval(256);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x2178
	leftlookupandpush(1798,t2_19,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1102),guxpc,retrieveres(257)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2]},NULL,3),1,1,1);
	queueremoval(1102);
	queueremoval(257);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x2179
	leftlookupandpush(1836,t2_21,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1103),gauxcp,retrieveres(258)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[8],transarray[2]},NULL,3),1,1,1);
	queueremoval(258);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x2180
	leftlookupandpush(1811,t2hat_5,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1104),gxupc,retrieveres(259)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[3],transarray[12],transarray[19]},NULL,3),1,0,1);
	queueremoval(1104);
	queueremoval(259);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x2185
	leftlookupandpush(1801,t2_16,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1133),gucwc,retrieveres(260)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2]},NULL,3),1,1,1);
	queueremoval(1133);
	queueremoval(260);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x2186
	leftlookupandpush(1838,t2_14,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1134),gauccw,retrieveres(261)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[8],transarray[2]},NULL,3),1,1,1);
	queueremoval(261);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x2187
	leftlookupandpush(1840,t2hat_3,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1135),gcuwc,retrieveres(262)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[3],transarray[12],transarray[19]},NULL,3),1,0,1);
	queueremoval(262);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x2209
	leftlookupandpush(1806,t2_5,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1148),guhwc,retrieveres(263)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2]},NULL,3),1,1,1);
	queueremoval(1148);
	queueremoval(263);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x2210
	leftlookupandpush(1842,t2_5,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1149),gauhcw,retrieveres(264)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[8],transarray[2]},NULL,3),1,1,1);
	queueremoval(264);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x2465
	leftlookupandpush(1833,t2_47,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(265),gapxcw,retrieveres(1199)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[8],transarray[8]},NULL,3),1,1,1);
	queueremoval(265);
	queueremoval(1199);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x2468
	leftlookupandpush(1835,t2_46,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(266),gapxcu,retrieveres(1201)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[8],transarray[8]},NULL,3),1,1,1);
	queueremoval(266);
	queueremoval(1201);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x2471
	leftlookupandpush(1837,t2_45,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(268),gapxcp,retrieveres(1204)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[8],transarray[8]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x2844
	leftlookupandpush(1755,t2_48,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(268),gapxcp,retrieveres(1204)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[8],transarray[8]},NULL,3),1,1,1);
	queueremoval(268);
	queueremoval(1204);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x2483
	leftlookupandpush(1839,t2_38,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(270),gapccw,retrieveres(1206)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[8],transarray[8]},NULL,3),1,1,1);
	queueremoval(270);
	queueremoval(1206);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x2491
	leftlookupandpush(1843,t2_15,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(271),gaphcw,retrieveres(1209)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[8],transarray[8]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x2877
	leftlookupandpush(1767,t2_16,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(271),gaphcw,retrieveres(1209)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[8],transarray[8]},NULL,3),1,1,1);
	queueremoval(271);
	queueremoval(1209);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x3109
	leftlookupandpush(1844,t2_23,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(946),gauxhw,retrieveres(304)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[8],transarray[2]},NULL,3),1,1,1);
	queueremoval(304);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x3112
	leftlookupandpush(1847,t2_22,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(947),gauxhu,retrieveres(306)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[8],transarray[2]},NULL,3),1,1,1);
	queueremoval(306);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x2168
	leftlookupandpush(1860,t2_48,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(954),gauxhp,retrieveres(308)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[8],transarray[2]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x3115
	leftlookupandpush(1850,t2_21,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(954),gauxhp,retrieveres(308)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[8],transarray[2]},NULL,3),1,1,1);
	queueremoval(308);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x2170
	leftlookupandpush(1729,t2_46,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(792),gxuhp,retrieveres(310)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[7],transarray[2]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x3117
	leftlookupandpush(1849,t2_19,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(792),gxuhp,retrieveres(310)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[7],transarray[2]},NULL,3),1,1,1);
	queueremoval(310);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x990
	leftlookupandpush(969,t2_18,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(752),gpxph,retrieveres(319)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1233
	leftlookupandpush(1869,t2_19,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(752),gpxph,retrieveres(319)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2]},NULL,3),1,1,1);
	queueremoval(752);
	queueremoval(319);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x3129
	leftlookupandpush(1853,t2_14,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(965),gauchw,retrieveres(324)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[8],transarray[2]},NULL,3),1,1,1);
	queueremoval(324);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x996
	leftlookupandpush(970,t2_15,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(758),gpcwh,retrieveres(325)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1243
	leftlookupandpush(1852,t2_16,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(758),gpcwh,retrieveres(325)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2]},NULL,3),1,1,1);
	queueremoval(758);
	queueremoval(325);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x2206
	leftlookupandpush(1863,t2_16,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(982),gauhhw,retrieveres(332)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[8],transarray[2]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x3149
	leftlookupandpush(1856,t2_5,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(982),gauhhw,retrieveres(332)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[8],transarray[2]},NULL,3),1,1,1);
	queueremoval(332);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x1009
	leftlookupandpush(971,t2_2,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(767),gphwh,retrieveres(333)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1258
	leftlookupandpush(1855,t2_5,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(767),gphwh,retrieveres(333)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2]},NULL,3),1,1,1);
	queueremoval(767);
	queueremoval(333);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x1792
	leftlookupandpush(1846,t2hat_8,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(346),gxpwc,retrieveres(956)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[3],transarray[12],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x2476
	leftlookupandpush(1831,t2hat_16,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(346),gxpwc,retrieveres(956)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[3],transarray[12],transarray[13]},NULL,3),1,0,1);
	queueremoval(346);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x1795
	leftlookupandpush(1848,t2hat_7,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(348),gxpuc,retrieveres(958)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[3],transarray[12],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x2479
	leftlookupandpush(1750,t2hat_15,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(348),gxpuc,retrieveres(958)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[3],transarray[12],transarray[13]},NULL,3),1,0,1);
	queueremoval(348);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x2172
	leftlookupandpush(1814,t2_25,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1096),guxwc,retrieveres(351)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x3608
	leftlookupandpush(1779,t2_52,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1096),guxwc,retrieveres(351)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2]},NULL,3),1,1,1);
	queueremoval(1096);
	queueremoval(351);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x2175
	leftlookupandpush(1815,t2_22,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1099),guxuc,retrieveres(353)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2]},NULL,3),1,1,1);
	queueremoval(1099);
	queueremoval(353);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x2484
	leftlookupandpush(1841,t2hat_11,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(357),gpccw,retrieveres(1207)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[3],transarray[13],transarray[13]},NULL,3),1,0,1);
	queueremoval(357);
	queueremoval(1207);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x2492
	leftlookupandpush(1787,t2hat_1,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(361),gphcw,retrieveres(1210)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[3],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x2878
	leftlookupandpush(1823,t2hat_3,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(361),gphcw,retrieveres(1210)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[3],transarray[13],transarray[13]},NULL,3),1,0,1);
	queueremoval(361);
	queueremoval(1210);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x3110
	leftlookupandpush(1879,t2hat_8,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(91),guxhw,retrieveres(371)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[3],transarray[13],transarray[19]},NULL,3),1,0,1);
	queueremoval(371);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x3114
	leftlookupandpush(1885,t2_22,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(790),gxuhu,retrieveres(374)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[7],transarray[2]},NULL,3),1,1,1);
	queueremoval(374);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x984
	leftlookupandpush(967,t2_24,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(746),gpxwh,retrieveres(375)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1227
	leftlookupandpush(1883,t2_25,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(746),gpxwh,retrieveres(375)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2]},NULL,3),1,1,1);
	queueremoval(746);
	queueremoval(375);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x987
	leftlookupandpush(968,t2_21,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(749),gpxuh,retrieveres(378)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1230
	leftlookupandpush(1890,t2_22,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(749),gpxuh,retrieveres(378)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2]},NULL,3),1,1,1);
	queueremoval(749);
	queueremoval(378);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x2469
	leftlookupandpush(1882,t2hat_15,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(395),gpxcu,retrieveres(1202)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[3],transarray[13],transarray[13]},NULL,3),1,0,1);
	queueremoval(395);
	queueremoval(1202);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x3113
	leftlookupandpush(1881,t2hat_7,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(948),guxhu,retrieveres(404)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[3],transarray[13],transarray[19]},NULL,3),1,0,1);
	queueremoval(404);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x1224
	leftlookupandpush(1851,t2hat_5,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(791),gpxhp,retrieveres(406)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[3],transarray[13],transarray[19]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x1522
	leftlookupandpush(1816,t2hat_15,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(791),gpxhp,retrieveres(406)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[3],transarray[13],transarray[19]},NULL,3),1,0,1);
	queueremoval(791);
	queueremoval(406);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x2169
	leftlookupandpush(1898,t2hat_15,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1095),guxhp,retrieveres(408)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[3],transarray[13],transarray[19]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x3116
	leftlookupandpush(1897,t2hat_5,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1095),guxhp,retrieveres(408)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[3],transarray[13],transarray[19]},NULL,3),1,0,1);
	queueremoval(1095);
	queueremoval(408);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x1533
	pushlhs(t2_73,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(410),retrieveres(90),gxxhc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[16],transarray[17]},NULL,3),1,1,1);
	queueremoval(410);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x3111
	leftlookupandpush(1892,t2_25,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(75),gxuhw,retrieveres(412)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[7],transarray[2]},NULL,3),1,1,1);
	queueremoval(412);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x1545
	pushlhs(t2_48,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(434),retrieveres(907),gxchc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[11]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x1810
	pushlhs(t2_46,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(434),retrieveres(907),gxchc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[11]},NULL,3),1,1,1);
	queueremoval(434);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x3130
	leftlookupandpush(1854,t2hat_3,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(966),guchw,retrieveres(435)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[3],transarray[13],transarray[19]},NULL,3),1,0,1);
	queueremoval(435);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x1544
	pushlhs(t2_46,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(441),retrieveres(906),gcxhc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[16],transarray[17]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x1811
	pushlhs(t2_48,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(441),retrieveres(906),gcxhc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[16],transarray[17]},NULL,3),1,1,1);
	queueremoval(441);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x3131
	leftlookupandpush(1874,t2_16,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(802),gcuhw,retrieveres(442)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[7],transarray[2]},NULL,3),1,1,1);
	queueremoval(442);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x1559
	pushlhs(t2_19,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(448),retrieveres(918),ghxhc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[16],transarray[17]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x1826
	pushlhs(t2_21,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(448),retrieveres(918),ghxhc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[16],transarray[17]},NULL,3),1,1,1);
	queueremoval(448);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x2208
	leftlookupandpush(1777,t2_14,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(813),ghuhw,retrieveres(449)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[7],transarray[2]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x3150
	leftlookupandpush(1878,t2_5,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(813),ghuhw,retrieveres(449)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[7],transarray[2]},NULL,3),1,1,1);
	queueremoval(449);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x1555
	leftlookupandpush(1888,t2hat_3,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(916),gphhw,retrieveres(454)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[3],transarray[13],transarray[19]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x3891
	leftlookupandpush(1887,t2hat_1,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(916),gphhw,retrieveres(454)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[3],transarray[13],transarray[19]},NULL,3),1,0,1);
	queueremoval(916);
	queueremoval(454);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x1560
	pushlhs(t2_21,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(455),retrieveres(919),gxhhc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[11]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x1825
	pushlhs(t2_19,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(455),retrieveres(919),gxhhc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[11]},NULL,3),1,1,1);
	queueremoval(455);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x1215
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(788),retrieveres(789),gxuhh},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,transarray[10],transarray[11]},NULL,3),2,1,1);
	queueremoval(788);
	queueremoval(789);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x3847
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(826),gxpch,retrieveres(827)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[2],transarray[4],transarray[7]},NULL,3),0,0,1);
	queueremoval(826);
	queueremoval(827);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x3633
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1331),retrieveres(1332)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(1331);
	queueremoval(1332);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x3632
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1335),retrieveres(1336)},(double []) {1.0,1.0},(size_t *[]) {transarray[1],transarray[9]},NULL,2),1,1,1);
	queueremoval(1335);
	queueremoval(1336);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x3653
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1349),retrieveres(1350)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(1349);
	queueremoval(1350);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x3652
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1353),retrieveres(1354)},(double []) {1.0,1.0},(size_t *[]) {transarray[1],transarray[9]},NULL,2),1,1,1);
	queueremoval(1353);
	queueremoval(1354);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x977
	leftlookupandpush(1891,t2_24,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(29),gxphw,retrieveres(64)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[7],transarray[2]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3852
	leftlookupandpush(1812,t2_51,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(29),gxphw,retrieveres(64)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[7],transarray[2]},NULL,3),1,1,1);
	queueremoval(29);
	queueremoval(64);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x1541
	leftlookupandpush(1908,t2_16,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(236),gpcwc,retrieveres(905)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x2486
	leftlookupandpush(1813,t2_38,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(236),gpcwc,retrieveres(905)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[10]},NULL,3),1,1,1);
	queueremoval(236);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x1557
	leftlookupandpush(1912,t2_5,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(237),gphwc,retrieveres(917)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x2494
	leftlookupandpush(1786,t2_11,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(237),gphwc,retrieveres(917)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x2880
	leftlookupandpush(1911,t2_14,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(237),gphwc,retrieveres(917)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[10]},NULL,3),1,1,1);
	queueremoval(237);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x982
	leftlookupandpush(1870,t2_18,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(740),gxphp,retrieveres(309)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[7],transarray[2]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1788
	leftlookupandpush(1868,t2_46,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(740),gxphp,retrieveres(309)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[7],transarray[2]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x3864
	leftlookupandpush(1785,t2_45,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(740),gxphp,retrieveres(309)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[7],transarray[2]},NULL,3),1,1,1);
	queueremoval(740);
	queueremoval(309);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x980
	leftlookupandpush(1893,t2_21,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(738),gxphu,retrieveres(372)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[7],transarray[2]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3857
	leftlookupandpush(1784,t2_48,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(738),gxphu,retrieveres(372)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[7],transarray[2]},NULL,3),1,1,1);
	queueremoval(738);
	queueremoval(372);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x992
	pushlhs(t2_72,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(409),retrieveres(754),gxxhh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[16],transarray[17]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1235
	pushlhs(t2_73,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(409),retrieveres(754),gxxhh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[16],transarray[17]},NULL,3),1,1,1);
	queueremoval(409);
	queueremoval(754);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x955
	pushlhs(t2_8,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gppww,retrieveres(414),retrieveres(717)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3842
	pushlhs(t2_17,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gppww,retrieveres(414),retrieveres(717)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],NULL},NULL,3),1,1,1);
	queueremoval(414);
	queueremoval(717);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x1525
	leftlookupandpush(1902,t2_25,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(417),gpxwc,retrieveres(89)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x2474
	leftlookupandpush(1924,t2_51,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(417),gpxwc,retrieveres(89)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[10]},NULL,3),1,1,1);
	queueremoval(417);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x1528
	leftlookupandpush(1894,t2_22,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(422),gpxuc,retrieveres(883)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x2477
	leftlookupandpush(1934,t2_48,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(422),gpxuc,retrieveres(883)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[10]},NULL,3),1,1,1);
	queueremoval(422);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x1531
	leftlookupandpush(1871,t2_19,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(428),gpxpc,retrieveres(884)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x2480
	leftlookupandpush(1932,t2_45,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(428),gpxpc,retrieveres(884)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x2854
	leftlookupandpush(1931,t2_46,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(428),gpxpc,retrieveres(884)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[10]},NULL,3),1,1,1);
	queueremoval(428);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x995
	leftlookupandpush(1873,t2_15,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(757),gcphw,retrieveres(438)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[7],transarray[2]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3877
	leftlookupandpush(1926,t2_38,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(757),gcphw,retrieveres(438)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[7],transarray[2]},NULL,3),1,1,1);
	queueremoval(757);
	queueremoval(438);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x1008
	leftlookupandpush(1877,t2_2,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(766),ghphw,retrieveres(445)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[7],transarray[2]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1822
	leftlookupandpush(1929,t2_14,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(766),ghphw,retrieveres(445)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[7],transarray[2]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x3892
	leftlookupandpush(1928,t2_11,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(766),ghphw,retrieveres(445)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[7],transarray[2]},NULL,3),1,1,1);
	queueremoval(766);
	queueremoval(445);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x976
	leftlookupandpush(1792,t2hat_6,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(26),gpxhw,retrieveres(63)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[3],transarray[13],transarray[19]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1218
	leftlookupandpush(1889,t2hat_8,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(26),gpxhw,retrieveres(63)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[3],transarray[13],transarray[19]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x3851
	leftlookupandpush(1880,t2hat_16,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(26),gpxhw,retrieveres(63)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[3],transarray[13],transarray[19]},NULL,3),1,0,1);
	queueremoval(26);
	queueremoval(63);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x975
	leftlookupandpush(1790,t2_20,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(735),gapxhw,retrieveres(303)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[8],transarray[2]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1217
	leftlookupandpush(1864,t2_23,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(735),gapxhw,retrieveres(303)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[8],transarray[2]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x3850
	leftlookupandpush(1857,t2_47,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(735),gapxhw,retrieveres(303)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[8],transarray[2]},NULL,3),1,1,1);
	queueremoval(735);
	queueremoval(303);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x978
	leftlookupandpush(1794,t2_19,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(736),gapxhu,retrieveres(305)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[8],transarray[2]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1220
	leftlookupandpush(1865,t2_22,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(736),gapxhu,retrieveres(305)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[8],transarray[2]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x3855
	leftlookupandpush(1858,t2_46,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(736),gapxhu,retrieveres(305)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[8],transarray[2]},NULL,3),1,1,1);
	queueremoval(736);
	queueremoval(305);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x981
	leftlookupandpush(1799,t2_18,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(739),gapxhp,retrieveres(307)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[8],transarray[2]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1223
	leftlookupandpush(1867,t2_21,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(739),gapxhp,retrieveres(307)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[8],transarray[2]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x1521
	leftlookupandpush(1866,t2_48,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(739),gapxhp,retrieveres(307)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[8],transarray[2]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x3863
	leftlookupandpush(1859,t2_45,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(739),gapxhp,retrieveres(307)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[8],transarray[2]},NULL,3),1,1,1);
	queueremoval(739);
	queueremoval(307);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x993
	leftlookupandpush(1802,t2_11,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(755),gapchw,retrieveres(323)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[8],transarray[2]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1240
	leftlookupandpush(1872,t2_14,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(755),gapchw,retrieveres(323)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[8],transarray[2]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x3875
	leftlookupandpush(1861,t2_38,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(755),gapchw,retrieveres(323)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[8],transarray[2]},NULL,3),1,1,1);
	queueremoval(755);
	queueremoval(323);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x1007
	leftlookupandpush(1807,t2_2,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(765),gaphhw,retrieveres(331)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[8],transarray[2]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1256
	leftlookupandpush(1876,t2_5,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(765),gaphhw,retrieveres(331)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[8],transarray[2]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x1554
	leftlookupandpush(1875,t2_16,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(765),gaphhw,retrieveres(331)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[8],transarray[2]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x3890
	leftlookupandpush(1862,t2_15,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(765),gaphhw,retrieveres(331)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[8],transarray[2]},NULL,3),1,1,1);
	queueremoval(765);
	queueremoval(331);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x979
	leftlookupandpush(1796,t2hat_5,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(737),gpxhu,retrieveres(401)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[3],transarray[13],transarray[19]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1221
	leftlookupandpush(1896,t2hat_7,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(737),gpxhu,retrieveres(401)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[3],transarray[13],transarray[19]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,-1.0,0);
	//x3856
	leftlookupandpush(1895,t2hat_15,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(737),gpxhu,retrieveres(401)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[3],transarray[13],transarray[19]},NULL,3),1,0,1);
	queueremoval(737);
	queueremoval(401);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x994
	leftlookupandpush(1804,t2hat_1,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(756),gpchw,retrieveres(431)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[3],transarray[13],transarray[19]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1241
	leftlookupandpush(1905,t2hat_3,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(756),gpchw,retrieveres(431)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[3],transarray[13],transarray[19]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x3876
	leftlookupandpush(1886,t2hat_11,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(756),gpchw,retrieveres(431)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[3],transarray[13],transarray[19]},NULL,3),1,0,1);
	queueremoval(756);
	queueremoval(431);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,-1.0,0);
	//x3625
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(383)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(383);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x3624
	pushlhs(t2_49,1,0,1);
	pushrhs(retrieveres(386),1,1,0);
	queueremoval(386);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x3645
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(389)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(389);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x3644
	pushlhs(t2_22,1,0,1);
	pushrhs(retrieveres(392),1,1,0);
	queueremoval(392);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x2188
	pushlhs(t2_49,1,0,1);
	pushrhs(retrieveres(436),1,1,0);
	queueremoval(436);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x2189
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(443)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(443);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x2212
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(450)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(450);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x2211
	pushlhs(t2_22,1,0,1);
	pushrhs(retrieveres(457),1,1,0);
	queueremoval(457);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x138
	leftlookupandpush(1219,t2_72,transarray[8],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(535),gxxph},(double []) {1.0,-1.0},(size_t *[]) {transarray[5],transarray[15]},NULL,2),0,1,1);
	queueremoval(535);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x326
	leftlookupandpush(998,t2_77,transarray[8],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(572),gxxwh},(double []) {1.0,-1.0},(size_t *[]) {transarray[5],transarray[15]},NULL,2),0,1,1);
	queueremoval(572);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x327
	leftlookupandpush(999,t2hat_23,transarray[8],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(573),gaxxwh},(double []) {1.0,0.5},(size_t *[]) {NULL,transarray[10]},NULL,2),0,1,1);
	queueremoval(573);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x330
	pushlhs(t2_73,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(574),gxxph},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),0,1,1);
	queueremoval(574);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x331
	pushlhs(t2hat_20,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(575),gaxxph},(double []) {1.0,-0.5},(size_t *[]) {NULL,transarray[10]},NULL,2),0,1,1);
	queueremoval(575);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x343
	leftlookupandpush(1002,t2_50,transarray[8],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(576),gxcwh},(double []) {1.0,-1.0},(size_t *[]) {transarray[5],transarray[15]},NULL,2),0,1,1);
	queueremoval(576);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x344
	pushlhs(t2_52,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(577),gcxwh},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),0,1,1);
	queueremoval(577);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x345
	leftlookupandpush(1004,t2hat_18,transarray[8],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(578),gacxwh},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),0,1,1);
	queueremoval(578);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x353
	pushlhs(t2hat_15,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(579),gacxph},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),0,1,1);
	queueremoval(579);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x354
	leftlookupandpush(1008,t2_41,transarray[8],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(580),gccwh},(double []) {1.0,-1.0},(size_t *[]) {transarray[5],transarray[15]},NULL,2),0,1,1);
	queueremoval(580);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x355
	leftlookupandpush(1009,t2hat_13,transarray[8],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(581),gaccwh},(double []) {1.0,0.5},(size_t *[]) {NULL,transarray[10]},NULL,2),0,1,1);
	queueremoval(581);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x363
	leftlookupandpush(1412,t2_23,transarray[8],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(582),gxhwh},(double []) {1.0,-1.0},(size_t *[]) {transarray[5],transarray[15]},NULL,2),0,1,1);
	queueremoval(582);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x364
	pushlhs(t2_25,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(583),ghxwh},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),0,1,1);
	queueremoval(583);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x365
	leftlookupandpush(1414,t2hat_8,transarray[8],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(584),gahxwh},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),0,1,1);
	queueremoval(584);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x373
	pushlhs(t2hat_5,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(585),gahxph},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),0,1,1);
	queueremoval(585);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	runbatch();
}
