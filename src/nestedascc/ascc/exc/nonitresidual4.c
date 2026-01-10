#include <stdio.h>
#include <stdlib.h>
#include "array.h"
#include "batchengine.h"

void nonitresidual4(struct doublearray **T,struct doublearray **defT,double **allbras,struct doublearray **hams,size_t **transarray,int **redarray,struct perm **permarray,size_t s,size_t c,size_t u,size_t n,size_t v,size_t x,size_t w){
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
	struct doublearray *gacccc=*hams++;
	struct doublearray *gacccp=*hams++;
	struct doublearray *gacccu=*hams++;
	struct doublearray *gacccw=*hams++;
	struct doublearray *gacchc=*hams++;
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
	struct doublearray *gachcc=*hams++;
	struct doublearray *gachcp=*hams++;
	struct doublearray *gachcu=*hams++;
	struct doublearray *gachcw=*hams++;
	struct doublearray *gachhc=*hams++;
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
	struct doublearray *gacpcc=*hams++;
	struct doublearray *gacpcp=*hams++;
	struct doublearray *gacphc=*hams++;
	struct doublearray *gacphp=*hams++;
	struct doublearray *gacucc=*hams++;
	struct doublearray *gacucp=*hams++;
	struct doublearray *gacucu=*hams++;
	struct doublearray *gacucw=*hams++;
	struct doublearray *gacuhc=*hams++;
	struct doublearray *gacuhp=*hams++;
	struct doublearray *gacuhu=*hams++;
	struct doublearray *gacuhw=*hams++;
	struct doublearray *gacupu=*hams++;
	struct doublearray *gacupw=*hams++;
	struct doublearray *gacuup=*hams++;
	struct doublearray *gacuuu=*hams++;
	struct doublearray *gacuuw=*hams++;
	struct doublearray *gacuwp=*hams++;
	struct doublearray *gacuwu=*hams++;
	struct doublearray *gacuww=*hams++;
	struct doublearray *gacxcc=*hams++;
	struct doublearray *gacxcp=*hams++;
	struct doublearray *gacxcu=*hams++;
	struct doublearray *gacxcw=*hams++;
	struct doublearray *gacxhc=*hams++;
	struct doublearray *gacxhp=*hams++;
	struct doublearray *gacxhu=*hams++;
	struct doublearray *gacxhw=*hams++;
	struct doublearray *gacxwp=*hams++;
	struct doublearray *gacxwu=*hams++;
	struct doublearray *gacxww=*hams++;
	struct doublearray *gahccc=*hams++;
	struct doublearray *gahccp=*hams++;
	struct doublearray *gahccu=*hams++;
	struct doublearray *gahccw=*hams++;
	struct doublearray *gahchc=*hams++;
	struct doublearray *gahchp=*hams++;
	struct doublearray *gahchu=*hams++;
	struct doublearray *gahchw=*hams++;
	struct doublearray *gahcpc=*hams++;
	struct doublearray *gahcph=*hams++;
	struct doublearray *gahcuc=*hams++;
	struct doublearray *gahcuh=*hams++;
	struct doublearray *gahcww=*hams++;
	struct doublearray *gahpcc=*hams++;
	struct doublearray *gahpcp=*hams++;
	struct doublearray *gahphc=*hams++;
	struct doublearray *gahphp=*hams++;
	struct doublearray *gahucc=*hams++;
	struct doublearray *gahucp=*hams++;
	struct doublearray *gahucu=*hams++;
	struct doublearray *gahuhc=*hams++;
	struct doublearray *gahuhp=*hams++;
	struct doublearray *gahuhu=*hams++;
	struct doublearray *gahupu=*hams++;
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
	struct doublearray *gapccw=*hams++;
	struct doublearray *gapchp=*hams++;
	struct doublearray *gapchu=*hams++;
	struct doublearray *gapchw=*hams++;
	struct doublearray *gapcpu=*hams++;
	struct doublearray *gapcpw=*hams++;
	struct doublearray *gapcup=*hams++;
	struct doublearray *gapcuu=*hams++;
	struct doublearray *gapcuw=*hams++;
	struct doublearray *gapcwp=*hams++;
	struct doublearray *gapcwu=*hams++;
	struct doublearray *gapcww=*hams++;
	struct doublearray *gaphcp=*hams++;
	struct doublearray *gaphcu=*hams++;
	struct doublearray *gaphcw=*hams++;
	struct doublearray *gaphhp=*hams++;
	struct doublearray *gaphhu=*hams++;
	struct doublearray *gaphhw=*hams++;
	struct doublearray *gaphpu=*hams++;
	struct doublearray *gaphpw=*hams++;
	struct doublearray *gaphup=*hams++;
	struct doublearray *gaphuu=*hams++;
	struct doublearray *gaphuw=*hams++;
	struct doublearray *gaphwp=*hams++;
	struct doublearray *gaphwu=*hams++;
	struct doublearray *gaphww=*hams++;
	struct doublearray *gapucp=*hams++;
	struct doublearray *gapucu=*hams++;
	struct doublearray *gapuhp=*hams++;
	struct doublearray *gapuhu=*hams++;
	struct doublearray *gapupu=*hams++;
	struct doublearray *gapupw=*hams++;
	struct doublearray *gapuup=*hams++;
	struct doublearray *gapuuu=*hams++;
	struct doublearray *gapuuw=*hams++;
	struct doublearray *gapuwu=*hams++;
	struct doublearray *gapxcu=*hams++;
	struct doublearray *gapxhu=*hams++;
	struct doublearray *gapxpu=*hams++;
	struct doublearray *gapxpw=*hams++;
	struct doublearray *gapxup=*hams++;
	struct doublearray *gapxuu=*hams++;
	struct doublearray *gapxuw=*hams++;
	struct doublearray *gapxwp=*hams++;
	struct doublearray *gapxwu=*hams++;
	struct doublearray *gauccp=*hams++;
	struct doublearray *gauccu=*hams++;
	struct doublearray *gauccw=*hams++;
	struct doublearray *gauchp=*hams++;
	struct doublearray *gauchu=*hams++;
	struct doublearray *gauchw=*hams++;
	struct doublearray *gaucpu=*hams++;
	struct doublearray *gaucpw=*hams++;
	struct doublearray *gaucup=*hams++;
	struct doublearray *gaucuu=*hams++;
	struct doublearray *gaucuw=*hams++;
	struct doublearray *gaucwp=*hams++;
	struct doublearray *gaucwu=*hams++;
	struct doublearray *gaucww=*hams++;
	struct doublearray *gauhcp=*hams++;
	struct doublearray *gauhcu=*hams++;
	struct doublearray *gauhcw=*hams++;
	struct doublearray *gauhhp=*hams++;
	struct doublearray *gauhhu=*hams++;
	struct doublearray *gauhhw=*hams++;
	struct doublearray *gauhpu=*hams++;
	struct doublearray *gauhpw=*hams++;
	struct doublearray *gauhup=*hams++;
	struct doublearray *gauhuu=*hams++;
	struct doublearray *gauhuw=*hams++;
	struct doublearray *gauhwp=*hams++;
	struct doublearray *gauhwu=*hams++;
	struct doublearray *gauhww=*hams++;
	struct doublearray *gauucp=*hams++;
	struct doublearray *gauucu=*hams++;
	struct doublearray *gauuhp=*hams++;
	struct doublearray *gauuhu=*hams++;
	struct doublearray *gauupu=*hams++;
	struct doublearray *gauupw=*hams++;
	struct doublearray *gauuuu=*hams++;
	struct doublearray *gauuuw=*hams++;
	struct doublearray *gauuwu=*hams++;
	struct doublearray *gauxcu=*hams++;
	struct doublearray *gauxhu=*hams++;
	struct doublearray *gauxpu=*hams++;
	struct doublearray *gauxpw=*hams++;
	struct doublearray *gauxup=*hams++;
	struct doublearray *gauxuu=*hams++;
	struct doublearray *gauxuw=*hams++;
	struct doublearray *gauxwp=*hams++;
	struct doublearray *gauxwu=*hams++;
	struct doublearray *gaxccc=*hams++;
	struct doublearray *gaxccp=*hams++;
	struct doublearray *gaxccu=*hams++;
	struct doublearray *gaxccw=*hams++;
	struct doublearray *gaxchc=*hams++;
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
	struct doublearray *gaxhcc=*hams++;
	struct doublearray *gaxhcp=*hams++;
	struct doublearray *gaxhcu=*hams++;
	struct doublearray *gaxhcw=*hams++;
	struct doublearray *gaxhhc=*hams++;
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
	struct doublearray *gaxpcp=*hams++;
	struct doublearray *gaxpcu=*hams++;
	struct doublearray *gaxphp=*hams++;
	struct doublearray *gaxphu=*hams++;
	struct doublearray *gaxppu=*hams++;
	struct doublearray *gaxppw=*hams++;
	struct doublearray *gaxucp=*hams++;
	struct doublearray *gaxucu=*hams++;
	struct doublearray *gaxuhp=*hams++;
	struct doublearray *gaxuhu=*hams++;
	struct doublearray *gaxupu=*hams++;
	struct doublearray *gaxupw=*hams++;
	struct doublearray *gaxuup=*hams++;
	struct doublearray *gaxuuu=*hams++;
	struct doublearray *gaxuuw=*hams++;
	struct doublearray *gaxuwp=*hams++;
	struct doublearray *gaxuwu=*hams++;
	struct doublearray *gaxxcp=*hams++;
	struct doublearray *gaxxcu=*hams++;
	struct doublearray *gaxxhp=*hams++;
	struct doublearray *gaxxhu=*hams++;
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
	struct doublearray *ghpuh=*hams++;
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
	struct doublearray *ghuuh=*hams++;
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
	struct doublearray *gahxcc=*hams++;
	struct doublearray *gahxhc=*hams++;
	struct doublearray *gahxpc=*hams++;
	struct doublearray *gahxph=*hams++;
	struct doublearray *gahxuc=*hams++;
	struct doublearray *gahxuh=*hams++;
	struct doublearray *gahxwc=*hams++;
	struct doublearray *gahxwh=*hams++;
	struct doublearray *gapucw=*hams++;
	struct doublearray *gapuhw=*hams++;
	struct doublearray *gapuww=*hams++;
	struct doublearray *gapxcp=*hams++;
	struct doublearray *gapxcw=*hams++;
	struct doublearray *gapxhp=*hams++;
	struct doublearray *gapxhw=*hams++;
	struct doublearray *gapxww=*hams++;
	struct doublearray *gauucw=*hams++;
	struct doublearray *gauuhw=*hams++;
	struct doublearray *gauuww=*hams++;
	struct doublearray *gauxcp=*hams++;
	struct doublearray *gauxcw=*hams++;
	struct doublearray *gauxhp=*hams++;
	struct doublearray *gauxhw=*hams++;
	struct doublearray *gauxww=*hams++;
	struct doublearray *gaxpcc=*hams++;
	struct doublearray *gaxpcw=*hams++;
	struct doublearray *gaxphc=*hams++;
	struct doublearray *gaxphw=*hams++;
	struct doublearray *gaxucc=*hams++;
	struct doublearray *gaxucw=*hams++;
	struct doublearray *gaxuhc=*hams++;
	struct doublearray *gaxuhw=*hams++;
	struct doublearray *gaxuww=*hams++;
	struct doublearray *gaxxcc=*hams++;
	struct doublearray *gaxxcw=*hams++;
	struct doublearray *gaxxhc=*hams++;
	struct doublearray *gaxxhw=*hams++;
	struct doublearray *gaxxpc=*hams++;
	struct doublearray *gaxxph=*hams++;
	struct doublearray *gaxxuc=*hams++;
	struct doublearray *gaxxuh=*hams++;
	struct doublearray *gaxxwc=*hams++;
	struct doublearray *gaxxwh=*hams++;
	struct doublearray *ghpwc=*hams++;
	struct doublearray *ghuwc=*hams++;
	struct doublearray *ghuwh=*hams++;
	struct doublearray *ghxcc=*hams++;
	struct doublearray *ghxch=*hams++;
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
	struct doublearray *t3_0=*T++;
	struct doublearray *t3_2=*T++;
	struct doublearray *t3_5=*T++;
	struct doublearray *t3_18=*T++;
	struct doublearray *t3_24=*T++;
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
	struct doublearray *t3_1=*T++;
	struct doublearray *t3_10=*T++;
	struct doublearray *t3_11=*T++;
	struct doublearray *t3_12=*T++;
	struct doublearray *t3_13=*T++;
	struct doublearray *t3_14=*T++;
	struct doublearray *t3_15=*T++;
	struct doublearray *t3_16=*T++;
	struct doublearray *t3_17=*T++;
	struct doublearray *t3_19=*T++;
	struct doublearray *t3_20=*T++;
	struct doublearray *t3_21=*T++;
	struct doublearray *t3_22=*T++;
	struct doublearray *t3_23=*T++;
	struct doublearray *t3_25=*T++;
	struct doublearray *t3_26=*T++;
	struct doublearray *t3_27=*T++;
	struct doublearray *t3_28=*T++;
	struct doublearray *t3_29=*T++;
	struct doublearray *t3_3=*T++;
	struct doublearray *t3_30=*T++;
	struct doublearray *t3_31=*T++;
	struct doublearray *t3_4=*T++;
	struct doublearray *t3_6=*T++;
	struct doublearray *t3_7=*T++;
	struct doublearray *t3_8=*T++;
	struct doublearray *t3_9=*T++;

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
	double *bra3_0__ket0_0=*allbras++;
	double *bra3_2__ket0_0=*allbras++;
	double *bra3_5__ket0_0=*allbras++;
	double *bra3_18__ket0_0=*allbras++;
	double *bra3_24__ket0_0=*allbras++;


	//x7362
	pushlhs(t1_6,0,0,1);
	pushrhs(gaxuuw,0,0,0);
	pushres(initializeanything((size_t []) {s,u,u,w},4),NULL,(size_t []) {s,u,u,w},NULL,4,-1.0,0);
	//x7364
	pushlhs(t1_6,0,0,1);
	pushrhs(gxppw,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x7365
	pushlhs(t2_72,1,0,1);
	pushrhs(gxxpw,1,0,0);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,-1.0,0);
	//x7366
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxcpw},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,-1.0,0);
	//x7367
	pushlhs(t2_45,1,0,1);
	pushrhs(gcxpw,1,0,0);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,-1.0,0);
	//x7368
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxhpw},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,-1.0,0);
	//x7369
	pushlhs(t2_18,1,0,1);
	pushrhs(ghxpw,1,0,0);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,-1.0,0);
	//x7371
	pushlhs(t1_6,0,0,1);
	pushrhs(gxpwp,0,0,0);
	pushres(initializeanything((size_t []) {s,s,w,s},4),NULL,(size_t []) {s,s,w,s},NULL,4,-1.0,0);
	//x7372
	pushlhs(t2_72,1,0,1);
	pushrhs(gxxwp,1,0,0);
	pushres(initializeanything((size_t []) {s,s,w,s},4),NULL,(size_t []) {s,s,w,s},NULL,4,1.0,0);
	//x7373
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxcwp},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,w,s},4),NULL,(size_t []) {s,s,w,s},NULL,4,1.0,0);
	//x7374
	pushlhs(t2_45,1,0,1);
	pushrhs(gcxwp,1,0,0);
	pushres(initializeanything((size_t []) {s,s,w,s},4),NULL,(size_t []) {s,s,w,s},NULL,4,1.0,0);
	//x7375
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxhwp},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,w,s},4),NULL,(size_t []) {s,s,w,s},NULL,4,1.0,0);
	//x7376
	pushlhs(t2_18,1,0,1);
	pushrhs(ghxwp,1,0,0);
	pushres(initializeanything((size_t []) {s,s,w,s},4),NULL,(size_t []) {s,s,w,s},NULL,4,1.0,0);
	//x7377
	pushlhs(t1_6,0,0,1);
	pushrhs(gxupw,0,0,0);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,-1.0,0);
	//x7378
	pushlhs(t1_6,0,0,1);
	pushrhs(gaxupw,0,0,0);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,-1.0,0);
	//x7391
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxpcw,retrieveres(281)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[11]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,x,s,c},6),NULL,(size_t []) {s,s,s,x,s,c},NULL,6,-1.0,0);
	//x7392
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxcw,retrieveres(331)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,c},6),NULL,(size_t []) {s,s,s,s,x,c},NULL,6,1.0,0);
	//x7413
	leftlookupandpush(3909,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(351),gaxxhc},(double []) {1.0,1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,c},6),NULL,(size_t []) {s,s,s,s,x,c},NULL,6,1.0,0);
	//x7418
	leftlookupandpush(3824,t3_10,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxcw},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,c},6),NULL,(size_t []) {s,s,s,s,x,c},NULL,6,-1.0,0);
	//x7419
	leftlookupandpush(4018,t3_10,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxxwc},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,c},6),NULL,(size_t []) {s,s,s,s,x,c},NULL,6,-1.0,0);
	//x7420
	leftlookupandpush(3826,t3_9,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxcu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,c},6),NULL,(size_t []) {s,s,s,s,x,c},NULL,6,-1.0,0);
	//x7421
	leftlookupandpush(4020,t3_9,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxxuc},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,c},6),NULL,(size_t []) {s,s,s,s,x,c},NULL,6,-1.0,0);
	//x7428
	leftlookupandpush(3828,t3_1,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxccw},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,c},6),NULL,(size_t []) {s,s,s,s,x,c},NULL,6,-1.0,0);
	//x7429
	leftlookupandpush(4022,t3_1,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gcxwc},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,c},6),NULL,(size_t []) {s,s,s,s,x,c},NULL,6,-1.0,0);
	//x7436
	pushlhs(t1_2,0,0,0);
	pushrhs(gxphw,2,1,0);
	pushres(initializeanything((size_t []) {s,x,s,s},4),NULL,(size_t []) {s,x,s,s},NULL,4,1.0,0);
	//x7439
	pushlhs(t2_5,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxwu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x7440
	pushlhs(t2_5,1,0,0);
	pushrhs(gpxuw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x7443
	pushlhs(t2_2,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxwp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x7444
	pushlhs(t2_2,1,0,0);
	pushrhs(gpxpw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x7456
	leftlookupandpush(2460,t3_13,transarray[39],NULL,2,0);
	pushrhs(gaxxww,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,0.5,0);
	//x7457
	leftlookupandpush(2461,t3_17,transarray[40],NULL,2,0);
	pushrhs(gxxww,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x7458
	leftlookupandpush(2462,t3_12,transarray[39],NULL,2,0);
	pushrhs(gaxxuw,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x7459
	leftlookupandpush(2463,t3_15,transarray[40],NULL,2,0);
	pushrhs(gxxuw,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x7460
	leftlookupandpush(2464,t3_16,transarray[40],NULL,2,0);
	pushrhs(gxxwu,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x7461
	leftlookupandpush(2465,t3_11,transarray[39],NULL,2,0);
	pushrhs(gaxxuu,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,0.5,0);
	//x7462
	leftlookupandpush(2466,t3_14,transarray[40],NULL,2,0);
	pushrhs(gxxuu,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x7463
	leftlookupandpush(2467,t3_10,transarray[39],NULL,2,0);
	pushrhs(gaxxpw,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x7464
	leftlookupandpush(2468,t3_10,transarray[40],NULL,2,0);
	pushrhs(gxxpw,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x7465
	leftlookupandpush(2469,t3_9,transarray[39],NULL,2,0);
	pushrhs(gaxxpu,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x7466
	leftlookupandpush(2470,t3_9,transarray[40],NULL,2,0);
	pushrhs(gxxpu,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x7470
	leftlookupandpush(2472,t3_4,transarray[39],NULL,2,0);
	pushrhs(gaxcww,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,0.5,0);
	//x7471
	leftlookupandpush(2473,t3_8,transarray[40],NULL,2,0);
	pushrhs(gxcww,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x7472
	leftlookupandpush(2474,t3_3,transarray[39],NULL,2,0);
	pushrhs(gaxcuw,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x7473
	leftlookupandpush(2475,t3_6,transarray[40],NULL,2,0);
	pushrhs(gxcuw,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x7474
	leftlookupandpush(2476,t3_7,transarray[40],NULL,2,0);
	pushrhs(gxcwu,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x7475
	leftlookupandpush(2477,t3_1,transarray[39],NULL,2,0);
	pushrhs(gaxcpw,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x7476
	leftlookupandpush(2478,t3_1,transarray[40],NULL,2,0);
	pushrhs(gxcpw,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x7480
	pushlhs(t1_2,0,0,0);
	pushrhs(gpxhw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,-1.0,0);
	//x7483
	pushlhs(t2_5,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxpwu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,-1.0,0);
	//x7484
	pushlhs(t2_5,1,0,0);
	pushrhs(gxpuw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,-1.0,0);
	//x7487
	pushlhs(t2_2,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxpwp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,-1.0,0);
	//x7488
	pushlhs(t2_2,1,0,0);
	pushrhs(gxppw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,-1.0,0);
	//x7500
	leftlookupandpush(4029,t3_13,transarray[39],NULL,2,0);
	pushrhs(gaxxww,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,-0.5,0);
	//x7501
	leftlookupandpush(4030,t3_17,transarray[40],NULL,2,0);
	pushrhs(gxxww,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,-1.0,0);
	//x7502
	leftlookupandpush(4031,t3_12,transarray[39],NULL,2,0);
	pushrhs(gaxxuw,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,-1.0,0);
	//x7503
	leftlookupandpush(4032,t3_15,transarray[40],NULL,2,0);
	pushrhs(gxxuw,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,-1.0,0);
	//x7504
	leftlookupandpush(4033,t3_16,transarray[40],NULL,2,0);
	pushrhs(gxxwu,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,-1.0,0);
	//x7505
	leftlookupandpush(4034,t3_11,transarray[39],NULL,2,0);
	pushrhs(gaxxuu,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,-0.5,0);
	//x7506
	leftlookupandpush(4035,t3_14,transarray[40],NULL,2,0);
	pushrhs(gxxuu,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,-1.0,0);
	//x7507
	leftlookupandpush(4037,t3_10,transarray[40],NULL,2,0);
	pushrhs(gxxpw,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,-1.0,0);
	//x7508
	leftlookupandpush(4036,t3_10,transarray[39],NULL,2,0);
	pushrhs(gaxxpw,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,-1.0,0);
	//x7509
	leftlookupandpush(4039,t3_9,transarray[40],NULL,2,0);
	pushrhs(gxxpu,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,-1.0,0);
	//x7510
	leftlookupandpush(4038,t3_9,transarray[39],NULL,2,0);
	pushrhs(gaxxpu,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,-1.0,0);
	//x7514
	leftlookupandpush(4040,t3_4,transarray[39],NULL,2,0);
	pushrhs(gaxcww,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,-0.5,0);
	//x7515
	leftlookupandpush(4041,t3_8,transarray[40],NULL,2,0);
	pushrhs(gxcww,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,-1.0,0);
	//x7516
	leftlookupandpush(4042,t3_3,transarray[39],NULL,2,0);
	pushrhs(gaxcuw,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,-1.0,0);
	//x7517
	leftlookupandpush(4043,t3_6,transarray[40],NULL,2,0);
	pushrhs(gxcuw,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,-1.0,0);
	//x7518
	leftlookupandpush(4044,t3_7,transarray[40],NULL,2,0);
	pushrhs(gxcwu,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,-1.0,0);
	//x7519
	leftlookupandpush(4046,t3_1,transarray[40],NULL,2,0);
	pushrhs(gxcpw,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,-1.0,0);
	//x7520
	leftlookupandpush(4045,t3_1,transarray[39],NULL,2,0);
	pushrhs(gaxcpw,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,-1.0,0);
	//x7523
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(226),gxuhw},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,x},4),NULL,(size_t []) {s,s,u,x},NULL,4,1.0,0);
	//x7524
	pushlhs(t1_2,0,0,0);
	pushrhs(guxhw,2,1,0);
	pushres(initializeanything((size_t []) {s,u,x,s},4),NULL,(size_t []) {s,u,x,s},NULL,4,1.0,0);
	//x7525
	pushlhs(t2_8,1,0,0);
	pushrhs(gxuww,1,1,0);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,1.0,0);
	//x7526
	pushlhs(t2_5,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxuwu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,1.0,0);
	//x7527
	pushlhs(t2_5,1,0,0);
	pushrhs(gxuuw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,1.0,0);
	//x7528
	pushlhs(t2_2,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxuwp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,1.0,0);
	//x7529
	pushlhs(t2_2,1,0,0);
	pushrhs(gxupw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,1.0,0);
	//x7534
	leftlookupandpush(4019,t3_10,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxxww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,w},6),NULL,(size_t []) {s,s,s,s,x,w},NULL,6,1.0,0);
	//x7535
	leftlookupandpush(4077,t3_10,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,w},6),NULL,(size_t []) {s,s,s,s,x,w},NULL,6,1.0,0);
	//x7536
	leftlookupandpush(4021,t3_9,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxxwu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,w},6),NULL,(size_t []) {s,s,s,s,x,w},NULL,6,1.0,0);
	//x7537
	leftlookupandpush(4079,t3_9,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxwu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,w},6),NULL,(size_t []) {s,s,s,s,x,w},NULL,6,1.0,0);
	//x7538
	leftlookupandpush(4023,t3_1,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxcww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,w},6),NULL,(size_t []) {s,s,s,s,x,w},NULL,6,1.0,0);
	//x7539
	leftlookupandpush(4081,t3_1,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,w},6),NULL,(size_t []) {s,s,s,s,x,w},NULL,6,1.0,0);
	//x7550
	pushlhs(t2_2,2,0,0);
	pushrhs(gxuww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,u,w},6),NULL,(size_t []) {s,s,s,x,u,w},NULL,6,-1.0,0);
	//x7557
	leftlookupandpush(4078,t3_10,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxxuw},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,u},6),NULL,(size_t []) {s,s,s,s,x,u},NULL,6,1.0,0);
	//x7558
	leftlookupandpush(4084,t3_10,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxuw},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,u},6),NULL,(size_t []) {s,s,s,s,x,u},NULL,6,1.0,0);
	//x7559
	leftlookupandpush(4080,t3_9,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxxuu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,u},6),NULL,(size_t []) {s,s,s,s,x,u},NULL,6,1.0,0);
	//x7560
	leftlookupandpush(4086,t3_9,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxuu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,u},6),NULL,(size_t []) {s,s,s,s,x,u},NULL,6,1.0,0);
	//x7561
	leftlookupandpush(4082,t3_1,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxcuw},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,u},6),NULL,(size_t []) {s,s,s,s,x,u},NULL,6,1.0,0);
	//x7562
	leftlookupandpush(4088,t3_1,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcuw},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,u},6),NULL,(size_t []) {s,s,s,s,x,u},NULL,6,1.0,0);
	//x7567
	leftlookupandpush(4085,t3_10,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxuw},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,u},6),NULL,(size_t []) {s,s,s,s,x,u},NULL,6,-1.0,0);
	//x7568
	leftlookupandpush(4090,t3_10,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxxwu},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,u},6),NULL,(size_t []) {s,s,s,s,x,u},NULL,6,-1.0,0);
	//x7569
	leftlookupandpush(4087,t3_9,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxuu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,u},6),NULL,(size_t []) {s,s,s,s,x,u},NULL,6,-1.0,0);
	//x7570
	leftlookupandpush(4092,t3_9,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxxuu},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,u},6),NULL,(size_t []) {s,s,s,s,x,u},NULL,6,-1.0,0);
	//x7571
	leftlookupandpush(4089,t3_1,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcuw},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,u},6),NULL,(size_t []) {s,s,s,s,x,u},NULL,6,-1.0,0);
	//x7572
	leftlookupandpush(4094,t3_1,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gcxwu},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,u},6),NULL,(size_t []) {s,s,s,s,x,u},NULL,6,-1.0,0);
	//x7573
	pushlhs(t2_2,2,0,0);
	pushrhs(gxuuw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,u,u},6),NULL,(size_t []) {s,s,s,x,u,u},NULL,6,-1.0,0);
	//x7574
	pushlhs(t2_2,2,0,0);
	pushrhs(gauxuw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u,x,u},6),NULL,(size_t []) {s,s,s,u,x,u},NULL,6,1.0,0);
	//x7575
	pushlhs(t2_2,2,0,0);
	pushrhs(guxuw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u,x,u},6),NULL,(size_t []) {s,s,s,u,x,u},NULL,6,-1.0,0);
	//x7580
	leftlookupandpush(4091,t3_10,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxxpw},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,s},6),NULL,(size_t []) {s,s,s,s,x,s},NULL,6,1.0,0);
	//x7581
	leftlookupandpush(4099,t3_10,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxpw},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,s},6),NULL,(size_t []) {s,s,s,s,x,s},NULL,6,1.0,0);
	//x7582
	leftlookupandpush(4093,t3_9,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxxpu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,s},6),NULL,(size_t []) {s,s,s,s,x,s},NULL,6,1.0,0);
	//x7583
	leftlookupandpush(4101,t3_9,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxpu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,s},6),NULL,(size_t []) {s,s,s,s,x,s},NULL,6,1.0,0);
	//x7584
	leftlookupandpush(4095,t3_1,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxcpw},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,s},6),NULL,(size_t []) {s,s,s,s,x,s},NULL,6,1.0,0);
	//x7585
	leftlookupandpush(4103,t3_1,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcpw},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,s},6),NULL,(size_t []) {s,s,s,s,x,s},NULL,6,1.0,0);
	//x7590
	leftlookupandpush(4100,t3_10,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxpw},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,s},6),NULL,(size_t []) {s,s,s,s,x,s},NULL,6,-1.0,0);
	//x7591
	leftlookupandpush(4105,t3_10,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxxwp},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,s},6),NULL,(size_t []) {s,s,s,s,x,s},NULL,6,-1.0,0);
	//x7592
	leftlookupandpush(4102,t3_9,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxpu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,s},6),NULL,(size_t []) {s,s,s,s,x,s},NULL,6,-1.0,0);
	//x7593
	leftlookupandpush(4107,t3_9,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxxup},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,s},6),NULL,(size_t []) {s,s,s,s,x,s},NULL,6,-1.0,0);
	//x7594
	leftlookupandpush(4104,t3_1,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcpw},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,s},6),NULL,(size_t []) {s,s,s,s,x,s},NULL,6,-1.0,0);
	//x7595
	leftlookupandpush(4109,t3_1,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gcxwp},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,s},6),NULL,(size_t []) {s,s,s,s,x,s},NULL,6,-1.0,0);
	//x7596
	pushlhs(t2_2,2,0,0);
	pushrhs(gxupw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,u,s},6),NULL,(size_t []) {s,s,s,x,u,s},NULL,6,-1.0,0);
	//x7597
	pushlhs(t2_2,2,0,0);
	pushrhs(guxpw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u,x,s},6),NULL,(size_t []) {s,s,s,u,x,s},NULL,6,-1.0,0);
	//x7599
	pushlhs(t1_2,0,0,0);
	pushrhs(gxpcw,2,1,0);
	pushres(initializeanything((size_t []) {s,x,s,c},4),NULL,(size_t []) {s,x,s,c},NULL,4,-1.0,0);
	//x7610
	leftlookupandpush(3897,t2_20,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxcw},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,c},4),NULL,(size_t []) {s,s,x,c},NULL,4,1.0,0);
	//x7611
	leftlookupandpush(3898,t2hat_6,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxwc},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,c},4),NULL,(size_t []) {s,s,x,c},NULL,4,-1.0,0);
	//x7612
	leftlookupandpush(3899,t2_19,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxcu},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,c},4),NULL,(size_t []) {s,s,x,c},NULL,4,1.0,0);
	//x7613
	leftlookupandpush(3900,t2hat_5,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxuc},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,c},4),NULL,(size_t []) {s,s,x,c},NULL,4,-1.0,0);
	//x7614
	leftlookupandpush(3901,t2_18,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxcp},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,c},4),NULL,(size_t []) {s,s,x,c},NULL,4,1.0,0);
	//x7615
	leftlookupandpush(2617,t3_21,transarray[39],NULL,2,0);
	pushrhs(gaxxpw,0,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,-1.0,0);
	//x7616
	leftlookupandpush(2618,t3_27,transarray[40],NULL,2,0);
	pushrhs(gxxpw,0,1,0);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,-1.0,0);
	//x7617
	leftlookupandpush(2619,t3_20,transarray[39],NULL,2,0);
	pushrhs(gaxxpu,0,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,-1.0,0);
	//x7618
	leftlookupandpush(2620,t3_26,transarray[40],NULL,2,0);
	pushrhs(gxxpu,0,1,0);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,-1.0,0);
	//x7620
	leftlookupandpush(3902,t2_11,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gacxcw},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,c},4),NULL,(size_t []) {s,s,x,c},NULL,4,1.0,0);
	//x7621
	leftlookupandpush(3903,t2hat_1,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcxwc},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,c},4),NULL,(size_t []) {s,s,x,c},NULL,4,-1.0,0);
	//x7622
	leftlookupandpush(2623,t3_19,transarray[41],NULL,2,0);
	pushrhs(gaxcpw,0,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,1.0,0);
	//x7623
	leftlookupandpush(2624,t3_25,transarray[40],NULL,2,0);
	pushrhs(gxcpw,0,1,0);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,-1.0,0);
	//x7625
	leftlookupandpush(3904,t2_2,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahxcw},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,c},4),NULL,(size_t []) {s,s,x,c},NULL,4,1.0,0);
	//x7626
	leftlookupandpush(2626,t3_4,transarray[41],NULL,2,0);
	pushrhs(gaxhww,0,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,0.5,0);
	//x7627
	leftlookupandpush(2627,t3_3,transarray[41],NULL,2,0);
	pushrhs(gaxhuw,0,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,1.0,0);
	//x7628
	leftlookupandpush(2628,t3_1,transarray[41],NULL,2,0);
	pushrhs(gaxhpw,0,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,1.0,0);
	//x7630
	pushlhs(t1_2,0,0,0);
	pushrhs(gpxcw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,x,c},4),NULL,(size_t []) {s,s,x,c},NULL,4,1.0,0);
	//x7637
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(405),gxxch},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[6]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,x,c},4),NULL,(size_t []) {s,s,x,c},NULL,4,1.0,0);
	//x7643
	leftlookupandpush(3890,t2_24,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxwc},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,c},4),NULL,(size_t []) {s,s,x,c},NULL,4,-1.0,0);
	//x7644
	leftlookupandpush(3891,t2_21,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxuc},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,c},4),NULL,(size_t []) {s,s,x,c},NULL,4,-1.0,0);
	//x7645
	leftlookupandpush(3892,t2_18,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxpc},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,c},4),NULL,(size_t []) {s,s,x,c},NULL,4,-1.0,0);
	//x7646
	leftlookupandpush(2813,t3_21,transarray[40],NULL,2,0);
	pushrhs(gxxpw,0,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,1.0,0);
	//x7647
	leftlookupandpush(2814,t3_27,transarray[39],NULL,2,0);
	pushrhs(gaxxpw,0,1,0);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x7648
	leftlookupandpush(2815,t3_20,transarray[40],NULL,2,0);
	pushrhs(gxxpu,0,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,1.0,0);
	//x7649
	leftlookupandpush(2816,t3_26,transarray[39],NULL,2,0);
	pushrhs(gaxxpu,0,1,0);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x7652
	leftlookupandpush(3893,t2_15,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcwc},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,c},4),NULL,(size_t []) {s,s,x,c},NULL,4,-1.0,0);
	//x7653
	leftlookupandpush(2819,t3_19,transarray[42],NULL,2,0);
	pushrhs(gxcpw,0,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,-1.0,0);
	//x7654
	leftlookupandpush(2820,t3_25,transarray[39],NULL,2,0);
	pushrhs(gaxcpw,0,1,0);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x7657
	leftlookupandpush(3894,t2_2,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhwc},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,c},4),NULL,(size_t []) {s,s,x,c},NULL,4,-1.0,0);
	//x7658
	leftlookupandpush(2823,t3_8,transarray[42],NULL,2,0);
	pushrhs(gxhww,0,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,-1.0,0);
	//x7659
	leftlookupandpush(2824,t3_6,transarray[42],NULL,2,0);
	pushrhs(gxhuw,0,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,-1.0,0);
	//x7660
	leftlookupandpush(2825,t3_7,transarray[42],NULL,2,0);
	pushrhs(gxhwu,0,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,-1.0,0);
	//x7661
	leftlookupandpush(2826,t3_1,transarray[42],NULL,2,0);
	pushrhs(gxhpw,0,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,-1.0,0);
	//x7662
	pushlhs(t1_2,0,0,0);
	pushrhs(guxcw,2,1,0);
	pushres(initializeanything((size_t []) {s,u,x,c},4),NULL,(size_t []) {s,u,x,c},NULL,4,-1.0,0);
	//x7667
	leftlookupandpush(4017,t2_18,transarray[3],NULL,2,0);
	pushrhs(gxxcw,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,x,c,w},6),NULL,(size_t []) {s,s,s,x,c,w},NULL,6,1.0,0);
	//x7668
	leftlookupandpush(1697,t3_21,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxxww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,w},6),NULL,(size_t []) {s,c,s,s,x,w},NULL,6,-1.0,0);
	//x7669
	leftlookupandpush(1693,t3_27,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,x,w},6),NULL,(size_t []) {c,s,s,s,x,w},NULL,6,-1.0,0);
	//x7670
	leftlookupandpush(1617,t3_20,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxxwu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,w},6),NULL,(size_t []) {s,c,s,s,x,w},NULL,6,-1.0,0);
	//x7671
	leftlookupandpush(1613,t3_26,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxwu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,x,w},6),NULL,(size_t []) {c,s,s,s,x,w},NULL,6,-1.0,0);
	//x7672
	leftlookupandpush(1411,t3_19,transarray[34],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxcww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,w},6),NULL,(size_t []) {s,c,s,s,x,w},NULL,6,1.0,0);
	//x7673
	leftlookupandpush(1408,t3_25,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,x,w},6),NULL,(size_t []) {c,s,s,s,x,w},NULL,6,-1.0,0);
	//x7674
	leftlookupandpush(1240,t3_1,transarray[34],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxhww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,w},6),NULL,(size_t []) {s,c,s,s,x,w},NULL,6,1.0,0);
	//x7680
	leftlookupandpush(4150,t3_21,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,w},6),NULL,(size_t []) {s,c,s,s,x,w},NULL,6,-1.0,0);
	//x7681
	leftlookupandpush(4151,t3_27,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxxww},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,x,w},6),NULL,(size_t []) {c,s,s,s,x,w},NULL,6,-1.0,0);
	//x7682
	leftlookupandpush(4152,t3_20,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxwu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,w},6),NULL,(size_t []) {s,c,s,s,x,w},NULL,6,-1.0,0);
	//x7683
	leftlookupandpush(4153,t3_26,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxxuw},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,x,w},6),NULL,(size_t []) {c,s,s,s,x,w},NULL,6,-1.0,0);
	//x7684
	leftlookupandpush(4154,t3_19,transarray[34],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,w},6),NULL,(size_t []) {s,c,s,s,x,w},NULL,6,1.0,0);
	//x7685
	leftlookupandpush(4155,t3_25,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gcxww},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,x,w},6),NULL,(size_t []) {c,s,s,s,x,w},NULL,6,-1.0,0);
	//x7686
	leftlookupandpush(4156,t3_1,transarray[34],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxhww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,w},6),NULL,(size_t []) {s,c,s,s,x,w},NULL,6,1.0,0);
	//x7691
	leftlookupandpush(4149,t2_18,transarray[3],NULL,2,0);
	pushrhs(gxxcu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,x,c,u},6),NULL,(size_t []) {s,s,s,x,c,u},NULL,6,1.0,0);
	//x7692
	leftlookupandpush(4157,t3_21,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxxuw},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,u},6),NULL,(size_t []) {s,c,s,s,x,u},NULL,6,-1.0,0);
	//x7693
	leftlookupandpush(4158,t3_27,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxuw},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,x,u},6),NULL,(size_t []) {c,s,s,s,x,u},NULL,6,-1.0,0);
	//x7694
	leftlookupandpush(4159,t3_20,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxxuu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,u},6),NULL,(size_t []) {s,c,s,s,x,u},NULL,6,-1.0,0);
	//x7695
	leftlookupandpush(4160,t3_26,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxuu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,x,u},6),NULL,(size_t []) {c,s,s,s,x,u},NULL,6,-1.0,0);
	//x7696
	leftlookupandpush(4161,t3_19,transarray[34],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxcuw},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,u},6),NULL,(size_t []) {s,c,s,s,x,u},NULL,6,1.0,0);
	//x7697
	leftlookupandpush(4162,t3_25,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcuw},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,x,u},6),NULL,(size_t []) {c,s,s,s,x,u},NULL,6,-1.0,0);
	//x7698
	leftlookupandpush(4163,t3_1,transarray[34],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxhuw},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,u},6),NULL,(size_t []) {s,c,s,s,x,u},NULL,6,1.0,0);
	//x7703
	leftlookupandpush(4164,t2_18,transarray[3],NULL,2,0);
	pushrhs(gaxxcu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,x,c,u},6),NULL,(size_t []) {s,s,s,x,c,u},NULL,6,-1.0,0);
	//x7704
	leftlookupandpush(4165,t3_21,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxuw},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,u},6),NULL,(size_t []) {s,c,s,s,x,u},NULL,6,1.0,0);
	//x7705
	leftlookupandpush(4166,t3_27,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxxwu},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,x,u},6),NULL,(size_t []) {c,s,s,s,x,u},NULL,6,1.0,0);
	//x7706
	leftlookupandpush(4167,t3_20,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxuu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,u},6),NULL,(size_t []) {s,c,s,s,x,u},NULL,6,1.0,0);
	//x7707
	leftlookupandpush(4168,t3_26,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxxuu},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,x,u},6),NULL,(size_t []) {c,s,s,s,x,u},NULL,6,1.0,0);
	//x7708
	leftlookupandpush(4169,t3_19,transarray[34],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcuw},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,u},6),NULL,(size_t []) {s,c,s,s,x,u},NULL,6,-1.0,0);
	//x7709
	leftlookupandpush(4170,t3_25,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gcxwu},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,x,u},6),NULL,(size_t []) {c,s,s,s,x,u},NULL,6,1.0,0);
	//x7710
	leftlookupandpush(4171,t3_1,transarray[34],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxhuw},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,u},6),NULL,(size_t []) {s,c,s,s,x,u},NULL,6,-1.0,0);
	//x7715
	leftlookupandpush(4172,t2_18,transarray[3],NULL,2,0);
	pushrhs(gxxcp,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,x,c,s},6),NULL,(size_t []) {s,s,s,x,c,s},NULL,6,1.0,0);
	//x7716
	leftlookupandpush(4173,t3_21,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxxpw},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,s},6),NULL,(size_t []) {s,c,s,s,x,s},NULL,6,-1.0,0);
	//x7717
	leftlookupandpush(4174,t3_27,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxpw},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,x,s},6),NULL,(size_t []) {c,s,s,s,x,s},NULL,6,-1.0,0);
	//x7718
	leftlookupandpush(4175,t3_20,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxxpu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,s},6),NULL,(size_t []) {s,c,s,s,x,s},NULL,6,-1.0,0);
	//x7719
	leftlookupandpush(4176,t3_26,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxpu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,x,s},6),NULL,(size_t []) {c,s,s,s,x,s},NULL,6,-1.0,0);
	//x7720
	leftlookupandpush(4177,t3_19,transarray[34],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxcpw},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,s},6),NULL,(size_t []) {s,c,s,s,x,s},NULL,6,1.0,0);
	//x7721
	leftlookupandpush(4178,t3_25,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcpw},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,x,s},6),NULL,(size_t []) {c,s,s,s,x,s},NULL,6,-1.0,0);
	//x7722
	leftlookupandpush(4179,t3_1,transarray[34],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxhpw},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,s},6),NULL,(size_t []) {s,c,s,s,x,s},NULL,6,1.0,0);
	//x7727
	leftlookupandpush(4180,t2_18,transarray[3],NULL,2,0);
	pushrhs(gaxxcp,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,x,c,s},6),NULL,(size_t []) {s,s,s,x,c,s},NULL,6,-1.0,0);
	//x7728
	leftlookupandpush(4181,t3_21,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxpw},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,s},6),NULL,(size_t []) {s,c,s,s,x,s},NULL,6,1.0,0);
	//x7729
	leftlookupandpush(4182,t3_27,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxxwp},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,x,s},6),NULL,(size_t []) {c,s,s,s,x,s},NULL,6,1.0,0);
	//x7730
	leftlookupandpush(4183,t3_20,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxpu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,s},6),NULL,(size_t []) {s,c,s,s,x,s},NULL,6,1.0,0);
	//x7731
	leftlookupandpush(4184,t3_26,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxxup},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,x,s},6),NULL,(size_t []) {c,s,s,s,x,s},NULL,6,1.0,0);
	//x7732
	leftlookupandpush(4185,t3_19,transarray[34],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcpw},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,s},6),NULL,(size_t []) {s,c,s,s,x,s},NULL,6,-1.0,0);
	//x7733
	leftlookupandpush(4186,t3_25,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gcxwp},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,x,s},6),NULL,(size_t []) {c,s,s,s,x,s},NULL,6,1.0,0);
	//x7734
	leftlookupandpush(4187,t3_1,transarray[34],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxhpw},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,s},6),NULL,(size_t []) {s,c,s,s,x,s},NULL,6,-1.0,0);
	//x7736
	pushlhs(t1_8,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxxhw,gaxxhw},(double []) {-1.0,1.0},(size_t *[]) {transarray[5],transarray[6]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,s},2),NULL,(size_t []) {x,s},NULL,2,1.0,0);
	//x7737
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxxhu,gaxxhu},(double []) {-1.0,1.0},(size_t *[]) {transarray[5],transarray[6]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,s},2),NULL,(size_t []) {x,s},NULL,2,1.0,0);
	//x7738
	pushlhs(t1_6,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxxhp,gaxxhp},(double []) {-1.0,1.0},(size_t *[]) {transarray[5],transarray[6]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,s},2),NULL,(size_t []) {x,s},NULL,2,1.0,0);
	//x7739
	pushlhs(t2_26,0,0,0);
	pushrhs(gxxww,0,1,0);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,-1.0,0);
	//x7740
	pushlhs(t2hat_9,0,0,0);
	pushrhs(gaxxww,0,1,0);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,-0.5,0);
	//x7741
	pushlhs(t2_23,0,0,0);
	pushrhs(gxxuw,0,1,0);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,-1.0,0);
	//x7742
	pushlhs(t2_25,0,0,0);
	pushrhs(gxxwu,0,1,0);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,-1.0,0);
	//x7743
	pushlhs(t2hat_8,0,0,0);
	pushrhs(gaxxuw,0,1,0);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,-1.0,0);
	//x7744
	pushlhs(t2_22,0,0,0);
	pushrhs(gxxuu,0,1,0);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,-1.0,0);
	//x7745
	pushlhs(t2hat_7,0,0,0);
	pushrhs(gaxxuu,0,1,0);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,-0.5,0);
	//x7746
	pushlhs(t2_20,0,0,0);
	pushrhs(gxxpw,0,1,0);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,-1.0,0);
	//x7747
	pushlhs(t2_24,0,0,0);
	pushrhs(gxxwp,0,1,0);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,-1.0,0);
	//x7748
	pushlhs(t2hat_6,0,0,0);
	pushrhs(gaxxpw,0,1,0);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,-1.0,0);
	//x7749
	pushlhs(t2_19,0,0,0);
	pushrhs(gxxpu,0,1,0);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,-1.0,0);
	//x7750
	pushlhs(t2_21,0,0,0);
	pushrhs(gxxup,0,1,0);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,-1.0,0);
	//x7751
	pushlhs(t2hat_5,0,0,0);
	pushrhs(gaxxpu,0,1,0);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,-1.0,0);
	//x7752
	pushlhs(t2_18,0,0,0);
	pushrhs(gxxpp,0,1,0);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,-1.0,0);
	//x7753
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxchw,gacxhw},(double []) {-1.0,1.0},(size_t *[]) {transarray[5],transarray[6]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,s},2),NULL,(size_t []) {x,s},NULL,2,1.0,0);
	//x7754
	pushlhs(t2_17,0,0,0);
	pushrhs(gxcww,0,1,0);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,-1.0,0);
	//x7755
	pushlhs(t2hat_4,0,0,0);
	pushrhs(gaxcww,0,1,0);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,-0.5,0);
	//x7756
	pushlhs(t2_14,0,0,0);
	pushrhs(gxcuw,0,1,0);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,-1.0,0);
	//x7757
	pushlhs(t2_16,0,0,0);
	pushrhs(gxcwu,0,1,0);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,-1.0,0);
	//x7758
	pushlhs(t2hat_3,0,0,0);
	pushrhs(gaxcuw,0,1,0);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,-1.0,0);
	//x7759
	pushlhs(t2_11,0,0,0);
	pushrhs(gxcpw,0,1,0);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,-1.0,0);
	//x7760
	pushlhs(t2_15,0,0,0);
	pushrhs(gxcwp,0,1,0);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,-1.0,0);
	//x7761
	pushlhs(t2hat_1,0,0,0);
	pushrhs(gaxcpw,0,1,0);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,-1.0,0);
	//x7762
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhhw,gahxhw},(double []) {-1.0,1.0},(size_t *[]) {transarray[5],transarray[6]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,s},2),NULL,(size_t []) {x,s},NULL,2,1.0,0);
	//x7763
	pushlhs(t2_8,0,0,0);
	pushrhs(gxhww,0,1,0);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,-1.0,0);
	//x7764
	leftlookupandpush(2226,t2_5,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhwu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,-1.0,0);
	//x7765
	pushlhs(t2_5,0,0,0);
	pushrhs(gxhuw,0,1,0);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,-1.0,0);
	//x7766
	leftlookupandpush(2228,t2_2,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhwp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,-1.0,0);
	//x7767
	pushlhs(t2_2,0,0,0);
	pushrhs(gxhpw,0,1,0);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,-1.0,0);
	//x7769
	pushlhs(t1_2,0,0,0);
	pushrhs(guxuw,2,1,0);
	pushres(initializeanything((size_t []) {s,u,x,u},4),NULL,(size_t []) {s,u,x,u},NULL,4,-1.0,0);
	//x7770
	pushlhs(t1_2,0,0,0);
	pushrhs(gapxpw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,-1.0,0);
	//x7772
	leftlookupandpush(4114,t2_20,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxpw},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,1.0,0);
	//x7773
	leftlookupandpush(4115,t2hat_6,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxwp},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,1.0,0);
	//x7774
	leftlookupandpush(4116,t2_19,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxpu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,1.0,0);
	//x7775
	leftlookupandpush(4117,t2hat_5,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxup},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,1.0,0);
	//x7776
	leftlookupandpush(4118,t2_18,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxpp},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,1.0,0);
	//x7777
	leftlookupandpush(4123,t2_11,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcpw},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,1.0,0);
	//x7778
	leftlookupandpush(4124,t2hat_1,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gacxwp},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,1.0,0);
	//x7779
	leftlookupandpush(4127,t2_2,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhpw},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,1.0,0);
	//x7780
	pushlhs(t1_2,0,0,0);
	pushrhs(gpxpw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,-1.0,0);
	//x7782
	leftlookupandpush(4133,t2_24,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxwp},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,1.0,0);
	//x7783
	leftlookupandpush(4134,t2_21,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxup},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,1.0,0);
	//x7784
	leftlookupandpush(4135,t2_18,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxpp},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,1.0,0);
	//x7785
	leftlookupandpush(4140,t2_15,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcwp},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,1.0,0);
	//x7786
	leftlookupandpush(4143,t2_2,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhwp},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,1.0,0);
	//x7787
	leftlookupandpush(4188,t2_18,transarray[3],NULL,2,0);
	pushrhs(gxxpp,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,x,s,s},6),NULL,(size_t []) {s,s,s,x,s,s},NULL,6,-1.0,0);
	//x7789
	pushlhs(t1_2,0,0,0);
	pushrhs(gapxcw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,x,c},4),NULL,(size_t []) {s,s,x,c},NULL,4,1.0,0);
	//x7800
	leftlookupandpush(4230,t2_20,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxwc},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,c},4),NULL,(size_t []) {s,s,x,c},NULL,4,-1.0,0);
	//x7801
	leftlookupandpush(4231,t2hat_6,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxcw},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,c},4),NULL,(size_t []) {s,s,x,c},NULL,4,-1.0,0);
	//x7802
	leftlookupandpush(4232,t2_19,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxuc},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,c},4),NULL,(size_t []) {s,s,x,c},NULL,4,-1.0,0);
	//x7803
	leftlookupandpush(4233,t2hat_5,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxcu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,c},4),NULL,(size_t []) {s,s,x,c},NULL,4,-1.0,0);
	//x7804
	leftlookupandpush(4234,t2_18,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxpc},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,c},4),NULL,(size_t []) {s,s,x,c},NULL,4,-1.0,0);
	//x7805
	pushlhs(arraytranspose(t3_29,transarray[46],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxwp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,-1.0,0);
	//x7806
	pushlhs(arraytranspose(t3_28,transarray[46],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,-1.0,0);
	//x7809
	leftlookupandpush(4235,t2_11,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcxwc},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,c},4),NULL,(size_t []) {s,s,x,c},NULL,4,-1.0,0);
	//x7810
	leftlookupandpush(4236,t2hat_1,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxccw},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,c},4),NULL,(size_t []) {s,s,x,c},NULL,4,-1.0,0);
	//x7811
	pushlhs(arraytranspose(t3_25,transarray[46],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcwp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,-1.0,0);
	//x7814
	leftlookupandpush(4237,t2_2,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghxwc},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,c},4),NULL,(size_t []) {s,s,x,c},NULL,4,-1.0,0);
	//x7815
	pushlhs(arraytranspose(t3_8,transarray[46],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhww},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,-1.0,0);
	//x7816
	pushlhs(arraytranspose(t3_6,transarray[46],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhwu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,-1.0,0);
	//x7817
	pushlhs(arraytranspose(t3_7,transarray[46],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhuw},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,-1.0,0);
	//x7818
	pushlhs(arraytranspose(t3_1,transarray[46],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhwp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,-1.0,0);
	//x7819
	pushlhs(t1_2,0,0,0);
	pushrhs(gauxcw,2,1,0);
	pushres(initializeanything((size_t []) {s,u,x,c},4),NULL,(size_t []) {s,u,x,c},NULL,4,-1.0,0);
	//x7824
	leftlookupandpush(1541,t3_29,transarray[37],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxxww},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,w},6),NULL,(size_t []) {s,c,s,s,x,w},NULL,6,1.0,0);
	//x7825
	leftlookupandpush(1573,t3_28,transarray[37],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxxwu},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,w},6),NULL,(size_t []) {s,c,s,s,x,w},NULL,6,1.0,0);
	//x7826
	leftlookupandpush(1186,t3_25,transarray[37],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gcxww},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,w},6),NULL,(size_t []) {s,c,s,s,x,w},NULL,6,1.0,0);
	//x7827
	leftlookupandpush(1308,t3_1,transarray[37],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghxww},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,w},6),NULL,(size_t []) {s,c,s,s,x,w},NULL,6,1.0,0);
	//x7831
	leftlookupandpush(4244,t2_18,transarray[3],NULL,2,0);
	pushrhs(gxxuc,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,x,u,c},6),NULL,(size_t []) {s,s,s,x,u,c},NULL,6,1.0,0);
	//x7832
	leftlookupandpush(4262,t3_29,transarray[37],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxxuw},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,u},6),NULL,(size_t []) {s,c,s,s,x,u},NULL,6,1.0,0);
	//x7833
	leftlookupandpush(4263,t3_28,transarray[37],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxxuu},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,u},6),NULL,(size_t []) {s,c,s,s,x,u},NULL,6,1.0,0);
	//x7834
	leftlookupandpush(4264,t3_25,transarray[37],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gcxuw},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,u},6),NULL,(size_t []) {s,c,s,s,x,u},NULL,6,1.0,0);
	//x7835
	leftlookupandpush(4265,t3_1,transarray[37],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghxuw},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,u},6),NULL,(size_t []) {s,c,s,s,x,u},NULL,6,1.0,0);
	//x7839
	leftlookupandpush(4266,t2_18,transarray[3],NULL,2,0);
	pushrhs(gxxpc,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,x,s,c},6),NULL,(size_t []) {s,s,s,x,s,c},NULL,6,1.0,0);
	//x7840
	leftlookupandpush(4267,t3_29,transarray[37],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxxpw},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,s},6),NULL,(size_t []) {s,c,s,s,x,s},NULL,6,1.0,0);
	//x7841
	leftlookupandpush(4268,t3_28,transarray[37],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxxpu},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,s},6),NULL,(size_t []) {s,c,s,s,x,s},NULL,6,1.0,0);
	//x7842
	leftlookupandpush(4269,t3_25,transarray[37],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gcxpw},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,s},6),NULL,(size_t []) {s,c,s,s,x,s},NULL,6,1.0,0);
	//x7843
	leftlookupandpush(4270,t3_1,transarray[37],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghxpw},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,s},6),NULL,(size_t []) {s,c,s,s,x,s},NULL,6,1.0,0);
	//x7845
	pushlhs(t1_8,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxhw,gxxwh},(double []) {-1.0,1.0},(size_t *[]) {transarray[6],transarray[7]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,s},2),NULL,(size_t []) {x,s},NULL,2,1.0,0);
	//x7846
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxhu,gxxuh},(double []) {-1.0,1.0},(size_t *[]) {transarray[6],transarray[7]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,s},2),NULL,(size_t []) {x,s},NULL,2,1.0,0);
	//x7847
	pushlhs(t1_6,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxhp,gxxph},(double []) {-1.0,1.0},(size_t *[]) {transarray[6],transarray[7]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,s},2),NULL,(size_t []) {x,s},NULL,2,1.0,0);
	//x7848
	pushlhs(t2_26,0,0,0);
	pushrhs(gxxww,0,1,0);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,1.0,0);
	//x7849
	pushlhs(t2hat_9,0,0,0);
	pushrhs(gaxxww,0,1,0);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,0.5,0);
	//x7850
	pushlhs(t2_23,0,0,0);
	pushrhs(gxxuw,0,1,0);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,1.0,0);
	//x7851
	pushlhs(t2_25,0,0,0);
	pushrhs(gxxwu,0,1,0);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,1.0,0);
	//x7852
	pushlhs(t2hat_8,0,0,0);
	pushrhs(gaxxuw,0,1,0);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,1.0,0);
	//x7853
	pushlhs(t2_22,0,0,0);
	pushrhs(gxxuu,0,1,0);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,1.0,0);
	//x7854
	pushlhs(t2hat_7,0,0,0);
	pushrhs(gaxxuu,0,1,0);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,0.5,0);
	//x7855
	pushlhs(t2_20,0,0,0);
	pushrhs(gxxpw,0,1,0);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,1.0,0);
	//x7856
	pushlhs(t2_24,0,0,0);
	pushrhs(gxxwp,0,1,0);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,1.0,0);
	//x7857
	pushlhs(t2hat_6,0,0,0);
	pushrhs(gaxxpw,0,1,0);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,1.0,0);
	//x7858
	pushlhs(t2_19,0,0,0);
	pushrhs(gxxpu,0,1,0);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,1.0,0);
	//x7859
	pushlhs(t2_21,0,0,0);
	pushrhs(gxxup,0,1,0);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,1.0,0);
	//x7860
	pushlhs(t2hat_5,0,0,0);
	pushrhs(gaxxpu,0,1,0);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,1.0,0);
	//x7861
	pushlhs(t2_18,0,0,0);
	pushrhs(gxxpp,0,1,0);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,1.0,0);
	//x7862
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gacxhw,gcxwh},(double []) {-1.0,1.0},(size_t *[]) {transarray[6],transarray[7]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,s},2),NULL,(size_t []) {x,s},NULL,2,1.0,0);
	//x7863
	pushlhs(t2_17,0,0,0);
	pushrhs(gxcww,0,1,0);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,1.0,0);
	//x7864
	pushlhs(t2hat_4,0,0,0);
	pushrhs(gaxcww,0,1,0);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,0.5,0);
	//x7865
	pushlhs(t2_14,0,0,0);
	pushrhs(gxcuw,0,1,0);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,1.0,0);
	//x7866
	pushlhs(t2_16,0,0,0);
	pushrhs(gxcwu,0,1,0);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,1.0,0);
	//x7867
	pushlhs(t2hat_3,0,0,0);
	pushrhs(gaxcuw,0,1,0);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,1.0,0);
	//x7868
	pushlhs(t2_11,0,0,0);
	pushrhs(gxcpw,0,1,0);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,1.0,0);
	//x7869
	pushlhs(t2_15,0,0,0);
	pushrhs(gxcwp,0,1,0);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,1.0,0);
	//x7870
	pushlhs(t2hat_1,0,0,0);
	pushrhs(gaxcpw,0,1,0);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,1.0,0);
	//x7871
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gahxhw,ghxwh},(double []) {-1.0,1.0},(size_t *[]) {transarray[6],transarray[7]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,s},2),NULL,(size_t []) {x,s},NULL,2,1.0,0);
	//x7872
	leftlookupandpush(2224,t2_8,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhww},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,1.0,0);
	//x7873
	pushlhs(t2_5,0,0,0);
	pushrhs(gxhuw,0,1,0);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,1.0,0);
	//x7874
	leftlookupandpush(4224,t2_5,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhwu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,1.0,0);
	//x7875
	pushlhs(t2_2,0,0,0);
	pushrhs(gxhpw,0,1,0);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,1.0,0);
	//x7876
	leftlookupandpush(4226,t2_2,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhwp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,1.0,0);
	//x7879
	pushlhs(t1_2,0,0,0);
	pushrhs(gauxuw,2,1,0);
	pushres(initializeanything((size_t []) {s,u,x,u},4),NULL,(size_t []) {s,u,x,u},NULL,4,1.0,0);
	//x7880
	pushlhs(t1_2,0,0,0);
	pushrhs(gxuuw,2,1,0);
	pushres(initializeanything((size_t []) {s,x,u,u},4),NULL,(size_t []) {s,x,u,u},NULL,4,-1.0,0);
	//x7881
	pushlhs(t1_2,0,0,0);
	pushrhs(gpxpw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,1.0,0);
	//x7883
	leftlookupandpush(4239,t2_24,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxpw},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,-1.0,0);
	//x7884
	leftlookupandpush(4240,t2_21,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxpu},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,-1.0,0);
	//x7885
	leftlookupandpush(4241,t2_18,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxpp},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,-1.0,0);
	//x7886
	leftlookupandpush(4242,t2_15,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcxpw},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,-1.0,0);
	//x7887
	leftlookupandpush(4243,t2_2,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghxpw},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,-1.0,0);
	//x7888
	pushlhs(t1_2,0,0,0);
	pushrhs(gapxpw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,1.0,0);
	//x7890
	leftlookupandpush(4246,t2_20,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxwp},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,-1.0,0);
	//x7891
	leftlookupandpush(4247,t2hat_6,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxwp},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,-1.0,0);
	//x7892
	leftlookupandpush(4248,t2_19,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxup},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,-1.0,0);
	//x7893
	leftlookupandpush(4249,t2hat_5,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxup},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,-1.0,0);
	//x7894
	leftlookupandpush(4250,t2_18,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxpp},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,-1.0,0);
	//x7895
	leftlookupandpush(4253,t2_11,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcxwp},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,-1.0,0);
	//x7896
	leftlookupandpush(4254,t2hat_1,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gacxwp},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,-1.0,0);
	//x7897
	leftlookupandpush(4256,t2_2,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghxwp},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,-1.0,0);
	//x7898
	leftlookupandpush(4271,t2_18,transarray[3],NULL,2,0);
	pushrhs(gxxpp,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,x,s,s},6),NULL,(size_t []) {s,s,s,x,s,s},NULL,6,1.0,0);
	//x7900
	pushlhs(t1_8,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxcw,gxxwc},(double []) {1.0,-1.0},(size_t *[]) {transarray[6],transarray[7]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,c},2),NULL,(size_t []) {x,c},NULL,2,1.0,0);
	//x7901
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxcu,gxxuc},(double []) {1.0,-1.0},(size_t *[]) {transarray[6],transarray[7]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,c},2),NULL,(size_t []) {x,c},NULL,2,1.0,0);
	//x7902
	pushlhs(t1_6,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxcp,gxxpc},(double []) {1.0,-1.0},(size_t *[]) {transarray[6],transarray[7]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,c},2),NULL,(size_t []) {x,c},NULL,2,1.0,0);
	//x7903
	pushlhs(t2_53,0,0,0);
	pushrhs(gxxww,0,1,0);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-1.0,0);
	//x7904
	pushlhs(t2hat_19,0,0,0);
	pushrhs(gaxxww,0,1,0);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-0.5,0);
	//x7905
	pushlhs(t2_50,0,0,0);
	pushrhs(gxxuw,0,1,0);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-1.0,0);
	//x7906
	pushlhs(t2_52,0,0,0);
	pushrhs(gxxwu,0,1,0);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-1.0,0);
	//x7907
	pushlhs(t2hat_18,0,0,0);
	pushrhs(gaxxuw,0,1,0);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-1.0,0);
	//x7908
	pushlhs(t2_49,0,0,0);
	pushrhs(gxxuu,0,1,0);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-1.0,0);
	//x7909
	pushlhs(t2hat_17,0,0,0);
	pushrhs(gaxxuu,0,1,0);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-0.5,0);
	//x7910
	pushlhs(t2_47,0,0,0);
	pushrhs(gxxpw,0,1,0);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-1.0,0);
	//x7911
	pushlhs(t2_51,0,0,0);
	pushrhs(gxxwp,0,1,0);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-1.0,0);
	//x7912
	pushlhs(t2hat_16,0,0,0);
	pushrhs(gaxxpw,0,1,0);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-1.0,0);
	//x7913
	pushlhs(t2_46,0,0,0);
	pushrhs(gxxpu,0,1,0);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-1.0,0);
	//x7914
	pushlhs(t2_48,0,0,0);
	pushrhs(gxxup,0,1,0);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-1.0,0);
	//x7915
	pushlhs(t2hat_15,0,0,0);
	pushrhs(gaxxpu,0,1,0);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-1.0,0);
	//x7916
	pushlhs(t2_45,0,0,0);
	pushrhs(gxxpp,0,1,0);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-1.0,0);
	//x7917
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gacxcw,gcxwc},(double []) {1.0,-1.0},(size_t *[]) {transarray[6],transarray[7]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,c},2),NULL,(size_t []) {x,c},NULL,2,1.0,0);
	//x7918
	leftlookupandpush(2648,t2_44,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcww},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-1.0,0);
	//x7919
	pushlhs(t2hat_14,0,0,0);
	pushrhs(gaxcww,0,1,0);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-0.5,0);
	//x7920
	pushlhs(t2_41,0,0,0);
	pushrhs(gxcuw,0,1,0);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-1.0,0);
	//x7921
	leftlookupandpush(3250,t2_41,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcwu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-1.0,0);
	//x7922
	pushlhs(t2hat_13,0,0,0);
	pushrhs(gaxcuw,0,1,0);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-1.0,0);
	//x7923
	pushlhs(t2_38,0,0,0);
	pushrhs(gxcpw,0,1,0);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-1.0,0);
	//x7924
	leftlookupandpush(3253,t2_38,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcwp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-1.0,0);
	//x7925
	pushlhs(t2hat_11,0,0,0);
	pushrhs(gaxcpw,0,1,0);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-1.0,0);
	//x7926
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gahxcw,ghxwc},(double []) {1.0,-1.0},(size_t *[]) {transarray[6],transarray[7]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,c},2),NULL,(size_t []) {x,c},NULL,2,1.0,0);
	//x7927
	leftlookupandpush(3257,t2_17,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhww},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-1.0,0);
	//x7928
	leftlookupandpush(3258,t2hat_4,transarray[2],NULL,0,0);
	pushrhs(gaxhww,0,1,0);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,0.5,0);
	//x7929
	leftlookupandpush(3259,t2_14,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhwu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-1.0,0);
	//x7930
	leftlookupandpush(3260,t2_16,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhuw},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-1.0,0);
	//x7931
	leftlookupandpush(3261,t2hat_3,transarray[2],NULL,0,0);
	pushrhs(gaxhuw,0,1,0);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,1.0,0);
	//x7932
	leftlookupandpush(3262,t2_11,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhwp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-1.0,0);
	//x7933
	leftlookupandpush(3263,t2_15,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhpw},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-1.0,0);
	//x7934
	leftlookupandpush(3264,t2hat_1,transarray[2],NULL,0,0);
	pushrhs(gaxhpw,0,1,0);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,1.0,0);
	//x7945
	leftlookupandpush(3398,t2hat_16,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxww},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,w},4),NULL,(size_t []) {c,s,x,w},NULL,4,-1.0,0);
	//x7947
	leftlookupandpush(3458,t2hat_15,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxuw},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,w},4),NULL,(size_t []) {c,s,x,w},NULL,4,-1.0,0);
	//x7950
	leftlookupandpush(3421,t2hat_11,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gacxww},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,w},4),NULL,(size_t []) {c,s,x,w},NULL,4,1.0,0);
	//x7952
	leftlookupandpush(3428,t2hat_1,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahxww},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,w},4),NULL,(size_t []) {c,s,x,w},NULL,4,1.0,0);
	//x7955
	leftlookupandpush(3397,t2_47,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxww},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,w},4),NULL,(size_t []) {c,s,x,w},NULL,4,-1.0,0);
	//x7957
	leftlookupandpush(3457,t2_46,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxuw},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,w},4),NULL,(size_t []) {c,s,x,w},NULL,4,-1.0,0);
	//x7959
	leftlookupandpush(3459,t2_45,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxpw},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,w},4),NULL,(size_t []) {c,s,x,w},NULL,4,-1.0,0);
	//x7960
	leftlookupandpush(3401,t2_38,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gacxww},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,w},4),NULL,(size_t []) {c,s,x,w},NULL,4,-1.0,0);
	//x7962
	leftlookupandpush(3456,t2_15,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahxww},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,w},4),NULL,(size_t []) {c,s,x,w},NULL,4,-1.0,0);
	//x7965
	pushlhs(t1_6,0,0,1);
	pushrhs(gxxuc,0,0,0);
	pushres(initializeanything((size_t []) {s,x,u,c},4),NULL,(size_t []) {s,x,u,c},NULL,4,1.0,0);
	//x7966
	leftlookupandpush(3336,t2_51,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxuw},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,u},4),NULL,(size_t []) {c,s,x,u},NULL,4,1.0,0);
	//x7967
	leftlookupandpush(3308,t2_48,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxuu},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,u},4),NULL,(size_t []) {c,s,x,u},NULL,4,1.0,0);
	//x7968
	leftlookupandpush(3309,t2_45,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxup},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,u},4),NULL,(size_t []) {c,s,x,u},NULL,4,1.0,0);
	//x7969
	leftlookupandpush(3337,t2_38,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcxuw},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,u},4),NULL,(size_t []) {c,s,x,u},NULL,4,1.0,0);
	//x7970
	leftlookupandpush(3311,t2_11,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghxuw},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,u},4),NULL,(size_t []) {c,s,x,u},NULL,4,1.0,0);
	//x7972
	pushlhs(t1_6,0,0,1);
	pushrhs(gaxxcu,0,0,0);
	pushres(initializeanything((size_t []) {s,x,c,u},4),NULL,(size_t []) {s,x,c,u},NULL,4,-1.0,0);
	//x7973
	leftlookupandpush(4365,t2_47,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxwu},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,u},4),NULL,(size_t []) {c,s,x,u},NULL,4,1.0,0);
	//x7974
	leftlookupandpush(4361,t2hat_16,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxwu},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,u},4),NULL,(size_t []) {c,s,x,u},NULL,4,1.0,0);
	//x7975
	leftlookupandpush(4366,t2_46,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxuu},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,u},4),NULL,(size_t []) {c,s,x,u},NULL,4,1.0,0);
	//x7976
	leftlookupandpush(4362,t2hat_15,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxuu},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,u},4),NULL,(size_t []) {c,s,x,u},NULL,4,1.0,0);
	//x7977
	leftlookupandpush(4367,t2_45,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxpu},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,u},4),NULL,(size_t []) {c,s,x,u},NULL,4,1.0,0);
	//x7978
	leftlookupandpush(4368,t2_38,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcxwu},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,u},4),NULL,(size_t []) {c,s,x,u},NULL,4,1.0,0);
	//x7979
	leftlookupandpush(4363,t2hat_11,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gacxwu},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,u},4),NULL,(size_t []) {c,s,x,u},NULL,4,-1.0,0);
	//x7980
	leftlookupandpush(4369,t2_15,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghxwu},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,u},4),NULL,(size_t []) {c,s,x,u},NULL,4,1.0,0);
	//x7981
	leftlookupandpush(4364,t2hat_1,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahxwu},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,u},4),NULL,(size_t []) {c,s,x,u},NULL,4,-1.0,0);
	//x7983
	pushlhs(t1_6,0,0,1);
	pushrhs(gxxcu,0,0,0);
	pushres(initializeanything((size_t []) {s,x,c,u},4),NULL,(size_t []) {s,x,c,u},NULL,4,1.0,0);
	//x7984
	leftlookupandpush(4377,t2_47,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxwu},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,u},4),NULL,(size_t []) {c,s,x,u},NULL,4,-1.0,0);
	//x7985
	leftlookupandpush(4378,t2hat_16,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxuw},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,u},4),NULL,(size_t []) {c,s,x,u},NULL,4,-1.0,0);
	//x7986
	leftlookupandpush(4379,t2_46,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxuu},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,u},4),NULL,(size_t []) {c,s,x,u},NULL,4,-1.0,0);
	//x7987
	leftlookupandpush(4380,t2hat_15,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxuu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,u},4),NULL,(size_t []) {c,s,x,u},NULL,4,-1.0,0);
	//x7988
	leftlookupandpush(4381,t2_45,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxpu},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,u},4),NULL,(size_t []) {c,s,x,u},NULL,4,-1.0,0);
	//x7989
	leftlookupandpush(4382,t2_38,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gacxwu},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,u},4),NULL,(size_t []) {c,s,x,u},NULL,4,-1.0,0);
	//x7990
	leftlookupandpush(4383,t2hat_11,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcuw},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,u},4),NULL,(size_t []) {c,s,x,u},NULL,4,1.0,0);
	//x7991
	leftlookupandpush(4384,t2_15,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahxwu},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,u},4),NULL,(size_t []) {c,s,x,u},NULL,4,-1.0,0);
	//x7992
	leftlookupandpush(4385,t2hat_1,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhuw},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,u},4),NULL,(size_t []) {c,s,x,u},NULL,4,1.0,0);
	//x7994
	pushlhs(t1_6,0,0,1);
	pushrhs(gxxpc,0,0,0);
	pushres(initializeanything((size_t []) {s,x,s,c},4),NULL,(size_t []) {s,x,s,c},NULL,4,1.0,0);
	//x7995
	leftlookupandpush(4371,t2_51,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxpw},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,1.0,0);
	//x7996
	leftlookupandpush(4372,t2_48,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxpu},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,1.0,0);
	//x7997
	leftlookupandpush(4373,t2_45,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxpp},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,1.0,0);
	//x7998
	leftlookupandpush(4374,t2_38,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcxpw},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,1.0,0);
	//x7999
	leftlookupandpush(4375,t2_11,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghxpw},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,1.0,0);
	//x8001
	pushlhs(t1_6,0,0,1);
	pushrhs(gaxxcp,0,0,0);
	pushres(initializeanything((size_t []) {s,x,c,s},4),NULL,(size_t []) {s,x,c,s},NULL,4,-1.0,0);
	//x8002
	leftlookupandpush(4387,t2_47,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxwp},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,1.0,0);
	//x8003
	leftlookupandpush(4388,t2hat_16,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxwp},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,1.0,0);
	//x8004
	leftlookupandpush(4389,t2_46,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxup},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,1.0,0);
	//x8005
	leftlookupandpush(4390,t2hat_15,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxup},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,1.0,0);
	//x8006
	leftlookupandpush(4391,t2_45,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxpp},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,1.0,0);
	//x8007
	leftlookupandpush(4392,t2_38,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcxwp},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,1.0,0);
	//x8008
	leftlookupandpush(4393,t2hat_11,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gacxwp},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,-1.0,0);
	//x8009
	leftlookupandpush(4394,t2_15,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghxwp},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,1.0,0);
	//x8010
	leftlookupandpush(4395,t2hat_1,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahxwp},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,-1.0,0);
	//x8011
	leftlookupandpush(1780,t2_45,transarray[3],NULL,2,0);
	pushrhs(gxxpw,0,0,0);
	pushres(initializeanything((size_t []) {c,s,s,x,s,w},6),NULL,(size_t []) {c,s,s,x,s,w},NULL,6,1.0,0);
	//x8012
	leftlookupandpush(4412,t2_45,transarray[3],NULL,2,0);
	pushrhs(gaxxpw,0,0,0);
	pushres(initializeanything((size_t []) {c,s,s,x,s,w},6),NULL,(size_t []) {c,s,s,x,s,w},NULL,6,1.0,0);
	//x8013
	leftlookupandpush(4413,t2_45,transarray[3],NULL,2,0);
	pushrhs(gxxwp,0,0,0);
	pushres(initializeanything((size_t []) {c,s,s,x,w,s},6),NULL,(size_t []) {c,s,s,x,w,s},NULL,6,-1.0,0);
	//x8014
	leftlookupandpush(4414,t2_45,transarray[3],NULL,2,0);
	pushrhs(gxxpu,0,0,0);
	pushres(initializeanything((size_t []) {c,s,s,x,s,u},6),NULL,(size_t []) {c,s,s,x,s,u},NULL,6,-1.0,0);
	//x8015
	leftlookupandpush(4415,t2_45,transarray[3],NULL,2,0);
	pushrhs(gxxup,0,0,0);
	pushres(initializeanything((size_t []) {c,s,s,x,u,s},6),NULL,(size_t []) {c,s,s,x,u,s},NULL,6,-1.0,0);
	//x8016
	leftlookupandpush(4416,t2_45,transarray[3],NULL,2,0);
	pushrhs(gaxxpu,0,0,0);
	pushres(initializeanything((size_t []) {c,s,s,x,s,u},6),NULL,(size_t []) {c,s,s,x,s,u},NULL,6,1.0,0);
	//x8017
	leftlookupandpush(4417,t2_45,transarray[3],NULL,2,0);
	pushrhs(gxxpp,0,0,0);
	pushres(initializeanything((size_t []) {c,s,s,x,s,s},6),NULL,(size_t []) {c,s,s,x,s,s},NULL,6,-1.0,0);
	//x8020
	pushlhs(t2_2,2,0,0);
	pushrhs(gaxxcw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,x,c},6),NULL,(size_t []) {s,s,s,x,x,c},NULL,6,-0.5,0);
	//x8021
	pushlhs(t3_4,3,0,0);
	pushrhs(gaxxww,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,x,x},6),NULL,(size_t []) {s,s,c,s,x,x},NULL,6,0.25,0);
	//x8022
	pushlhs(t3_3,3,0,0);
	pushrhs(gaxxuw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,x,x},6),NULL,(size_t []) {s,s,c,s,x,x},NULL,6,0.5,0);
	//x8023
	pushlhs(t3_1,3,0,0);
	pushrhs(gaxxpw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,x,x},6),NULL,(size_t []) {s,s,c,s,x,x},NULL,6,0.5,0);
	//x8027
	pushlhs(t2_2,2,0,0);
	pushrhs(gxxcw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,x,c},6),NULL,(size_t []) {s,s,s,x,x,c},NULL,6,1.0,0);
	//x8028
	leftlookupandpush(1623,t3_8,transarray[13],NULL,3,0);
	pushrhs(gxxww,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,x,x},6),NULL,(size_t []) {s,s,c,s,x,x},NULL,6,1.0,0);
	//x8029
	leftlookupandpush(1475,t3_6,transarray[13],NULL,3,0);
	pushrhs(gxxuw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,x,x},6),NULL,(size_t []) {s,s,c,s,x,x},NULL,6,1.0,0);
	//x8030
	leftlookupandpush(1295,t3_7,transarray[13],NULL,3,0);
	pushrhs(gxxwu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,x,x},6),NULL,(size_t []) {s,s,c,s,x,x},NULL,6,1.0,0);
	//x8031
	leftlookupandpush(1787,t3_1,transarray[13],NULL,3,0);
	pushrhs(gxxpw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,x,x},6),NULL,(size_t []) {s,s,c,s,x,x},NULL,6,1.0,0);
	//x8032
	pushlhs(t3_1,4,0,0);
	pushrhs(gxxww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,s,x,x,w},8),NULL,(size_t []) {s,s,c,s,s,x,x,w},NULL,8,-1.0,0);
	//x8033
	pushlhs(t3_1,4,0,0);
	pushrhs(gaxxww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,s,x,x,w},8),NULL,(size_t []) {s,s,c,s,s,x,x,w},NULL,8,0.5,0);
	//x8034
	pushlhs(t3_1,4,0,0);
	pushrhs(gxxuw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,s,x,x,u},8),NULL,(size_t []) {s,s,c,s,s,x,x,u},NULL,8,-1.0,0);
	//x8035
	pushlhs(t3_1,4,0,0);
	pushrhs(gaxxuw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,s,x,x,u},8),NULL,(size_t []) {s,s,c,s,s,x,x,u},NULL,8,-0.5,0);
	//x8036
	pushlhs(t3_1,4,0,0);
	pushrhs(gxxpw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,s,x,x,s},8),NULL,(size_t []) {s,s,c,s,s,x,x,s},NULL,8,-1.0,0);
	//x8037
	pushlhs(t3_1,4,0,0);
	pushrhs(gaxxpw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,s,x,x,s},8),NULL,(size_t []) {s,s,c,s,s,x,x,s},NULL,8,-0.5,0);
	//x8052
	pushlhs(t2hat_1,2,0,0);
	pushrhs(gaxxpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x,x,s},6),NULL,(size_t []) {s,c,s,x,x,s},NULL,6,-0.5,0);
	//x8057
	leftlookupandpush(4106,t3_10,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gcxww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,c,w},6),NULL,(size_t []) {s,s,s,s,c,w},NULL,6,1.0,0);
	//x8058
	leftlookupandpush(4435,t3_10,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gacxww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,c,w},6),NULL,(size_t []) {s,s,s,s,c,w},NULL,6,1.0,0);
	//x8059
	leftlookupandpush(4108,t3_9,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gcxwu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,c,w},6),NULL,(size_t []) {s,s,s,s,c,w},NULL,6,1.0,0);
	//x8060
	leftlookupandpush(4437,t3_9,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gacxwu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,c,w},6),NULL,(size_t []) {s,s,s,s,c,w},NULL,6,1.0,0);
	//x8061
	leftlookupandpush(4110,t3_1,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gccww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,c,w},6),NULL,(size_t []) {s,s,s,s,c,w},NULL,6,1.0,0);
	//x8062
	leftlookupandpush(4439,t3_1,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaccww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,c,w},6),NULL,(size_t []) {s,s,s,s,c,w},NULL,6,1.0,0);
	//x8067
	leftlookupandpush(4436,t3_10,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gacxww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,c,w},6),NULL,(size_t []) {s,s,s,s,c,w},NULL,6,-1.0,0);
	//x8068
	leftlookupandpush(4441,t3_10,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxcww},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,c,w},6),NULL,(size_t []) {s,s,s,s,c,w},NULL,6,-1.0,0);
	//x8069
	leftlookupandpush(4438,t3_9,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gacxwu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,c,w},6),NULL,(size_t []) {s,s,s,s,c,w},NULL,6,-1.0,0);
	//x8070
	leftlookupandpush(4443,t3_9,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxcuw},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,c,w},6),NULL,(size_t []) {s,s,s,s,c,w},NULL,6,-1.0,0);
	//x8071
	leftlookupandpush(4440,t3_1,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaccww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,c,w},6),NULL,(size_t []) {s,s,s,s,c,w},NULL,6,-1.0,0);
	//x8072
	leftlookupandpush(4445,t3_1,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gccww},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,c,w},6),NULL,(size_t []) {s,s,s,s,c,w},NULL,6,-1.0,0);
	//x8073
	pushlhs(t2_2,2,0,0);
	pushrhs(gcuww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,u,w},6),NULL,(size_t []) {s,s,s,c,u,w},NULL,6,-1.0,0);
	//x8074
	pushlhs(t2_2,2,0,0);
	pushrhs(gaucww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u,c,w},6),NULL,(size_t []) {s,s,s,u,c,w},NULL,6,-1.0,0);
	//x8075
	pushlhs(t2_2,2,0,0);
	pushrhs(gucww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u,c,w},6),NULL,(size_t []) {s,s,s,u,c,w},NULL,6,-1.0,0);
	//x8080
	leftlookupandpush(4325,t2_18,transarray[3],NULL,2,0);
	pushrhs(gxccw,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c,c,w},6),NULL,(size_t []) {s,s,s,c,c,w},NULL,6,1.0,0);
	//x8081
	leftlookupandpush(4189,t3_21,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gcxww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,w},6),NULL,(size_t []) {s,c,s,s,c,w},NULL,6,-1.0,0);
	//x8082
	leftlookupandpush(4190,t3_27,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gacxww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,w},6),NULL,(size_t []) {c,s,s,s,c,w},NULL,6,-1.0,0);
	//x8083
	leftlookupandpush(4191,t3_20,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gcxwu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,w},6),NULL,(size_t []) {s,c,s,s,c,w},NULL,6,-1.0,0);
	//x8084
	leftlookupandpush(4192,t3_26,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gacxwu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,w},6),NULL,(size_t []) {c,s,s,s,c,w},NULL,6,-1.0,0);
	//x8085
	leftlookupandpush(4193,t3_19,transarray[34],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gccww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,w},6),NULL,(size_t []) {s,c,s,s,c,w},NULL,6,1.0,0);
	//x8086
	leftlookupandpush(4194,t3_25,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaccww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,w},6),NULL,(size_t []) {c,s,s,s,c,w},NULL,6,-1.0,0);
	//x8087
	leftlookupandpush(4195,t3_1,transarray[34],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gchww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,w},6),NULL,(size_t []) {s,c,s,s,c,w},NULL,6,1.0,0);
	//x8092
	leftlookupandpush(4450,t2_18,transarray[3],NULL,2,0);
	pushrhs(gaxccw,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c,c,w},6),NULL,(size_t []) {s,s,s,c,c,w},NULL,6,1.0,0);
	//x8093
	leftlookupandpush(4451,t3_21,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gacxww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,w},6),NULL,(size_t []) {s,c,s,s,c,w},NULL,6,-1.0,0);
	//x8094
	leftlookupandpush(4452,t3_27,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxcww},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,w},6),NULL,(size_t []) {c,s,s,s,c,w},NULL,6,-1.0,0);
	//x8095
	leftlookupandpush(4453,t3_20,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gacxwu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,w},6),NULL,(size_t []) {s,c,s,s,c,w},NULL,6,-1.0,0);
	//x8096
	leftlookupandpush(4454,t3_26,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxcuw},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,w},6),NULL,(size_t []) {c,s,s,s,c,w},NULL,6,-1.0,0);
	//x8097
	leftlookupandpush(4455,t3_19,transarray[34],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaccww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,w},6),NULL,(size_t []) {s,c,s,s,c,w},NULL,6,1.0,0);
	//x8098
	leftlookupandpush(4456,t3_25,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gccww},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,w},6),NULL,(size_t []) {c,s,s,s,c,w},NULL,6,-1.0,0);
	//x8099
	leftlookupandpush(4457,t3_1,transarray[34],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gachww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,w},6),NULL,(size_t []) {s,c,s,s,c,w},NULL,6,1.0,0);
	//x8100
	pushlhs(t1_2,0,0,0);
	pushrhs(gucww,2,1,0);
	pushres(initializeanything((size_t []) {s,u,c,w},4),NULL,(size_t []) {s,u,c,w},NULL,4,-1.0,0);
	//x8104
	leftlookupandpush(4458,t2_18,transarray[3],NULL,2,0);
	pushrhs(gxcwc,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c,w,c},6),NULL,(size_t []) {s,s,s,c,w,c},NULL,6,1.0,0);
	//x8105
	leftlookupandpush(4272,t3_29,transarray[37],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxcww},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,w},6),NULL,(size_t []) {s,c,s,s,c,w},NULL,6,1.0,0);
	//x8106
	leftlookupandpush(4273,t3_28,transarray[37],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxcwu},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,w},6),NULL,(size_t []) {s,c,s,s,c,w},NULL,6,1.0,0);
	//x8107
	leftlookupandpush(4274,t3_25,transarray[37],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gccww},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,w},6),NULL,(size_t []) {s,c,s,s,c,w},NULL,6,1.0,0);
	//x8108
	leftlookupandpush(4275,t3_1,transarray[37],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghcww},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,w},6),NULL,(size_t []) {s,c,s,s,c,w},NULL,6,1.0,0);
	//x8109
	pushlhs(t1_2,0,0,0);
	pushrhs(gaucww,2,1,0);
	pushres(initializeanything((size_t []) {s,u,c,w},4),NULL,(size_t []) {s,u,c,w},NULL,4,-1.0,0);
	//x8110
	pushlhs(t1_2,0,0,0);
	pushrhs(gcuww,2,1,0);
	pushres(initializeanything((size_t []) {s,c,u,w},4),NULL,(size_t []) {s,c,u,w},NULL,4,-1.0,0);
	//x8112
	pushlhs(t1_6,0,0,1);
	pushrhs(gxcwc,0,0,0);
	pushres(initializeanything((size_t []) {s,c,w,c},4),NULL,(size_t []) {s,c,w,c},NULL,4,1.0,0);
	//x8113
	leftlookupandpush(4397,t2_51,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcww},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,w},4),NULL,(size_t []) {c,s,c,w},NULL,4,1.0,0);
	//x8114
	leftlookupandpush(4398,t2_48,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcwu},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,w},4),NULL,(size_t []) {c,s,c,w},NULL,4,1.0,0);
	//x8115
	leftlookupandpush(4399,t2_45,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcwp},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,w},4),NULL,(size_t []) {c,s,c,w},NULL,4,1.0,0);
	//x8116
	leftlookupandpush(4400,t2_38,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccww},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,w},4),NULL,(size_t []) {c,s,c,w},NULL,4,1.0,0);
	//x8117
	leftlookupandpush(4401,t2_11,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcww},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,w},4),NULL,(size_t []) {c,s,c,w},NULL,4,1.0,0);
	//x8119
	pushlhs(t1_6,0,0,1);
	pushrhs(gaxccw,0,0,0);
	pushres(initializeanything((size_t []) {s,c,c,w},4),NULL,(size_t []) {s,c,c,w},NULL,4,1.0,0);
	//x8120
	leftlookupandpush(4403,t2_47,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcww},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,w},4),NULL,(size_t []) {c,s,c,w},NULL,4,-1.0,0);
	//x8121
	leftlookupandpush(4404,t2hat_16,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcww},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,w},4),NULL,(size_t []) {c,s,c,w},NULL,4,-1.0,0);
	//x8122
	leftlookupandpush(4405,t2_46,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcuw},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,w},4),NULL,(size_t []) {c,s,c,w},NULL,4,-1.0,0);
	//x8123
	leftlookupandpush(4406,t2hat_15,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcuw},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,w},4),NULL,(size_t []) {c,s,c,w},NULL,4,-1.0,0);
	//x8124
	leftlookupandpush(4407,t2_45,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcpw},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,w},4),NULL,(size_t []) {c,s,c,w},NULL,4,-1.0,0);
	//x8125
	leftlookupandpush(4408,t2_38,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccww},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,w},4),NULL,(size_t []) {c,s,c,w},NULL,4,-1.0,0);
	//x8126
	leftlookupandpush(4409,t2hat_11,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaccww},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,w},4),NULL,(size_t []) {c,s,c,w},NULL,4,1.0,0);
	//x8127
	leftlookupandpush(4410,t2_15,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcww},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,w},4),NULL,(size_t []) {c,s,c,w},NULL,4,-1.0,0);
	//x8128
	leftlookupandpush(4411,t2hat_1,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahcww},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,w},4),NULL,(size_t []) {c,s,c,w},NULL,4,1.0,0);
	//x8130
	pushlhs(t1_6,0,0,1);
	pushrhs(gxccw,0,0,0);
	pushres(initializeanything((size_t []) {s,c,c,w},4),NULL,(size_t []) {s,c,c,w},NULL,4,1.0,0);
	//x8131
	leftlookupandpush(4481,t2_47,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcww},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,w},4),NULL,(size_t []) {c,s,c,w},NULL,4,-1.0,0);
	//x8132
	leftlookupandpush(4482,t2hat_16,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcxww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,w},4),NULL,(size_t []) {c,s,c,w},NULL,4,-1.0,0);
	//x8133
	leftlookupandpush(4483,t2_46,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcuw},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,w},4),NULL,(size_t []) {c,s,c,w},NULL,4,-1.0,0);
	//x8134
	leftlookupandpush(4484,t2hat_15,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcxwu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,w},4),NULL,(size_t []) {c,s,c,w},NULL,4,-1.0,0);
	//x8135
	leftlookupandpush(4485,t2_45,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcpw},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,w},4),NULL,(size_t []) {c,s,c,w},NULL,4,-1.0,0);
	//x8136
	leftlookupandpush(4486,t2_38,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaccww},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,w},4),NULL,(size_t []) {c,s,c,w},NULL,4,-1.0,0);
	//x8137
	leftlookupandpush(4487,t2hat_11,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,w},4),NULL,(size_t []) {c,s,c,w},NULL,4,1.0,0);
	//x8138
	leftlookupandpush(4488,t2_15,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahcww},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,w},4),NULL,(size_t []) {c,s,c,w},NULL,4,-1.0,0);
	//x8139
	leftlookupandpush(4489,t2hat_1,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,w},4),NULL,(size_t []) {c,s,c,w},NULL,4,1.0,0);
	//x8140
	leftlookupandpush(4418,t2_45,transarray[3],NULL,2,0);
	pushrhs(gxcpw,0,0,0);
	pushres(initializeanything((size_t []) {c,s,s,c,s,w},6),NULL,(size_t []) {c,s,s,c,s,w},NULL,6,1.0,0);
	//x8141
	leftlookupandpush(4500,t2_45,transarray[3],NULL,2,0);
	pushrhs(gaxcpw,0,0,0);
	pushres(initializeanything((size_t []) {c,s,s,c,s,w},6),NULL,(size_t []) {c,s,s,c,s,w},NULL,6,1.0,0);
	//x8142
	leftlookupandpush(4501,t2_45,transarray[3],NULL,2,0);
	pushrhs(gxcwp,0,0,0);
	pushres(initializeanything((size_t []) {c,s,s,c,w,s},6),NULL,(size_t []) {c,s,s,c,w,s},NULL,6,-1.0,0);
	//x8145
	pushlhs(t2_2,2,0,0);
	pushrhs(gacxcw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,x,c},6),NULL,(size_t []) {s,s,s,c,x,c},NULL,6,-1.0,0);
	//x8146
	pushlhs(t3_4,3,0,0);
	pushrhs(gacxww,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,c,x},6),NULL,(size_t []) {s,s,c,s,c,x},NULL,6,0.5,0);
	//x8147
	pushlhs(t3_3,3,0,0);
	pushrhs(gacxuw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,c,x},6),NULL,(size_t []) {s,s,c,s,c,x},NULL,6,1.0,0);
	//x8148
	pushlhs(t3_1,3,0,0);
	pushrhs(gacxpw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,c,x},6),NULL,(size_t []) {s,s,c,s,c,x},NULL,6,1.0,0);
	//x8152
	pushlhs(t2_2,2,0,0);
	pushrhs(gxccw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,c,c},6),NULL,(size_t []) {s,s,s,x,c,c},NULL,6,1.0,0);
	//x8153
	leftlookupandpush(4424,t3_8,transarray[13],NULL,3,0);
	pushrhs(gcxww,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,c,x},6),NULL,(size_t []) {s,s,c,s,c,x},NULL,6,1.0,0);
	//x8154
	leftlookupandpush(4425,t3_6,transarray[13],NULL,3,0);
	pushrhs(gcxuw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,c,x},6),NULL,(size_t []) {s,s,c,s,c,x},NULL,6,1.0,0);
	//x8155
	leftlookupandpush(4426,t3_7,transarray[13],NULL,3,0);
	pushrhs(gcxwu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,c,x},6),NULL,(size_t []) {s,s,c,s,c,x},NULL,6,1.0,0);
	//x8156
	leftlookupandpush(4427,t3_1,transarray[13],NULL,3,0);
	pushrhs(gcxpw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,c,x},6),NULL,(size_t []) {s,s,c,s,c,x},NULL,6,1.0,0);
	//x8160
	pushlhs(t2_2,2,0,0);
	pushrhs(gcxcw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,x,c},6),NULL,(size_t []) {s,s,s,c,x,c},NULL,6,1.0,0);
	//x8161
	leftlookupandpush(4508,t3_8,transarray[13],NULL,3,0);
	pushrhs(gxcww,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,x,c},6),NULL,(size_t []) {s,s,c,s,x,c},NULL,6,1.0,0);
	//x8162
	leftlookupandpush(4509,t3_6,transarray[13],NULL,3,0);
	pushrhs(gxcuw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,x,c},6),NULL,(size_t []) {s,s,c,s,x,c},NULL,6,1.0,0);
	//x8163
	leftlookupandpush(4510,t3_7,transarray[13],NULL,3,0);
	pushrhs(gxcwu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,x,c},6),NULL,(size_t []) {s,s,c,s,x,c},NULL,6,1.0,0);
	//x8164
	leftlookupandpush(4511,t3_1,transarray[13],NULL,3,0);
	pushrhs(gxcpw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,x,c},6),NULL,(size_t []) {s,s,c,s,x,c},NULL,6,1.0,0);
	//x8165
	pushlhs(t3_1,4,0,0);
	pushrhs(gxcww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,s,x,c,w},8),NULL,(size_t []) {s,s,c,s,s,x,c,w},NULL,8,-1.0,0);
	//x8166
	pushlhs(t3_1,4,0,0);
	pushrhs(gcxww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,s,c,x,w},8),NULL,(size_t []) {s,s,c,s,s,c,x,w},NULL,8,-1.0,0);
	//x8167
	pushlhs(t3_1,4,0,0);
	pushrhs(gacxww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,s,c,x,w},8),NULL,(size_t []) {s,s,c,s,s,c,x,w},NULL,8,1.0,0);
	//x8168
	pushlhs(t3_1,4,0,0);
	pushrhs(gxcuw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,s,x,c,u},8),NULL,(size_t []) {s,s,c,s,s,x,c,u},NULL,8,-1.0,0);
	//x8169
	pushlhs(t3_1,4,0,0);
	pushrhs(gcxuw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,s,c,x,u},8),NULL,(size_t []) {s,s,c,s,s,c,x,u},NULL,8,-1.0,0);
	//x8170
	pushlhs(t3_1,4,0,0);
	pushrhs(gacxuw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,s,c,x,u},8),NULL,(size_t []) {s,s,c,s,s,c,x,u},NULL,8,-1.0,0);
	//x8171
	pushlhs(t3_1,4,0,0);
	pushrhs(gcxpw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,s,c,x,s},8),NULL,(size_t []) {s,s,c,s,s,c,x,s},NULL,8,-1.0,0);
	//x8172
	pushlhs(t3_1,4,0,0);
	pushrhs(gxcpw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,s,x,c,s},8),NULL,(size_t []) {s,s,c,s,s,x,c,s},NULL,8,-1.0,0);
	//x8173
	pushlhs(t3_1,4,0,0);
	pushrhs(gacxpw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,s,c,x,s},8),NULL,(size_t []) {s,s,c,s,s,c,x,s},NULL,8,-1.0,0);
	//x8175
	pushlhs(t1_2,0,0,0);
	pushrhs(gxccw,2,1,0);
	pushres(initializeanything((size_t []) {s,x,c,c},4),NULL,(size_t []) {s,x,c,c},NULL,4,1.0,0);
	//x8176
	pushlhs(t2_17,1,0,0);
	pushrhs(gcxww,1,1,0);
	pushres(initializeanything((size_t []) {s,c,c,x},4),NULL,(size_t []) {s,c,c,x},NULL,4,1.0,0);
	//x8177
	pushlhs(t2_14,1,0,0);
	pushrhs(gcxuw,1,1,0);
	pushres(initializeanything((size_t []) {s,c,c,x},4),NULL,(size_t []) {s,c,c,x},NULL,4,1.0,0);
	//x8178
	pushlhs(t2_16,1,0,0);
	pushrhs(gcxwu,1,1,0);
	pushres(initializeanything((size_t []) {s,c,c,x},4),NULL,(size_t []) {s,c,c,x},NULL,4,1.0,0);
	//x8179
	pushlhs(t2_11,1,0,0);
	pushrhs(gcxpw,1,1,0);
	pushres(initializeanything((size_t []) {s,c,c,x},4),NULL,(size_t []) {s,c,c,x},NULL,4,1.0,0);
	//x8180
	pushlhs(t2_15,1,0,0);
	pushrhs(gcxwp,1,1,0);
	pushres(initializeanything((size_t []) {s,c,c,x},4),NULL,(size_t []) {s,c,c,x},NULL,4,1.0,0);
	//x8182
	pushlhs(t1_2,0,0,0);
	pushrhs(gcxcw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,x,c},4),NULL,(size_t []) {s,c,x,c},NULL,4,1.0,0);
	//x8183
	pushlhs(t2_17,1,0,0);
	pushrhs(gxcww,1,1,0);
	pushres(initializeanything((size_t []) {s,c,x,c},4),NULL,(size_t []) {s,c,x,c},NULL,4,1.0,0);
	//x8184
	pushlhs(t2_14,1,0,0);
	pushrhs(gxcuw,1,1,0);
	pushres(initializeanything((size_t []) {s,c,x,c},4),NULL,(size_t []) {s,c,x,c},NULL,4,1.0,0);
	//x8185
	pushlhs(t2_16,1,0,0);
	pushrhs(gxcwu,1,1,0);
	pushres(initializeanything((size_t []) {s,c,x,c},4),NULL,(size_t []) {s,c,x,c},NULL,4,1.0,0);
	//x8186
	pushlhs(t2_11,1,0,0);
	pushrhs(gxcpw,1,1,0);
	pushres(initializeanything((size_t []) {s,c,x,c},4),NULL,(size_t []) {s,c,x,c},NULL,4,1.0,0);
	//x8187
	pushlhs(t2_15,1,0,0);
	pushrhs(gxcwp,1,1,0);
	pushres(initializeanything((size_t []) {s,c,x,c},4),NULL,(size_t []) {s,c,x,c},NULL,4,1.0,0);
	//x8188
	pushlhs(t2_11,2,0,0);
	pushrhs(gcxpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,x,s},6),NULL,(size_t []) {s,c,s,c,x,s},NULL,6,-1.0,0);
	//x8189
	pushlhs(t2_11,2,0,0);
	pushrhs(gxcpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x,c,s},6),NULL,(size_t []) {s,c,s,x,c,s},NULL,6,-1.0,0);
	//x8190
	leftlookupandpush(2970,t2_15,transarray[1],NULL,2,0);
	pushrhs(gxcpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x,c,s},6),NULL,(size_t []) {s,c,s,x,c,s},NULL,6,-1.0,0);
	//x8191
	leftlookupandpush(4540,t2_15,transarray[1],NULL,2,0);
	pushrhs(gcxpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,x,s},6),NULL,(size_t []) {s,c,s,c,x,s},NULL,6,-1.0,0);
	//x8193
	pushlhs(t1_2,0,0,0);
	pushrhs(gacxcw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,x,c},4),NULL,(size_t []) {s,c,x,c},NULL,4,-1.0,0);
	//x8194
	pushlhs(t2hat_4,1,0,0);
	pushrhs(gacxww,1,1,0);
	pushres(initializeanything((size_t []) {s,c,c,x},4),NULL,(size_t []) {s,c,c,x},NULL,4,0.5,0);
	//x8195
	pushlhs(t2hat_3,1,0,0);
	pushrhs(gacxuw,1,1,0);
	pushres(initializeanything((size_t []) {s,c,c,x},4),NULL,(size_t []) {s,c,c,x},NULL,4,1.0,0);
	//x8196
	pushlhs(t2hat_1,1,0,0);
	pushrhs(gacxpw,1,1,0);
	pushres(initializeanything((size_t []) {s,c,c,x},4),NULL,(size_t []) {s,c,c,x},NULL,4,1.0,0);
	//x8197
	pushlhs(t2hat_1,2,0,0);
	pushrhs(gacxpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,x,s},6),NULL,(size_t []) {s,c,s,c,x,s},NULL,6,-1.0,0);
	//x8198
	pushlhs(t3_1,4,0,0);
	pushrhs(gccww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,s,c,c,w},8),NULL,(size_t []) {s,s,c,s,s,c,c,w},NULL,8,-1.0,0);
	//x8199
	pushlhs(t3_1,4,0,0);
	pushrhs(gaccww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,s,c,c,w},8),NULL,(size_t []) {s,s,c,s,s,c,c,w},NULL,8,0.5,0);
	//x8204
	leftlookupandpush(4442,t3_10,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghxww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,s,w},6),NULL,(size_t []) {s,s,s,s,s,w},NULL,6,1.0,0);
	//x8205
	leftlookupandpush(4549,t3_10,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gahxww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,s,w},6),NULL,(size_t []) {s,s,s,s,s,w},NULL,6,1.0,0);
	//x8206
	leftlookupandpush(4444,t3_9,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghxwu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,s,w},6),NULL,(size_t []) {s,s,s,s,s,w},NULL,6,1.0,0);
	//x8207
	leftlookupandpush(4551,t3_9,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gahxwu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,s,w},6),NULL,(size_t []) {s,s,s,s,s,w},NULL,6,1.0,0);
	//x8208
	leftlookupandpush(4446,t3_1,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghcww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,s,w},6),NULL,(size_t []) {s,s,s,s,s,w},NULL,6,1.0,0);
	//x8209
	leftlookupandpush(4553,t3_1,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gahcww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,s,w},6),NULL,(size_t []) {s,s,s,s,s,w},NULL,6,1.0,0);
	//x8214
	leftlookupandpush(4550,t3_10,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gahxww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,s,w},6),NULL,(size_t []) {s,s,s,s,s,w},NULL,6,-1.0,0);
	//x8215
	leftlookupandpush(4555,t3_10,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxhww},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,s,w},6),NULL,(size_t []) {s,s,s,s,s,w},NULL,6,-1.0,0);
	//x8216
	leftlookupandpush(4552,t3_9,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gahxwu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,s,w},6),NULL,(size_t []) {s,s,s,s,s,w},NULL,6,-1.0,0);
	//x8217
	leftlookupandpush(4557,t3_9,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxhuw},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,s,w},6),NULL,(size_t []) {s,s,s,s,s,w},NULL,6,-1.0,0);
	//x8218
	leftlookupandpush(4554,t3_1,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gahcww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,s,w},6),NULL,(size_t []) {s,s,s,s,s,w},NULL,6,-1.0,0);
	//x8219
	leftlookupandpush(4559,t3_1,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gchww},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,s,w},6),NULL,(size_t []) {s,s,s,s,s,w},NULL,6,-1.0,0);
	//x8220
	pushlhs(t2_2,2,0,0);
	pushrhs(ghuww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s,u,w},6),NULL,(size_t []) {s,s,s,s,u,w},NULL,6,-1.0,0);
	//x8221
	pushlhs(t2_2,2,0,0);
	pushrhs(gauhww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u,s,w},6),NULL,(size_t []) {s,s,s,u,s,w},NULL,6,-1.0,0);
	//x8222
	pushlhs(t2_2,2,0,0);
	pushrhs(guhww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u,s,w},6),NULL,(size_t []) {s,s,s,u,s,w},NULL,6,-1.0,0);
	//x8227
	leftlookupandpush(4467,t2_18,transarray[3],NULL,2,0);
	pushrhs(gxhcw,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s,c,w},6),NULL,(size_t []) {s,s,s,s,c,w},NULL,6,1.0,0);
	//x8228
	leftlookupandpush(4459,t3_21,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghxww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,w},6),NULL,(size_t []) {s,c,s,s,s,w},NULL,6,-1.0,0);
	//x8229
	leftlookupandpush(4460,t3_27,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gahxww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,w},6),NULL,(size_t []) {c,s,s,s,s,w},NULL,6,-1.0,0);
	//x8230
	leftlookupandpush(4461,t3_20,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghxwu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,w},6),NULL,(size_t []) {s,c,s,s,s,w},NULL,6,-1.0,0);
	//x8231
	leftlookupandpush(4462,t3_26,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gahxwu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,w},6),NULL,(size_t []) {c,s,s,s,s,w},NULL,6,-1.0,0);
	//x8232
	leftlookupandpush(4463,t3_19,transarray[34],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghcww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,w},6),NULL,(size_t []) {s,c,s,s,s,w},NULL,6,1.0,0);
	//x8233
	leftlookupandpush(4464,t3_25,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gahcww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,w},6),NULL,(size_t []) {c,s,s,s,s,w},NULL,6,-1.0,0);
	//x8234
	leftlookupandpush(4465,t3_1,transarray[34],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghhww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,w},6),NULL,(size_t []) {s,c,s,s,s,w},NULL,6,1.0,0);
	//x8235
	pushlhs(t1_2,0,0,0);
	pushrhs(gaphww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,-1.0,0);
	//x8237
	leftlookupandpush(4317,t2_20,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghxww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x8238
	leftlookupandpush(4318,t2hat_6,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxhww},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x8239
	leftlookupandpush(4319,t2_19,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghxwu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x8240
	leftlookupandpush(4320,t2hat_5,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxhuw},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x8241
	leftlookupandpush(4321,t2_18,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghxwp},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x8242
	leftlookupandpush(4322,t2_11,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x8243
	leftlookupandpush(4323,t2hat_1,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gachww},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x8244
	leftlookupandpush(4324,t2_2,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x8245
	pushlhs(t1_2,0,0,0);
	pushrhs(gphww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x8247
	leftlookupandpush(4311,t2_24,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghxww},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,-1.0,0);
	//x8248
	leftlookupandpush(4312,t2_21,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghxuw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,-1.0,0);
	//x8249
	leftlookupandpush(4313,t2_18,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghxpw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,-1.0,0);
	//x8250
	leftlookupandpush(4314,t2_15,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcww},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,-1.0,0);
	//x8251
	leftlookupandpush(4315,t2_2,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhww},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,-1.0,0);
	//x8252
	pushlhs(t1_2,0,0,0);
	pushrhs(guhww,2,1,0);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,-1.0,0);
	//x8253
	leftlookupandpush(4564,t2_18,transarray[3],NULL,2,0);
	pushrhs(gxhwp,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s,w,s},6),NULL,(size_t []) {s,s,s,s,w,s},NULL,6,1.0,0);
	//x8254
	leftlookupandpush(4588,t2_18,transarray[3],NULL,2,0);
	pushrhs(gxhpw,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s,s,w},6),NULL,(size_t []) {s,s,s,s,s,w},NULL,6,-1.0,0);
	//x8258
	leftlookupandpush(4589,t2_18,transarray[3],NULL,2,0);
	pushrhs(gxhwc,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s,w,c},6),NULL,(size_t []) {s,s,s,s,w,c},NULL,6,1.0,0);
	//x8259
	leftlookupandpush(4468,t3_29,transarray[37],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxhww},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,w},6),NULL,(size_t []) {s,c,s,s,s,w},NULL,6,1.0,0);
	//x8260
	leftlookupandpush(4469,t3_28,transarray[37],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxhwu},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,w},6),NULL,(size_t []) {s,c,s,s,s,w},NULL,6,1.0,0);
	//x8261
	leftlookupandpush(4470,t3_25,transarray[37],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gchww},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,w},6),NULL,(size_t []) {s,c,s,s,s,w},NULL,6,1.0,0);
	//x8262
	leftlookupandpush(4471,t3_1,transarray[37],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghhww},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,w},6),NULL,(size_t []) {s,c,s,s,s,w},NULL,6,1.0,0);
	//x8263
	pushlhs(t1_2,0,0,0);
	pushrhs(gphww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,-1.0,0);
	//x8265
	leftlookupandpush(4582,t2_24,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhww},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x8266
	leftlookupandpush(4583,t2_21,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhwu},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x8267
	leftlookupandpush(4584,t2_18,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhwp},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x8268
	leftlookupandpush(4585,t2_15,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchww},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x8269
	leftlookupandpush(4586,t2_2,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhww},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x8270
	pushlhs(t1_2,0,0,0);
	pushrhs(gaphww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x8272
	leftlookupandpush(4573,t2_20,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhww},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,-1.0,0);
	//x8273
	leftlookupandpush(4574,t2hat_6,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxhww},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,-1.0,0);
	//x8274
	leftlookupandpush(4575,t2_19,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhuw},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,-1.0,0);
	//x8275
	leftlookupandpush(4576,t2hat_5,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxhuw},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,-1.0,0);
	//x8276
	leftlookupandpush(4577,t2_18,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhpw},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,-1.0,0);
	//x8277
	leftlookupandpush(4578,t2_11,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchww},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,-1.0,0);
	//x8278
	leftlookupandpush(4579,t2hat_1,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gachww},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,-1.0,0);
	//x8279
	leftlookupandpush(4580,t2_2,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhww},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,-1.0,0);
	//x8280
	pushlhs(t1_2,0,0,0);
	pushrhs(gauhww,2,1,0);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,-1.0,0);
	//x8281
	leftlookupandpush(4590,t2_18,transarray[3],NULL,2,0);
	pushrhs(gxhpw,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s,s,w},6),NULL,(size_t []) {s,s,s,s,s,w},NULL,6,1.0,0);
	//x8282
	leftlookupandpush(4611,t2_18,transarray[3],NULL,2,0);
	pushrhs(gxhwp,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s,w,s},6),NULL,(size_t []) {s,s,s,s,w,s},NULL,6,-1.0,0);
	//x8285
	pushlhs(t2_2,2,0,0);
	pushrhs(gahxcw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s,x,c},6),NULL,(size_t []) {s,s,s,s,x,c},NULL,6,-1.0,0);
	//x8286
	pushlhs(t3_4,3,0,0);
	pushrhs(gahxww,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,s,x},6),NULL,(size_t []) {s,s,c,s,s,x},NULL,6,0.5,0);
	//x8287
	pushlhs(t3_3,3,0,0);
	pushrhs(gahxuw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,s,x},6),NULL,(size_t []) {s,s,c,s,s,x},NULL,6,1.0,0);
	//x8288
	pushlhs(t3_1,3,0,0);
	pushrhs(gahxpw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,s,x},6),NULL,(size_t []) {s,s,c,s,s,x},NULL,6,1.0,0);
	//x8292
	pushlhs(t2_2,2,0,0);
	pushrhs(gxhcw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,s,c},6),NULL,(size_t []) {s,s,s,x,s,c},NULL,6,1.0,0);
	//x8293
	leftlookupandpush(4513,t3_8,transarray[13],NULL,3,0);
	pushrhs(ghxww,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,s,x},6),NULL,(size_t []) {s,s,c,s,s,x},NULL,6,1.0,0);
	//x8294
	leftlookupandpush(4514,t3_6,transarray[13],NULL,3,0);
	pushrhs(ghxuw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,s,x},6),NULL,(size_t []) {s,s,c,s,s,x},NULL,6,1.0,0);
	//x8295
	leftlookupandpush(4515,t3_7,transarray[13],NULL,3,0);
	pushrhs(ghxwu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,s,x},6),NULL,(size_t []) {s,s,c,s,s,x},NULL,6,1.0,0);
	//x8296
	leftlookupandpush(4516,t3_1,transarray[13],NULL,3,0);
	pushrhs(ghxpw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,s,x},6),NULL,(size_t []) {s,s,c,s,s,x},NULL,6,1.0,0);
	//x8300
	pushlhs(t2_2,2,0,0);
	pushrhs(ghxcw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s,x,c},6),NULL,(size_t []) {s,s,s,s,x,c},NULL,6,1.0,0);
	//x8301
	leftlookupandpush(4618,t3_8,transarray[13],NULL,3,0);
	pushrhs(gxhww,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,x,s},6),NULL,(size_t []) {s,s,c,s,x,s},NULL,6,1.0,0);
	//x8302
	leftlookupandpush(4619,t3_6,transarray[13],NULL,3,0);
	pushrhs(gxhuw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,x,s},6),NULL,(size_t []) {s,s,c,s,x,s},NULL,6,1.0,0);
	//x8303
	leftlookupandpush(4620,t3_7,transarray[13],NULL,3,0);
	pushrhs(gxhwu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,x,s},6),NULL,(size_t []) {s,s,c,s,x,s},NULL,6,1.0,0);
	//x8304
	leftlookupandpush(4621,t3_1,transarray[13],NULL,3,0);
	pushrhs(gxhpw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,x,s},6),NULL,(size_t []) {s,s,c,s,x,s},NULL,6,1.0,0);
	//x8305
	pushlhs(t3_1,4,0,0);
	pushrhs(gxhww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,s,x,s,w},8),NULL,(size_t []) {s,s,c,s,s,x,s,w},NULL,8,-1.0,0);
	//x8306
	pushlhs(t3_1,4,0,0);
	pushrhs(ghxww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,s,s,x,w},8),NULL,(size_t []) {s,s,c,s,s,s,x,w},NULL,8,-1.0,0);
	//x8307
	pushlhs(t3_1,4,0,0);
	pushrhs(gahxww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,s,s,x,w},8),NULL,(size_t []) {s,s,c,s,s,s,x,w},NULL,8,1.0,0);
	//x8308
	pushlhs(t3_1,4,0,0);
	pushrhs(gxhuw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,s,x,s,u},8),NULL,(size_t []) {s,s,c,s,s,x,s,u},NULL,8,-1.0,0);
	//x8309
	pushlhs(t3_1,4,0,0);
	pushrhs(ghxuw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,s,s,x,u},8),NULL,(size_t []) {s,s,c,s,s,s,x,u},NULL,8,-1.0,0);
	//x8310
	pushlhs(t3_1,4,0,0);
	pushrhs(gahxuw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,s,s,x,u},8),NULL,(size_t []) {s,s,c,s,s,s,x,u},NULL,8,-1.0,0);
	//x8311
	pushlhs(t3_1,4,0,0);
	pushrhs(ghxpw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,s,s,x,s},8),NULL,(size_t []) {s,s,c,s,s,s,x,s},NULL,8,-1.0,0);
	//x8312
	pushlhs(t3_1,4,0,0);
	pushrhs(gxhpw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,s,x,s,s},8),NULL,(size_t []) {s,s,c,s,s,x,s,s},NULL,8,-1.0,0);
	//x8313
	pushlhs(t3_1,4,0,0);
	pushrhs(gahxpw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,s,s,x,s},8),NULL,(size_t []) {s,s,c,s,s,s,x,s},NULL,8,-1.0,0);
	//x8315
	pushlhs(t1_2,0,0,0);
	pushrhs(gxhhw,2,1,0);
	pushres(initializeanything((size_t []) {s,x,s,s},4),NULL,(size_t []) {s,x,s,s},NULL,4,-1.0,0);
	//x8316
	pushlhs(t2_8,1,0,0);
	pushrhs(ghxww,1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,-1.0,0);
	//x8317
	pushlhs(t2_5,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghxwu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,-1.0,0);
	//x8318
	pushlhs(t2_5,1,0,0);
	pushrhs(ghxuw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,-1.0,0);
	//x8319
	pushlhs(t2_2,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghxwp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,-1.0,0);
	//x8320
	pushlhs(t2_2,1,0,0);
	pushrhs(ghxpw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,-1.0,0);
	//x8322
	pushlhs(t1_2,0,0,0);
	pushrhs(ghxhw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,1.0,0);
	//x8323
	pushlhs(t2_8,1,0,0);
	pushrhs(gxhww,1,1,0);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,1.0,0);
	//x8324
	pushlhs(t2_5,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhwu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,1.0,0);
	//x8325
	pushlhs(t2_5,1,0,0);
	pushrhs(gxhuw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,1.0,0);
	//x8326
	pushlhs(t2_2,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhwp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,1.0,0);
	//x8327
	pushlhs(t2_2,1,0,0);
	pushrhs(gxhpw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,1.0,0);
	//x8328
	pushlhs(t2_2,2,0,0);
	pushrhs(ghxpw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s,x,s},6),NULL,(size_t []) {s,s,s,s,x,s},NULL,6,1.0,0);
	//x8329
	pushlhs(t2_2,2,0,0);
	pushrhs(gxhpw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,s,s},6),NULL,(size_t []) {s,s,s,x,s,s},NULL,6,-1.0,0);
	//x8330
	pushlhs(t2_2,2,0,0);
	pushrhs(gxhpw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,s,s},6),NULL,(size_t []) {s,s,s,x,s,s},NULL,6,1.0,0);
	//x8331
	pushlhs(t2_2,2,0,0);
	pushrhs(ghxpw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s,x,s},6),NULL,(size_t []) {s,s,s,s,x,s},NULL,6,-1.0,0);
	//x8333
	pushlhs(t1_2,0,0,0);
	pushrhs(gxhcw,2,1,0);
	pushres(initializeanything((size_t []) {s,x,s,c},4),NULL,(size_t []) {s,x,s,c},NULL,4,1.0,0);
	//x8334
	pushlhs(t2_17,1,0,0);
	pushrhs(ghxww,1,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,1.0,0);
	//x8335
	pushlhs(t2_14,1,0,0);
	pushrhs(ghxuw,1,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,1.0,0);
	//x8336
	pushlhs(t2_16,1,0,0);
	pushrhs(ghxwu,1,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,1.0,0);
	//x8337
	pushlhs(t2_11,1,0,0);
	pushrhs(ghxpw,1,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,1.0,0);
	//x8338
	pushlhs(t2_15,1,0,0);
	pushrhs(ghxwp,1,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,1.0,0);
	//x8341
	leftlookupandpush(4541,t2_15,transarray[1],NULL,2,0);
	pushrhs(gahxww,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,x,w},6),NULL,(size_t []) {s,c,s,s,x,w},NULL,6,-1.0,0);
	//x8342
	pushlhs(t2_11,2,0,0);
	pushrhs(ghxuw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,x,u},6),NULL,(size_t []) {s,c,s,s,x,u},NULL,6,-1.0,0);
	//x8343
	leftlookupandpush(4658,t2_15,transarray[1],NULL,2,0);
	pushrhs(gxhuw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x,s,u},6),NULL,(size_t []) {s,c,s,x,s,u},NULL,6,-1.0,0);
	//x8344
	leftlookupandpush(4660,t2_15,transarray[1],NULL,2,0);
	pushrhs(gahxuw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,x,u},6),NULL,(size_t []) {s,c,s,s,x,u},NULL,6,-1.0,0);
	//x8345
	pushlhs(t2_11,2,0,0);
	pushrhs(ghxpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,x,s},6),NULL,(size_t []) {s,c,s,s,x,s},NULL,6,-1.0,0);
	//x8346
	leftlookupandpush(4661,t2_15,transarray[1],NULL,2,0);
	pushrhs(gxhpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x,s,s},6),NULL,(size_t []) {s,c,s,x,s,s},NULL,6,-1.0,0);
	//x8348
	pushlhs(t1_2,0,0,0);
	pushrhs(gahxcw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,x,c},4),NULL,(size_t []) {s,s,x,c},NULL,4,-1.0,0);
	//x8349
	pushlhs(t2hat_4,1,0,0);
	pushrhs(gahxww,1,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,0.5,0);
	//x8350
	pushlhs(t2hat_3,1,0,0);
	pushrhs(gahxuw,1,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,1.0,0);
	//x8351
	pushlhs(t2hat_1,1,0,0);
	pushrhs(gahxpw,1,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,1.0,0);
	//x8352
	pushlhs(t2hat_1,2,0,0);
	pushrhs(gahxww,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,x,w},6),NULL,(size_t []) {s,c,s,s,x,w},NULL,6,1.0,0);
	//x8354
	pushlhs(t2hat_1,2,0,0);
	pushrhs(gahxuw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,x,u},6),NULL,(size_t []) {s,c,s,s,x,u},NULL,6,-1.0,0);
	//x8355
	pushlhs(t2hat_1,2,0,0);
	pushrhs(gxhuw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x,s,u},6),NULL,(size_t []) {s,c,s,x,s,u},NULL,6,-1.0,0);
	//x8356
	pushlhs(t2hat_1,2,0,0);
	pushrhs(gahxpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,x,s},6),NULL,(size_t []) {s,c,s,s,x,s},NULL,6,-1.0,0);
	//x8357
	pushlhs(t3_1,4,0,0);
	pushrhs(gchww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,s,c,s,w},8),NULL,(size_t []) {s,s,c,s,s,c,s,w},NULL,8,-1.0,0);
	//x8358
	pushlhs(t3_1,4,0,0);
	pushrhs(ghcww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,s,s,c,w},8),NULL,(size_t []) {s,s,c,s,s,s,c,w},NULL,8,-1.0,0);
	//x8359
	pushlhs(t3_1,4,0,0);
	pushrhs(gahcww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,s,s,c,w},8),NULL,(size_t []) {s,s,c,s,s,s,c,w},NULL,8,1.0,0);
	//x8360
	pushlhs(t2_11,2,0,0);
	pushrhs(ghcww,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,c,w},6),NULL,(size_t []) {s,c,s,s,c,w},NULL,6,-1.0,0);
	//x8361
	leftlookupandpush(4663,t2_15,transarray[1],NULL,2,0);
	pushrhs(gchww,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,s,w},6),NULL,(size_t []) {s,c,s,c,s,w},NULL,6,1.0,0);
	//x8362
	leftlookupandpush(4676,t2_15,transarray[1],NULL,2,0);
	pushrhs(gahcww,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,c,w},6),NULL,(size_t []) {s,c,s,s,c,w},NULL,6,-1.0,0);
	//x8363
	pushlhs(t2hat_1,2,0,0);
	pushrhs(gahcww,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,c,w},6),NULL,(size_t []) {s,c,s,s,c,w},NULL,6,1.0,0);
	//x8364
	pushlhs(t2hat_1,2,0,0);
	pushrhs(gchww,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,s,w},6),NULL,(size_t []) {s,c,s,c,s,w},NULL,6,-1.0,0);
	//x8365
	pushlhs(t3_1,4,0,0);
	pushrhs(ghhww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,s,s,s,w},8),NULL,(size_t []) {s,s,c,s,s,s,s,w},NULL,8,-1.0,0);
	//x8366
	pushlhs(t2_2,2,0,0);
	pushrhs(ghhww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s,s,w},6),NULL,(size_t []) {s,s,s,s,s,w},NULL,6,-1.0,0);
	//x8367
	pushlhs(t2_2,2,0,0);
	pushrhs(ghhww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s,s,w},6),NULL,(size_t []) {s,s,s,s,s,w},NULL,6,1.0,0);
	//x8850
	leftlookupandpush(4612,t2_18,transarray[3],NULL,2,0);
	pushrhs(gaxucw,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,u,c,w},6),NULL,(size_t []) {s,s,s,u,c,w},NULL,6,1.0,0);
	//x8943
	leftlookupandpush(4475,t2_51,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxuww},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,u,w},4),NULL,(size_t []) {c,s,u,w},NULL,4,-1.0,0);
	//x8944
	leftlookupandpush(4476,t2_48,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxuwu},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,u,w},4),NULL,(size_t []) {c,s,u,w},NULL,4,-1.0,0);
	//x8945
	leftlookupandpush(4477,t2_45,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxuwp},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,u,w},4),NULL,(size_t []) {c,s,u,w},NULL,4,-1.0,0);
	//x8946
	leftlookupandpush(4478,t2_38,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcuww},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,u,w},4),NULL,(size_t []) {c,s,u,w},NULL,4,-1.0,0);
	//x8947
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpuww,retrieveres(447)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,s,u,w},4),NULL,(size_t []) {c,s,u,w},NULL,4,1.0,0);
	//x8948
	leftlookupandpush(4479,t2_11,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghuww},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,u,w},4),NULL,(size_t []) {c,s,u,w},NULL,4,-1.0,0);
	//x8950
	leftlookupandpush(4491,t2_47,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxuww},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,u,w},4),NULL,(size_t []) {c,s,u,w},NULL,4,-1.0,0);
	//x8951
	leftlookupandpush(4492,t2hat_16,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauxww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,u,w},4),NULL,(size_t []) {c,s,u,w},NULL,4,-1.0,0);
	//x8952
	leftlookupandpush(4493,t2_46,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxuuw},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,u,w},4),NULL,(size_t []) {c,s,u,w},NULL,4,-1.0,0);
	//x8953
	leftlookupandpush(4494,t2hat_15,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauxwu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,u,w},4),NULL,(size_t []) {c,s,u,w},NULL,4,-1.0,0);
	//x8954
	leftlookupandpush(4495,t2_45,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxupw},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,u,w},4),NULL,(size_t []) {c,s,u,w},NULL,4,-1.0,0);
	//x8955
	leftlookupandpush(4496,t2_38,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcuww},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,u,w},4),NULL,(size_t []) {c,s,u,w},NULL,4,-1.0,0);
	//x8956
	leftlookupandpush(4497,t2hat_11,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaucww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,u,w},4),NULL,(size_t []) {c,s,u,w},NULL,4,1.0,0);
	//x8957
	leftlookupandpush(4498,t2_15,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghuww},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,u,w},4),NULL,(size_t []) {c,s,u,w},NULL,4,-1.0,0);
	//x8958
	leftlookupandpush(4499,t2hat_1,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauhww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,u,w},4),NULL,(size_t []) {c,s,u,w},NULL,4,1.0,0);
	//x8967
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(450),retrieveres(20)},(double []) {-1.0,-0.5},(size_t *[]) {NULL,transarray[37]},NULL,2),4,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s,x,c},6),permarray[2],(size_t []) {c,s,s,s,x,c},NULL,6,1.0,0);
	//x8972
	leftlookupandpush(4677,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gxpcw,retrieveres(281),retrieveres(453),retrieveres(454),retrieveres(455),retrieveres(456),retrieveres(452),retrieveres(457)},(double []) {-1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[11],transarray[9],transarray[9],transarray[9],transarray[9],transarray[9],transarray[9]},NULL,8),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,x,s,c},6),permarray[0],(size_t []) {s,c,s,x,s,c},NULL,6,1.0,0);
	//x8978
	leftlookupandpush(4683,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxcc},(double []) {1.0},(size_t *[]) {NULL},redarray[3],1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,x,nchoosek(c,2)},5),permarray[6],(size_t []) {s,s,s,x,c,c},redarray[4],6,1.0,0);
	//x9052
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(226),gxuhw},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,s,u,x},4),NULL,(size_t []) {c,s,u,x},NULL,4,1.0,0);
	//x9053
	pushlhs(t2_17,1,0,0);
	pushrhs(gxuww,1,1,0);
	pushres(initializeanything((size_t []) {s,c,x,u},4),NULL,(size_t []) {s,c,x,u},NULL,4,-1.0,0);
	//x9054
	pushlhs(t2_14,1,0,0);
	pushrhs(gxuuw,1,1,0);
	pushres(initializeanything((size_t []) {s,c,x,u},4),NULL,(size_t []) {s,c,x,u},NULL,4,-1.0,0);
	//x9055
	pushlhs(t2_16,1,0,0);
	pushrhs(gxuwu,1,1,0);
	pushres(initializeanything((size_t []) {s,c,x,u},4),NULL,(size_t []) {s,c,x,u},NULL,4,-1.0,0);
	//x9056
	pushlhs(t2_11,1,0,0);
	pushrhs(gxupw,1,1,0);
	pushres(initializeanything((size_t []) {s,c,x,u},4),NULL,(size_t []) {s,c,x,u},NULL,4,-1.0,0);
	//x9057
	pushlhs(t2_15,1,0,0);
	pushrhs(gxuwp,1,1,0);
	pushres(initializeanything((size_t []) {s,c,x,u},4),NULL,(size_t []) {s,c,x,u},NULL,4,-1.0,0);
	//x9130
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxcw,retrieveres(331),retrieveres(458)},(double []) {1.0,1.0,-0.5},(size_t *[]) {NULL,NULL,transarray[8]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,x,c},4),permarray[5],(size_t []) {c,s,x,c},NULL,4,1.0,0);
	//x9135
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gaxxcc},(double []) {1.0},(size_t *[]) {NULL},redarray[3],1),0,0,1);
	pushres(initializeanything((size_t []) {s,x,nchoosek(c,2)},3),permarray[7],(size_t []) {s,x,c,c},redarray[3],4,1.0,0);
	//x9145
	pushlhs(arraytranspose(t3_19,transarray[46],redarray[1]),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhwp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,x},3),permarray[4],(size_t []) {c,c,s,x},redarray[0],4,-1.0,0);
	//x9148
	leftlookupandpush(1311,t3_19,transarray[37],redarray[1],2,0);
	pushrhs(multisum((struct doublearray *[]) {ghxww},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,x,w},5),permarray[1],(size_t []) {c,c,s,s,x,w},redarray[1],6,1.0,0);
	//x9151
	leftlookupandpush(4711,t3_19,transarray[37],redarray[1],2,0);
	pushrhs(multisum((struct doublearray *[]) {ghxuw},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,x,u},5),permarray[1],(size_t []) {c,c,s,s,x,u},redarray[1],6,1.0,0);
	//x9154
	leftlookupandpush(4712,t3_19,transarray[37],redarray[1],2,0);
	pushrhs(multisum((struct doublearray *[]) {ghxpw},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,x,s},5),permarray[1],(size_t []) {c,c,s,s,x,s},redarray[1],6,1.0,0);
	//x9191
	pushlhs(t1_5,0,0,0);
	pushrhs(gauxww,2,1,0);
	pushres(initializeanything((size_t []) {c,u,x,w},4),NULL,(size_t []) {c,u,x,w},NULL,4,-1.0,0);
	//x9192
	pushlhs(t1_5,0,0,0);
	pushrhs(gxuww,2,1,0);
	pushres(initializeanything((size_t []) {c,x,u,w},4),NULL,(size_t []) {c,x,u,w},NULL,4,1.0,0);
	//x9193
	pushlhs(t1_5,0,0,0);
	pushrhs(gauxuw,2,1,0);
	pushres(initializeanything((size_t []) {c,u,x,u},4),NULL,(size_t []) {c,u,x,u},NULL,4,-1.0,0);
	//x9194
	pushlhs(t1_5,0,0,0);
	pushrhs(gxuuw,2,1,0);
	pushres(initializeanything((size_t []) {c,x,u,u},4),NULL,(size_t []) {c,x,u,u},NULL,4,1.0,0);
	//x9215
	leftlookupandpush(1368,t3_19,transarray[31],redarray[2],2,0);
	pushrhs(gaxxpw,1,1,0);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,x,x},5),permarray[3],(size_t []) {s,c,c,s,x,x},redarray[2],6,0.5,0);
	//x9218
	leftlookupandpush(1792,t3_19,transarray[13],redarray[2],2,0);
	pushrhs(gxxpw,1,1,0);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,x,x},5),permarray[3],(size_t []) {s,c,c,s,x,x},redarray[2],6,1.0,0);
	//x9219
	leftlookupandpush(4718,t3_19,transarray[31],redarray[2],3,0);
	pushrhs(gxxww,2,1,0);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,x,x,w},7),permarray[8],(size_t []) {s,c,c,s,s,x,x,w},redarray[5],8,-1.0,0);
	//x9220
	leftlookupandpush(4720,t3_19,transarray[31],redarray[2],3,0);
	pushrhs(gaxxww,2,1,0);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,x,x,w},7),permarray[8],(size_t []) {s,c,c,s,s,x,x,w},redarray[5],8,0.5,0);
	//x9221
	leftlookupandpush(4721,t3_19,transarray[31],redarray[2],3,0);
	pushrhs(gxxuw,2,1,0);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,x,x,u},7),permarray[8],(size_t []) {s,c,c,s,s,x,x,u},redarray[5],8,-1.0,0);
	//x9222
	leftlookupandpush(4722,t3_19,transarray[31],redarray[2],3,0);
	pushrhs(gaxxuw,2,1,0);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,x,x,u},7),permarray[8],(size_t []) {s,c,c,s,s,x,x,u},redarray[5],8,-0.5,0);
	//x9223
	leftlookupandpush(4723,t3_19,transarray[31],redarray[2],3,0);
	pushrhs(gxxpw,2,1,0);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,x,x,s},7),permarray[8],(size_t []) {s,c,c,s,s,x,x,s},redarray[5],8,-1.0,0);
	//x9224
	leftlookupandpush(4724,t3_19,transarray[31],redarray[2],3,0);
	pushrhs(gaxxpw,2,1,0);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,x,x,s},7),permarray[8],(size_t []) {s,c,c,s,s,x,x,s},redarray[5],8,-0.5,0);
	//x9226
	leftlookupandpush(1136,t2hat_14,transarray[0],redarray[0],0,0);
	pushrhs(gaxxww,1,1,0);
	pushres(initializeanything((size_t []) {nchoosek(c,2),x,x},3),permarray[4],(size_t []) {c,c,x,x},redarray[0],4,0.25,0);
	//x9227
	leftlookupandpush(1096,t2hat_13,transarray[0],redarray[0],0,0);
	pushrhs(gaxxuw,1,1,0);
	pushres(initializeanything((size_t []) {nchoosek(c,2),x,x},3),permarray[4],(size_t []) {c,c,x,x},redarray[0],4,0.5,0);
	//x9228
	leftlookupandpush(1793,t2hat_11,transarray[0],redarray[0],0,0);
	pushrhs(gaxxpw,1,1,0);
	pushres(initializeanything((size_t []) {nchoosek(c,2),x,x},3),permarray[4],(size_t []) {c,c,x,x},redarray[0],4,0.5,0);
	//x9229
	leftlookupandpush(4728,t2hat_11,transarray[0],redarray[0],1,0);
	pushrhs(gaxxpw,2,1,0);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,x,x,s},5),permarray[1],(size_t []) {c,c,s,x,x,s},redarray[1],6,-0.5,0);
	//x9256
	leftlookupandpush(4713,t3_19,transarray[37],redarray[1],2,0);
	pushrhs(multisum((struct doublearray *[]) {ghcww},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,c,w},5),permarray[1],(size_t []) {c,c,s,s,c,w},redarray[1],6,1.0,0);
	//x9257
	pushlhs(t1_5,0,0,0);
	pushrhs(gaucww,2,1,0);
	pushres(initializeanything((size_t []) {c,u,c,w},4),NULL,(size_t []) {c,u,c,w},NULL,4,1.0,0);
	//x9258
	pushlhs(t1_5,0,0,0);
	pushrhs(gcuww,2,1,0);
	pushres(initializeanything((size_t []) {c,c,u,w},4),NULL,(size_t []) {c,c,u,w},NULL,4,1.0,0);
	//x9260
	leftlookupandpush(4725,t3_19,transarray[31],redarray[2],2,0);
	pushrhs(gacxpw,1,1,0);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,c,x},5),permarray[3],(size_t []) {s,c,c,s,c,x},redarray[2],6,1.0,0);
	//x9263
	leftlookupandpush(4719,t3_19,transarray[13],redarray[2],2,0);
	pushrhs(gcxpw,1,1,0);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,c,x},5),permarray[3],(size_t []) {s,c,c,s,c,x},redarray[2],6,1.0,0);
	//x9266
	leftlookupandpush(4734,t3_19,transarray[13],redarray[2],2,0);
	pushrhs(gxcpw,1,1,0);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,x,c},5),permarray[3],(size_t []) {s,c,c,s,x,c},redarray[2],6,1.0,0);
	//x9267
	leftlookupandpush(4733,t3_19,transarray[31],redarray[2],3,0);
	pushrhs(gxcww,2,1,0);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,x,c,w},7),permarray[8],(size_t []) {s,c,c,s,s,x,c,w},redarray[5],8,-1.0,0);
	//x9268
	leftlookupandpush(4736,t3_19,transarray[31],redarray[2],3,0);
	pushrhs(gcxww,2,1,0);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,c,x,w},7),permarray[8],(size_t []) {s,c,c,s,s,c,x,w},redarray[5],8,-1.0,0);
	//x9269
	leftlookupandpush(4737,t3_19,transarray[31],redarray[2],3,0);
	pushrhs(gacxww,2,1,0);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,c,x,w},7),permarray[8],(size_t []) {s,c,c,s,s,c,x,w},redarray[5],8,1.0,0);
	//x9270
	leftlookupandpush(4738,t3_19,transarray[31],redarray[2],3,0);
	pushrhs(gxcuw,2,1,0);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,x,c,u},7),permarray[8],(size_t []) {s,c,c,s,s,x,c,u},redarray[5],8,-1.0,0);
	//x9271
	leftlookupandpush(4739,t3_19,transarray[31],redarray[2],3,0);
	pushrhs(gcxuw,2,1,0);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,c,x,u},7),permarray[8],(size_t []) {s,c,c,s,s,c,x,u},redarray[5],8,-1.0,0);
	//x9272
	leftlookupandpush(4740,t3_19,transarray[31],redarray[2],3,0);
	pushrhs(gacxuw,2,1,0);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,c,x,u},7),permarray[8],(size_t []) {s,c,c,s,s,c,x,u},redarray[5],8,-1.0,0);
	//x9273
	leftlookupandpush(4741,t3_19,transarray[31],redarray[2],3,0);
	pushrhs(gcxpw,2,1,0);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,c,x,s},7),permarray[8],(size_t []) {s,c,c,s,s,c,x,s},redarray[5],8,-1.0,0);
	//x9274
	leftlookupandpush(4742,t3_19,transarray[31],redarray[2],3,0);
	pushrhs(gxcpw,2,1,0);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,x,c,s},7),permarray[8],(size_t []) {s,c,c,s,s,x,c,s},redarray[5],8,-1.0,0);
	//x9275
	leftlookupandpush(4743,t3_19,transarray[31],redarray[2],3,0);
	pushrhs(gacxpw,2,1,0);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,c,x,s},7),permarray[8],(size_t []) {s,c,c,s,s,c,x,s},redarray[5],8,-1.0,0);
	//x9277
	leftlookupandpush(4726,t2hat_14,transarray[0],redarray[0],0,0);
	pushrhs(gacxww,1,1,0);
	pushres(initializeanything((size_t []) {nchoosek(c,2),c,x},3),permarray[4],(size_t []) {c,c,c,x},redarray[0],4,0.5,0);
	//x9278
	leftlookupandpush(4727,t2hat_13,transarray[0],redarray[0],0,0);
	pushrhs(gacxuw,1,1,0);
	pushres(initializeanything((size_t []) {nchoosek(c,2),c,x},3),permarray[4],(size_t []) {c,c,c,x},redarray[0],4,1.0,0);
	//x9279
	leftlookupandpush(4729,t2hat_11,transarray[0],redarray[0],0,0);
	pushrhs(gacxpw,1,1,0);
	pushres(initializeanything((size_t []) {nchoosek(c,2),c,x},3),permarray[4],(size_t []) {c,c,c,x},redarray[0],4,1.0,0);
	//x9280
	leftlookupandpush(4747,t2hat_11,transarray[0],redarray[0],1,0);
	pushrhs(gacxpw,2,1,0);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,c,x,s},5),permarray[1],(size_t []) {c,c,s,c,x,s},redarray[1],6,-1.0,0);
	//x9281
	leftlookupandpush(4744,t3_19,transarray[31],redarray[2],3,0);
	pushrhs(gccww,2,1,0);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,c,c,w},7),permarray[8],(size_t []) {s,c,c,s,s,c,c,w},redarray[5],8,-1.0,0);
	//x9282
	leftlookupandpush(4749,t3_19,transarray[31],redarray[2],3,0);
	pushrhs(gaccww,2,1,0);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,c,c,w},7),permarray[8],(size_t []) {s,c,c,s,s,c,c,w},redarray[5],8,0.5,0);
	//x9295
	leftlookupandpush(4701,t2_18,transarray[3],NULL,2,0);
	pushrhs(gaxhcw,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s,c,w},6),NULL,(size_t []) {s,s,s,s,c,w},NULL,6,-1.0,0);
	//x9296
	leftlookupandpush(4565,t3_21,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gahxww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,w},6),NULL,(size_t []) {s,c,s,s,s,w},NULL,6,1.0,0);
	//x9297
	leftlookupandpush(4566,t3_27,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxhww},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,w},6),NULL,(size_t []) {c,s,s,s,s,w},NULL,6,1.0,0);
	//x9298
	leftlookupandpush(4567,t3_20,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gahxwu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,w},6),NULL,(size_t []) {s,c,s,s,s,w},NULL,6,1.0,0);
	//x9299
	leftlookupandpush(4568,t3_26,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxhuw},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,w},6),NULL,(size_t []) {c,s,s,s,s,w},NULL,6,1.0,0);
	//x9300
	leftlookupandpush(4569,t3_19,transarray[34],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gahcww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,w},6),NULL,(size_t []) {s,c,s,s,s,w},NULL,6,-1.0,0);
	//x9301
	leftlookupandpush(4570,t3_25,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gchww},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,w},6),NULL,(size_t []) {c,s,s,s,s,w},NULL,6,1.0,0);
	//x9309
	leftlookupandpush(4730,t3_19,transarray[37],redarray[1],2,0);
	pushrhs(multisum((struct doublearray *[]) {ghhww},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,s,w},5),permarray[1],(size_t []) {c,c,s,s,s,w},redarray[1],6,1.0,0);
	//x9310
	pushlhs(t1_6,0,0,1);
	pushrhs(gxhwc,0,0,0);
	pushres(initializeanything((size_t []) {s,s,w,c},4),NULL,(size_t []) {s,s,w,c},NULL,4,-1.0,0);
	//x9312
	leftlookupandpush(4684,t2_51,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhww},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,-1.0,0);
	//x9313
	leftlookupandpush(4685,t2_48,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhwu},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,-1.0,0);
	//x9314
	leftlookupandpush(4686,t2_45,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhwp},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,-1.0,0);
	//x9315
	leftlookupandpush(4687,t2_38,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchww},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,-1.0,0);
	//x9316
	leftlookupandpush(4689,t2_11,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhww},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,-1.0,0);
	//x9317
	pushlhs(t1_6,0,0,1);
	pushrhs(gaxhcw,0,0,0);
	pushres(initializeanything((size_t []) {s,s,c,w},4),NULL,(size_t []) {s,s,c,w},NULL,4,-1.0,0);
	//x9319
	leftlookupandpush(4690,t2_47,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhww},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x9320
	leftlookupandpush(4691,t2hat_16,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxhww},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x9321
	leftlookupandpush(4692,t2_46,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhuw},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x9322
	leftlookupandpush(4693,t2hat_15,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxhuw},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x9323
	leftlookupandpush(4694,t2_45,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhpw},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x9324
	leftlookupandpush(4695,t2_38,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchww},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x9325
	leftlookupandpush(4696,t2hat_11,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gachww},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,-1.0,0);
	//x9326
	leftlookupandpush(4697,t2_15,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhww},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x9327
	pushlhs(t1_5,0,0,0);
	pushrhs(gauhww,2,1,0);
	pushres(initializeanything((size_t []) {c,u,s,w},4),NULL,(size_t []) {c,u,s,w},NULL,4,1.0,0);
	//x9328
	leftlookupandpush(4502,t2_45,transarray[3],NULL,2,0);
	pushrhs(gxhpw,0,0,0);
	pushres(initializeanything((size_t []) {c,s,s,s,s,w},6),NULL,(size_t []) {c,s,s,s,s,w},NULL,6,-1.0,0);
	//x9329
	leftlookupandpush(4775,t2_45,transarray[3],NULL,2,0);
	pushrhs(gxhwp,0,0,0);
	pushres(initializeanything((size_t []) {c,s,s,s,w,s},6),NULL,(size_t []) {c,s,s,s,w,s},NULL,6,1.0,0);
	//x9331
	leftlookupandpush(4750,t3_19,transarray[31],redarray[2],2,0);
	pushrhs(gahxpw,1,1,0);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,x},5),permarray[3],(size_t []) {s,c,c,s,s,x},redarray[2],6,1.0,0);
	//x9334
	leftlookupandpush(4735,t3_19,transarray[13],redarray[2],2,0);
	pushrhs(ghxpw,1,1,0);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,x},5),permarray[3],(size_t []) {s,c,c,s,s,x},redarray[2],6,1.0,0);
	//x9337
	leftlookupandpush(4778,t3_19,transarray[13],redarray[2],2,0);
	pushrhs(gxhpw,1,1,0);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,x,s},5),permarray[3],(size_t []) {s,c,c,s,x,s},redarray[2],6,1.0,0);
	//x9338
	leftlookupandpush(4777,t3_19,transarray[31],redarray[2],3,0);
	pushrhs(gxhww,2,1,0);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,x,s,w},7),permarray[8],(size_t []) {s,c,c,s,s,x,s,w},redarray[5],8,-1.0,0);
	//x9339
	leftlookupandpush(4780,t3_19,transarray[31],redarray[2],3,0);
	pushrhs(ghxww,2,1,0);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,s,x,w},7),permarray[8],(size_t []) {s,c,c,s,s,s,x,w},redarray[5],8,-1.0,0);
	//x9340
	leftlookupandpush(4781,t3_19,transarray[31],redarray[2],3,0);
	pushrhs(gahxww,2,1,0);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,s,x,w},7),permarray[8],(size_t []) {s,c,c,s,s,s,x,w},redarray[5],8,1.0,0);
	//x9341
	leftlookupandpush(4782,t3_19,transarray[31],redarray[2],3,0);
	pushrhs(gxhuw,2,1,0);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,x,s,u},7),permarray[8],(size_t []) {s,c,c,s,s,x,s,u},redarray[5],8,-1.0,0);
	//x9342
	leftlookupandpush(4783,t3_19,transarray[31],redarray[2],3,0);
	pushrhs(ghxuw,2,1,0);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,s,x,u},7),permarray[8],(size_t []) {s,c,c,s,s,s,x,u},redarray[5],8,-1.0,0);
	//x9343
	leftlookupandpush(4784,t3_19,transarray[31],redarray[2],3,0);
	pushrhs(gahxuw,2,1,0);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,s,x,u},7),permarray[8],(size_t []) {s,c,c,s,s,s,x,u},redarray[5],8,-1.0,0);
	//x9344
	leftlookupandpush(4785,t3_19,transarray[31],redarray[2],3,0);
	pushrhs(ghxpw,2,1,0);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,s,x,s},7),permarray[8],(size_t []) {s,c,c,s,s,s,x,s},redarray[5],8,-1.0,0);
	//x9345
	leftlookupandpush(4786,t3_19,transarray[31],redarray[2],3,0);
	pushrhs(gxhpw,2,1,0);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,x,s,s},7),permarray[8],(size_t []) {s,c,c,s,s,x,s,s},redarray[5],8,-1.0,0);
	//x9346
	leftlookupandpush(4787,t3_19,transarray[31],redarray[2],3,0);
	pushrhs(gahxpw,2,1,0);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,s,x,s},7),permarray[8],(size_t []) {s,c,c,s,s,s,x,s},redarray[5],8,-1.0,0);
	//x9354
	pushlhs(t1_2,0,0,0);
	pushrhs(ghxcw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,x,c},4),NULL,(size_t []) {s,s,x,c},NULL,4,-1.0,0);
	//x9356
	pushlhs(t2_17,1,0,0);
	pushrhs(gxhww,1,1,0);
	pushres(initializeanything((size_t []) {s,c,x,s},4),NULL,(size_t []) {s,c,x,s},NULL,4,-1.0,0);
	//x9357
	pushlhs(t2_14,1,0,0);
	pushrhs(gxhuw,1,1,0);
	pushres(initializeanything((size_t []) {s,c,x,s},4),NULL,(size_t []) {s,c,x,s},NULL,4,-1.0,0);
	//x9358
	pushlhs(t2_16,1,0,0);
	pushrhs(gxhwu,1,1,0);
	pushres(initializeanything((size_t []) {s,c,x,s},4),NULL,(size_t []) {s,c,x,s},NULL,4,-1.0,0);
	//x9359
	pushlhs(t2_11,1,0,0);
	pushrhs(gxhpw,1,1,0);
	pushres(initializeanything((size_t []) {s,c,x,s},4),NULL,(size_t []) {s,c,x,s},NULL,4,-1.0,0);
	//x9360
	pushlhs(t2_15,1,0,0);
	pushrhs(gxhwp,1,1,0);
	pushres(initializeanything((size_t []) {s,c,x,s},4),NULL,(size_t []) {s,c,x,s},NULL,4,-1.0,0);
	//x9362
	pushlhs(t2_11,2,0,0);
	pushrhs(gxhpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x,s,s},6),NULL,(size_t []) {s,c,s,x,s,s},NULL,6,1.0,0);
	//x9364
	leftlookupandpush(4700,t2_15,transarray[1],NULL,2,0);
	pushrhs(ghxpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,x,s},6),NULL,(size_t []) {s,c,s,s,x,s},NULL,6,1.0,0);
	//x9366
	leftlookupandpush(4745,t2hat_14,transarray[0],redarray[0],0,0);
	pushrhs(gahxww,1,1,0);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,x},3),permarray[4],(size_t []) {c,c,s,x},redarray[0],4,0.5,0);
	//x9367
	leftlookupandpush(4746,t2hat_13,transarray[0],redarray[0],0,0);
	pushrhs(gahxuw,1,1,0);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,x},3),permarray[4],(size_t []) {c,c,s,x},redarray[0],4,1.0,0);
	//x9368
	leftlookupandpush(4748,t2hat_11,transarray[0],redarray[0],0,0);
	pushrhs(gahxpw,1,1,0);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,x},3),permarray[4],(size_t []) {c,c,s,x},redarray[0],4,1.0,0);
	//x9369
	leftlookupandpush(4799,t2hat_11,transarray[0],redarray[0],1,0);
	pushrhs(gahxww,2,1,0);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,x,w},5),permarray[1],(size_t []) {c,c,s,s,x,w},redarray[1],6,1.0,0);
	//x9370
	leftlookupandpush(4800,t2hat_11,transarray[0],redarray[0],1,0);
	pushrhs(gxhww,2,1,0);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,x,s,w},5),permarray[1],(size_t []) {c,c,s,x,s,w},redarray[1],6,-1.0,0);
	//x9371
	leftlookupandpush(4801,t2hat_11,transarray[0],redarray[0],1,0);
	pushrhs(gahxuw,2,1,0);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,x,u},5),permarray[1],(size_t []) {c,c,s,s,x,u},redarray[1],6,-1.0,0);
	//x9372
	leftlookupandpush(4802,t2hat_11,transarray[0],redarray[0],1,0);
	pushrhs(gxhuw,2,1,0);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,x,s,u},5),permarray[1],(size_t []) {c,c,s,x,s,u},redarray[1],6,-1.0,0);
	//x9373
	leftlookupandpush(4803,t2hat_11,transarray[0],redarray[0],1,0);
	pushrhs(gahxpw,2,1,0);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,x,s},5),permarray[1],(size_t []) {c,c,s,s,x,s},redarray[1],6,-1.0,0);
	//x9374
	leftlookupandpush(4788,t3_19,transarray[31],redarray[2],3,0);
	pushrhs(gchww,2,1,0);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,c,s,w},7),permarray[8],(size_t []) {s,c,c,s,s,c,s,w},redarray[5],8,-1.0,0);
	//x9375
	leftlookupandpush(4805,t3_19,transarray[31],redarray[2],3,0);
	pushrhs(ghcww,2,1,0);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,s,c,w},7),permarray[8],(size_t []) {s,c,c,s,s,s,c,w},redarray[5],8,-1.0,0);
	//x9376
	leftlookupandpush(4806,t3_19,transarray[31],redarray[2],3,0);
	pushrhs(gahcww,2,1,0);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,s,c,w},7),permarray[8],(size_t []) {s,c,c,s,s,s,c,w},redarray[5],8,1.0,0);
	//x9377
	leftlookupandpush(4804,t2hat_11,transarray[0],redarray[0],1,0);
	pushrhs(gahcww,2,1,0);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,c,w},5),permarray[1],(size_t []) {c,c,s,s,c,w},redarray[1],6,1.0,0);
	//x9378
	leftlookupandpush(4808,t2hat_11,transarray[0],redarray[0],1,0);
	pushrhs(gchww,2,1,0);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,c,s,w},5),permarray[1],(size_t []) {c,c,s,c,s,w},redarray[1],6,-1.0,0);
	//x9379
	leftlookupandpush(4807,t3_19,transarray[31],redarray[2],3,0);
	pushrhs(ghhww,2,1,0);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,s,s,w},7),permarray[8],(size_t []) {s,c,c,s,s,s,s,w},redarray[5],8,-1.0,0);
	//x9380
	pushlhs(t2_11,2,0,0);
	pushrhs(ghhww,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,s,w},6),NULL,(size_t []) {s,c,s,s,s,w},NULL,6,1.0,0);
	//x9381
	leftlookupandpush(4796,t2_15,transarray[1],NULL,2,0);
	pushrhs(ghhww,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,s,w},6),NULL,(size_t []) {s,c,s,s,s,w},NULL,6,-1.0,0);
	//x9761
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gauuww},(double []) {1.0},(size_t *[]) {NULL},redarray[0],1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,nchoosek(u,2),w},5),permarray[9],(size_t []) {s,s,s,u,u,w},redarray[6],6,-1.0,0);
	//x9769
	pushlhs(arraytranspose(t3_22,transarray[47],NULL),2,1,0);
	pushrhs(gaxxpw,2,0,0);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,-0.5,0);
	//x9772
	pushlhs(arraytranspose(t3_20,transarray[47],NULL),2,1,0);
	pushrhs(gacxpw,2,0,0);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,-1.0,0);
	//x9774
	pushlhs(arraytranspose(t3_12,transarray[43],NULL),2,1,0);
	pushrhs(gahxww,2,0,0);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,1.0,0);
	//x9775
	pushlhs(arraytranspose(t3_15,transarray[44],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhww},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,-1.0,0);
	//x9776
	pushlhs(arraytranspose(t3_11,transarray[47],NULL),2,1,0);
	pushrhs(gahxuw,2,0,0);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,-1.0,0);
	//x9777
	pushlhs(arraytranspose(t3_14,transarray[44],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhuw},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,-1.0,0);
	//x9778
	pushlhs(arraytranspose(t3_9,transarray[47],NULL),2,1,0);
	pushrhs(gahxpw,2,0,0);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,-1.0,0);
	//x9779
	pushlhs(arraytranspose(t3_3,transarray[43],NULL),2,1,0);
	pushrhs(gahcww,2,0,0);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,1.0,0);
	//x9780
	pushlhs(arraytranspose(t3_6,transarray[44],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchww},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,-1.0,0);
	//x9806
	pushlhs(arraytranspose(t3_30,transarray[48],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxpw},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,-1.0,0);
	//x9812
	pushlhs(arraytranspose(t3_26,transarray[48],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcpw},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,-1.0,0);
	//x9813
	pushlhs(arraytranspose(t3_28,transarray[48],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcxpw},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,-1.0,0);
	//x9817
	pushlhs(arraytranspose(t3_12,transarray[44],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhww},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,1.0,0);
	//x9818
	pushlhs(arraytranspose(t3_15,transarray[43],NULL),2,1,0);
	pushrhs(gahxww,2,0,0);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,-1.0,0);
	//x9819
	pushlhs(arraytranspose(t3_11,transarray[48],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhuw},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,-1.0,0);
	//x9820
	pushlhs(arraytranspose(t3_14,transarray[43],NULL),2,1,0);
	pushrhs(gahxuw,2,0,0);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,-1.0,0);
	//x9821
	pushlhs(arraytranspose(t3_9,transarray[48],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhpw},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,-1.0,0);
	//x9822
	pushlhs(arraytranspose(t3_3,transarray[44],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchww},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,1.0,0);
	//x9823
	pushlhs(arraytranspose(t3_6,transarray[43],NULL),2,1,0);
	pushrhs(gahcww,2,0,0);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,-1.0,0);
	//x9826
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gauuww},(double []) {1.0},(size_t *[]) {NULL},redarray[0],1),1,1,1);
	pushres(initializeanything((size_t []) {s,nchoosek(u,2),w},3),permarray[10],(size_t []) {s,u,u,w},redarray[7],4,-1.0,0);
	//x9839
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(452),gxpcw,retrieveres(281),retrieveres(453),retrieveres(454),retrieveres(455),retrieveres(456),retrieveres(457)},(double []) {1.0,-1.0,-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[7],transarray[5],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,8),0,0,1);
	pushres(initializeanything((size_t []) {u,c,s,w},4),NULL,(size_t []) {u,c,s,w},NULL,4,1.0,0);
	//x9846
	leftlookupandpush(3002,t2_77,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxxww},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,-1.0,0);
	//x9847
	leftlookupandpush(3003,t2hat_23,transarray[10],NULL,0,0);
	pushrhs(gaxxww,2,0,0);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,0.5,0);
	//x9848
	pushlhs(t2_76,2,0,1);
	pushrhs(gxxuw,2,0,0);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,-1.0,0);
	//x9849
	pushlhs(t2hat_22,2,0,1);
	pushrhs(gaxxuw,2,0,0);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,-0.5,0);
	//x9850
	pushlhs(t2_73,2,0,1);
	pushrhs(gxxpw,2,0,0);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,-1.0,0);
	//x9851
	pushlhs(t2hat_20,2,0,1);
	pushrhs(gaxxpw,2,0,0);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,-0.5,0);
	//x9852
	leftlookupandpush(3008,t2_50,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcww},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,-1.0,0);
	//x9853
	pushlhs(t2_52,2,0,1);
	pushrhs(gcxww,2,0,0);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,-1.0,0);
	//x9854
	leftlookupandpush(3010,t2hat_18,transarray[10],NULL,0,0);
	pushrhs(gacxww,2,0,0);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,1.0,0);
	//x9855
	leftlookupandpush(3011,t2_49,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcuw},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,-1.0,0);
	//x9856
	pushlhs(t2_49,2,0,1);
	pushrhs(gcxuw,2,0,0);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,-1.0,0);
	//x9857
	pushlhs(t2hat_17,2,0,1);
	pushrhs(gacxuw,2,0,0);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,-1.0,0);
	//x9858
	pushlhs(t2_46,2,0,1);
	pushrhs(gcxpw,2,0,0);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,-1.0,0);
	//x9859
	leftlookupandpush(3015,t2_48,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcpw},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,-1.0,0);
	//x9860
	pushlhs(t2hat_15,2,0,1);
	pushrhs(gacxpw,2,0,0);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,-1.0,0);
	//x9861
	leftlookupandpush(3017,t2_41,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccww},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,-1.0,0);
	//x9862
	leftlookupandpush(3018,t2hat_13,transarray[10],NULL,0,0);
	pushrhs(gaccww,2,0,0);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,0.5,0);
	//x9863
	leftlookupandpush(3019,t2_23,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhww},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,-1.0,0);
	//x9864
	pushlhs(t2_25,2,0,1);
	pushrhs(ghxww,2,0,0);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,-1.0,0);
	//x9865
	leftlookupandpush(3021,t2hat_8,transarray[10],NULL,0,0);
	pushrhs(gahxww,2,0,0);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,1.0,0);
	//x9866
	leftlookupandpush(3022,t2_22,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhuw},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,-1.0,0);
	//x9867
	pushlhs(t2_22,2,0,1);
	pushrhs(ghxuw,2,0,0);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,-1.0,0);
	//x9868
	pushlhs(t2hat_7,2,0,1);
	pushrhs(gahxuw,2,0,0);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,-1.0,0);
	//x9869
	pushlhs(t2_19,2,0,1);
	pushrhs(ghxpw,2,0,0);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,-1.0,0);
	//x9870
	leftlookupandpush(3026,t2_21,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhpw},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,-1.0,0);
	//x9871
	pushlhs(t2hat_5,2,0,1);
	pushrhs(gahxpw,2,0,0);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,-1.0,0);
	//x9872
	leftlookupandpush(3028,t2_14,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchww},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,-1.0,0);
	//x9873
	pushlhs(t2_16,2,0,1);
	pushrhs(ghcww,2,0,0);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,-1.0,0);
	//x9874
	leftlookupandpush(3030,t2hat_3,transarray[10],NULL,0,0);
	pushrhs(gahcww,2,0,0);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,1.0,0);
	//x9875
	leftlookupandpush(3031,t2_5,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhww},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,-1.0,0);
	//x9878
	pushlhs(t2_73,1,0,1);
	pushrhs(gxxpw,1,0,0);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x9879
	pushlhs(t2_46,1,0,1);
	pushrhs(gcxpw,1,0,0);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x9880
	pushlhs(t2_48,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxcpw},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,s,s,w},4),NULL,(size_t []) {u,s,s,w},NULL,4,1.0,0);
	//x9881
	pushlhs(t2_19,1,0,1);
	pushrhs(ghxpw,1,0,0);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x9882
	pushlhs(t2_21,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxhpw},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,s,s,w},4),NULL,(size_t []) {u,s,s,w},NULL,4,1.0,0);
	//x9883
	pushlhs(t1_6,0,0,1);
	pushrhs(gxuwp,0,0,0);
	pushres(initializeanything((size_t []) {s,u,w,s},4),NULL,(size_t []) {s,u,w,s},NULL,4,1.0,0);
	//x9885
	pushlhs(t2_73,1,0,1);
	pushrhs(gxxwp,1,0,0);
	pushres(initializeanything((size_t []) {s,u,w,s},4),NULL,(size_t []) {s,u,w,s},NULL,4,-1.0,0);
	//x9886
	pushlhs(t2_46,1,0,1);
	pushrhs(gcxwp,1,0,0);
	pushres(initializeanything((size_t []) {s,u,w,s},4),NULL,(size_t []) {s,u,w,s},NULL,4,-1.0,0);
	//x9887
	pushlhs(t2_48,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxcwp},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,s,w,s},4),NULL,(size_t []) {u,s,w,s},NULL,4,-1.0,0);
	//x9888
	pushlhs(t2_19,1,0,1);
	pushrhs(ghxwp,1,0,0);
	pushres(initializeanything((size_t []) {s,u,w,s},4),NULL,(size_t []) {s,u,w,s},NULL,4,-1.0,0);
	//x9889
	pushlhs(t2_21,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxhwp},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,s,w,s},4),NULL,(size_t []) {u,s,w,s},NULL,4,-1.0,0);
	//x9890
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(448),4,1,0);
	pushres(initializeanything((size_t []) {c,s,s,s,u,x},6),NULL,(size_t []) {c,s,s,s,u,x},NULL,6,-1.0,0);
	//x9891
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(227),gauxhw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,u,x},6),NULL,(size_t []) {s,c,s,s,u,x},NULL,6,1.0,0);
	//x9892
	pushlhs(t2_2,2,0,0);
	pushrhs(gauxcw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u,x,c},6),NULL,(size_t []) {s,s,s,u,x,c},NULL,6,-1.0,0);
	//x9893
	pushlhs(t3_4,3,0,0);
	pushrhs(gauxww,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,u,x},6),NULL,(size_t []) {s,s,c,s,u,x},NULL,6,0.5,0);
	//x9894
	pushlhs(t3_3,3,0,0);
	pushrhs(gauxuw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,u,x},6),NULL,(size_t []) {s,s,c,s,u,x},NULL,6,1.0,0);
	//x9895
	pushlhs(t3_1,3,0,0);
	pushrhs(gauxpw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,u,x},6),NULL,(size_t []) {s,s,c,s,u,x},NULL,6,1.0,0);
	//x9951
	pushlhs(arraytranspose(t3_12,transarray[40],NULL),2,1,0);
	pushrhs(gxxpw,0,1,0);
	pushres(initializeanything((size_t []) {s,s,u,x},4),NULL,(size_t []) {s,s,u,x},NULL,4,1.0,0);
	//x9952
	pushlhs(arraytranspose(t3_15,transarray[39],NULL),2,1,0);
	pushrhs(gaxxpw,0,1,0);
	pushres(initializeanything((size_t []) {s,s,u,x},4),NULL,(size_t []) {s,s,u,x},NULL,4,1.0,0);
	//x9953
	pushlhs(arraytranspose(t3_16,transarray[49],NULL),2,1,0);
	pushrhs(gxxwp,0,1,0);
	pushres(initializeanything((size_t []) {s,s,u,x},4),NULL,(size_t []) {s,s,u,x},NULL,4,-1.0,0);
	//x9954
	pushlhs(arraytranspose(t3_11,transarray[49],NULL),2,1,0);
	pushrhs(gxxpu,0,1,0);
	pushres(initializeanything((size_t []) {s,s,u,x},4),NULL,(size_t []) {s,s,u,x},NULL,4,-1.0,0);
	//x9955
	pushlhs(arraytranspose(t3_14,transarray[49],NULL),2,1,0);
	pushrhs(gxxup,0,1,0);
	pushres(initializeanything((size_t []) {s,s,u,x},4),NULL,(size_t []) {s,s,u,x},NULL,4,-1.0,0);
	//x9956
	pushlhs(arraytranspose(t3_14,transarray[39],NULL),2,1,0);
	pushrhs(gaxxpu,0,1,0);
	pushres(initializeanything((size_t []) {s,s,u,x},4),NULL,(size_t []) {s,s,u,x},NULL,4,1.0,0);
	//x9957
	pushlhs(arraytranspose(t3_9,transarray[49],NULL),2,1,0);
	pushrhs(gxxpp,0,1,0);
	pushres(initializeanything((size_t []) {s,s,u,x},4),NULL,(size_t []) {s,s,u,x},NULL,4,-1.0,0);
	//x9959
	pushlhs(arraytranspose(t3_3,transarray[40],NULL),2,1,0);
	pushrhs(gxcpw,0,1,0);
	pushres(initializeanything((size_t []) {s,s,u,x},4),NULL,(size_t []) {s,s,u,x},NULL,4,1.0,0);
	//x9960
	pushlhs(arraytranspose(t3_6,transarray[39],NULL),2,1,0);
	pushrhs(gaxcpw,0,1,0);
	pushres(initializeanything((size_t []) {s,s,u,x},4),NULL,(size_t []) {s,s,u,x},NULL,4,1.0,0);
	//x9961
	pushlhs(arraytranspose(t3_7,transarray[49],NULL),2,1,0);
	pushrhs(gxcwp,0,1,0);
	pushres(initializeanything((size_t []) {s,s,u,x},4),NULL,(size_t []) {s,s,u,x},NULL,4,-1.0,0);
	//x9975
	pushlhs(arraytranspose(t3_12,transarray[12],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,x,w},6),NULL,(size_t []) {s,s,s,u,x,w},NULL,6,-1.0,0);
	//x9976
	pushlhs(arraytranspose(t3_15,transarray[12],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,x,w},6),NULL,(size_t []) {s,s,u,s,x,w},NULL,6,-1.0,0);
	//x9977
	pushlhs(arraytranspose(t3_11,transarray[50],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxwu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,x,w},6),NULL,(size_t []) {s,s,s,u,x,w},NULL,6,1.0,0);
	//x9978
	pushlhs(arraytranspose(t3_14,transarray[12],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxwu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,x,w},6),NULL,(size_t []) {s,s,u,s,x,w},NULL,6,-1.0,0);
	//x9979
	pushlhs(arraytranspose(t3_9,transarray[50],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxwp},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,x,w},6),NULL,(size_t []) {s,s,s,u,x,w},NULL,6,1.0,0);
	//x9980
	pushlhs(arraytranspose(t3_3,transarray[12],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,x,w},6),NULL,(size_t []) {s,s,s,u,x,w},NULL,6,-1.0,0);
	//x9981
	pushlhs(arraytranspose(t3_6,transarray[12],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,x,w},6),NULL,(size_t []) {s,s,u,s,x,w},NULL,6,-1.0,0);
	//x9987
	leftlookupandpush(4892,t3_12,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,x,w},6),NULL,(size_t []) {s,s,s,u,x,w},NULL,6,-1.0,0);
	//x9988
	leftlookupandpush(4893,t3_15,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxxww},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,x,w},6),NULL,(size_t []) {s,s,u,s,x,w},NULL,6,-1.0,0);
	//x9989
	leftlookupandpush(4894,t3_11,transarray[50],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxwu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,x,w},6),NULL,(size_t []) {s,s,s,u,x,w},NULL,6,1.0,0);
	//x9990
	leftlookupandpush(4895,t3_14,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxxuw},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,x,w},6),NULL,(size_t []) {s,s,u,s,x,w},NULL,6,-1.0,0);
	//x9991
	leftlookupandpush(4896,t3_9,transarray[50],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxwp},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,x,w},6),NULL,(size_t []) {s,s,s,u,x,w},NULL,6,1.0,0);
	//x9992
	leftlookupandpush(4897,t3_3,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,x,w},6),NULL,(size_t []) {s,s,s,u,x,w},NULL,6,-1.0,0);
	//x9993
	leftlookupandpush(4898,t3_6,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gcxww},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,x,w},6),NULL,(size_t []) {s,s,u,s,x,w},NULL,6,-1.0,0);
	//x9999
	leftlookupandpush(4899,t3_12,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxxuw},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,x,u},6),NULL,(size_t []) {s,s,s,u,x,u},NULL,6,-1.0,0);
	//x10000
	leftlookupandpush(4900,t3_15,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxuw},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,x,u},6),NULL,(size_t []) {s,s,u,s,x,u},NULL,6,-1.0,0);
	//x10001
	leftlookupandpush(4901,t3_11,transarray[50],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxxuu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,x,u},6),NULL,(size_t []) {s,s,s,u,x,u},NULL,6,1.0,0);
	//x10002
	leftlookupandpush(4902,t3_14,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxuu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,x,u},6),NULL,(size_t []) {s,s,u,s,x,u},NULL,6,-1.0,0);
	//x10003
	leftlookupandpush(4903,t3_9,transarray[50],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxxup},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,x,u},6),NULL,(size_t []) {s,s,s,u,x,u},NULL,6,1.0,0);
	//x10004
	leftlookupandpush(4904,t3_3,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxcuw},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,x,u},6),NULL,(size_t []) {s,s,s,u,x,u},NULL,6,-1.0,0);
	//x10005
	leftlookupandpush(4905,t3_6,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcuw},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,x,u},6),NULL,(size_t []) {s,s,u,s,x,u},NULL,6,-1.0,0);
	//x10011
	leftlookupandpush(4906,t3_12,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxuw},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,x,u},6),NULL,(size_t []) {s,s,s,u,x,u},NULL,6,1.0,0);
	//x10012
	leftlookupandpush(4907,t3_15,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxxwu},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,x,u},6),NULL,(size_t []) {s,s,u,s,x,u},NULL,6,1.0,0);
	//x10013
	leftlookupandpush(4908,t3_11,transarray[50],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxuu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,x,u},6),NULL,(size_t []) {s,s,s,u,x,u},NULL,6,-1.0,0);
	//x10014
	leftlookupandpush(4909,t3_14,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxxuu},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,x,u},6),NULL,(size_t []) {s,s,u,s,x,u},NULL,6,1.0,0);
	//x10015
	leftlookupandpush(4910,t3_9,transarray[50],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxup},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,x,u},6),NULL,(size_t []) {s,s,s,u,x,u},NULL,6,-1.0,0);
	//x10016
	leftlookupandpush(4911,t3_3,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcuw},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,x,u},6),NULL,(size_t []) {s,s,s,u,x,u},NULL,6,1.0,0);
	//x10017
	leftlookupandpush(4912,t3_6,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gcxwu},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,x,u},6),NULL,(size_t []) {s,s,u,s,x,u},NULL,6,1.0,0);
	//x10023
	leftlookupandpush(4913,t3_12,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxxpw},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,x,s},6),NULL,(size_t []) {s,s,s,u,x,s},NULL,6,-1.0,0);
	//x10024
	leftlookupandpush(4914,t3_15,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxpw},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,x,s},6),NULL,(size_t []) {s,s,u,s,x,s},NULL,6,-1.0,0);
	//x10025
	leftlookupandpush(4915,t3_11,transarray[50],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxxpu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,x,s},6),NULL,(size_t []) {s,s,s,u,x,s},NULL,6,1.0,0);
	//x10026
	leftlookupandpush(4916,t3_14,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxpu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,x,s},6),NULL,(size_t []) {s,s,u,s,x,s},NULL,6,-1.0,0);
	//x10027
	leftlookupandpush(4917,t3_9,transarray[50],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxxpp},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,x,s},6),NULL,(size_t []) {s,s,s,u,x,s},NULL,6,1.0,0);
	//x10028
	leftlookupandpush(4918,t3_3,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxcpw},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,x,s},6),NULL,(size_t []) {s,s,s,u,x,s},NULL,6,-1.0,0);
	//x10029
	leftlookupandpush(4919,t3_6,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcpw},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,x,s},6),NULL,(size_t []) {s,s,u,s,x,s},NULL,6,-1.0,0);
	//x10034
	pushlhs(t2_2,2,0,0);
	pushrhs(gauxpw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u,x,s},6),NULL,(size_t []) {s,s,s,u,x,s},NULL,6,-1.0,0);
	//x10035
	leftlookupandpush(4920,t3_12,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxpw},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,x,s},6),NULL,(size_t []) {s,s,s,u,x,s},NULL,6,1.0,0);
	//x10036
	leftlookupandpush(4921,t3_15,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxxwp},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,x,s},6),NULL,(size_t []) {s,s,u,s,x,s},NULL,6,1.0,0);
	//x10037
	leftlookupandpush(4922,t3_11,transarray[50],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxpu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,x,s},6),NULL,(size_t []) {s,s,s,u,x,s},NULL,6,-1.0,0);
	//x10038
	leftlookupandpush(4923,t3_14,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxxup},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,x,s},6),NULL,(size_t []) {s,s,u,s,x,s},NULL,6,1.0,0);
	//x10039
	leftlookupandpush(4925,t3_3,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcpw},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,x,s},6),NULL,(size_t []) {s,s,s,u,x,s},NULL,6,1.0,0);
	//x10040
	leftlookupandpush(4926,t3_6,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gcxwp},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,x,s},6),NULL,(size_t []) {s,s,u,s,x,s},NULL,6,1.0,0);
	//x10083
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(470),retrieveres(405),retrieveres(471),retrieveres(472),retrieveres(473),retrieveres(474),retrieveres(475),gxxch},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[5],transarray[23],transarray[23],transarray[23],transarray[23],transarray[23],transarray[3]},NULL,8),0,0,1);
	pushres(initializeanything((size_t []) {u,c,s,x},4),NULL,(size_t []) {u,c,s,x},NULL,4,1.0,0);
	//x10089
	pushlhs(t2_11,2,0,0);
	pushrhs(gxuww,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x,u,w},6),NULL,(size_t []) {s,c,s,x,u,w},NULL,6,1.0,0);
	//x10091
	pushlhs(t2_11,2,0,0);
	pushrhs(gauxww,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u,x,w},6),NULL,(size_t []) {s,c,s,u,x,w},NULL,6,-1.0,0);
	//x10093
	pushlhs(t2_11,2,0,0);
	pushrhs(gxuuw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x,u,u},6),NULL,(size_t []) {s,c,s,x,u,u},NULL,6,1.0,0);
	//x10095
	pushlhs(t2_11,2,0,0);
	pushrhs(gauxuw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u,x,u},6),NULL,(size_t []) {s,c,s,u,x,u},NULL,6,1.0,0);
	//x10097
	pushlhs(t2_11,2,0,0);
	pushrhs(gxupw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x,u,s},6),NULL,(size_t []) {s,c,s,x,u,s},NULL,6,1.0,0);
	//x10098
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(476)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {u,s,c,s,x,s},6),NULL,(size_t []) {u,s,c,s,x,s},NULL,6,1.0,0);
	//x10099
	pushlhs(t2_11,2,0,0);
	pushrhs(gauxpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u,x,s},6),NULL,(size_t []) {s,c,s,u,x,s},NULL,6,1.0,0);
	//x10101
	pushlhs(t1_2,0,0,0);
	pushrhs(guxpw,2,1,0);
	pushres(initializeanything((size_t []) {s,u,x,s},4),NULL,(size_t []) {s,u,x,s},NULL,4,1.0,0);
	//x10103
	leftlookupandpush(3577,t2_25,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxwp},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,x,s},4),NULL,(size_t []) {s,u,x,s},NULL,4,-1.0,0);
	//x10104
	leftlookupandpush(3523,t2_22,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxup},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,x,s},4),NULL,(size_t []) {s,u,x,s},NULL,4,-1.0,0);
	//x10105
	leftlookupandpush(3178,t2_19,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxpp},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,x,s},4),NULL,(size_t []) {s,u,x,s},NULL,4,-1.0,0);
	//x10106
	leftlookupandpush(3578,t2_16,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcwp},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,x,s},4),NULL,(size_t []) {s,u,x,s},NULL,4,-1.0,0);
	//x10107
	leftlookupandpush(3579,t2_5,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhwp},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,x,s},4),NULL,(size_t []) {s,u,x,s},NULL,4,-1.0,0);
	//x10108
	leftlookupandpush(1779,t2_19,transarray[3],NULL,2,0);
	pushrhs(gxxpp,0,0,0);
	pushres(initializeanything((size_t []) {s,s,u,x,s,s},6),NULL,(size_t []) {s,s,u,x,s,s},NULL,6,1.0,0);
	//x10109
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(227),gauxhw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,s,u,x},4),NULL,(size_t []) {c,s,u,x},NULL,4,1.0,0);
	//x10111
	pushlhs(t2hat_4,1,0,0);
	pushrhs(gauxww,1,1,0);
	pushres(initializeanything((size_t []) {s,c,u,x},4),NULL,(size_t []) {s,c,u,x},NULL,4,0.5,0);
	//x10112
	pushlhs(t2hat_3,1,0,0);
	pushrhs(gauxuw,1,1,0);
	pushres(initializeanything((size_t []) {s,c,u,x},4),NULL,(size_t []) {s,c,u,x},NULL,4,1.0,0);
	//x10113
	pushlhs(t2hat_1,1,0,0);
	pushrhs(gauxpw,1,1,0);
	pushres(initializeanything((size_t []) {s,c,u,x},4),NULL,(size_t []) {s,c,u,x},NULL,4,1.0,0);
	//x10124
	pushlhs(t1_2,0,0,0);
	pushrhs(gauxpw,2,1,0);
	pushres(initializeanything((size_t []) {s,u,x,s},4),NULL,(size_t []) {s,u,x,s},NULL,4,-1.0,0);
	//x10126
	leftlookupandpush(3580,t2_23,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxwp},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,x,s},4),NULL,(size_t []) {s,u,x,s},NULL,4,1.0,0);
	//x10127
	leftlookupandpush(3581,t2hat_8,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxwp},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,x,s},4),NULL,(size_t []) {s,u,x,s},NULL,4,1.0,0);
	//x10128
	leftlookupandpush(3536,t2_22,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxup},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,x,s},4),NULL,(size_t []) {s,u,x,s},NULL,4,1.0,0);
	//x10129
	leftlookupandpush(3537,t2hat_7,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxup},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,x,s},4),NULL,(size_t []) {s,u,x,s},NULL,4,-1.0,0);
	//x10130
	leftlookupandpush(3171,t2_21,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxpp},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,x,s},4),NULL,(size_t []) {s,u,x,s},NULL,4,1.0,0);
	//x10131
	leftlookupandpush(3582,t2_14,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcxwp},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,x,s},4),NULL,(size_t []) {s,u,x,s},NULL,4,1.0,0);
	//x10132
	leftlookupandpush(3583,t2hat_3,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gacxwp},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,x,s},4),NULL,(size_t []) {s,u,x,s},NULL,4,1.0,0);
	//x10133
	leftlookupandpush(3540,t2_5,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghxwp},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,x,s},4),NULL,(size_t []) {s,u,x,s},NULL,4,1.0,0);
	//x10134
	leftlookupandpush(1784,t2_21,transarray[3],NULL,2,0);
	pushrhs(gxxpp,0,0,0);
	pushres(initializeanything((size_t []) {s,u,s,x,s,s},6),NULL,(size_t []) {s,u,s,x,s,s},NULL,6,-1.0,0);
	//x10186
	pushlhs(t1_5,0,0,0);
	pushrhs(gauxpw,2,1,0);
	pushres(initializeanything((size_t []) {c,u,x,s},4),NULL,(size_t []) {c,u,x,s},NULL,4,1.0,0);
	//x10196
	leftlookupandpush(4928,t3_12,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gcxww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,w},6),NULL,(size_t []) {s,s,s,u,c,w},NULL,6,-1.0,0);
	//x10197
	leftlookupandpush(4929,t3_15,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gacxww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,w},6),NULL,(size_t []) {s,s,u,s,c,w},NULL,6,-1.0,0);
	//x10198
	leftlookupandpush(4930,t3_11,transarray[50],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gcxwu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,w},6),NULL,(size_t []) {s,s,s,u,c,w},NULL,6,1.0,0);
	//x10199
	leftlookupandpush(4931,t3_14,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gacxwu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,w},6),NULL,(size_t []) {s,s,u,s,c,w},NULL,6,-1.0,0);
	//x10200
	leftlookupandpush(4924,t3_9,transarray[50],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gcxwp},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,w},6),NULL,(size_t []) {s,s,s,u,c,w},NULL,6,1.0,0);
	//x10201
	leftlookupandpush(4932,t3_3,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gccww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,w},6),NULL,(size_t []) {s,s,s,u,c,w},NULL,6,-1.0,0);
	//x10202
	leftlookupandpush(4933,t3_6,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaccww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,w},6),NULL,(size_t []) {s,s,u,s,c,w},NULL,6,-1.0,0);
	//x10207
	leftlookupandpush(4964,t3_12,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gacxww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,w},6),NULL,(size_t []) {s,s,s,u,c,w},NULL,6,1.0,0);
	//x10208
	leftlookupandpush(4965,t3_15,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxcww},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,w},6),NULL,(size_t []) {s,s,u,s,c,w},NULL,6,1.0,0);
	//x10209
	leftlookupandpush(4966,t3_11,transarray[50],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gacxwu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,w},6),NULL,(size_t []) {s,s,s,u,c,w},NULL,6,-1.0,0);
	//x10210
	leftlookupandpush(4967,t3_14,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxcuw},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,w},6),NULL,(size_t []) {s,s,u,s,c,w},NULL,6,1.0,0);
	//x10211
	leftlookupandpush(4968,t3_9,transarray[50],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gacxwp},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,w},6),NULL,(size_t []) {s,s,s,u,c,w},NULL,6,-1.0,0);
	//x10212
	leftlookupandpush(4969,t3_3,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaccww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,w},6),NULL,(size_t []) {s,s,s,u,c,w},NULL,6,1.0,0);
	//x10213
	leftlookupandpush(4970,t3_6,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gccww},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,w},6),NULL,(size_t []) {s,s,u,s,c,w},NULL,6,1.0,0);
	//x10218
	pushlhs(t2_11,2,0,0);
	pushrhs(gcuww,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,u,w},6),NULL,(size_t []) {s,c,s,c,u,w},NULL,6,1.0,0);
	//x10220
	pushlhs(t2_11,2,0,0);
	pushrhs(gaucww,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u,c,w},6),NULL,(size_t []) {s,c,s,u,c,w},NULL,6,-1.0,0);
	//x10235
	leftlookupandpush(4971,t3_12,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghxww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,s,w},6),NULL,(size_t []) {s,s,s,u,s,w},NULL,6,-1.0,0);
	//x10236
	leftlookupandpush(4972,t3_15,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gahxww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,s,w},6),NULL,(size_t []) {s,s,u,s,s,w},NULL,6,-1.0,0);
	//x10237
	leftlookupandpush(4973,t3_11,transarray[50],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghxwu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,s,w},6),NULL,(size_t []) {s,s,s,u,s,w},NULL,6,1.0,0);
	//x10238
	leftlookupandpush(4974,t3_14,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gahxwu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,s,w},6),NULL,(size_t []) {s,s,u,s,s,w},NULL,6,-1.0,0);
	//x10239
	leftlookupandpush(4975,t3_9,transarray[50],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghxwp},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,s,w},6),NULL,(size_t []) {s,s,s,u,s,w},NULL,6,1.0,0);
	//x10240
	leftlookupandpush(4976,t3_3,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghcww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,s,w},6),NULL,(size_t []) {s,s,s,u,s,w},NULL,6,-1.0,0);
	//x10241
	leftlookupandpush(4977,t3_6,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gahcww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,s,w},6),NULL,(size_t []) {s,s,u,s,s,w},NULL,6,-1.0,0);
	//x10245
	leftlookupandpush(4980,t3_12,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gahxww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,s,w},6),NULL,(size_t []) {s,s,s,u,s,w},NULL,6,1.0,0);
	//x10246
	leftlookupandpush(4981,t3_15,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxhww},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,s,w},6),NULL,(size_t []) {s,s,u,s,s,w},NULL,6,1.0,0);
	//x10247
	leftlookupandpush(4982,t3_11,transarray[50],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gahxwu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,s,w},6),NULL,(size_t []) {s,s,s,u,s,w},NULL,6,-1.0,0);
	//x10248
	leftlookupandpush(4983,t3_14,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxhuw},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,s,w},6),NULL,(size_t []) {s,s,u,s,s,w},NULL,6,1.0,0);
	//x10249
	leftlookupandpush(4984,t3_9,transarray[50],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gahxwp},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,s,w},6),NULL,(size_t []) {s,s,s,u,s,w},NULL,6,-1.0,0);
	//x10250
	leftlookupandpush(4985,t3_3,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gahcww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,s,w},6),NULL,(size_t []) {s,s,s,u,s,w},NULL,6,1.0,0);
	//x10251
	leftlookupandpush(4986,t3_6,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gchww},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,s,w},6),NULL,(size_t []) {s,s,u,s,s,w},NULL,6,1.0,0);
	//x10256
	pushlhs(t2_11,2,0,0);
	pushrhs(ghuww,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,u,w},6),NULL,(size_t []) {s,c,s,s,u,w},NULL,6,1.0,0);
	//x10257
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(482)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {u,s,c,s,s,w},6),NULL,(size_t []) {u,s,c,s,s,w},NULL,6,1.0,0);
	//x10260
	leftlookupandpush(4943,t2_25,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghxww},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x10261
	leftlookupandpush(4944,t2_22,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghxuw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x10262
	leftlookupandpush(4945,t2_19,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghxpw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x10263
	leftlookupandpush(4946,t2_16,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcww},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	runbatch();
}
