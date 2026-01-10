#include <stdio.h>
#include <stdlib.h>
#include "array.h"
#include "batchengine.h"

void residual3(struct doublearray **T,struct doublearray **defT,double **allbras,struct doublearray **hams,size_t **transarray,int **redarray,struct perm **permarray,size_t s,size_t c,size_t u,size_t n,size_t v,size_t x,size_t w){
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


	//x18285
	leftlookupandpush(2947,t2_40,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fhu,retrieveres(948),retrieveres(949),retrieveres(950),retrieveres(951),retrieveres(952),retrieveres(953),retrieveres(954),retrieveres(955),retrieveres(956)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(948);
	queueremoval(949);
	queueremoval(950);
	queueremoval(951);
	queueremoval(952);
	queueremoval(953);
	queueremoval(954);
	queueremoval(955);
	queueremoval(956);
	pushres(initializeanything((size_t []) {c,c,u,s},4),NULL,(size_t []) {c,c,u,s},NULL,4,1.0,0);
	//x6529
	pushlhs(arraytranspose(t2_10,transarray[13],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {fcp,retrieveres(504),retrieveres(505),retrieveres(506),retrieveres(507),retrieveres(508),retrieveres(509),retrieveres(712),retrieveres(713),retrieveres(512)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x8264
	pushlhs(arraytranspose(t2_12,transarray[13],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {fcp,retrieveres(504),retrieveres(505),retrieveres(506),retrieveres(507),retrieveres(508),retrieveres(509),retrieveres(712),retrieveres(713),retrieveres(512)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x9985
	pushlhs(arraytranspose(t2_13,transarray[13],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {fcp,retrieveres(504),retrieveres(505),retrieveres(506),retrieveres(507),retrieveres(508),retrieveres(509),retrieveres(712),retrieveres(713),retrieveres(512)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x11963
	pushlhs(arraytranspose(t2_36,transarray[13],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {fcp,retrieveres(504),retrieveres(505),retrieveres(506),retrieveres(507),retrieveres(508),retrieveres(509),retrieveres(712),retrieveres(713),retrieveres(512)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x13752
	pushlhs(arraytranspose(t2_37,transarray[13],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {fcp,retrieveres(504),retrieveres(505),retrieveres(506),retrieveres(507),retrieveres(508),retrieveres(509),retrieveres(712),retrieveres(713),retrieveres(512)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,1.0,0);
	//x17520
	pushlhs(arraytranspose(t2_40,transarray[13],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {fcp,retrieveres(504),retrieveres(505),retrieveres(506),retrieveres(507),retrieveres(508),retrieveres(509),retrieveres(712),retrieveres(713),retrieveres(512)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x19811
	leftlookupandpush(2928,t2_9,transarray[13],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fcp,retrieveres(504),retrieveres(505),retrieveres(506),retrieveres(507),retrieveres(508),retrieveres(509),retrieveres(712),retrieveres(713),retrieveres(512)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	queueremoval(504);
	queueremoval(505);
	queueremoval(506);
	queueremoval(507);
	queueremoval(508);
	queueremoval(509);
	queueremoval(712);
	queueremoval(713);
	queueremoval(512);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x6518
	leftlookupandpush(2920,t2_19,transarray[13],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fxp,retrieveres(480),retrieveres(481),retrieveres(482),retrieveres(483),retrieveres(484),retrieveres(485),retrieveres(706),retrieveres(707),retrieveres(488)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x8252
	leftlookupandpush(2969,t2_21,transarray[13],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fxp,retrieveres(480),retrieveres(481),retrieveres(482),retrieveres(483),retrieveres(484),retrieveres(485),retrieveres(706),retrieveres(707),retrieveres(488)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x9973
	leftlookupandpush(2973,t2_22,transarray[13],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fxp,retrieveres(480),retrieveres(481),retrieveres(482),retrieveres(483),retrieveres(484),retrieveres(485),retrieveres(706),retrieveres(707),retrieveres(488)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x11952
	leftlookupandpush(2974,t2_45,transarray[13],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fxp,retrieveres(480),retrieveres(481),retrieveres(482),retrieveres(483),retrieveres(484),retrieveres(485),retrieveres(706),retrieveres(707),retrieveres(488)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x13741
	leftlookupandpush(2971,t2_46,transarray[13],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fxp,retrieveres(480),retrieveres(481),retrieveres(482),retrieveres(483),retrieveres(484),retrieveres(485),retrieveres(706),retrieveres(707),retrieveres(488)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,1.0,0);
	//x17508
	leftlookupandpush(2972,t2_49,transarray[13],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fxp,retrieveres(480),retrieveres(481),retrieveres(482),retrieveres(483),retrieveres(484),retrieveres(485),retrieveres(706),retrieveres(707),retrieveres(488)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x19800
	leftlookupandpush(2968,t2_18,transarray[13],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fxp,retrieveres(480),retrieveres(481),retrieveres(482),retrieveres(483),retrieveres(484),retrieveres(485),retrieveres(706),retrieveres(707),retrieveres(488)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	queueremoval(480);
	queueremoval(481);
	queueremoval(482);
	queueremoval(483);
	queueremoval(484);
	queueremoval(485);
	queueremoval(706);
	queueremoval(707);
	queueremoval(488);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x8249
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpupp,retrieveres(1505),retrieveres(1506),retrieveres(1507),retrieveres(1508),retrieveres(1509),retrieveres(1510),retrieveres(1511),retrieveres(1512)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[5],transarray[1],NULL,transarray[1],transarray[5],transarray[1],transarray[5]},NULL,9),2,1,1);
	queueremoval(1505);
	queueremoval(1506);
	queueremoval(1507);
	queueremoval(1508);
	queueremoval(1509);
	queueremoval(1510);
	queueremoval(1511);
	queueremoval(1512);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x10268
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1891),retrieveres(1892),gcucp,retrieveres(1893),retrieveres(1894),retrieveres(1895),retrieveres(1896),retrieveres(1897),retrieveres(1898)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[2],NULL,NULL,NULL,NULL,NULL},NULL,9),2,1,1);
	queueremoval(1896);
	queueremoval(1898);
	pushres(initializeanything((size_t []) {s,c,u,c},4),NULL,(size_t []) {s,c,u,c},NULL,4,1.0,0);
	//x13763
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2300),retrieveres(2301),ghucp,retrieveres(2302),retrieveres(2303),retrieveres(2304),retrieveres(2305),retrieveres(2306),retrieveres(2307)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[6],transarray[6],transarray[7],transarray[4],transarray[6],transarray[6],transarray[6],transarray[6],transarray[6]},NULL,9),0,0,1);
	queueremoval(2305);
	queueremoval(2307);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x9970
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {guupp,retrieveres(1807),retrieveres(1808),retrieveres(1809),retrieveres(1810),retrieveres(1811),retrieveres(1812),retrieveres(1813)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[5],transarray[5],transarray[1],transarray[5],transarray[1],transarray[5]},NULL,8),2,1,1);
	queueremoval(1807);
	queueremoval(1808);
	queueremoval(1809);
	queueremoval(1810);
	queueremoval(1811);
	queueremoval(1812);
	queueremoval(1813);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x6667
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1044),retrieveres(340),retrieveres(1285),retrieveres(1286),retrieveres(1287),retrieveres(1288)},(double []) {-1.0,-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[7],transarray[7],transarray[7],transarray[7]},NULL,6),2,1,1);
	queueremoval(1285);
	queueremoval(1287);
	queueremoval(1288);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,1.0,0);
	//x10181
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1801),retrieveres(344),retrieveres(1802),retrieveres(1878),retrieveres(1879),retrieveres(1880)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[5],transarray[5],transarray[5]},NULL,6),2,1,1);
	queueremoval(1878);
	queueremoval(1879);
	queueremoval(1880);
	pushres(initializeanything((size_t []) {u,c,s,x},4),NULL,(size_t []) {u,c,s,x},NULL,4,1.0,0);
	//x17790
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(334),retrieveres(348),retrieveres(2585),retrieveres(2586),retrieveres(2587)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5],transarray[1],transarray[5]},NULL,5),2,1,1);
	queueremoval(334);
	queueremoval(348);
	queueremoval(2585);
	queueremoval(2586);
	queueremoval(2587);
	pushres(initializeanything((size_t []) {u,c,c,x},4),NULL,(size_t []) {u,c,c,x},NULL,4,1.0,0);
	//x11927
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(341),retrieveres(347),retrieveres(2035),retrieveres(2036),retrieveres(2037)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5],transarray[1],transarray[5]},NULL,5),2,1,1);
	queueremoval(341);
	queueremoval(347);
	queueremoval(2035);
	queueremoval(2036);
	queueremoval(2037);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x15855
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(345),retrieveres(350),retrieveres(2425),retrieveres(2426),retrieveres(2427)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5],transarray[1],transarray[5]},NULL,5),2,1,1);
	queueremoval(345);
	queueremoval(350);
	queueremoval(2425);
	queueremoval(2426);
	queueremoval(2427);
	pushres(initializeanything((size_t []) {u,s,s,x},4),NULL,(size_t []) {u,s,s,x},NULL,4,1.0,0);
	//x4962
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(353),retrieveres(1136),retrieveres(1137),retrieveres(1138),gcxhh},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[5],transarray[11]},NULL,5),2,1,1);
	queueremoval(353);
	queueremoval(1136);
	queueremoval(1137);
	queueremoval(1138);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x172
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(392),retrieveres(393),retrieveres(394),retrieveres(395)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),0,1,1);
	queueremoval(392);
	queueremoval(393);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,1.0,0);
	//x3154
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(731),retrieveres(732),retrieveres(614),retrieveres(615)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),0,1,1);
	queueremoval(731);
	queueremoval(732);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,1.0,0);
	//x3177
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(749),retrieveres(750),retrieveres(627),retrieveres(628)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),0,1,1);
	queueremoval(749);
	queueremoval(750);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,1.0,0);
	//x13955
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2313),retrieveres(2253),gpxcu,retrieveres(2063),retrieveres(2254)},(double []) {1.0,-1.0,-1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[4],transarray[4]},NULL,5),2,1,1);
	queueremoval(2313);
	pushres(initializeanything((size_t []) {c,c,x,s},4),NULL,(size_t []) {c,c,x,s},NULL,4,1.0,0);
	//x3207
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(787),retrieveres(788),retrieveres(789),retrieveres(790),gcchh},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[5],transarray[11]},NULL,5),2,1,1);
	queueremoval(787);
	queueremoval(788);
	queueremoval(789);
	queueremoval(790);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x19721
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(779),retrieveres(1052),gcpwh,retrieveres(1309),retrieveres(1053)},(double []) {1.0,-1.0,-1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[3],transarray[4],transarray[4]},NULL,5),0,0,1);
	queueremoval(1309);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x2961
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(612),retrieveres(613),retrieveres(614),retrieveres(615)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),0,0,1);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,1.0,0);
	//x8406
	leftlookupandpush(2965,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(612),retrieveres(613),retrieveres(614),retrieveres(615)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),0,1,1);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,1.0,0);
	//x10053
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(612),retrieveres(613),retrieveres(614),retrieveres(615)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),0,0,1);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,1.0,0);
	//x12176
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(612),retrieveres(613),retrieveres(614),retrieveres(615)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),0,1,1);
	queueremoval(612);
	queueremoval(613);
	queueremoval(614);
	queueremoval(615);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,1.0,0);
	//x2968
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(625),retrieveres(626),retrieveres(627),retrieveres(628)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),0,0,1);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,1.0,0);
	//x4940
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(625),retrieveres(626),retrieveres(627),retrieveres(628)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),0,1,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x6670
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(625),retrieveres(626),retrieveres(627),retrieveres(628)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),0,1,1);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,1.0,0);
	//x6730
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(625),retrieveres(626),retrieveres(627),retrieveres(628)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),0,1,1);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,1.0,0);
	//x10060
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(625),retrieveres(626),retrieveres(627),retrieveres(628)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),0,0,1);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,1.0,0);
	//x13958
	pushlhs(t2_38,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(625),retrieveres(626),retrieveres(627),retrieveres(628)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),0,1,1);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,1.0,0);
	//x19711
	leftlookupandpush(3014,t2_18,transarray[13],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(625),retrieveres(626),retrieveres(627),retrieveres(628)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),0,0,1);
	queueremoval(625);
	queueremoval(626);
	queueremoval(627);
	queueremoval(628);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x5071
	pushlhs(arraytranspose(t2_0,transarray[9],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(183),retrieveres(184),retrieveres(1199),ghchp},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4]},NULL,4),1,1,1);
	queueremoval(183);
	queueremoval(184);
	queueremoval(1199);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x8272
	leftlookupandpush(1986,t2hat_0,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcppp,retrieveres(6),retrieveres(229),retrieveres(1535)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {transarray[7],transarray[8],transarray[8],transarray[8]},NULL,4),1,0,1);
	queueremoval(6);
	queueremoval(229);
	queueremoval(1535);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x15952
	leftlookupandpush(3043,t2hat_0,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(34),retrieveres(35),retrieveres(2462),gccph},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8],transarray[13]},NULL,4),1,0,1);
	queueremoval(34);
	queueremoval(35);
	queueremoval(2462);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x12355
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(328),gphcw,retrieveres(2187),retrieveres(2188)},(double []) {1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4],transarray[4]},NULL,4),2,1,1);
	queueremoval(328);
	queueremoval(2187);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x12402
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(329),ghpcw,retrieveres(2211),retrieveres(2212)},(double []) {1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[10],transarray[10]},NULL,4),2,1,1);
	queueremoval(329);
	queueremoval(2211);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x17506
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2544),retrieveres(2545),gxupc,retrieveres(333)},(double []) {1.0,1.0,-1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[3],transarray[4]},NULL,4),0,0,1);
	queueremoval(2544);
	queueremoval(333);
	pushres(initializeanything((size_t []) {u,c,u,s},4),NULL,(size_t []) {u,c,u,s},NULL,4,1.0,0);
	//x15697
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2418),retrieveres(2419),gxuhp,retrieveres(337)},(double []) {1.0,1.0,-1.0,1.0},(size_t *[]) {transarray[6],transarray[6],transarray[7],transarray[4]},NULL,4),0,0,1);
	queueremoval(2418);
	queueremoval(337);
	pushres(initializeanything((size_t []) {u,s,u,s},4),NULL,(size_t []) {u,s,u,s},NULL,4,1.0,0);
	//x14071
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(342),gpccw,retrieveres(2038),retrieveres(2039)},(double []) {1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4],transarray[4]},NULL,4),2,1,1);
	queueremoval(342);
	pushres(initializeanything((size_t []) {c,c,c,s},4),NULL,(size_t []) {c,c,c,s},NULL,4,1.0,0);
	//x13957
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(343),gxpcu,retrieveres(1301),retrieveres(1466)},(double []) {1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[10],transarray[10]},NULL,4),2,1,1);
	queueremoval(343);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,1.0,0);
	//x2928
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(576),retrieveres(577),gcpph,retrieveres(578)},(double []) {1.0,1.0,-1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[3],transarray[4]},NULL,4),0,0,1);
	queueremoval(576);
	queueremoval(577);
	queueremoval(578);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5317
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphup,retrieveres(1229),retrieveres(1230),retrieveres(1231)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),2,1,1);
	queueremoval(1231);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x6823
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcup,retrieveres(1368),retrieveres(1369),retrieveres(1370)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1],transarray[1]},NULL,4),2,1,1);
	queueremoval(1368);
	queueremoval(1369);
	queueremoval(1370);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x6842
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpup,retrieveres(1373),retrieveres(1374),retrieveres(1375)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5],transarray[5]},NULL,4),2,1,1);
	queueremoval(1375);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x7032
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpup,retrieveres(1454),retrieveres(1455),retrieveres(1456)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5],transarray[5]},NULL,4),2,1,1);
	queueremoval(1454);
	queueremoval(1455);
	queueremoval(1456);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x9971
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1513),retrieveres(1814),gxuph,retrieveres(1815)},(double []) {1.0,1.0,-1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[3],transarray[4]},NULL,4),0,0,1);
	queueremoval(1815);
	pushres(initializeanything((size_t []) {u,s,u,s},4),NULL,(size_t []) {u,s,u,s},NULL,4,1.0,0);
	//x10023
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1856),retrieveres(1857),gxucp,retrieveres(1858)},(double []) {1.0,1.0,-1.0,1.0},(size_t *[]) {transarray[6],transarray[6],transarray[7],transarray[4]},NULL,4),0,0,1);
	queueremoval(1856);
	queueremoval(1858);
	pushres(initializeanything((size_t []) {u,c,u,s},4),NULL,(size_t []) {u,c,u,s},NULL,4,1.0,0);
	//x10291
	leftlookupandpush(2034,t2_40,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(47),retrieveres(48),retrieveres(1925),gcchu},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4]},NULL,4),1,1,1);
	queueremoval(1925);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x10330
	leftlookupandpush(2699,t2_40,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1667),retrieveres(1668),retrieveres(1964),gacchu},(double []) {1.0,1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,transarray[6]},NULL,4),1,1,1);
	queueremoval(1964);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x10331
	leftlookupandpush(2700,t2hat_12,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(147),retrieveres(148),retrieveres(1965),gcchu},(double []) {-1.0,-1.0,1.0,-1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8],transarray[14]},NULL,4),1,0,1);
	queueremoval(1965);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x10584
	leftlookupandpush(3058,t2_40,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(65),retrieveres(66),retrieveres(1996),gchhu},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4]},NULL,4),1,1,1);
	queueremoval(1996);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x10626
	leftlookupandpush(3059,t2_40,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(976),retrieveres(977),retrieveres(2014),gahchu},(double []) {1.0,1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,transarray[6]},NULL,4),1,1,1);
	queueremoval(2014);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x10627
	leftlookupandpush(3060,t2hat_12,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(77),retrieveres(78),retrieveres(2015),ghchu},(double []) {-1.0,-1.0,1.0,-1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8],transarray[14]},NULL,4),1,0,1);
	queueremoval(2015);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x13756
	leftlookupandpush(2566,t2_40,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcup,retrieveres(10),retrieveres(89),retrieveres(2297)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[9],transarray[9]},NULL,4),1,0,1);
	queueremoval(2297);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x13800
	leftlookupandpush(3062,t2_40,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpu,retrieveres(590),retrieveres(591),retrieveres(2310)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8],transarray[8]},NULL,4),1,0,1);
	queueremoval(2310);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x13801
	leftlookupandpush(3063,t2hat_12,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpu,retrieveres(32),retrieveres(110),retrieveres(2311)},(double []) {1.0,-1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8],transarray[8]},NULL,4),1,0,1);
	queueremoval(2311);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x13813
	leftlookupandpush(2702,t2hat_2,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphpu,retrieveres(57),retrieveres(157),retrieveres(2312)},(double []) {1.0,-1.0,-1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8],transarray[8]},NULL,4),1,0,1);
	queueremoval(2312);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x15956
	leftlookupandpush(1837,t2_4,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1202),retrieveres(1203),retrieveres(2463),gachhu},(double []) {1.0,1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,transarray[6]},NULL,4),1,1,1);
	queueremoval(2463);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x15992
	leftlookupandpush(2002,t2_10,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(594),retrieveres(595),retrieveres(2486),gccph},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[10]},NULL,4),1,1,1);
	queueremoval(2486);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x15996
	leftlookupandpush(2003,t2_4,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2489),retrieveres(2490),retrieveres(2491),gchuh},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[10]},NULL,4),1,1,1);
	queueremoval(2489);
	queueremoval(2490);
	queueremoval(2491);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x16183
	leftlookupandpush(3069,t2_10,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(40),retrieveres(41),retrieveres(2532),ghcph},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[10]},NULL,4),1,1,1);
	queueremoval(2532);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x16185
	leftlookupandpush(3070,t2_4,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(985),retrieveres(986),retrieveres(2533),ghhuh},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[10]},NULL,4),1,1,1);
	queueremoval(2533);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x16186
	leftlookupandpush(2004,t2_1,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1042),retrieveres(1043),retrieveres(2534),ghhph},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[10]},NULL,4),1,1,1);
	queueremoval(2534);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x6543
	leftlookupandpush(3072,t2_4,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphup,retrieveres(16),retrieveres(96),retrieveres(1259)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[9],transarray[9]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x13767
	leftlookupandpush(2696,t2_13,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphup,retrieveres(16),retrieveres(96),retrieveres(1259)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[9],transarray[9]},NULL,4),1,0,1);
	queueremoval(1259);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x8401
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcppp,retrieveres(592),retrieveres(593),retrieveres(1571)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5],transarray[5]},NULL,4),0,0,1);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x12028
	leftlookupandpush(2363,t2_36,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcppp,retrieveres(592),retrieveres(593),retrieveres(1571)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {transarray[3],transarray[9],transarray[9],transarray[9]},NULL,4),1,0,1);
	queueremoval(1571);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x19722
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(791),retrieveres(1054),gcphw,retrieveres(1614)},(double []) {1.0,1.0,-1.0,1.0},(size_t *[]) {transarray[6],transarray[6],transarray[7],transarray[4]},NULL,4),0,0,1);
	queueremoval(1614);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x8568
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(236),retrieveres(237),retrieveres(1690),ghcuh},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[2],transarray[3]},NULL,4),0,0,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x10340
	leftlookupandpush(3067,t2hat_2,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(236),retrieveres(237),retrieveres(1690),gchhu},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8],transarray[14]},NULL,4),1,0,1);
	queueremoval(1690);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,-1.0,0);
	//x8701
	pushlhs(t2_9,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghppp,retrieveres(729),retrieveres(730),retrieveres(1778)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5],transarray[5]},NULL,4),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x12040
	leftlookupandpush(2364,t2_9,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghppp,retrieveres(729),retrieveres(730),retrieveres(1778)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {transarray[3],transarray[9],transarray[9],transarray[9]},NULL,4),1,0,1);
	queueremoval(1778);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x8752
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(177),retrieveres(178),retrieveres(1789),ghhuh},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[2],transarray[3]},NULL,4),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x10634
	leftlookupandpush(3080,t2hat_2,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(177),retrieveres(178),retrieveres(1789),ghhhu},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8],transarray[14]},NULL,4),1,0,1);
	queueremoval(1789);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,-1.0,0);
	//x10300
	leftlookupandpush(3075,t2_13,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(188),retrieveres(189),retrieveres(1935),ghchu},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4]},NULL,4),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x15954
	pushlhs(arraytranspose(t2_4,transarray[9],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(188),retrieveres(189),retrieveres(1935),ghchu},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4]},NULL,4),1,1,1);
	queueremoval(1935);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x10339
	leftlookupandpush(2577,t2_13,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1686),retrieveres(1687),retrieveres(1970),gachhu},(double []) {1.0,1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,transarray[6]},NULL,4),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x15994
	pushlhs(arraytranspose(t2_4,transarray[8],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1686),retrieveres(1687),retrieveres(1970),gachhu},(double []) {1.0,1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,transarray[6]},NULL,4),1,1,1);
	queueremoval(1970);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x10594
	leftlookupandpush(3085,t2_13,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(69),retrieveres(70),retrieveres(2001),ghhhu},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4]},NULL,4),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x16145
	leftlookupandpush(3086,t2_4,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(69),retrieveres(70),retrieveres(2001),ghhhu},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4]},NULL,4),1,1,1);
	queueremoval(2001);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x16142
	leftlookupandpush(3044,t2hat_0,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(59),retrieveres(60),retrieveres(2521),gchph},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8],transarray[13]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x16250
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(59),retrieveres(60),retrieveres(2521),gchph},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[2],transarray[3]},NULL,4),0,0,1);
	queueremoval(2521);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x6536
	leftlookupandpush(3071,t2_10,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpp,retrieveres(4),retrieveres(5),retrieveres(182)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[9],transarray[9]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x11970
	pushlhs(arraytranspose(t2_36,transarray[3],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpp,retrieveres(4),retrieveres(5),retrieveres(182)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[9],transarray[9]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x13759
	leftlookupandpush(2695,t2_37,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpp,retrieveres(4),retrieveres(5),retrieveres(182)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[9],transarray[9]},NULL,4),1,0,1);
	queueremoval(182);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x4938
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(461),retrieveres(1046),gpxhu,retrieveres(355)},(double []) {1.0,-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[9]},NULL,4),2,1,1);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,1.0,0);
	//x6781
	leftlookupandpush(3077,t2_36,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(12),retrieveres(13),retrieveres(214),gcchp},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4]},NULL,4),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x8275
	pushlhs(t2_37,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(12),retrieveres(13),retrieveres(214),gcchp},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[9],transarray[2]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x10292
	leftlookupandpush(3095,t2_37,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(12),retrieveres(13),retrieveres(214),gcchp},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4]},NULL,4),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x15946
	leftlookupandpush(3093,t2_10,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(12),retrieveres(13),retrieveres(214),gcchp},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4]},NULL,4),1,1,1);
	queueremoval(214);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x6545
	leftlookupandpush(3073,t2_1,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphpp,retrieveres(17),retrieveres(18),retrieveres(19)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[9],transarray[9]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x11982
	leftlookupandpush(3082,t2_9,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphpp,retrieveres(17),retrieveres(18),retrieveres(19)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[9],transarray[9]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x13770
	leftlookupandpush(2697,t2_12,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphpp,retrieveres(17),retrieveres(18),retrieveres(19)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[9],transarray[9]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x19833
	leftlookupandpush(1756,t2_0,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphpp,retrieveres(17),retrieveres(18),retrieveres(19)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[9],transarray[9]},NULL,4),1,0,1);
	queueremoval(17);
	queueremoval(18);
	queueremoval(19);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5049
	pushlhs(t2_0,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpp,retrieveres(724),retrieveres(725),retrieveres(1172)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x5148
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpp,retrieveres(724),retrieveres(725),retrieveres(1172)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),2,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x6664
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcppp,retrieveres(724),retrieveres(725),retrieveres(1172)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5],transarray[5]},NULL,4),0,0,1);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x13803
	leftlookupandpush(2701,t2hat_10,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpp,retrieveres(724),retrieveres(725),retrieveres(1172)},(double []) {1.0,-1.0,-1.0,-1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8],transarray[8]},NULL,4),1,0,1);
	queueremoval(1172);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x3609
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(173),retrieveres(174),retrieveres(175),ghhhp},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4]},NULL,4),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x6550
	pushlhs(t2_1,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(173),retrieveres(174),retrieveres(175),ghhhp},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],transarray[4],NULL},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x10020
	pushlhs(t2_4,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(173),retrieveres(174),retrieveres(175),ghhhp},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],transarray[4],NULL},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x10635
	leftlookupandpush(2703,t2hat_0,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(173),retrieveres(174),retrieveres(175),ghhhp},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8],transarray[14]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,-1.0,0);
	//x19846
	pushlhs(t2_0,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(173),retrieveres(174),retrieveres(175),ghhhp},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],transarray[4],NULL},NULL,4),1,0,1);
	queueremoval(173);
	queueremoval(174);
	queueremoval(175);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5229
	leftlookupandpush(3042,t2_0,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(23),retrieveres(24),retrieveres(198),ghhhp},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4]},NULL,4),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x6976
	leftlookupandpush(3102,t2_9,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(23),retrieveres(24),retrieveres(198),ghhhp},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4]},NULL,4),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x8286
	pushlhs(t2_1,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(23),retrieveres(24),retrieveres(198),ghhhp},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[9],transarray[2]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x10595
	leftlookupandpush(3103,t2_12,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(23),retrieveres(24),retrieveres(198),ghhhp},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4]},NULL,4),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x16146
	leftlookupandpush(3101,t2_1,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(23),retrieveres(24),retrieveres(198),ghhhp},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4]},NULL,4),1,1,1);
	queueremoval(23);
	queueremoval(24);
	queueremoval(198);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x5167
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(92),retrieveres(93),retrieveres(1212),gcchp},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4]},NULL,4),2,1,1);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x6539
	pushlhs(t2_37,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(92),retrieveres(93),retrieveres(1212),gcchp},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],transarray[4],NULL},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x10000
	pushlhs(t2_40,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(92),retrieveres(93),retrieveres(1212),gcchp},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],transarray[4],NULL},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x10333
	leftlookupandpush(3108,t2hat_10,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(92),retrieveres(93),retrieveres(1212),gcchp},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8],transarray[14]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,-1.0,0);
	//x15989
	leftlookupandpush(3091,t2hat_0,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(92),retrieveres(93),retrieveres(1212),gcchp},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8],transarray[14]},NULL,4),1,0,1);
	queueremoval(1212);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x6548
	pushlhs(t2_10,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(27),retrieveres(28),retrieveres(199),ghchp},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],transarray[4],NULL},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x8285
	pushlhs(t2_12,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(27),retrieveres(28),retrieveres(199),ghchp},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],transarray[4],NULL},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x10629
	leftlookupandpush(3122,t2hat_10,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(27),retrieveres(28),retrieveres(199),ghchp},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8],transarray[14]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,-1.0,0);
	//x16180
	leftlookupandpush(3123,t2hat_0,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(27),retrieveres(28),retrieveres(199),ghchp},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8],transarray[14]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x3147
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {ghppp,retrieveres(726),retrieveres(727),retrieveres(728)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5],transarray[5]},NULL,4),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3551
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphpp,retrieveres(726),retrieveres(727),retrieveres(728)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5207
	pushlhs(t2_0,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphpp,retrieveres(726),retrieveres(727),retrieveres(728)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x6954
	pushlhs(t2_9,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphpp,retrieveres(726),retrieveres(727),retrieveres(728)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x13815
	leftlookupandpush(3112,t2hat_0,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphpp,retrieveres(726),retrieveres(727),retrieveres(728)},(double []) {1.0,-1.0,-1.0,-1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8],transarray[8]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x14336
	pushlhs(t2_36,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphpp,retrieveres(726),retrieveres(727),retrieveres(728)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),1,1,1);
	queueremoval(726);
	queueremoval(727);
	queueremoval(728);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x6549
	pushlhs(t2_12,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(21),retrieveres(22),retrieveres(200),gchhp},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[9],transarray[2]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x6967
	leftlookupandpush(3097,t2_36,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(21),retrieveres(22),retrieveres(200),gchhp},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4]},NULL,4),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x8284
	pushlhs(t2_10,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(21),retrieveres(22),retrieveres(200),gchhp},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[9],transarray[2]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x10585
	leftlookupandpush(3099,t2_37,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(21),retrieveres(22),retrieveres(200),gchhp},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4]},NULL,4),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x16136
	leftlookupandpush(3100,t2_10,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(21),retrieveres(22),retrieveres(200),gchhp},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4]},NULL,4),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x5320
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(71),retrieveres(1232),ghhuh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[3]},NULL,3),0,0,1);
	queueremoval(71);
	queueremoval(1232);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x12191
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxwu,retrieveres(128),retrieveres(2162)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	queueremoval(128);
	pushres(initializeanything((size_t []) {c,s,x,w},4),NULL,(size_t []) {c,s,x,w},NULL,4,1.0,0);
	//x8425
	leftlookupandpush(2292,t2hat_10,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(134),retrieveres(135),gxchu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14]},NULL,3),1,0,1);
	queueremoval(134);
	queueremoval(135);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x12481
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphwu,retrieveres(172),retrieveres(2244)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	queueremoval(172);
	queueremoval(2244);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x4965
	leftlookupandpush(1753,t2_9,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(180),retrieveres(181),gcxhp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(180);
	queueremoval(181);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x8260
	leftlookupandpush(2469,t2hat_5,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxppp,retrieveres(227),retrieveres(228)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[7],transarray[8],transarray[8]},NULL,3),1,0,1);
	queueremoval(227);
	queueremoval(228);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x8300
	pushlhs(t2_73,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(240),retrieveres(241),gxxpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],transarray[5]},NULL,3),1,0,1);
	queueremoval(240);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x19781
	leftlookupandpush(1755,t2_1,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphuu,retrieveres(54),retrieveres(262)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[9]},NULL,3),1,0,1);
	queueremoval(54);
	queueremoval(262);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x19755
	leftlookupandpush(1749,t2_21,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxuu,retrieveres(0),retrieveres(270)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[9],transarray[9],transarray[9]},NULL,3),1,0,1);
	queueremoval(0);
	queueremoval(270);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x17927
	leftlookupandpush(2663,t2hat_18,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(318),retrieveres(2630),gcxcw},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14]},NULL,3),1,0,1);
	queueremoval(318);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x17543
	leftlookupandpush(3132,t2hat_0,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghupp,retrieveres(179),retrieveres(320)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {transarray[7],transarray[8],transarray[8]},NULL,3),1,0,1);
	queueremoval(179);
	queueremoval(320);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x8261
	pushlhs(t2_73,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9),retrieveres(195),gxxhp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[2]},NULL,3),1,0,1);
	queueremoval(9);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x12188
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxpwu,retrieveres(125),retrieveres(2160)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),2,1,1);
	queueremoval(125);
	pushres(initializeanything((size_t []) {c,x,s,w},4),NULL,(size_t []) {c,x,s,w},NULL,4,1.0,0);
	//x19752
	leftlookupandpush(1748,t2_24,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxwu,retrieveres(255),retrieveres(191)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[9]},NULL,3),1,0,1);
	queueremoval(255);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x19767
	leftlookupandpush(1752,t2_12,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcuu,retrieveres(42),retrieveres(256)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[9]},NULL,3),1,0,1);
	queueremoval(42);
	queueremoval(256);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x18276
	leftlookupandpush(3149,t2hat_0,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(206),retrieveres(207),ghhpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13]},NULL,3),1,0,1);
	queueremoval(206);
	queueremoval(207);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,-1.0,0);
	//x3162
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(741),retrieveres(742),gacxhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[7]},NULL,3),0,0,1);
	queueremoval(741);
	queueremoval(742);
	pushres(initializeanything((size_t []) {s,s,x,w},4),NULL,(size_t []) {s,s,x,w},NULL,4,1.0,0);
	//x3168
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(744),retrieveres(745),gacxhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[7]},NULL,3),0,0,1);
	queueremoval(744);
	queueremoval(745);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,1.0,0);
	//x3174
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(747),retrieveres(748),gacxhp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[7]},NULL,3),0,0,1);
	queueremoval(747);
	queueremoval(748);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,1.0,0);
	//x3185
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(759),retrieveres(760),gcxwh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[3]},NULL,3),0,0,1);
	queueremoval(759);
	pushres(initializeanything((size_t []) {s,s,x,w},4),NULL,(size_t []) {s,s,x,w},NULL,4,1.0,0);
	//x3187
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(762),retrieveres(763),gacxhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[7]},NULL,3),0,0,1);
	queueremoval(762);
	queueremoval(763);
	pushres(initializeanything((size_t []) {s,s,x,w},4),NULL,(size_t []) {s,s,x,w},NULL,4,1.0,0);
	//x3189
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(765),retrieveres(766),gcxhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[6],transarray[6],transarray[7]},NULL,3),0,0,1);
	queueremoval(765);
	queueremoval(766);
	pushres(initializeanything((size_t []) {s,s,x,w},4),NULL,(size_t []) {s,s,x,w},NULL,4,1.0,0);
	//x3193
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(769),retrieveres(770),gacxhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[7]},NULL,3),0,0,1);
	queueremoval(769);
	queueremoval(770);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,1.0,0);
	//x3195
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(772),retrieveres(773),gcxhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[6],transarray[6],transarray[7]},NULL,3),0,0,1);
	queueremoval(772);
	queueremoval(773);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,1.0,0);
	//x3199
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(775),retrieveres(776),gacxhp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[7]},NULL,3),0,0,1);
	queueremoval(775);
	queueremoval(776);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,1.0,0);
	//x3226
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(813),retrieveres(814),gacchw},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[7]},NULL,3),0,0,1);
	queueremoval(813);
	queueremoval(814);
	pushres(initializeanything((size_t []) {s,s,c,w},4),NULL,(size_t []) {s,s,c,w},NULL,4,1.0,0);
	//x3234
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(817),retrieveres(818),gacchu},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[7]},NULL,3),0,0,1);
	queueremoval(817);
	queueremoval(818);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x3246
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(821),retrieveres(822),gacchp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[7]},NULL,3),0,0,1);
	queueremoval(821);
	queueremoval(822);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x3266
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(840),retrieveres(841),gacchw},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[7]},NULL,3),0,0,1);
	queueremoval(840);
	queueremoval(841);
	pushres(initializeanything((size_t []) {s,s,c,w},4),NULL,(size_t []) {s,s,c,w},NULL,4,1.0,0);
	//x3276
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(848),retrieveres(849),gacchu},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[7]},NULL,3),0,0,1);
	queueremoval(848);
	queueremoval(849);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x3288
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(854),retrieveres(855),gacchp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[7]},NULL,3),0,0,1);
	queueremoval(854);
	queueremoval(855);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x3354
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(935),gphhu,retrieveres(936)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[9]},NULL,3),2,1,1);
	queueremoval(935);
	queueremoval(936);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3447
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1004),retrieveres(1005),gachhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[7]},NULL,3),0,0,1);
	queueremoval(1004);
	queueremoval(1005);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x3453
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1008),retrieveres(1009),gachhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[7]},NULL,3),0,0,1);
	queueremoval(1008);
	queueremoval(1009);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x3540
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1032),retrieveres(1033),gachhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[7]},NULL,3),0,0,1);
	queueremoval(1032);
	queueremoval(1033);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x3548
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1036),retrieveres(1037),gachhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[7]},NULL,3),0,0,1);
	queueremoval(1036);
	queueremoval(1037);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x4968
	leftlookupandpush(1400,t2_10,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1140),retrieveres(1141),gaxchu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(1140);
	queueremoval(1141);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x4970
	leftlookupandpush(1402,t2_9,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1142),retrieveres(1143),gaxchp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(1142);
	queueremoval(1143);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x4974
	leftlookupandpush(1333,t2_1,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1148),retrieveres(1149),gaxhhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(1148);
	queueremoval(1149);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x5074
	pushlhs(arraytranspose(t2_0,transarray[7],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1204),retrieveres(1205),gachhp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(1204);
	queueremoval(1205);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x5111
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1210),retrieveres(1211),gahchp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[7]},NULL,3),0,0,1);
	queueremoval(1210);
	queueremoval(1211);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x5278
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphup,retrieveres(1227),retrieveres(1228)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(1227);
	queueremoval(1228);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x5333
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1039),retrieveres(1233),gaxhhp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[7]},NULL,3),0,0,1);
	queueremoval(1233);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x6552
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpupw,retrieveres(1260),retrieveres(1237)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	queueremoval(1260);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,1.0,0);
	//x6679
	pushlhs(t2_12,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxup,retrieveres(1304),retrieveres(1305)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	queueremoval(1305);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,1.0,0);
	//x6683
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1306),retrieveres(1307),gcxhc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[6],transarray[6],transarray[7]},NULL,3),0,0,1);
	queueremoval(1306);
	queueremoval(1307);
	pushres(initializeanything((size_t []) {s,s,x,c},4),NULL,(size_t []) {s,s,x,c},NULL,4,1.0,0);
	//x6792
	leftlookupandpush(3178,t2_0,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1366),retrieveres(1367),gachcp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(1366);
	queueremoval(1367);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x6836
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1371),retrieveres(1372),gahchu},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[7]},NULL,3),0,0,1);
	queueremoval(1371);
	queueremoval(1372);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x6951
	pushlhs(t2_15,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphwp,retrieveres(1417),retrieveres(1418)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	queueremoval(1417);
	queueremoval(1418);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x7095
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1463),retrieveres(1464),gaxhcp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[7]},NULL,3),0,0,1);
	queueremoval(1463);
	queueremoval(1464);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,1.0,0);
	//x8288
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {guppw,retrieveres(1549),retrieveres(1550)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),2,1,1);
	queueremoval(1549);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x8415
	pushlhs(t2_12,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxpup,retrieveres(1592),retrieveres(1593)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),1,1,1);
	queueremoval(1592);
	queueremoval(1593);
	pushres(initializeanything((size_t []) {s,c,x,s},4),NULL,(size_t []) {s,c,x,s},NULL,4,1.0,0);
	//x8421
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1597),retrieveres(1598),gcxch},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[3]},NULL,3),0,0,1);
	queueremoval(1597);
	queueremoval(1598);
	pushres(initializeanything((size_t []) {s,s,x,c},4),NULL,(size_t []) {s,s,x,c},NULL,4,1.0,0);
	//x8424
	leftlookupandpush(2291,t2_37,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1600),retrieveres(1601),gaxchu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(1600);
	queueremoval(1601);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x8430
	leftlookupandpush(2295,t2_12,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1604),retrieveres(1605),gaxhhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(1604);
	queueremoval(1605);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x8431
	leftlookupandpush(2296,t2hat_0,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1606),retrieveres(1607),gxhhu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14]},NULL,3),1,0,1);
	queueremoval(1606);
	queueremoval(1607);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x8466
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxwu,retrieveres(761),retrieveres(1609)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(1609);
	pushres(initializeanything((size_t []) {c,s,x,w},4),NULL,(size_t []) {c,s,x,w},NULL,4,1.0,0);
	//x8472
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxuu,retrieveres(768),retrieveres(1611)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(1611);
	pushres(initializeanything((size_t []) {c,s,x,u},4),NULL,(size_t []) {c,s,x,u},NULL,4,1.0,0);
	//x8478
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpu,retrieveres(774),retrieveres(1613)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(1613);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,1.0,0);
	//x8504
	pushlhs(t2_15,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpwp,retrieveres(1654),retrieveres(1655)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),1,1,1);
	queueremoval(1655);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x8506
	pushlhs(t2_12,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpup,retrieveres(1656),retrieveres(1657)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),1,1,1);
	queueremoval(1657);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x8559
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcup,retrieveres(1688),retrieveres(1689)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	queueremoval(1688);
	queueremoval(1689);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x8574
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(820),retrieveres(1691),gaxchp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[7]},NULL,3),0,0,1);
	queueremoval(1691);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x8608
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcwu,retrieveres(839),retrieveres(1693)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(1693);
	pushres(initializeanything((size_t []) {c,s,c,w},4),NULL,(size_t []) {c,s,c,w},NULL,4,1.0,0);
	//x8613
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcuw,retrieveres(1694),retrieveres(1695)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(1694);
	queueremoval(1695);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x8614
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcuu,retrieveres(846),retrieveres(1696)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(1696);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x8621
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpw,retrieveres(1697),retrieveres(1698)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(1697);
	queueremoval(1698);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x8622
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpu,retrieveres(852),retrieveres(1699)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(1699);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x8625
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1700),retrieveres(1701),gahccp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[7]},NULL,3),0,0,1);
	queueremoval(1700);
	queueremoval(1701);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x8698
	pushlhs(t2_15,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpwp,retrieveres(1774),retrieveres(1775)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),1,1,1);
	queueremoval(1774);
	queueremoval(1775);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x8700
	pushlhs(t2_12,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpup,retrieveres(1776),retrieveres(1777)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),1,1,1);
	queueremoval(1776);
	queueremoval(1777);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x8749
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphup,retrieveres(1787),retrieveres(1788)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	queueremoval(1787);
	queueremoval(1788);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x8756
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1011),retrieveres(1790),gaxhhp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[7]},NULL,3),0,0,1);
	queueremoval(1790);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x8792
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphwu,retrieveres(1031),retrieveres(1792)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(1792);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x8794
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphuw,retrieveres(1793),retrieveres(1794)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(1793);
	queueremoval(1794);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x8795
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphuu,retrieveres(1034),retrieveres(1795)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(1795);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x8806
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpw,retrieveres(1796),retrieveres(1797)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(1796);
	queueremoval(1797);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x8807
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpu,retrieveres(1038),retrieveres(1798)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(1798);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x10024
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1859),retrieveres(1860),gxupc},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[3]},NULL,3),0,0,1);
	queueremoval(1859);
	pushres(initializeanything((size_t []) {u,c,u,s},4),NULL,(size_t []) {u,c,u,s},NULL,4,1.0,0);
	//x10170
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcupp,retrieveres(1875),retrieveres(1876)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),0,0,1);
	queueremoval(1876);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x10406
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(816),retrieveres(1977),gaxchu},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[7]},NULL,3),0,0,1);
	queueremoval(1977);
	pushres(initializeanything((size_t []) {u,s,c,u},4),NULL,(size_t []) {u,s,c,u},NULL,4,1.0,0);
	//x10493
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1981),retrieveres(1982),gaxccu},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[7]},NULL,3),0,0,1);
	queueremoval(1981);
	queueremoval(1982);
	pushres(initializeanything((size_t []) {u,c,c,u},4),NULL,(size_t []) {u,c,c,u},NULL,4,1.0,0);
	//x10506
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1983),retrieveres(1984),gaxccp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[7]},NULL,3),0,0,1);
	queueremoval(1983);
	queueremoval(1984);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x10661
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1007),retrieveres(2020),gaxhhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[7]},NULL,3),0,0,1);
	queueremoval(2020);
	pushres(initializeanything((size_t []) {u,s,s,u},4),NULL,(size_t []) {u,s,s,u},NULL,4,1.0,0);
	//x10722
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2024),retrieveres(2025),gaxhcu},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[7]},NULL,3),0,0,1);
	queueremoval(2024);
	queueremoval(2025);
	pushres(initializeanything((size_t []) {u,c,s,u},4),NULL,(size_t []) {u,c,s,u},NULL,4,1.0,0);
	//x10744
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2026),retrieveres(2027),gachcp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[7]},NULL,3),0,0,1);
	queueremoval(2026);
	queueremoval(2027);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,1.0,0);
	//x12185
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxwu,retrieveres(740),retrieveres(2159)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(2159);
	pushres(initializeanything((size_t []) {c,s,x,w},4),NULL,(size_t []) {c,s,x,w},NULL,4,1.0,0);
	//x12194
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxuu,retrieveres(743),retrieveres(2164)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(2164);
	pushres(initializeanything((size_t []) {c,s,x,u},4),NULL,(size_t []) {c,s,x,u},NULL,4,1.0,0);
	//x12203
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpu,retrieveres(746),retrieveres(2168)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(2168);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,1.0,0);
	//x12269
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcwu,retrieveres(812),retrieveres(2171)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(2171);
	pushres(initializeanything((size_t []) {c,s,c,w},4),NULL,(size_t []) {c,s,c,w},NULL,4,1.0,0);
	//x12277
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcuw,retrieveres(2175),retrieveres(2176)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(2175);
	queueremoval(2176);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x12278
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcuu,retrieveres(815),retrieveres(2177)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(2177);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x12289
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpw,retrieveres(2180),retrieveres(2181)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(2180);
	queueremoval(2181);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x12290
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpu,retrieveres(819),retrieveres(2182)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(2182);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x12293
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2183),retrieveres(2184),gahccp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[7]},NULL,3),0,0,1);
	queueremoval(2183);
	queueremoval(2184);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x12298
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2185),retrieveres(2186),ghcpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[3]},NULL,3),0,0,1);
	queueremoval(2185);
	queueremoval(2186);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x12357
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpcw,retrieveres(2193),retrieveres(1479)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),2,1,1);
	queueremoval(2193);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x12404
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphcw,retrieveres(2216),retrieveres(2217)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	queueremoval(2216);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x12475
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphwu,retrieveres(1003),retrieveres(2242)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(2242);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x12483
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphuw,retrieveres(2245),retrieveres(2246)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(2245);
	queueremoval(2246);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x12484
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphuu,retrieveres(1006),retrieveres(2247)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(2247);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x12495
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpw,retrieveres(2248),retrieveres(2249)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(2248);
	queueremoval(2249);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x12496
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpu,retrieveres(1010),retrieveres(2250)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(2250);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x13732
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gupuw,retrieveres(2258),retrieveres(1234)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),2,1,1);
	queueremoval(2258);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x13733
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gupuu,retrieveres(1063),retrieveres(2259)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),2,1,1);
	queueremoval(2259);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x13736
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {guppw,retrieveres(2260),retrieveres(1236)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),2,1,1);
	queueremoval(2260);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x13777
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpuuw,retrieveres(2308),retrieveres(1235)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	queueremoval(2308);
	pushres(initializeanything((size_t []) {c,s,u,u},4),NULL,(size_t []) {c,s,u,u},NULL,4,1.0,0);
	//x13982
	leftlookupandpush(2118,t2_37,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2319),retrieveres(2320),gcxcu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(2319);
	queueremoval(2320);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x13985
	leftlookupandpush(3192,t2_37,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2323),retrieveres(2324),gaxccu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(2323);
	queueremoval(2324);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x13986
	leftlookupandpush(3141,t2hat_10,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2325),retrieveres(2326),gcxuc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13]},NULL,3),1,0,1);
	queueremoval(2325);
	queueremoval(2326);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x13988
	leftlookupandpush(2120,t2_10,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2328),retrieveres(2329),ghxcu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(2328);
	queueremoval(2329);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x13991
	leftlookupandpush(3193,t2_12,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2332),retrieveres(2333),gaxhcu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(2332);
	queueremoval(2333);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x13992
	leftlookupandpush(3194,t2hat_0,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2334),retrieveres(2335),ghxuc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13]},NULL,3),1,0,1);
	queueremoval(2334);
	queueremoval(2335);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x14064
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2336),retrieveres(2337),gxxcu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	queueremoval(2336);
	pushres(initializeanything((size_t []) {c,c,x,x},4),NULL,(size_t []) {c,c,x,x},NULL,4,1.0,0);
	//x14176
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2357),retrieveres(2358),gahccu},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[7]},NULL,3),0,0,1);
	queueremoval(2357);
	queueremoval(2358);
	pushres(initializeanything((size_t []) {s,c,c,u},4),NULL,(size_t []) {s,c,c,u},NULL,4,1.0,0);
	//x15981
	leftlookupandpush(2499,t2_25,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2483),retrieveres(2484),gcxwh},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(2483);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x15995
	leftlookupandpush(2504,t2_5,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2487),retrieveres(2488),gchwh},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(2487);
	queueremoval(2488);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x16060
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(847),retrieveres(2493),gaxchu},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[7]},NULL,3),0,0,1);
	queueremoval(2493);
	pushres(initializeanything((size_t []) {u,s,c,u},4),NULL,(size_t []) {u,s,c,u},NULL,4,1.0,0);
	//x16070
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(853),retrieveres(2494),gaxchp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[7]},NULL,3),0,0,1);
	queueremoval(2494);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x16245
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1035),retrieveres(2538),gaxhhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[7]},NULL,3),0,0,1);
	queueremoval(2538);
	pushres(initializeanything((size_t []) {u,s,s,u},4),NULL,(size_t []) {u,s,s,u},NULL,4,1.0,0);
	//x17507
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2546),retrieveres(2382),gxucp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[6],transarray[6],transarray[7]},NULL,3),0,0,1);
	queueremoval(2546);
	pushres(initializeanything((size_t []) {u,c,u,s},4),NULL,(size_t []) {u,c,u,s},NULL,4,1.0,0);
	//x17785
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2582),retrieveres(2583),guxcu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	queueremoval(2582);
	pushres(initializeanything((size_t []) {c,c,x,u},4),NULL,(size_t []) {c,c,x,u},NULL,4,1.0,0);
	//x17791
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2588),retrieveres(2381),gxucu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	queueremoval(2588);
	pushres(initializeanything((size_t []) {c,c,u,x},4),NULL,(size_t []) {c,c,u,x},NULL,4,1.0,0);
	//x17926
	leftlookupandpush(2662,t2_50,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2628),retrieveres(2629),gacxcw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(2628);
	queueremoval(2629);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x17928
	leftlookupandpush(2664,t2_49,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2631),retrieveres(2632),gacxcu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(2631);
	queueremoval(2632);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x17930
	pushlhs(arraytranspose(t2_48,transarray[7],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2633),retrieveres(2634),gacxcp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(2633);
	queueremoval(2634);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x17935
	leftlookupandpush(2668,t2_41,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2635),retrieveres(2636),gacccw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(2635);
	queueremoval(2636);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x17936
	leftlookupandpush(2669,t2hat_13,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2359),retrieveres(2637),gcccw},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14]},NULL,3),1,0,1);
	queueremoval(2637);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x17937
	leftlookupandpush(3065,t2_40,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2638),retrieveres(2639),gacccu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(2638);
	queueremoval(2639);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x17939
	pushlhs(arraytranspose(t2_37,transarray[8],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2640),retrieveres(2641),gacccp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(2640);
	queueremoval(2641);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x17944
	leftlookupandpush(2561,t2_16,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2642),retrieveres(2643),gachcw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(2642);
	queueremoval(2643);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x17945
	leftlookupandpush(2673,t2hat_3,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2644),retrieveres(2645),gchcw},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14]},NULL,3),1,0,1);
	queueremoval(2644);
	queueremoval(2645);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x17946
	leftlookupandpush(3087,t2_13,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2646),retrieveres(2647),gachcu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(2646);
	queueremoval(2647);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x17947
	leftlookupandpush(3084,t2hat_2,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2648),retrieveres(2649),gchcu},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14]},NULL,3),1,0,1);
	queueremoval(2648);
	queueremoval(2649);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x18010
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2651),retrieveres(2652),gaxccu},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[7]},NULL,3),0,0,1);
	queueremoval(2651);
	queueremoval(2652);
	pushres(initializeanything((size_t []) {u,c,c,u},4),NULL,(size_t []) {u,c,c,u},NULL,4,1.0,0);
	//x18046
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2653),retrieveres(2654),gaxccp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[7]},NULL,3),0,0,1);
	queueremoval(2653);
	queueremoval(2654);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x18309
	leftlookupandpush(3268,t2_37,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2708),retrieveres(2709),gahccp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(2708);
	queueremoval(2709);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x18354
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2711),retrieveres(2712),gaxhcu},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[7]},NULL,3),0,0,1);
	queueremoval(2711);
	queueremoval(2712);
	pushres(initializeanything((size_t []) {u,c,s,u},4),NULL,(size_t []) {u,c,s,u},NULL,4,1.0,0);
	//x18383
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2713),retrieveres(2714),gaxhcp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[7]},NULL,3),0,0,1);
	queueremoval(2713);
	queueremoval(2714);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,1.0,0);
	//x18388
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2715),retrieveres(2716),gachcp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[7]},NULL,3),0,0,1);
	queueremoval(2715);
	queueremoval(2716);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,1.0,0);
	//x19710
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gppwu,retrieveres(2717),retrieveres(2718)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[5]},NULL,3),2,1,1);
	queueremoval(2717);
	queueremoval(2718);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x19728
	leftlookupandpush(3175,t2_10,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcwu,retrieveres(2724),retrieveres(2725)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	queueremoval(2724);
	queueremoval(2725);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x19730
	leftlookupandpush(3143,t2_9,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpw,retrieveres(2726),retrieveres(2727)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[9]},NULL,3),1,0,1);
	queueremoval(2726);
	queueremoval(2727);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x19731
	leftlookupandpush(3176,t2_9,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcwp,retrieveres(2728),retrieveres(2729)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	queueremoval(2728);
	queueremoval(2729);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x19738
	leftlookupandpush(3177,t2_1,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaphwu,retrieveres(2731),retrieveres(2732)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	queueremoval(2731);
	queueremoval(2732);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x19753
	leftlookupandpush(1392,t2_20,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxuw,retrieveres(2733),retrieveres(2734)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	queueremoval(2733);
	queueremoval(2734);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x19754
	leftlookupandpush(1393,t2hat_6,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxpwu,retrieveres(2735),retrieveres(2165)},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[7],transarray[8],transarray[8]},NULL,3),1,0,1);
	queueremoval(2735);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x19756
	leftlookupandpush(1394,t2_19,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxuu,retrieveres(2736),retrieveres(2737)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	queueremoval(2736);
	queueremoval(2737);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x19758
	leftlookupandpush(1750,t2_18,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpu,retrieveres(2738),retrieveres(2739)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[9]},NULL,3),1,0,1);
	queueremoval(2738);
	queueremoval(2739);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x19759
	leftlookupandpush(1396,t2_18,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxup,retrieveres(2740),retrieveres(2741)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	queueremoval(2740);
	queueremoval(2741);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x19765
	leftlookupandpush(1398,t2_11,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcuw,retrieveres(2742),retrieveres(2743)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	queueremoval(2742);
	queueremoval(2743);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x19768
	leftlookupandpush(3280,t2_10,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcuu,retrieveres(2744),retrieveres(2745)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	queueremoval(2744);
	queueremoval(2745);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x19771
	leftlookupandpush(3282,t2_9,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcup,retrieveres(2746),retrieveres(2747)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	queueremoval(2746);
	queueremoval(2747);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x19780
	leftlookupandpush(1332,t2_2,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaphuw,retrieveres(2748),retrieveres(2749)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	queueremoval(2748);
	queueremoval(2749);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x19782
	leftlookupandpush(3283,t2_1,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaphuu,retrieveres(2750),retrieveres(2751)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	queueremoval(2750);
	queueremoval(2751);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x12200
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxuu,retrieveres(133),retrieveres(2166)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,x,u},4),NULL,(size_t []) {c,s,x,u},NULL,4,1.0,0);
	//x19757
	leftlookupandpush(1395,t2hat_5,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxpuu,retrieveres(133),retrieveres(2166)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {transarray[7],transarray[8],transarray[8]},NULL,3),1,0,1);
	queueremoval(133);
	queueremoval(2166);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x3191
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(138),retrieveres(767),gcxuh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[3]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,1.0,0);
	//x4969
	leftlookupandpush(1401,t2hat_0,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(138),retrieveres(767),gcxuh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13]},NULL,3),1,0,1);
	queueremoval(138);
	queueremoval(767);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,-1.0,0);
	//x12272
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpwu,retrieveres(142),retrieveres(2172)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,w},4),NULL,(size_t []) {c,c,s,w},NULL,4,1.0,0);
	//x19727
	leftlookupandpush(3153,t2_12,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcuw,retrieveres(142),retrieveres(2172)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[9]},NULL,3),1,0,1);
	queueremoval(142);
	queueremoval(2172);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x12275
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcwu,retrieveres(144),retrieveres(2174)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,c,w},4),NULL,(size_t []) {c,s,c,w},NULL,4,1.0,0);
	//x19729
	leftlookupandpush(3297,t2hat_0,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcpuw,retrieveres(144),retrieveres(2174)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {transarray[7],transarray[8],transarray[8]},NULL,3),1,0,1);
	queueremoval(144);
	queueremoval(2174);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x12478
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpwu,retrieveres(205),retrieveres(2243)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x19737
	leftlookupandpush(3146,t2_1,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphuw,retrieveres(205),retrieveres(2243)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[9]},NULL,3),1,0,1);
	queueremoval(205);
	queueremoval(2243);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x7004
	leftlookupandpush(3270,t2hat_3,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(176),retrieveres(219),ghhhw},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x8721
	leftlookupandpush(2294,t2hat_1,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(176),retrieveres(219),ghhhw},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14]},NULL,3),1,0,1);
	queueremoval(219);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x8527
	leftlookupandpush(3305,t2hat_1,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(234),retrieveres(235),gchhw},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x10338
	leftlookupandpush(3304,t2hat_3,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(234),retrieveres(235),gchhw},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14]},NULL,3),1,0,1);
	queueremoval(234);
	queueremoval(235);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x8532
	leftlookupandpush(3104,t2_0,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(238),retrieveres(239),gchpc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x8630
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(238),retrieveres(239),ghccp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[6],transarray[6],transarray[7]},NULL,3),0,0,1);
	queueremoval(238);
	queueremoval(239);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x10005
	leftlookupandpush(3118,t2_1,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guhpp,retrieveres(233),retrieveres(248)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[9]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x17542
	leftlookupandpush(3117,t2_12,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guhpp,retrieveres(233),retrieveres(248)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[9]},NULL,3),1,0,1);
	queueremoval(248);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x12398
	leftlookupandpush(2119,t2_11,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(263),retrieveres(2208),ghhcw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x18271
	leftlookupandpush(2568,t2_14,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(263),retrieveres(2208),ghhcw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(263);
	queueremoval(2208);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x12382
	leftlookupandpush(2113,t2_51,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(271),retrieveres(2194),gxhcw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x18251
	leftlookupandpush(2388,t2_52,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(271),retrieveres(2194),gxhcw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(271);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x12430
	leftlookupandpush(2286,t2hat_16,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(279),retrieveres(2222),ghxcw},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x14376
	leftlookupandpush(3148,t2hat_18,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(279),retrieveres(2222),ghxcw},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14]},NULL,3),1,0,1);
	queueremoval(279);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x14116
	leftlookupandpush(3312,t2_11,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(289),retrieveres(2353),ghccw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x17905
	leftlookupandpush(3313,t2_14,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(289),retrieveres(2353),ghccw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(289);
	queueremoval(2353);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x14098
	leftlookupandpush(3314,t2_51,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(303),retrieveres(2339),gxccw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x17886
	leftlookupandpush(3315,t2_52,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(303),retrieveres(2339),gxccw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(303);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x14107
	leftlookupandpush(2117,t2_38,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(306),retrieveres(2340),gcccw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x17896
	leftlookupandpush(2390,t2_41,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(306),retrieveres(2340),gcccw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(306);
	queueremoval(2340);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x14108
	leftlookupandpush(3246,t2_37,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(307),retrieveres(308),gcccu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x17897
	leftlookupandpush(3061,t2_40,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(307),retrieveres(308),gcccu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(307);
	queueremoval(308);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x14109
	leftlookupandpush(3135,t2_36,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(309),retrieveres(310),gcccp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x17898
	leftlookupandpush(3137,t2_37,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(309),retrieveres(310),gcccp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(309);
	queueremoval(310);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x12286
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcuu,retrieveres(50),retrieveres(2179)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x19769
	leftlookupandpush(3301,t2hat_0,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcpuu,retrieveres(50),retrieveres(2179)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {transarray[7],transarray[8],transarray[8]},NULL,3),1,0,1);
	queueremoval(50);
	queueremoval(2179);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x4964
	leftlookupandpush(3299,t2_12,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(131),retrieveres(132),gcxhu},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x6685
	leftlookupandpush(3324,t2_37,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(131),retrieveres(132),gcxhu},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(131);
	queueremoval(132);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x10298
	leftlookupandpush(3127,t2hat_0,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(242),retrieveres(243),gccpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x17904
	leftlookupandpush(3126,t2hat_10,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(242),retrieveres(243),gccpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13]},NULL,3),1,0,1);
	queueremoval(242);
	queueremoval(243);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,-1.0,0);
	//x14358
	leftlookupandpush(3115,t2_9,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(257),retrieveres(258),ghhcp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x18273
	leftlookupandpush(3311,t2_12,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(257),retrieveres(258),ghhcp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(257);
	queueremoval(258);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x2912
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(549),gxphu,retrieveres(349)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[6],transarray[7],transarray[4]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x4939
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(549),gxphu,retrieveres(349)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[2]},NULL,3),2,1,1);
	queueremoval(549);
	queueremoval(349);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x2916
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(553),gxphp,retrieveres(351)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[6],transarray[7],transarray[4]},NULL,3),0,0,1);
	queueremoval(553);
	queueremoval(351);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x2859
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gppuu,retrieveres(459),retrieveres(460)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[5]},NULL,3),2,1,1);
	queueremoval(459);
	queueremoval(460);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x2863
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpppu,retrieveres(463),retrieveres(464)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[5]},NULL,3),2,1,1);
	queueremoval(463);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x2865
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(477),gxpph,retrieveres(478)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[2],transarray[3],transarray[4]},NULL,3),0,0,1);
	queueremoval(477);
	queueremoval(478);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x8498
	pushlhs(t2_17,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpww,retrieveres(640),retrieveres(1649)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x6739
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxwu,retrieveres(758),retrieveres(1302)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,x,w},4),NULL,(size_t []) {c,s,x,w},NULL,4,1.0,0);
	//x8469
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxpwu,retrieveres(764),retrieveres(1589)},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,x,s,w},4),NULL,(size_t []) {c,x,s,w},NULL,4,1.0,0);
	//x3206
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(785),retrieveres(786),gxchh},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[11]},NULL,3),2,1,1);
	queueremoval(785);
	queueremoval(786);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x3212
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(797),retrieveres(798),gxchh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[6],transarray[8],transarray[13]},NULL,3),0,0,1);
	queueremoval(797);
	queueremoval(798);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x3268
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(843),retrieveres(844),gcchw},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[6],transarray[6],transarray[7]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,c,w},4),NULL,(size_t []) {s,s,c,w},NULL,4,1.0,0);
	//x15990
	leftlookupandpush(2502,t2_16,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(843),retrieveres(844),gccwh},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(843);
	queueremoval(844);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x3280
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(850),retrieveres(851),gcchu},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[6],transarray[6],transarray[7]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x15991
	leftlookupandpush(2503,t2_13,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(850),retrieveres(851),gccuh},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(851);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x3330
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(896),retrieveres(897),gxhhh},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[11]},NULL,3),2,1,1);
	queueremoval(896);
	queueremoval(897);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3334
	leftlookupandpush(3284,t2_20,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(898),retrieveres(899),gahxhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x16127
	leftlookupandpush(2465,t2_23,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(898),retrieveres(899),gahxhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(898);
	queueremoval(899);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x3335
	leftlookupandpush(3285,t2hat_6,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(900),retrieveres(901),gxhwh},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x16128
	leftlookupandpush(2466,t2hat_8,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(900),retrieveres(901),gxhwh},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13]},NULL,3),1,0,1);
	queueremoval(900);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x3336
	leftlookupandpush(3286,t2_19,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(902),retrieveres(903),gahxhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x16129
	leftlookupandpush(2467,t2_22,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(902),retrieveres(903),gahxhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(902);
	queueremoval(903);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x3338
	leftlookupandpush(3288,t2_18,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(905),retrieveres(906),gahxhp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x16131
	pushlhs(arraytranspose(t2_21,transarray[7],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(905),retrieveres(906),gahxhp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(905);
	queueremoval(906);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x3343
	leftlookupandpush(3289,t2_11,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(911),retrieveres(912),gahchw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x16137
	leftlookupandpush(2470,t2_14,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(911),retrieveres(912),gahchw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(911);
	queueremoval(912);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x3345
	leftlookupandpush(3290,t2_10,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(915),retrieveres(916),gahchu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x16139
	leftlookupandpush(2472,t2_13,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(915),retrieveres(916),gahchu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(915);
	queueremoval(916);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x3347
	leftlookupandpush(3291,t2_9,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(918),retrieveres(919),gahchp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x16141
	pushlhs(arraytranspose(t2_12,transarray[7],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(918),retrieveres(919),gahchp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(918);
	queueremoval(919);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x3377
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(959),retrieveres(960),gxhhh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[6],transarray[8],transarray[13]},NULL,3),0,0,1);
	queueremoval(959);
	queueremoval(960);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3383
	leftlookupandpush(3152,t2_24,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(967),retrieveres(968),ghxwh},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5250
	leftlookupandpush(3254,t2_25,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(967),retrieveres(968),ghxwh},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(967);
	queueremoval(968);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x3384
	leftlookupandpush(3147,t2_21,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(74),retrieveres(969),ghxuh},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5251
	leftlookupandpush(2500,t2_22,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(74),retrieveres(969),ghxuh},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(969);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x3392
	leftlookupandpush(1751,t2_15,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(980),retrieveres(981),ghcwh},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5257
	leftlookupandpush(3348,t2_16,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(980),retrieveres(981),ghcwh},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(980);
	queueremoval(981);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x3393
	leftlookupandpush(3330,t2_12,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(79),retrieveres(982),ghcuh},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5258
	leftlookupandpush(3350,t2_13,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(79),retrieveres(982),ghcuh},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(982);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x3395
	leftlookupandpush(1754,t2_2,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(983),retrieveres(984),ghhwh},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5259
	leftlookupandpush(3255,t2_5,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(983),retrieveres(984),ghhwh},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(983);
	queueremoval(984);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x3396
	leftlookupandpush(3303,t2_1,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(985),retrieveres(986),ghhuh},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(986);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3466
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1012),retrieveres(1013),gachhp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[7]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x8757
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1012),retrieveres(1013),gachhp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[7]},NULL,3),0,0,1);
	queueremoval(1012);
	queueremoval(1013);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x3572
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1040),retrieveres(1041),gachhp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[7]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x16254
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1040),retrieveres(1041),gachhp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[7]},NULL,3),0,0,1);
	queueremoval(1040);
	queueremoval(1041);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x3612
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1042),retrieveres(1043),ghhhp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	queueremoval(1042);
	queueremoval(1043);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x9972
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1087),retrieveres(1242),gxuhp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[6],transarray[6],transarray[7]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,s,u,s},4),NULL,(size_t []) {u,s,u,s},NULL,4,1.0,0);
	//x15698
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1109),retrieveres(2420),gxuph},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[3]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,s,u,s},4),NULL,(size_t []) {u,s,u,s},NULL,4,1.0,0);
	//x4972
	leftlookupandpush(3377,t2_1,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1145),retrieveres(1146),ghxhu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x6690
	leftlookupandpush(3249,t2_10,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1145),retrieveres(1146),ghxhu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(1145);
	queueremoval(1146);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x5054
	leftlookupandpush(3352,t2_20,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1173),retrieveres(1174),gacxhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x15937
	leftlookupandpush(3353,t2_23,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1173),retrieveres(1174),gacxhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(1173);
	queueremoval(1174);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x5055
	leftlookupandpush(3354,t2hat_6,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1175),retrieveres(1176),gxcwh},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x15938
	leftlookupandpush(3355,t2hat_8,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1175),retrieveres(1176),gxcwh},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13]},NULL,3),1,0,1);
	queueremoval(1175);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x5056
	leftlookupandpush(3356,t2_19,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1177),retrieveres(1178),gacxhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x15939
	leftlookupandpush(3357,t2_22,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1177),retrieveres(1178),gacxhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(1177);
	queueremoval(1178);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x5058
	leftlookupandpush(3358,t2_18,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1180),retrieveres(1181),gacxhp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x15941
	leftlookupandpush(3359,t2_21,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1180),retrieveres(1181),gacxhp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(1180);
	queueremoval(1181);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x5063
	leftlookupandpush(3360,t2_11,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1182),retrieveres(1183),gacchw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x15947
	leftlookupandpush(3361,t2_14,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1182),retrieveres(1183),gacchw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(1182);
	queueremoval(1183);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x5065
	leftlookupandpush(3362,t2_10,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1184),retrieveres(1185),gacchu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x15949
	leftlookupandpush(3363,t2_13,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1184),retrieveres(1185),gacchu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(1184);
	queueremoval(1185);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x5067
	leftlookupandpush(3364,t2_9,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1186),retrieveres(1187),gacchp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x15951
	leftlookupandpush(3365,t2_12,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1186),retrieveres(1187),gacchp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(1186);
	queueremoval(1187);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x5072
	leftlookupandpush(3292,t2_2,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1200),retrieveres(1201),gachhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x15955
	leftlookupandpush(2474,t2_5,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1200),retrieveres(1201),gachhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(1200);
	queueremoval(1201);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x5073
	leftlookupandpush(3293,t2_1,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1202),retrieveres(1203),gachhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(1202);
	queueremoval(1203);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x6977
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1213),retrieveres(1248),ghuhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,1.0,0);
	//x6953
	pushlhs(t2_12,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphup,retrieveres(1229),retrieveres(1230)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	queueremoval(1229);
	queueremoval(1230);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x6565
	pushlhs(t2_73,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1272),retrieveres(1273),gxxpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[1]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x10034
	pushlhs(t2_76,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1272),retrieveres(1273),gxxpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[1]},NULL,3),1,0,1);
	queueremoval(1272);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x6766
	pushlhs(t2_15,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcwp,retrieveres(1347),retrieveres(1348)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,1.0,0);
	//x19960
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcppw,retrieveres(1347),retrieveres(1348)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),0,0,1);
	queueremoval(1347);
	queueremoval(1348);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x6768
	pushlhs(t2_12,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcup,retrieveres(1349),retrieveres(1350)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,1.0,0);
	//x19968
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcppu,retrieveres(1349),retrieveres(1350)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),0,0,1);
	queueremoval(1349);
	queueremoval(1350);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x19770
	leftlookupandpush(3281,t2_9,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpu,retrieveres(1373),retrieveres(1374)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[9]},NULL,3),1,0,1);
	queueremoval(1373);
	queueremoval(1374);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,-1.0,0);
	//x6947
	pushlhs(t2_16,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphwu,retrieveres(1030),retrieveres(1416)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x7081
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphwu,retrieveres(1030),retrieveres(1416)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	queueremoval(1416);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x8411
	pushlhs(t2_13,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxpuu,retrieveres(771),retrieveres(1590)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,x,s},4),NULL,(size_t []) {s,c,x,s},NULL,4,1.0,0);
	//x8475
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxpuu,retrieveres(771),retrieveres(1590)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),2,1,1);
	queueremoval(1590);
	pushres(initializeanything((size_t []) {c,x,s,u},4),NULL,(size_t []) {c,x,s,u},NULL,4,1.0,0);
	//x8500
	pushlhs(t2_14,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpuw,retrieveres(124),retrieveres(1651)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x8617
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpuw,retrieveres(124),retrieveres(1651)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),2,1,1);
	queueremoval(1651);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x8501
	pushlhs(t2_16,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpwu,retrieveres(842),retrieveres(1652)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x8611
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpwu,retrieveres(842),retrieveres(1652)},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),2,1,1);
	queueremoval(1652);
	pushres(initializeanything((size_t []) {c,c,s,w},4),NULL,(size_t []) {c,c,s,w},NULL,4,1.0,0);
	//x8502
	pushlhs(t2_13,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpuu,retrieveres(680),retrieveres(1653)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x8618
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpuu,retrieveres(680),retrieveres(1653)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),2,1,1);
	queueremoval(1653);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x8654
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1702),retrieveres(1703),guhhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x8694
	pushlhs(t2_16,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpwu,retrieveres(1772),retrieveres(1773)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x12537
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpwu,retrieveres(1772),retrieveres(1773)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),2,1,1);
	queueremoval(1772);
	queueremoval(1773);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x10325
	leftlookupandpush(3368,t2_25,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1961),retrieveres(1962),gcxwc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x17932
	leftlookupandpush(3321,t2_52,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1961),retrieveres(1962),gcxwc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(1961);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x10334
	leftlookupandpush(3372,t2_16,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1966),retrieveres(1967),gccwc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x17941
	leftlookupandpush(3323,t2_41,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1966),retrieveres(1967),gccwc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(1966);
	queueremoval(1967);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x10335
	leftlookupandpush(3374,t2_13,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1968),retrieveres(1969),gccuc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x17942
	leftlookupandpush(3064,t2_40,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1968),retrieveres(1969),gccuc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(1969);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x10341
	leftlookupandpush(3376,t2_5,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1971),retrieveres(1972),gchwc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x17948
	leftlookupandpush(3319,t2_14,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1971),retrieveres(1972),gchwc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(1971);
	queueremoval(1972);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x10342
	leftlookupandpush(3074,t2_4,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1973),retrieveres(1974),gchuc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x17949
	leftlookupandpush(3089,t2_13,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1973),retrieveres(1974),gchuc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(1973);
	queueremoval(1974);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x11928
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcpwc,retrieveres(2038),retrieveres(2039)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),0,0,1);
	queueremoval(2038);
	pushres(initializeanything((size_t []) {s,s,w,c},4),NULL,(size_t []) {s,s,w,c},NULL,4,1.0,0);
	//x11988
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcpcw,retrieveres(2123),retrieveres(1469)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,c,w},4),NULL,(size_t []) {s,s,c,w},NULL,4,1.0,0);
	//x14073
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpcw,retrieveres(2123),retrieveres(1469)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),2,1,1);
	queueremoval(2123);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,1.0,0);
	//x12285
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcuw,retrieveres(123),retrieveres(2178)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x19766
	leftlookupandpush(1399,t2hat_1,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcpwu,retrieveres(123),retrieveres(2178)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {transarray[7],transarray[8],transarray[8]},NULL,3),1,0,1);
	queueremoval(2178);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x12391
	leftlookupandpush(3322,t2_38,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(276),retrieveres(2195),gchcw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x18261
	leftlookupandpush(3429,t2_41,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(276),retrieveres(2195),gchcw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(2195);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x12400
	leftlookupandpush(3306,t2hat_1,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2209),retrieveres(2210),ghhwc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x18274
	leftlookupandpush(3307,t2hat_3,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2209),retrieveres(2210),ghhwc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13]},NULL,3),1,0,1);
	queueremoval(2209);
	queueremoval(2210);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x12429
	leftlookupandpush(2285,t2_47,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2220),retrieveres(2221),gahxcw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x14375
	leftlookupandpush(3262,t2_50,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2220),retrieveres(2221),gahxcw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(2220);
	queueremoval(2221);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x12431
	leftlookupandpush(2287,t2_46,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2223),retrieveres(2224),gahxcu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x14377
	leftlookupandpush(3263,t2_49,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2223),retrieveres(2224),gahxcu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(2223);
	queueremoval(2224);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x12433
	pushlhs(arraytranspose(t2_45,transarray[7],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2225),retrieveres(2226),gahxcp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x14379
	leftlookupandpush(3264,t2_48,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2225),retrieveres(2226),gahxcp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(2225);
	queueremoval(2226);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x12438
	leftlookupandpush(2289,t2_38,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2227),retrieveres(2228),gahccw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x14384
	leftlookupandpush(3265,t2_41,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2227),retrieveres(2228),gahccw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(2227);
	queueremoval(2228);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x12439
	leftlookupandpush(2290,t2hat_11,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(282),retrieveres(2229),ghccw},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x14385
	leftlookupandpush(3266,t2hat_13,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(282),retrieveres(2229),ghccw},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14]},NULL,3),1,0,1);
	queueremoval(2229);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x12440
	leftlookupandpush(3247,t2_37,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2230),retrieveres(2231),gahccu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x18307
	leftlookupandpush(3267,t2_40,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2230),retrieveres(2231),gahccu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(2230);
	queueremoval(2231);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x12444
	leftlookupandpush(3443,t2hat_1,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2232),retrieveres(2233),ghhcw},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x14387
	leftlookupandpush(3444,t2hat_3,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2232),retrieveres(2233),ghhcw},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14]},NULL,3),1,0,1);
	queueremoval(2233);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x13749
	pushlhs(t2_73,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2281),retrieveres(2282),gxxcp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x17517
	pushlhs(t2_76,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2281),retrieveres(2282),gxxcp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],NULL},NULL,3),1,0,1);
	queueremoval(2281);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x14119
	leftlookupandpush(3457,t2hat_1,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2354),retrieveres(2355),ghcwc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x17908
	leftlookupandpush(3458,t2hat_3,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2354),retrieveres(2355),ghcwc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13]},NULL,3),1,0,1);
	queueremoval(2354);
	queueremoval(2355);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x14294
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2360),retrieveres(2361),gcccu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,c,c,c},4),NULL,(size_t []) {c,c,c,c},NULL,4,1.0,0);
	//x17938
	leftlookupandpush(3066,t2hat_12,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2360),retrieveres(2361),gcccu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14]},NULL,3),1,0,1);
	queueremoval(2360);
	queueremoval(2361);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,-1.0,0);
	//x15982
	leftlookupandpush(3370,t2_22,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(52),retrieveres(2485),gcxuh},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x16063
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(52),retrieveres(2485),gxchu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[6],transarray[6],transarray[7]},NULL,3),0,0,1);
	queueremoval(2485);
	pushres(initializeanything((size_t []) {u,s,c,u},4),NULL,(size_t []) {u,s,c,u},NULL,4,1.0,0);
	//x3272
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(49),retrieveres(845),gccuh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[3]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x5066
	leftlookupandpush(3329,t2hat_0,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(49),retrieveres(845),gccuh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x15950
	leftlookupandpush(2473,t2hat_2,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(49),retrieveres(845),gccuh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13]},NULL,3),1,0,1);
	queueremoval(49);
	queueremoval(845);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x2875
	pushlhs(t2_72,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(85),retrieveres(496),gxxhp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4776
	pushlhs(t2_73,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(85),retrieveres(496),gxxhp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x9982
	pushlhs(t2_76,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(85),retrieveres(496),gxxhp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],NULL},NULL,3),1,0,1);
	queueremoval(85);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x2921
	leftlookupandpush(3367,t2_24,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxppw,retrieveres(101),retrieveres(102)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[3],transarray[9],transarray[9]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x8295
	leftlookupandpush(3427,t2_52,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxppw,retrieveres(101),retrieveres(102)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[3],transarray[9],transarray[9]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x12013
	leftlookupandpush(3320,t2_51,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxppw,retrieveres(101),retrieveres(102)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[3],transarray[9],transarray[9]},NULL,3),1,0,1);
	queueremoval(101);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x2935
	leftlookupandpush(3373,t2_12,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcppu,retrieveres(36),retrieveres(111)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[3],transarray[9],transarray[9]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x8505
	pushlhs(t2_10,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcppu,retrieveres(36),retrieveres(111)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x12027
	leftlookupandpush(3331,t2_37,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcppu,retrieveres(36),retrieveres(111)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[3],transarray[9],transarray[9]},NULL,3),1,0,1);
	queueremoval(111);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x3200
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(141),retrieveres(777),gxxhu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,x,x},4),NULL,(size_t []) {s,s,x,x},NULL,4,1.0,0);
	//x6748
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(141),retrieveres(777),gxxhu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,x,x},4),NULL,(size_t []) {c,s,x,x},NULL,4,1.0,0);
	//x19760
	pushlhs(t2_72,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(141),retrieveres(777),gxxhu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],NULL},NULL,3),1,0,1);
	queueremoval(141);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x19779
	leftlookupandpush(3375,t2_2,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphwu,retrieveres(151),retrieveres(153)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[9]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x6946
	pushlhs(t2_14,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphuw,retrieveres(152),retrieveres(154)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x8693
	pushlhs(t2_14,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpuw,retrieveres(163),retrieveres(165)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x11978
	leftlookupandpush(3461,t2hat_1,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghpwp,retrieveres(166),retrieveres(167)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[7],transarray[8],transarray[8]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x11981
	leftlookupandpush(3251,t2hat_0,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghpup,retrieveres(25),retrieveres(168)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[7],transarray[8],transarray[8]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x7087
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(220),retrieveres(1462),ghhuc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[3]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x12401
	leftlookupandpush(3486,t2hat_0,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(220),retrieveres(1462),ghhuc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x18275
	leftlookupandpush(3272,t2hat_2,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(220),retrieveres(1462),ghhuc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13]},NULL,3),1,0,1);
	queueremoval(220);
	queueremoval(1462);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,-1.0,0);
	//x8529
	leftlookupandpush(3488,t2hat_0,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(236),retrieveres(237),gchhu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14]},NULL,3),1,0,1);
	queueremoval(236);
	queueremoval(237);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x10296
	leftlookupandpush(3469,t2hat_2,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(250),retrieveres(1932),gccuc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x14113
	leftlookupandpush(3248,t2hat_10,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(250),retrieveres(1932),gccuc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x17902
	leftlookupandpush(3464,t2hat_12,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(250),retrieveres(1932),gccuc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13]},NULL,3),1,0,1);
	queueremoval(250);
	queueremoval(1932);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,-1.0,0);
	//x12399
	leftlookupandpush(3386,t2_10,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(264),retrieveres(265),ghhcu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x14430
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(264),retrieveres(265),ghhcu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[6],transarray[6],transarray[7]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,-1.0,0);
	//x18272
	leftlookupandpush(3435,t2_13,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(264),retrieveres(265),ghhcu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(264);
	queueremoval(265);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x12392
	leftlookupandpush(3478,t2_37,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(277),retrieveres(278),gchcu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x18262
	leftlookupandpush(3325,t2_40,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(277),retrieveres(278),gchcu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x12441
	leftlookupandpush(3492,t2hat_10,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(283),retrieveres(284),ghccu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x18308
	leftlookupandpush(3493,t2hat_12,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(283),retrieveres(284),ghccu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,-1.0,0);
	//x13771
	pushlhs(t2_19,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(287),retrieveres(288),ghxcp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x14380
	leftlookupandpush(2666,t2hat_15,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(287),retrieveres(288),ghxcp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x14117
	leftlookupandpush(3494,t2_10,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(290),retrieveres(291),ghccu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x14195
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(290),retrieveres(291),ghccu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[6],transarray[6],transarray[7]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,c,c,u},4),NULL,(size_t []) {s,c,c,u},NULL,4,-1.0,0);
	//x17906
	leftlookupandpush(3496,t2_13,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(290),retrieveres(291),ghccu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(290);
	queueremoval(291);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x14121
	leftlookupandpush(3490,t2hat_0,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(292),retrieveres(2356),ghcuc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x14260
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(292),retrieveres(2356),ghcuc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[3]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,c,c,u},4),NULL,(size_t []) {s,c,c,u},NULL,4,1.0,0);
	//x17910
	leftlookupandpush(3489,t2hat_2,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(292),retrieveres(2356),ghcuc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13]},NULL,3),1,0,1);
	queueremoval(292);
	queueremoval(2356);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,-1.0,0);
	//x13760
	pushlhs(t2_46,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(293),retrieveres(294),gcxcp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x17931
	leftlookupandpush(3502,t2hat_15,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(293),retrieveres(294),gcxcp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x13773
	pushlhs(t2_10,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(297),retrieveres(298),ghccp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x18310
	leftlookupandpush(3333,t2hat_10,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(297),retrieveres(298),ghccp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,-1.0,0);
	//x17929
	leftlookupandpush(2665,t2hat_17,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(311),retrieveres(312),gcxcu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x18038
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(311),retrieveres(312),gxcuc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[3]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,c,c,u},4),NULL,(size_t []) {u,c,c,u},NULL,4,1.0,0);
	//x8509
	leftlookupandpush(3316,t2hat_16,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(53),retrieveres(216),gcxhw},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,-1.0,0);
	//x10320
	leftlookupandpush(3317,t2hat_18,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(53),retrieveres(216),gcxhw},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,-1.0,0);
	//x15976
	leftlookupandpush(3390,t2hat_8,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(53),retrieveres(216),gcxhw},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14]},NULL,3),1,0,1);
	queueremoval(53);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,-1.0,0);
	//x2860
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(461),gxpuh,retrieveres(355)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[2],transarray[3],transarray[4]},NULL,3),0,0,1);
	queueremoval(461);
	queueremoval(355);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x2869
	leftlookupandpush(3387,t2_20,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpw,retrieveres(489),retrieveres(490)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x8254
	leftlookupandpush(3388,t2_23,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpw,retrieveres(489),retrieveres(490)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x11954
	leftlookupandpush(3445,t2_47,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpw,retrieveres(489),retrieveres(490)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	queueremoval(489);
	queueremoval(490);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x2870
	leftlookupandpush(3389,t2hat_6,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxpwp,retrieveres(491),retrieveres(492)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[7],transarray[8],transarray[8]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x8255
	leftlookupandpush(3517,t2hat_8,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxpwp,retrieveres(491),retrieveres(492)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[7],transarray[8],transarray[8]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x11955
	leftlookupandpush(3515,t2hat_16,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxpwp,retrieveres(491),retrieveres(492)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[7],transarray[8],transarray[8]},NULL,3),1,0,1);
	queueremoval(491);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x2872
	leftlookupandpush(3391,t2_19,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpu,retrieveres(493),retrieveres(494)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x8257
	leftlookupandpush(3392,t2_22,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpu,retrieveres(493),retrieveres(494)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x11957
	leftlookupandpush(3447,t2_46,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpu,retrieveres(493),retrieveres(494)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	queueremoval(493);
	queueremoval(494);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x2880
	leftlookupandpush(3395,t2_11,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpw,retrieveres(513),retrieveres(514)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x8266
	leftlookupandpush(3396,t2_14,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpw,retrieveres(513),retrieveres(514)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x11965
	leftlookupandpush(3451,t2_38,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpw,retrieveres(513),retrieveres(514)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	queueremoval(513);
	queueremoval(514);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x2883
	leftlookupandpush(3397,t2_10,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpu,retrieveres(516),retrieveres(517)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x8269
	leftlookupandpush(3398,t2_13,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpu,retrieveres(516),retrieveres(517)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x11968
	leftlookupandpush(3455,t2_37,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpu,retrieveres(516),retrieveres(517)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	queueremoval(516);
	queueremoval(517);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x2896
	leftlookupandpush(3401,t2_2,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpw,retrieveres(545),retrieveres(546)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x8278
	leftlookupandpush(3402,t2_5,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpw,retrieveres(545),retrieveres(546)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x11977
	leftlookupandpush(2293,t2_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpw,retrieveres(545),retrieveres(546)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	queueremoval(545);
	queueremoval(546);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x2898
	leftlookupandpush(3403,t2_1,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpu,retrieveres(547),retrieveres(548)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x8280
	leftlookupandpush(3068,t2_4,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpu,retrieveres(547),retrieveres(548)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x11980
	leftlookupandpush(3250,t2_12,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpu,retrieveres(547),retrieveres(548)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	queueremoval(547);
	queueremoval(548);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x2926
	pushlhs(t2_72,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(570),retrieveres(571),gxxph},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[1]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4807
	pushlhs(t2_73,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(570),retrieveres(571),gxxph},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[1]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x15708
	pushlhs(t2_76,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(570),retrieveres(571),gxxph},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[1]},NULL,3),1,0,1);
	queueremoval(570);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x2936
	leftlookupandpush(3412,t2_9,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcppp,retrieveres(592),retrieveres(593)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[3],transarray[9],transarray[9]},NULL,3),1,0,1);
	queueremoval(593);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x2943
	pushlhs(t2_36,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(594),retrieveres(595),gccph},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[1]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5170
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(594),retrieveres(595),gcchp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	queueremoval(594);
	queueremoval(595);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x2947
	leftlookupandpush(3537,t2_1,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpu,retrieveres(610),retrieveres(611)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x12037
	leftlookupandpush(3539,t2_12,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpu,retrieveres(610),retrieveres(611)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x13812
	leftlookupandpush(3271,t2_13,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpu,retrieveres(610),retrieveres(611)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	queueremoval(610);
	queueremoval(611);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x3148
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {ghppp,retrieveres(729),retrieveres(730)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),0,0,1);
	queueremoval(729);
	queueremoval(730);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3264
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(837),retrieveres(838),gccwh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[3]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,c,w},4),NULL,(size_t []) {s,s,c,w},NULL,4,1.0,0);
	//x5064
	leftlookupandpush(3440,t2hat_1,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(837),retrieveres(838),gccwh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x15948
	leftlookupandpush(2471,t2hat_3,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(837),retrieveres(838),gccwh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13]},NULL,3),1,0,1);
	queueremoval(837);
	queueremoval(838);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,-1.0,0);
	//x3309
	pushlhs(t2_8,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphww,retrieveres(883),retrieveres(884)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x6944
	pushlhs(t2_17,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphww,retrieveres(883),retrieveres(884)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x12360
	pushlhs(t2_44,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphww,retrieveres(883),retrieveres(884)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	queueremoval(883);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x3337
	leftlookupandpush(3295,t2hat_5,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(56),retrieveres(904),gxhuh},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x16130
	leftlookupandpush(2468,t2hat_7,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(56),retrieveres(904),gxhuh},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x16241
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(56),retrieveres(904),gxhuh},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[3]},NULL,3),0,0,1);
	queueremoval(904);
	pushres(initializeanything((size_t []) {u,s,s,u},4),NULL,(size_t []) {u,s,s,u},NULL,4,1.0,0);
	//x3344
	leftlookupandpush(3551,t2hat_1,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(913),retrieveres(914),gchwh},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3538
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(913),retrieveres(914),gchwh},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[3]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x16138
	leftlookupandpush(3552,t2hat_3,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(913),retrieveres(914),gchwh},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13]},NULL,3),1,0,1);
	queueremoval(913);
	queueremoval(914);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x3346
	leftlookupandpush(3468,t2hat_0,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(67),retrieveres(917),gchuh},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3544
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(67),retrieveres(917),gchuh},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[3]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x16140
	leftlookupandpush(3491,t2hat_2,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(67),retrieveres(917),gchuh},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13]},NULL,3),1,0,1);
	queueremoval(917);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x3356
	pushlhs(t2_8,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpww,retrieveres(946),retrieveres(947)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x8691
	pushlhs(t2_17,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpww,retrieveres(946),retrieveres(947)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x12407
	pushlhs(t2_44,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpww,retrieveres(946),retrieveres(947)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),1,1,1);
	queueremoval(946);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x10183
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1064),retrieveres(1241),gxuhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,u,x},4),NULL,(size_t []) {c,s,u,x},NULL,4,1.0,0);
	//x15856
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1064),retrieveres(1241),gxuhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,x},4),NULL,(size_t []) {s,s,u,x},NULL,4,1.0,0);
	//x4805
	leftlookupandpush(3144,t2hat_5,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpp,retrieveres(723),retrieveres(1110)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x4929
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxppp,retrieveres(723),retrieveres(1110)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x6563
	leftlookupandpush(3510,t2hat_15,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpp,retrieveres(723),retrieveres(1110)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	queueremoval(1110);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x5057
	leftlookupandpush(3556,t2hat_5,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(44),retrieveres(1179),gxcuh},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x15940
	leftlookupandpush(3557,t2hat_7,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(44),retrieveres(1179),gxcuh},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x16057
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(44),retrieveres(1179),gxcuh},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[3]},NULL,3),0,0,1);
	queueremoval(1179);
	pushres(initializeanything((size_t []) {u,s,c,u},4),NULL,(size_t []) {u,s,c,u},NULL,4,1.0,0);
	//x6492
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1206),retrieveres(1243),gcuhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[6],transarray[6],transarray[7]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,1.0,0);
	//x10303
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1206),retrieveres(1243),gcuhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,u,c},4),NULL,(size_t []) {c,s,u,c},NULL,4,1.0,0);
	//x6763
	pushlhs(t2_16,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcwu,retrieveres(836),retrieveres(1346)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,1.0,0);
	//x6903
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcwu,retrieveres(836),retrieveres(1346)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,c,w},4),NULL,(size_t []) {c,s,c,w},NULL,4,1.0,0);
	//x19926
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcpuw,retrieveres(836),retrieveres(1346)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),0,0,1);
	queueremoval(1346);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,1.0,0);
	//x6997
	leftlookupandpush(3426,t2_25,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1446),retrieveres(1447),ghxwc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x12434
	leftlookupandpush(3475,t2_51,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1446),retrieveres(1447),ghxwc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x14381
	leftlookupandpush(3474,t2_52,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1446),retrieveres(1447),ghxwc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(1446);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x7002
	leftlookupandpush(3428,t2_16,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1449),retrieveres(1450),ghcwc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x12442
	leftlookupandpush(3441,t2_38,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1449),retrieveres(1450),ghcwc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x14386
	leftlookupandpush(3442,t2_41,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1449),retrieveres(1450),ghcwc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(1449);
	queueremoval(1450);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x7003
	leftlookupandpush(3430,t2_13,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(218),retrieveres(1451),ghcuc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x12443
	leftlookupandpush(3497,t2_37,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(218),retrieveres(1451),ghcuc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x18312
	leftlookupandpush(3431,t2_40,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(218),retrieveres(1451),ghcuc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(1451);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x7005
	leftlookupandpush(3432,t2_5,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1452),retrieveres(1453),ghhwc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x12446
	leftlookupandpush(3318,t2_11,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1452),retrieveres(1453),ghhwc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x14388
	leftlookupandpush(3433,t2_14,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1452),retrieveres(1453),ghhwc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(1452);
	queueremoval(1453);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x8231
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1498),retrieveres(1499),gcuwh},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[3]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,1.0,0);
	//x10264
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1498),retrieveres(1499),guchw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x10176
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1501),retrieveres(1800),guxhu},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,x,u},4),NULL,(size_t []) {c,s,x,u},NULL,4,1.0,0);
	//x15850
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1501),retrieveres(1800),guxhu},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,1.0,0);
	//x8508
	leftlookupandpush(3521,t2_47,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1659),retrieveres(1660),gacxhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x10319
	leftlookupandpush(3446,t2_50,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1659),retrieveres(1660),gacxhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x15975
	leftlookupandpush(3520,t2_23,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1659),retrieveres(1660),gacxhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(1659);
	queueremoval(1660);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x8510
	leftlookupandpush(3527,t2_46,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1661),retrieveres(1662),gacxhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x10321
	leftlookupandpush(3448,t2_49,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1661),retrieveres(1662),gacxhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x15977
	leftlookupandpush(3526,t2_22,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1661),retrieveres(1662),gacxhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(1661);
	queueremoval(1662);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x8512
	leftlookupandpush(3449,t2_45,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1663),retrieveres(1664),gacxhp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x10323
	leftlookupandpush(3450,t2_48,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1663),retrieveres(1664),gacxhp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x15979
	leftlookupandpush(3394,t2_21,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1663),retrieveres(1664),gacxhp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(1663);
	queueremoval(1664);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x8517
	leftlookupandpush(3530,t2_38,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1665),retrieveres(1666),gacchw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x10328
	leftlookupandpush(3452,t2_41,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1665),retrieveres(1666),gacchw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x15984
	leftlookupandpush(3529,t2_14,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1665),retrieveres(1666),gacchw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(1665);
	queueremoval(1666);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x8519
	leftlookupandpush(3533,t2_37,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1667),retrieveres(1668),gacchu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x15986
	leftlookupandpush(3532,t2_13,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1667),retrieveres(1668),gacchu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(1667);
	queueremoval(1668);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x8521
	pushlhs(arraytranspose(t2_36,transarray[8],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1669),retrieveres(1670),gacchp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x10332
	leftlookupandpush(3275,t2_37,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1669),retrieveres(1670),gacchp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x15988
	leftlookupandpush(3400,t2_12,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1669),retrieveres(1670),gacchp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(1669);
	queueremoval(1670);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x8526
	leftlookupandpush(3536,t2_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1684),retrieveres(1685),gachhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x10337
	leftlookupandpush(3269,t2_16,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1684),retrieveres(1685),gachhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x15993
	leftlookupandpush(3535,t2_5,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1684),retrieveres(1685),gachhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(1684);
	queueremoval(1685);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x8528
	leftlookupandpush(3547,t2_12,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1686),retrieveres(1687),gachhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(1686);
	queueremoval(1687);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x8672
	leftlookupandpush(3599,t2_23,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1723),retrieveres(1724),gahxcw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x12385
	leftlookupandpush(3597,t2_47,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1723),retrieveres(1724),gahxcw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x18254
	leftlookupandpush(3598,t2_50,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1723),retrieveres(1724),gahxcw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(1723);
	queueremoval(1724);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x8673
	leftlookupandpush(3523,t2hat_8,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1725),retrieveres(1726),gxhwc},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x12386
	leftlookupandpush(3524,t2hat_16,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1725),retrieveres(1726),gxhwc},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x18255
	leftlookupandpush(3516,t2hat_18,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1725),retrieveres(1726),gxhwc},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13]},NULL,3),1,0,1);
	queueremoval(1725);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x8674
	leftlookupandpush(3602,t2_22,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1727),retrieveres(1728),gahxcu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x12387
	leftlookupandpush(3600,t2_46,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1727),retrieveres(1728),gahxcu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x18256
	leftlookupandpush(3601,t2_49,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1727),retrieveres(1728),gahxcu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(1727);
	queueremoval(1728);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x8676
	leftlookupandpush(3605,t2_21,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1730),retrieveres(1731),gahxcp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x12389
	leftlookupandpush(3603,t2_45,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1730),retrieveres(1731),gahxcp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x18258
	leftlookupandpush(3604,t2_48,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1730),retrieveres(1731),gahxcp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(1730);
	queueremoval(1731);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x8679
	leftlookupandpush(3608,t2_14,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1732),retrieveres(1733),gahccw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x12393
	leftlookupandpush(3606,t2_38,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1732),retrieveres(1733),gahccw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x18264
	leftlookupandpush(3607,t2_41,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1732),retrieveres(1733),gahccw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(1732);
	queueremoval(1733);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x8680
	leftlookupandpush(3561,t2hat_3,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1734),retrieveres(1735),gchwc},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x12394
	leftlookupandpush(3453,t2hat_11,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1734),retrieveres(1735),gchwc},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x18265
	leftlookupandpush(3454,t2hat_13,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1734),retrieveres(1735),gchwc},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13]},NULL,3),1,0,1);
	queueremoval(1734);
	queueremoval(1735);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x8681
	leftlookupandpush(3610,t2_13,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1736),retrieveres(1737),gahccu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x12395
	leftlookupandpush(3609,t2_37,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1736),retrieveres(1737),gahccu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x18266
	leftlookupandpush(2670,t2_40,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1736),retrieveres(1737),gahccu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(1736);
	queueremoval(1737);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x8682
	leftlookupandpush(3564,t2hat_2,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(245),retrieveres(1738),gchuc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x12396
	leftlookupandpush(3499,t2hat_10,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(245),retrieveres(1738),gchuc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x18267
	leftlookupandpush(3500,t2hat_12,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(245),retrieveres(1738),gchuc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13]},NULL,3),1,0,1);
	queueremoval(1738);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,-1.0,0);
	//x10283
	leftlookupandpush(3618,t2_23,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1908),retrieveres(1909),gacxcw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x14101
	leftlookupandpush(3619,t2_47,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1908),retrieveres(1909),gacxcw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x17889
	leftlookupandpush(3620,t2_50,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1908),retrieveres(1909),gacxcw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(1908);
	queueremoval(1909);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x10284
	leftlookupandpush(3621,t2hat_8,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1910),retrieveres(1911),gxcwc},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x14102
	leftlookupandpush(3622,t2hat_16,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1910),retrieveres(1911),gxcwc},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x17890
	leftlookupandpush(3623,t2hat_18,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1910),retrieveres(1911),gxcwc},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13]},NULL,3),1,0,1);
	queueremoval(1910);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x10285
	leftlookupandpush(3624,t2_22,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1912),retrieveres(1913),gacxcu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x14103
	leftlookupandpush(3625,t2_46,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1912),retrieveres(1913),gacxcu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x17891
	leftlookupandpush(3626,t2_49,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1912),retrieveres(1913),gacxcu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(1912);
	queueremoval(1913);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x10287
	leftlookupandpush(3627,t2_21,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1915),retrieveres(1916),gacxcp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x14105
	leftlookupandpush(3628,t2_45,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1915),retrieveres(1916),gacxcp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x17893
	leftlookupandpush(3629,t2_48,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1915),retrieveres(1916),gacxcp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(1915);
	queueremoval(1916);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x10293
	leftlookupandpush(3630,t2_14,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1926),retrieveres(1927),gacccw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x14110
	leftlookupandpush(3631,t2_38,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1926),retrieveres(1927),gacccw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x17899
	leftlookupandpush(3632,t2_41,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1926),retrieveres(1927),gacccw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(1926);
	queueremoval(1927);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x10294
	leftlookupandpush(3633,t2hat_3,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1928),retrieveres(1929),gccwc},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x14111
	leftlookupandpush(3634,t2hat_11,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1928),retrieveres(1929),gccwc},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x17900
	leftlookupandpush(3635,t2hat_13,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1928),retrieveres(1929),gccwc},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13]},NULL,3),1,0,1);
	queueremoval(1928);
	queueremoval(1929);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x10295
	leftlookupandpush(3636,t2_13,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1930),retrieveres(1931),gacccu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x14112
	leftlookupandpush(3637,t2_37,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1930),retrieveres(1931),gacccu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x17901
	leftlookupandpush(3638,t2_40,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1930),retrieveres(1931),gacccu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(1930);
	queueremoval(1931);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x10297
	leftlookupandpush(3613,t2_12,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1933),retrieveres(1934),gacccp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x14114
	pushlhs(arraytranspose(t2_36,transarray[7],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1933),retrieveres(1934),gacccp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x17903
	leftlookupandpush(3612,t2_37,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1933),retrieveres(1934),gacccp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(1933);
	queueremoval(1934);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x10301
	leftlookupandpush(3616,t2_5,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1936),retrieveres(1937),gachcw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x14118
	leftlookupandpush(3614,t2_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1936),retrieveres(1937),gachcw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x17907
	leftlookupandpush(3615,t2_16,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1936),retrieveres(1937),gachcw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(1936);
	queueremoval(1937);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x10302
	leftlookupandpush(3538,t2_4,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1938),retrieveres(1939),gachcu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x14120
	leftlookupandpush(3617,t2_12,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1938),retrieveres(1939),gachcu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x17909
	leftlookupandpush(3548,t2_13,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1938),retrieveres(1939),gachcu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(1938);
	queueremoval(1939);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x10326
	leftlookupandpush(3465,t2_22,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(251),retrieveres(1963),gcxuc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x10496
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(251),retrieveres(1963),gxccu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[6],transarray[6],transarray[7]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,c,c,u},4),NULL,(size_t []) {u,c,c,u},NULL,4,1.0,0);
	//x17933
	leftlookupandpush(2389,t2_49,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(251),retrieveres(1963),gcxuc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(1963);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x10571
	pushlhs(t2_9,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guhpp,retrieveres(1572),retrieveres(1987)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x17596
	leftlookupandpush(3154,t2hat_0,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guhpp,retrieveres(1572),retrieveres(1987)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x18249
	pushlhs(t2_36,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guhpp,retrieveres(1572),retrieveres(1987)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	queueremoval(1987);
	pushres(initializeanything((size_t []) {c,c,u,s},4),NULL,(size_t []) {c,c,u,s},NULL,4,1.0,0);
	//x10590
	leftlookupandpush(3663,t2_12,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1997),retrieveres(1998),gahccp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x14354
	leftlookupandpush(3664,t2_36,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1997),retrieveres(1998),gahccp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x18268
	leftlookupandpush(3665,t2_37,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1997),retrieveres(1998),gahccp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(1997);
	queueremoval(1998);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x10637
	leftlookupandpush(3434,t2_4,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2016),retrieveres(2017),ghhuc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x12447
	leftlookupandpush(3503,t2_10,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2016),retrieveres(2017),ghhuc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x18318
	leftlookupandpush(3505,t2_13,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2016),retrieveres(2017),ghhuc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(2017);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x12445
	leftlookupandpush(3506,t2hat_0,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2234),retrieveres(2235),ghhcu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x12561
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2234),retrieveres(2235),ghhcu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x18315
	leftlookupandpush(3508,t2hat_2,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2234),retrieveres(2235),ghhcu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14]},NULL,3),1,0,1);
	queueremoval(2234);
	queueremoval(2235);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,-1.0,0);
	//x13762
	pushlhs(t2_37,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2298),retrieveres(2299),gcccp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x17535
	pushlhs(t2_40,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2298),retrieveres(2299),gcccp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x17940
	leftlookupandpush(3512,t2hat_10,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2298),retrieveres(2299),gcccp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14]},NULL,3),1,0,1);
	queueremoval(2298);
	queueremoval(2299);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,-1.0,0);
	//x2873
	leftlookupandpush(3573,t2hat_5,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxpup,retrieveres(83),retrieveres(495)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[7],transarray[8],transarray[8]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x8258
	leftlookupandpush(3574,t2hat_7,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxpup,retrieveres(83),retrieveres(495)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[7],transarray[8],transarray[8]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,-1.0,0);
	//x11958
	leftlookupandpush(2288,t2hat_15,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxpup,retrieveres(83),retrieveres(495)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[7],transarray[8],transarray[8]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x12206
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpu,retrieveres(83),retrieveres(495)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	queueremoval(83);
	queueremoval(495);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,-1.0,0);
	//x2874
	leftlookupandpush(3287,t2_18,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpp,retrieveres(3),retrieveres(84)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[9]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4775
	leftlookupandpush(2501,t2_19,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpp,retrieveres(3),retrieveres(84)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[9]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x11959
	leftlookupandpush(2115,t2_45,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpp,retrieveres(3),retrieveres(84)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[9]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x13748
	leftlookupandpush(2565,t2_46,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpp,retrieveres(3),retrieveres(84)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[9]},NULL,3),1,0,1);
	queueremoval(3);
	queueremoval(84);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x2924
	leftlookupandpush(3369,t2_21,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxppu,retrieveres(104),retrieveres(105)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[3],transarray[9],transarray[9]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x8298
	leftlookupandpush(3674,t2_49,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxppu,retrieveres(104),retrieveres(105)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[3],transarray[9],transarray[9]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x8414
	pushlhs(t2_10,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxppu,retrieveres(104),retrieveres(105)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,x,s},4),NULL,(size_t []) {s,c,x,s},NULL,4,1.0,0);
	//x12016
	leftlookupandpush(2114,t2_48,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxppu,retrieveres(104),retrieveres(105)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[3],transarray[9],transarray[9]},NULL,3),1,0,1);
	queueremoval(104);
	queueremoval(105);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x2932
	leftlookupandpush(3371,t2_15,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcppw,retrieveres(108),retrieveres(109)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[3],transarray[9],transarray[9]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x8304
	leftlookupandpush(3586,t2_41,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcppw,retrieveres(108),retrieveres(109)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[3],transarray[9],transarray[9]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x8503
	pushlhs(t2_11,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcppw,retrieveres(108),retrieveres(109)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x12024
	leftlookupandpush(3585,t2_38,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcppw,retrieveres(108),retrieveres(109)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[3],transarray[9],transarray[9]},NULL,3),1,0,1);
	queueremoval(109);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x4817
	pushlhs(t2_48,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(33),retrieveres(112),gxcph},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],transarray[5]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x15942
	leftlookupandpush(3570,t2hat_5,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(33),retrieveres(112),gxcph},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x4816
	pushlhs(t2_46,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(37),retrieveres(113),gcxph},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[1]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x15983
	leftlookupandpush(3695,t2_19,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(37),retrieveres(113),gcxph},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x4823
	pushlhs(t2_21,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(58),retrieveres(117),gxhph},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],transarray[5]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x16132
	leftlookupandpush(3707,t2hat_5,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(58),retrieveres(117),gxhph},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x3349
	leftlookupandpush(3482,t2_2,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(68),retrieveres(161),ghhhw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x6974
	leftlookupandpush(3591,t2_11,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(68),retrieveres(161),ghhhw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x8683
	leftlookupandpush(3592,t2_14,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(68),retrieveres(161),ghhhw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x16144
	leftlookupandpush(3590,t2_5,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(68),retrieveres(161),ghhhw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(68);
	queueremoval(161);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x3608
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(177),retrieveres(178),ghhhu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x8722
	leftlookupandpush(3684,t2hat_0,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(177),retrieveres(178),ghhhu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14]},NULL,3),1,0,1);
	queueremoval(177);
	queueremoval(178);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x5069
	leftlookupandpush(3712,t2_2,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(187),retrieveres(197),ghchw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x6788
	leftlookupandpush(3713,t2_11,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(187),retrieveres(197),ghchw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x10299
	leftlookupandpush(3714,t2_14,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(187),retrieveres(197),ghchw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x15953
	leftlookupandpush(3715,t2_5,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(187),retrieveres(197),ghchw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(187);
	queueremoval(197);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x12383
	leftlookupandpush(3701,t2_48,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(272),retrieveres(273),gxhcu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x18252
	leftlookupandpush(3699,t2_49,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(272),retrieveres(273),gxhcu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x18365
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(272),retrieveres(273),gxhcu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[6],transarray[6],transarray[7]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,c,s,u},4),NULL,(size_t []) {u,c,s,u},NULL,4,-1.0,0);
	//x12384
	leftlookupandpush(3696,t2_45,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(274),retrieveres(275),gxhcp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x13772
	pushlhs(t2_21,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(274),retrieveres(275),gxhcp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[2]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x18253
	leftlookupandpush(3697,t2_46,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(274),retrieveres(275),gxhcp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x12432
	leftlookupandpush(3692,t2hat_15,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(280),retrieveres(281),ghxcu},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x14378
	leftlookupandpush(3513,t2hat_17,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(280),retrieveres(281),ghxcu},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x18376
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(280),retrieveres(281),gxhuc},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[3]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,c,s,u},4),NULL,(size_t []) {u,c,s,u},NULL,4,1.0,0);
	//x13761
	pushlhs(t2_48,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(295),retrieveres(296),gxccp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[2]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x14100
	leftlookupandpush(3725,t2_45,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(295),retrieveres(296),gxccp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x17888
	leftlookupandpush(3727,t2_46,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(295),retrieveres(296),gxccp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x13774
	pushlhs(t2_12,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(299),retrieveres(300),gchcp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[2]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x14349
	leftlookupandpush(3326,t2_36,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(299),retrieveres(300),gchcp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x18263
	leftlookupandpush(3327,t2_37,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(299),retrieveres(300),gchcp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x14099
	leftlookupandpush(3722,t2_48,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(304),retrieveres(305),gxccu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x17887
	leftlookupandpush(3723,t2_49,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(304),retrieveres(305),gxccu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x18023
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(304),retrieveres(305),gxccu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[6],transarray[6],transarray[7]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,c,c,u},4),NULL,(size_t []) {u,c,c,u},NULL,4,-1.0,0);
	//x3394
	leftlookupandpush(3543,t2_9,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(40),retrieveres(41),ghcph},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x2868
	leftlookupandpush(3473,t2_24,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxwp,retrieveres(80),retrieveres(81)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[9]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4769
	leftlookupandpush(3581,t2_25,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxwp,retrieveres(80),retrieveres(81)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[9]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x11953
	leftlookupandpush(3582,t2_51,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxwp,retrieveres(80),retrieveres(81)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[9]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x13742
	leftlookupandpush(3583,t2_52,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxwp,retrieveres(80),retrieveres(81)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[9]},NULL,3),1,0,1);
	queueremoval(80);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x2920
	leftlookupandpush(3522,t2hat_6,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpw,retrieveres(99),retrieveres(100)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4800
	leftlookupandpush(3645,t2hat_8,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpw,retrieveres(99),retrieveres(100)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x6558
	leftlookupandpush(3647,t2hat_18,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpw,retrieveres(99),retrieveres(100)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x12012
	leftlookupandpush(3646,t2hat_16,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpw,retrieveres(99),retrieveres(100)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	queueremoval(99);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x19764
	leftlookupandpush(3702,t2_15,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcwu,retrieveres(119),retrieveres(121)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[9]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x6762
	pushlhs(t2_14,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcuw,retrieveres(120),retrieveres(122)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,1.0,0);
	//x5060
	leftlookupandpush(3749,t2_15,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(46),retrieveres(143),gcchw},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x6779
	leftlookupandpush(3705,t2_38,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(46),retrieveres(143),gcchw},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x10290
	leftlookupandpush(3703,t2_41,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(46),retrieveres(143),gcchw},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x15944
	leftlookupandpush(3584,t2_16,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(46),retrieveres(143),gcchw},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(46);
	queueremoval(143);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x2885
	leftlookupandpush(3740,t2_9,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpp,retrieveres(4),retrieveres(5)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[9]},NULL,3),1,0,1);
	queueremoval(4);
	queueremoval(5);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5051
	leftlookupandpush(3741,t2_24,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(45),retrieveres(196),gxchw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x6770
	leftlookupandpush(3743,t2_51,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(45),retrieveres(196),gxchw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x10280
	leftlookupandpush(3744,t2_52,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(45),retrieveres(196),gxchw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x15934
	leftlookupandpush(3742,t2_25,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(45),retrieveres(196),gxchw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(45);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x5061
	leftlookupandpush(3476,t2_12,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(47),retrieveres(48),gcchu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x6780
	leftlookupandpush(3588,t2_37,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(47),retrieveres(48),gcchu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x15945
	leftlookupandpush(3587,t2_13,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(47),retrieveres(48),gcchu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(47);
	queueremoval(48);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x3331
	leftlookupandpush(3756,t2_24,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(63),retrieveres(158),gxhhw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x6956
	leftlookupandpush(3757,t2_51,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(63),retrieveres(158),gxhhw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x8669
	leftlookupandpush(3758,t2_52,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(63),retrieveres(158),gxhhw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x16124
	leftlookupandpush(3759,t2_25,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(63),retrieveres(158),gxhhw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(63);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x3379
	leftlookupandpush(3745,t2hat_6,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(75),retrieveres(169),ghxhw},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5245
	leftlookupandpush(3746,t2hat_8,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(75),retrieveres(169),ghxhw},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x6992
	leftlookupandpush(3747,t2hat_18,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(75),retrieveres(169),ghxhw},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x8704
	leftlookupandpush(3748,t2hat_16,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(75),retrieveres(169),ghxhw},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14]},NULL,3),1,0,1);
	queueremoval(75);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x2881
	leftlookupandpush(3559,t2hat_1,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcpwp,retrieveres(88),retrieveres(515)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[7],transarray[8],transarray[8]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x8267
	leftlookupandpush(3657,t2hat_3,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcpwp,retrieveres(88),retrieveres(515)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[7],transarray[8],transarray[8]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x11966
	leftlookupandpush(3658,t2hat_11,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcpwp,retrieveres(88),retrieveres(515)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[7],transarray[8],transarray[8]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,-1.0,0);
	//x12294
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpw,retrieveres(88),retrieveres(515)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	queueremoval(515);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,-1.0,0);
	//x2884
	leftlookupandpush(3562,t2hat_0,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcpup,retrieveres(14),retrieveres(518)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[7],transarray[8],transarray[8]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x8270
	leftlookupandpush(3639,t2hat_2,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcpup,retrieveres(14),retrieveres(518)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[7],transarray[8],transarray[8]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x11969
	leftlookupandpush(3640,t2hat_10,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcpup,retrieveres(14),retrieveres(518)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[7],transarray[8],transarray[8]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x12295
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpu,retrieveres(14),retrieveres(518)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	queueremoval(518);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x2919
	leftlookupandpush(3519,t2_20,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpw,retrieveres(564),retrieveres(565)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4799
	leftlookupandpush(3642,t2_23,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpw,retrieveres(564),retrieveres(565)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x6557
	leftlookupandpush(3644,t2_50,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpw,retrieveres(564),retrieveres(565)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x12011
	leftlookupandpush(3643,t2_47,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpw,retrieveres(564),retrieveres(565)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	queueremoval(564);
	queueremoval(565);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x2922
	leftlookupandpush(3525,t2_19,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpu,retrieveres(566),retrieveres(567)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4802
	leftlookupandpush(3648,t2_22,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpu,retrieveres(566),retrieveres(567)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x6560
	leftlookupandpush(3650,t2_49,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpu,retrieveres(566),retrieveres(567)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x12014
	leftlookupandpush(3649,t2_46,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpu,retrieveres(566),retrieveres(567)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	queueremoval(566);
	queueremoval(567);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x2925
	leftlookupandpush(3694,t2_18,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxppp,retrieveres(568),retrieveres(569)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[3],transarray[9],transarray[9]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x8299
	leftlookupandpush(3733,t2_46,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxppp,retrieveres(568),retrieveres(569)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[3],transarray[9],transarray[9]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x8399
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxppp,retrieveres(568),retrieveres(569)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x12017
	leftlookupandpush(3732,t2_45,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxppp,retrieveres(568),retrieveres(569)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[3],transarray[9],transarray[9]},NULL,3),1,0,1);
	queueremoval(568);
	queueremoval(569);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x2930
	leftlookupandpush(3528,t2_11,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpw,retrieveres(588),retrieveres(589)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4809
	leftlookupandpush(3654,t2_14,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpw,retrieveres(588),retrieveres(589)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x6567
	leftlookupandpush(3656,t2_41,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpw,retrieveres(588),retrieveres(589)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x12022
	leftlookupandpush(3655,t2_38,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpw,retrieveres(588),retrieveres(589)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	queueremoval(588);
	queueremoval(589);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x2933
	leftlookupandpush(3531,t2_10,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpu,retrieveres(590),retrieveres(591)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4812
	leftlookupandpush(3660,t2_13,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpu,retrieveres(590),retrieveres(591)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x12025
	leftlookupandpush(3661,t2_37,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpu,retrieveres(590),retrieveres(591)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	queueremoval(590);
	queueremoval(591);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x2945
	leftlookupandpush(3534,t2_2,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpw,retrieveres(608),retrieveres(609)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4819
	leftlookupandpush(3666,t2_5,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpw,retrieveres(608),retrieveres(609)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x6574
	leftlookupandpush(3668,t2_16,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpw,retrieveres(608),retrieveres(609)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x12034
	leftlookupandpush(3667,t2_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpw,retrieveres(608),retrieveres(609)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	queueremoval(608);
	queueremoval(609);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x2975
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcpww,retrieveres(638),retrieveres(639)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,w,w},4),NULL,(size_t []) {s,s,w,w},NULL,4,1.0,0);
	//x5028
	pushlhs(t2_8,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcww,retrieveres(638),retrieveres(639)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x6760
	pushlhs(t2_17,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcww,retrieveres(638),retrieveres(639)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,1.0,0);
	//x14076
	pushlhs(t2_44,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcww,retrieveres(638),retrieveres(639)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	queueremoval(638);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,1.0,0);
	//x3317
	pushlhs(t2_4,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphuu,retrieveres(894),retrieveres(895)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x6948
	pushlhs(t2_13,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphuu,retrieveres(894),retrieveres(895)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x7084
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphuu,retrieveres(894),retrieveres(895)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x12368
	pushlhs(t2_40,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphuu,retrieveres(894),retrieveres(895)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	queueremoval(895);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x3364
	pushlhs(t2_4,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpuu,retrieveres(957),retrieveres(958)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x8695
	pushlhs(t2_13,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpuu,retrieveres(957),retrieveres(958)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x12415
	pushlhs(t2_40,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpuu,retrieveres(957),retrieveres(958)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x12548
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpuu,retrieveres(957),retrieveres(958)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),2,1,1);
	queueremoval(957);
	queueremoval(958);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x3378
	leftlookupandpush(3779,t2_20,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(961),retrieveres(962),gahxhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5244
	leftlookupandpush(3780,t2_23,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(961),retrieveres(962),gahxhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x6991
	leftlookupandpush(3781,t2_50,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(961),retrieveres(962),gahxhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x8703
	leftlookupandpush(3782,t2_47,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(961),retrieveres(962),gahxhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(961);
	queueremoval(962);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x3380
	leftlookupandpush(3783,t2_19,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(963),retrieveres(964),gahxhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5246
	leftlookupandpush(3784,t2_22,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(963),retrieveres(964),gahxhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x6993
	leftlookupandpush(3785,t2_49,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(963),retrieveres(964),gahxhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x8705
	leftlookupandpush(3786,t2_46,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(963),retrieveres(964),gahxhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(963);
	queueremoval(964);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x3382
	leftlookupandpush(3393,t2_18,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(965),retrieveres(966),gahxhp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5248
	leftlookupandpush(3651,t2_21,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(965),retrieveres(966),gahxhp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x6995
	leftlookupandpush(3653,t2_48,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(965),retrieveres(966),gahxhp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x8707
	leftlookupandpush(3652,t2_45,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(965),retrieveres(966),gahxhp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(965);
	queueremoval(966);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x3387
	leftlookupandpush(3791,t2_11,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(974),retrieveres(975),gahchw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5253
	leftlookupandpush(3792,t2_14,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(974),retrieveres(975),gahchw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x7000
	leftlookupandpush(3793,t2_41,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(974),retrieveres(975),gahchw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x8712
	leftlookupandpush(3794,t2_38,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(974),retrieveres(975),gahchw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(974);
	queueremoval(975);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x3389
	leftlookupandpush(3795,t2_10,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(976),retrieveres(977),gahchu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5255
	leftlookupandpush(3796,t2_13,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(976),retrieveres(977),gahchu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x8714
	leftlookupandpush(3797,t2_37,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(976),retrieveres(977),gahchu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(976);
	queueremoval(977);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x3391
	leftlookupandpush(3399,t2_9,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(978),retrieveres(979),gahchp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x8716
	leftlookupandpush(3611,t2_36,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(978),retrieveres(979),gahchp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x10628
	leftlookupandpush(3680,t2_37,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(978),retrieveres(979),gahchp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x16179
	leftlookupandpush(3678,t2_12,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(978),retrieveres(979),gahchp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(978);
	queueremoval(979);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x4945
	pushlhs(t2_4,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxuu,retrieveres(677),retrieveres(1130)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x6675
	pushlhs(t2_13,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxuu,retrieveres(677),retrieveres(1130)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,1.0,0);
	//x6742
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxuu,retrieveres(677),retrieveres(1130)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,x,u},4),NULL,(size_t []) {c,s,x,u},NULL,4,1.0,0);
	//x13963
	pushlhs(t2_40,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxuu,retrieveres(677),retrieveres(1130)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	queueremoval(1130);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,1.0,0);
	//x6998
	leftlookupandpush(3672,t2_22,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(217),retrieveres(1448),ghxuc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x12435
	leftlookupandpush(3737,t2_48,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(217),retrieveres(1448),ghxuc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x14382
	leftlookupandpush(3738,t2_49,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(217),retrieveres(1448),ghxuc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x18467
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(217),retrieveres(1448),gxhcu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[6],transarray[6],transarray[7]},NULL,3),0,0,1);
	queueremoval(1448);
	pushres(initializeanything((size_t []) {u,c,s,u},4),NULL,(size_t []) {u,c,s,u},NULL,4,-1.0,0);
	//x8675
	leftlookupandpush(3691,t2hat_7,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(244),retrieveres(1729),gxhuc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x10716
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(244),retrieveres(1729),gxhuc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[3]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,c,s,u},4),NULL,(size_t []) {u,c,s,u},NULL,4,1.0,0);
	//x12388
	leftlookupandpush(3728,t2hat_15,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(244),retrieveres(1729),gxhuc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,-1.0,0);
	//x18257
	leftlookupandpush(3729,t2hat_17,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(244),retrieveres(1729),gxhuc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13]},NULL,3),1,0,1);
	queueremoval(1729);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x10286
	leftlookupandpush(3845,t2hat_7,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(249),retrieveres(1914),gxcuc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x10490
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(249),retrieveres(1914),gxcuc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[3]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,c,c,u},4),NULL,(size_t []) {u,c,c,u},NULL,4,1.0,0);
	//x14104
	leftlookupandpush(3847,t2hat_15,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(249),retrieveres(1914),gxcuc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,-1.0,0);
	//x17892
	leftlookupandpush(3848,t2hat_17,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(249),retrieveres(1914),gxcuc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13]},NULL,3),1,0,1);
	queueremoval(1914);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x10612
	pushlhs(t2_9,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghupp,retrieveres(1127),retrieveres(2005)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x13816
	leftlookupandpush(3334,t2_9,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghupp,retrieveres(1127),retrieveres(2005)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[3],transarray[9],transarray[9]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,1.0,0);
	//x17597
	leftlookupandpush(3335,t2_12,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghupp,retrieveres(1127),retrieveres(2005)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[3],transarray[9],transarray[9]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x18293
	pushlhs(t2_36,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghupp,retrieveres(1127),retrieveres(2005)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),1,1,1);
	queueremoval(2005);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x2948
	leftlookupandpush(3385,t2_1,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghppu,retrieveres(38),retrieveres(116)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[3],transarray[9],transarray[9]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x8699
	pushlhs(t2_10,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghppu,retrieveres(38),retrieveres(116)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x12039
	leftlookupandpush(3682,t2_10,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghppu,retrieveres(38),retrieveres(116)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[3],transarray[9],transarray[9]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x3385
	leftlookupandpush(3787,t2_18,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(39),retrieveres(118),ghxph},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4822
	pushlhs(t2_19,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(39),retrieveres(118),ghxph},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[1]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x5252
	leftlookupandpush(3709,t2_19,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(39),retrieveres(118),ghxph},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x6926
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(145),retrieveres(146),gcchw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x8518
	leftlookupandpush(3773,t2hat_11,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(145),retrieveres(146),gcchw},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x10329
	leftlookupandpush(3659,t2hat_13,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(145),retrieveres(146),gcchw},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x15985
	leftlookupandpush(3772,t2hat_3,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(145),retrieveres(146),gcchw},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,-1.0,0);
	//x19734
	pushlhs(t2_36,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(145),retrieveres(146),gcchw},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],NULL},NULL,3),1,0,1);
	queueremoval(146);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x6575
	leftlookupandpush(3462,t2hat_3,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphpw,retrieveres(155),retrieveres(156)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x6950
	pushlhs(t2_11,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphpw,retrieveres(155),retrieveres(156)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x12035
	leftlookupandpush(3485,t2hat_1,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphpw,retrieveres(155),retrieveres(156)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x6952
	pushlhs(t2_10,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphpu,retrieveres(57),retrieveres(157)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x12038
	leftlookupandpush(3717,t2hat_0,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphpu,retrieveres(57),retrieveres(157)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x6571
	pushlhs(t2_46,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(208),retrieveres(209),gcxpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[1]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x8308
	pushlhs(t2_48,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(208),retrieveres(209),gcxpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[1]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x10327
	leftlookupandpush(3862,t2_19,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(208),retrieveres(209),gcxpc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x17934
	leftlookupandpush(3788,t2_46,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(208),retrieveres(209),gcxpc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x6572
	pushlhs(t2_48,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(210),retrieveres(211),gxcpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],transarray[5]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x8307
	pushlhs(t2_46,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(210),retrieveres(211),gxcpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],transarray[5]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x10288
	leftlookupandpush(3711,t2hat_5,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(210),retrieveres(211),gxcpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x17894
	leftlookupandpush(3572,t2hat_15,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(210),retrieveres(211),gxcpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x6579
	pushlhs(t2_21,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(212),retrieveres(213),gxhpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],transarray[5]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x8314
	pushlhs(t2_19,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(212),retrieveres(213),gxhpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],transarray[5]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x8677
	leftlookupandpush(3879,t2hat_5,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(212),retrieveres(213),gxhpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x18259
	leftlookupandpush(3880,t2hat_15,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(212),retrieveres(213),gxhpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x3350
	leftlookupandpush(3857,t2_1,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(69),retrieveres(70),ghhhu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x6975
	leftlookupandpush(3859,t2_10,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(69),retrieveres(70),ghhhu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x7035
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(69),retrieveres(70),ghhhu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[6],transarray[6],transarray[7]},NULL,3),0,0,1);
	queueremoval(69);
	queueremoval(70);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,-1.0,0);
	//x5070
	leftlookupandpush(3885,t2_1,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(188),retrieveres(189),ghchu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x6789
	leftlookupandpush(3886,t2_10,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(188),retrieveres(189),ghchu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x6855
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(188),retrieveres(189),ghchu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[6],transarray[6],transarray[7]},NULL,3),0,0,1);
	queueremoval(188);
	queueremoval(189);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,-1.0,0);
	//x10632
	leftlookupandpush(3138,t2_10,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(221),retrieveres(222),ghcpc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x13819
	pushlhs(t2_10,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(221),retrieveres(222),ghcpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[1]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x18313
	leftlookupandpush(3736,t2_37,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(221),retrieveres(222),ghcpc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x10591
	leftlookupandpush(3332,t2hat_0,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(223),retrieveres(224),gchpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x13820
	pushlhs(t2_12,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(223),retrieveres(224),gchpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],transarray[5]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x18269
	leftlookupandpush(3689,t2hat_10,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(223),retrieveres(224),gchpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,-1.0,0);
	//x5062
	leftlookupandpush(3755,t2_9,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(12),retrieveres(13),gcchp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(12);
	queueremoval(13);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x3013
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcpuu,retrieveres(678),retrieveres(679)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x5036
	pushlhs(t2_4,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcuu,retrieveres(678),retrieveres(679)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x6764
	pushlhs(t2_13,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcuu,retrieveres(678),retrieveres(679)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,1.0,0);
	//x6906
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcuu,retrieveres(678),retrieveres(679)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x14084
	pushlhs(t2_40,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcuu,retrieveres(678),retrieveres(679)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	queueremoval(679);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,1.0,0);
	//x3142
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcppp,retrieveres(724),retrieveres(725)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),0,0,1);
	queueremoval(724);
	queueremoval(725);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x6930
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1377),retrieveres(1378),gcccp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,c,c},4),NULL,(size_t []) {s,c,c,c},NULL,4,1.0,0);
	//x10336
	leftlookupandpush(3891,t2_10,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1377),retrieveres(1378),gccpc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x13807
	pushlhs(t2_37,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1377),retrieveres(1378),gccpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[1]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x17589
	pushlhs(t2_40,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1377),retrieveres(1378),gccpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[1]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x17943
	leftlookupandpush(3893,t2_37,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1377),retrieveres(1378),gccpc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(1377);
	queueremoval(1378);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x11987
	pushlhs(t2_0,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2121),retrieveres(2122),ghhcp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x12503
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2121),retrieveres(2122),ghhpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[3]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x13775
	pushlhs(t2_1,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2121),retrieveres(2122),ghhcp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x17556
	pushlhs(t2_4,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2121),retrieveres(2122),ghhcp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x18316
	leftlookupandpush(3676,t2hat_0,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2121),retrieveres(2122),ghhcp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14]},NULL,3),1,0,1);
	queueremoval(2121);
	queueremoval(2122);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,-1.0,0);
	//x2871
	leftlookupandpush(3698,t2_21,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxup,retrieveres(2),retrieveres(82)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[9]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4772
	leftlookupandpush(3841,t2_22,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxup,retrieveres(2),retrieveres(82)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[9]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x11956
	leftlookupandpush(3842,t2_48,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxup,retrieveres(2),retrieveres(82)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[9]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x13745
	leftlookupandpush(3843,t2_49,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxup,retrieveres(2),retrieveres(82)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[9]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x4784
	pushlhs(t2_46,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15),retrieveres(91),gcxhp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x8274
	pushlhs(t2_48,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15),retrieveres(91),gcxhp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x10324
	leftlookupandpush(3884,t2hat_15,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15),retrieveres(91),gcxhp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x15980
	leftlookupandpush(3883,t2hat_5,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15),retrieveres(91),gcxhp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x2892
	pushlhs(t2_36,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(92),retrieveres(93),gcchp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],NULL},NULL,3),1,0,1);
	queueremoval(92);
	queueremoval(93);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x2895
	leftlookupandpush(3718,t2_2,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphwp,retrieveres(94),retrieveres(95)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[9]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4787
	leftlookupandpush(3721,t2_5,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphwp,retrieveres(94),retrieveres(95)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[9]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x11976
	leftlookupandpush(3719,t2_11,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphwp,retrieveres(94),retrieveres(95)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[9]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x13764
	leftlookupandpush(3720,t2_14,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphwp,retrieveres(94),retrieveres(95)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[9]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x2897
	leftlookupandpush(3888,t2_1,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphup,retrieveres(16),retrieveres(96)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[9]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x11979
	leftlookupandpush(3889,t2_10,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphup,retrieveres(16),retrieveres(96)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[9]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x4790
	pushlhs(t2_19,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(26),retrieveres(98),ghxhp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x5249
	leftlookupandpush(3921,t2hat_5,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(26),retrieveres(98),ghxhp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x6996
	leftlookupandpush(3920,t2hat_15,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(26),retrieveres(98),ghxhp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x8283
	pushlhs(t2_21,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(26),retrieveres(98),ghxhp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x2946
	leftlookupandpush(3923,t2_2,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghppw,retrieveres(114),retrieveres(115)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[3],transarray[9],transarray[9]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x8311
	leftlookupandpush(3926,t2_14,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghppw,retrieveres(114),retrieveres(115)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[3],transarray[9],transarray[9]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x8697
	pushlhs(t2_11,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghppw,retrieveres(114),retrieveres(115)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x12036
	leftlookupandpush(3925,t2_11,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghppw,retrieveres(114),retrieveres(115)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[3],transarray[9],transarray[9]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x3300
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(147),retrieveres(148),gcchu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x6927
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(147),retrieveres(148),gcchu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x8520
	leftlookupandpush(3777,t2hat_10,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(147),retrieveres(148),gcchu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x15987
	leftlookupandpush(3776,t2hat_2,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(147),retrieveres(148),gcchu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x19778
	pushlhs(t2_36,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(147),retrieveres(148),gcchu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],NULL},NULL,3),1,0,1);
	queueremoval(147);
	queueremoval(148);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x6578
	pushlhs(t2_19,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(201),retrieveres(202),ghxpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[1]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x6999
	leftlookupandpush(3875,t2_19,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(201),retrieveres(202),ghxpc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x8315
	pushlhs(t2_21,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(201),retrieveres(202),ghxpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[1]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x12436
	leftlookupandpush(3790,t2_45,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(201),retrieveres(202),ghxpc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x14383
	leftlookupandpush(3876,t2_46,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(201),retrieveres(202),ghxpc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x8725
	leftlookupandpush(3308,t2_0,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(225),retrieveres(226),ghhpc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x10638
	leftlookupandpush(3310,t2_1,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(225),retrieveres(226),ghhpc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x12045
	pushlhs(t2_0,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(225),retrieveres(226),ghhpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[1]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x13821
	pushlhs(t2_1,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(225),retrieveres(226),ghhpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[1]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x17610
	pushlhs(t2_4,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(225),retrieveres(226),ghhpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[1]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x18319
	leftlookupandpush(3855,t2_12,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(225),retrieveres(226),ghhpc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(225);
	queueremoval(226);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x3340
	leftlookupandpush(3751,t2_15,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(64),retrieveres(160),gchhw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x6965
	leftlookupandpush(3752,t2_38,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(64),retrieveres(160),gchhw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x8678
	leftlookupandpush(3753,t2_41,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(64),retrieveres(160),gchhw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x16134
	leftlookupandpush(3754,t2_16,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(64),retrieveres(160),gchhw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x3388
	leftlookupandpush(3771,t2hat_1,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(76),retrieveres(171),ghchw},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5254
	leftlookupandpush(3866,t2hat_3,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(76),retrieveres(171),ghchw},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x7001
	leftlookupandpush(3865,t2hat_13,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(76),retrieveres(171),ghchw},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x8713
	leftlookupandpush(3864,t2hat_11,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(76),retrieveres(171),ghchw},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x2923
	leftlookupandpush(3690,t2hat_5,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpu,retrieveres(30),retrieveres(103)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4803
	leftlookupandpush(3849,t2hat_7,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpu,retrieveres(30),retrieveres(103)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x6561
	leftlookupandpush(3852,t2hat_17,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpu,retrieveres(30),retrieveres(103)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x6678
	pushlhs(t2_10,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpu,retrieveres(30),retrieveres(103)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,1.0,0);
	//x12015
	leftlookupandpush(3851,t2hat_15,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpu,retrieveres(30),retrieveres(103)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x2879
	leftlookupandpush(3953,t2_15,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcwp,retrieveres(86),retrieveres(87)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[9]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4778
	leftlookupandpush(3956,t2_16,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcwp,retrieveres(86),retrieveres(87)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[9]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x11964
	leftlookupandpush(3954,t2_38,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcwp,retrieveres(86),retrieveres(87)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[9]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x13753
	leftlookupandpush(3955,t2_41,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcwp,retrieveres(86),retrieveres(87)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[9]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x2882
	leftlookupandpush(3760,t2_12,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcup,retrieveres(10),retrieveres(89)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[9]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4781
	leftlookupandpush(3762,t2_13,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcup,retrieveres(10),retrieveres(89)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[9]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x11967
	leftlookupandpush(3761,t2_37,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcup,retrieveres(10),retrieveres(89)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[9]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x8511
	leftlookupandpush(3965,t2hat_15,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(51),retrieveres(150),gcxhu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,-1.0,0);
	//x10322
	leftlookupandpush(3963,t2hat_17,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(51),retrieveres(150),gcxhu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x10438
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(51),retrieveres(150),gxcuh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[3]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,s,c,u},4),NULL,(size_t []) {u,s,c,u},NULL,4,1.0,0);
	//x15978
	leftlookupandpush(3962,t2hat_7,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(51),retrieveres(150),gcxhu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x3341
	leftlookupandpush(3970,t2_12,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(65),retrieveres(66),gchhu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x6966
	leftlookupandpush(3972,t2_37,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(65),retrieveres(66),gchhu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x16135
	leftlookupandpush(3971,t2_13,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(65),retrieveres(66),gchhu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x3390
	leftlookupandpush(3775,t2hat_0,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(77),retrieveres(78),ghchu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x5256
	leftlookupandpush(3940,t2hat_2,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(77),retrieveres(78),ghchu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x8715
	leftlookupandpush(3939,t2hat_10,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(77),retrieveres(78),ghchu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x4785
	pushlhs(t2_48,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11),retrieveres(90),gxchp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[2]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x5053
	leftlookupandpush(3860,t2_18,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11),retrieveres(90),gxchp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x6772
	leftlookupandpush(3945,t2_45,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11),retrieveres(90),gxchp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x8273
	pushlhs(t2_46,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11),retrieveres(90),gxchp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[2]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x10282
	leftlookupandpush(3946,t2_46,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11),retrieveres(90),gxchp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x15936
	leftlookupandpush(3943,t2_19,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11),retrieveres(90),gxchp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x3333
	leftlookupandpush(3984,t2_18,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(20),retrieveres(97),gxhhp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4791
	pushlhs(t2_21,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(20),retrieveres(97),gxhhp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[2]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x6958
	leftlookupandpush(3985,t2_45,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(20),retrieveres(97),gxhhp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x8282
	pushlhs(t2_19,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(20),retrieveres(97),gxhhp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[2]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x8671
	leftlookupandpush(3987,t2_46,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(20),retrieveres(97),gxhhp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x16126
	leftlookupandpush(3988,t2_19,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(20),retrieveres(97),gxhhp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x2931
	leftlookupandpush(3957,t2hat_1,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpw,retrieveres(106),retrieveres(107)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4810
	leftlookupandpush(3958,t2hat_3,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpw,retrieveres(106),retrieveres(107)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x6568
	leftlookupandpush(3959,t2hat_13,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpw,retrieveres(106),retrieveres(107)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,-1.0,0);
	//x6765
	pushlhs(t2_11,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpw,retrieveres(106),retrieveres(107)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,-1.0,0);
	//x12023
	leftlookupandpush(3960,t2hat_11,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpw,retrieveres(106),retrieveres(107)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,-1.0,0);
	runbatch();
}
