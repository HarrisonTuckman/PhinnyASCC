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


	//x7666
	leftlookupandpush(887,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(406),gaxxhw},(double []) {-1.0,1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	queueremoval(406);
	pushres(initializeanything((size_t []) {c,s,s,s,x,w},6),NULL,(size_t []) {c,s,s,s,x,w},NULL,6,1.0,0);
	//x7640
	leftlookupandpush(832,t2_46,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(407),gaxxhu},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x7690
	leftlookupandpush(1000,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(407),gaxxhu},(double []) {-1.0,1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	queueremoval(407);
	pushres(initializeanything((size_t []) {c,s,s,s,x,u},6),NULL,(size_t []) {c,s,s,s,x,u},NULL,6,1.0,0);
	//x7642
	leftlookupandpush(834,t2_45,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(408),gaxxhp},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x7714
	leftlookupandpush(1002,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(408),gaxxhp},(double []) {-1.0,1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	queueremoval(408);
	pushres(initializeanything((size_t []) {c,s,s,s,x,s},6),NULL,(size_t []) {c,s,s,s,x,s},NULL,6,1.0,0);
	//x7794
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(420),gaxxhc},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[7]},NULL,2),0,0,1);
	queueremoval(420);
	pushres(initializeanything((size_t []) {s,s,x,c},4),NULL,(size_t []) {s,s,x,c},NULL,4,1.0,0);
	//x8024
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(427),4,1,0);
	pushres(initializeanything((size_t []) {c,s,s,s,x,x},6),NULL,(size_t []) {c,s,s,s,x,x},NULL,6,1.0,0);
	//x12678
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(427)},(double []) {1.0},(size_t *[]) {transarray[32]},NULL,1),0,0,1);
	queueremoval(427);
	pushres(initializeanything((size_t []) {u,s,s,s,x,w},6),NULL,(size_t []) {u,s,s,s,x,w},NULL,6,1.0,0);
	//x8149
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(436),4,1,0);
	pushres(initializeanything((size_t []) {c,s,s,s,x,c},6),NULL,(size_t []) {c,s,s,s,x,c},NULL,6,1.0,0);
	//x13031
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(436)},(double []) {1.0},(size_t *[]) {transarray[32]},NULL,1),0,0,1);
	queueremoval(436);
	pushres(initializeanything((size_t []) {u,s,s,s,c,w},6),NULL,(size_t []) {u,s,s,s,c,w},NULL,6,1.0,0);
	//x8157
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(437),4,1,0);
	pushres(initializeanything((size_t []) {c,s,s,s,c,x},6),NULL,(size_t []) {c,s,s,s,c,x},NULL,6,1.0,0);
	//x13019
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(437)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),0,0,1);
	queueremoval(437);
	pushres(initializeanything((size_t []) {u,s,s,s,c,w},6),NULL,(size_t []) {u,s,s,s,c,w},NULL,6,1.0,0);
	//x8236
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(441),gaxhhw},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x13112
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(441),gaxhhw},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[7]},NULL,2),0,0,1);
	queueremoval(441);
	pushres(initializeanything((size_t []) {u,s,s,w},4),NULL,(size_t []) {u,s,s,w},NULL,4,1.0,0);
	//x8289
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(445),4,1,0);
	pushres(initializeanything((size_t []) {c,s,s,s,x,s},6),NULL,(size_t []) {c,s,s,s,x,s},NULL,6,1.0,0);
	//x13101
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(445)},(double []) {1.0},(size_t *[]) {transarray[32]},NULL,1),0,0,1);
	queueremoval(445);
	pushres(initializeanything((size_t []) {u,s,s,s,s,w},6),NULL,(size_t []) {u,s,s,s,s,w},NULL,6,1.0,0);
	//x8297
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(446),4,1,0);
	pushres(initializeanything((size_t []) {c,s,s,s,s,x},6),NULL,(size_t []) {c,s,s,s,s,x},NULL,6,1.0,0);
	//x13089
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(446)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),0,0,1);
	queueremoval(446);
	pushres(initializeanything((size_t []) {u,s,s,s,s,w},6),NULL,(size_t []) {u,s,s,s,s,w},NULL,6,1.0,0);
	//x8986
	pushlhs(arraytranspose(t3_1,transarray[34],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxhcw,retrieveres(503)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[35]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,c},6),permarray[0],(size_t []) {s,c,s,s,x,c},NULL,6,1.0,0);
	//x9144
	leftlookupandpush(881,t2hat_1,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxhcw,retrieveres(503)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[35]},NULL,2),1,0,1);
	queueremoval(503);
	pushres(initializeanything((size_t []) {c,s,x,c},4),permarray[5],(size_t []) {c,s,x,c},NULL,4,1.0,0);
	//x10087
	pushlhs(arraytranspose(t2_16,transarray[6],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(532),gxcwc},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,x},4),NULL,(size_t []) {s,u,c,x},NULL,4,1.0,0);
	//x11227
	leftlookupandpush(958,t2_38,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(532),gxcwc},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),1,1,1);
	queueremoval(532);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,-1.0,0);
	//x10088
	pushlhs(arraytranspose(t2_5,transarray[8],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(533),gxhwc},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,x},4),NULL,(size_t []) {s,u,c,x},NULL,4,1.0,0);
	//x11230
	leftlookupandpush(960,t2_11,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(533),gxhwc},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),1,1,1);
	queueremoval(533);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,-1.0,0);
	//x10223
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(551),gaxccw},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {u,c,c,w},4),NULL,(size_t []) {u,c,c,w},NULL,4,1.0,0);
	//x11500
	leftlookupandpush(1004,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(551),gaxccw},(double []) {-1.0,1.0},(size_t *[]) {transarray[2],transarray[7]},NULL,2),0,0,1);
	queueremoval(551);
	pushres(initializeanything((size_t []) {c,s,s,c,c,w},6),NULL,(size_t []) {c,s,s,c,c,w},NULL,6,1.0,0);
	//x11005
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(575)},(double []) {1.0},(size_t *[]) {transarray[36]},NULL,1),3,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s,s,x},6),NULL,(size_t []) {c,c,s,s,s,x},NULL,6,1.0,0);
	//x11139
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(575)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),0,0,1);
	queueremoval(575);
	pushres(initializeanything((size_t []) {c,s,s,s,x,u},6),NULL,(size_t []) {c,s,s,s,x,u},NULL,6,1.0,0);
	//x11007
	pushlhs(t2_38,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(576)},(double []) {1.0},(size_t *[]) {transarray[36]},NULL,1),3,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s,s,x},6),NULL,(size_t []) {c,c,s,s,s,x},NULL,6,1.0,0);
	//x11163
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(576)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),0,0,1);
	queueremoval(576);
	pushres(initializeanything((size_t []) {c,s,s,s,x,s},6),NULL,(size_t []) {c,s,s,s,x,s},NULL,6,1.0,0);
	//x11040
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(577),gxxch},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[6]},NULL,2),0,0,1);
	queueremoval(577);
	pushres(initializeanything((size_t []) {s,s,x,c},4),NULL,(size_t []) {s,s,x,c},NULL,4,1.0,0);
	//x11023
	pushlhs(arraytranspose(t3_25,transarray[37],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(586),gcxcw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,x},6),NULL,(size_t []) {s,c,s,s,c,x},NULL,6,1.0,0);
	//x11196
	leftlookupandpush(1021,t2_38,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(586),gcxcw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),1,1,1);
	queueremoval(586);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x11026
	pushlhs(arraytranspose(t3_1,transarray[37],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(587),ghxcw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,x},6),NULL,(size_t []) {s,c,s,s,c,x},NULL,6,1.0,0);
	//x11199
	leftlookupandpush(1023,t2_11,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(587),ghxcw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),1,1,1);
	queueremoval(587);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x11190
	leftlookupandpush(993,t2_45,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(602),gxxcp},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x11265
	leftlookupandpush(1025,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(602),gxxcp},(double []) {1.0,1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	queueremoval(602);
	pushres(initializeanything((size_t []) {c,s,s,c,x,s},6),NULL,(size_t []) {c,s,s,c,x,s},NULL,6,-1.0,0);
	//x11197
	leftlookupandpush(879,t2_38,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(603),gacxcw},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[30]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x12761
	pushlhs(arraytranspose(t2_14,transarray[7],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(603),gacxcw},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[30]},NULL,2),1,0,1);
	queueremoval(603);
	pushres(initializeanything((size_t []) {s,u,c,x},4),NULL,(size_t []) {s,u,c,x},NULL,4,1.0,0);
	//x11200
	leftlookupandpush(880,t2_15,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(604),gahxcw},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[30]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x12763
	pushlhs(arraytranspose(t2_5,transarray[7],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(604),gahxcw},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[30]},NULL,2),1,0,1);
	queueremoval(604);
	pushres(initializeanything((size_t []) {s,u,c,x},4),NULL,(size_t []) {s,u,c,x},NULL,4,1.0,0);
	//x11217
	leftlookupandpush(999,t2_47,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(607),gaxxcw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x11235
	leftlookupandpush(1036,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(607),gaxxcw},(double []) {-1.0,1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	queueremoval(607);
	pushres(initializeanything((size_t []) {c,s,s,c,x,w},6),NULL,(size_t []) {c,s,s,c,x,w},NULL,6,1.0,0);
	//x11219
	leftlookupandpush(1001,t2_46,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(609),gaxxcu},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x11247
	leftlookupandpush(1042,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(609),gaxxcu},(double []) {-1.0,1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	queueremoval(609);
	pushres(initializeanything((size_t []) {c,s,s,c,x,u},6),NULL,(size_t []) {c,s,s,c,x,u},NULL,6,1.0,0);
	//x11221
	leftlookupandpush(1003,t2_45,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(611),gaxxcp},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x11259
	leftlookupandpush(1044,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(611),gaxxcp},(double []) {-1.0,1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	queueremoval(611);
	pushres(initializeanything((size_t []) {c,s,s,c,x,s},6),NULL,(size_t []) {c,s,s,c,x,s},NULL,6,1.0,0);
	//x11226
	leftlookupandpush(998,t2hat_11,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(613),gxccw},(double []) {1.0,-1.0},(size_t *[]) {transarray[5],transarray[33]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x11541
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(613),gxccw},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	queueremoval(613);
	pushres(initializeanything((size_t []) {c,c,c,x},4),NULL,(size_t []) {c,c,c,x},NULL,4,1.0,0);
	//x11499
	leftlookupandpush(1046,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(619),gxccw},(double []) {1.0,1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,c,c,w},6),NULL,(size_t []) {c,s,s,c,c,w},NULL,6,1.0,0);
	//x11521
	pushlhs(t2hat_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(619),gxccw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	queueremoval(619);
	pushres(initializeanything((size_t []) {s,c,s,c,c,x},6),NULL,(size_t []) {s,c,s,c,c,x},NULL,6,1.0,0);
	//x11517
	pushlhs(t2hat_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(620),gcxcw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c,x,c},6),NULL,(size_t []) {s,c,s,c,x,c},NULL,6,1.0,0);
	//x11534
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(620),gcxcw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	queueremoval(620);
	pushres(initializeanything((size_t []) {c,c,x,c},4),NULL,(size_t []) {c,c,x,c},NULL,4,1.0,0);
	//x11627
	pushlhs(t2hat_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(624),ghxcw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c,x,s},6),NULL,(size_t []) {s,c,s,c,x,s},NULL,6,1.0,0);
	//x11662
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(624),ghxcw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	queueremoval(624);
	pushres(initializeanything((size_t []) {c,c,x,s},4),NULL,(size_t []) {c,c,x,s},NULL,4,1.0,0);
	//x12340
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(627),gxuhw},(double []) {1.0,-1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,1.0,0);
	//x12527
	leftlookupandpush(764,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(627),gxuhw},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	queueremoval(627);
	pushres(initializeanything((size_t []) {s,c,s,s,u,x},6),NULL,(size_t []) {s,c,s,s,u,x},NULL,6,1.0,0);
	//x1698
	leftlookupandpush(777,t2_24,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(0),gxxhw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x2323
	leftlookupandpush(927,t2_51,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(0),gxxhw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x3490
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(0),gxxhw},(double []) {1.0,1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	queueremoval(0);
	pushres(initializeanything((size_t []) {u,s,x,w},4),NULL,(size_t []) {u,s,x,w},NULL,4,-1.0,0);
	//x4740
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(193),gcxcw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,c,x,c},4),NULL,(size_t []) {c,c,x,c},NULL,4,1.0,0);
	//x5850
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(193),gxcwc},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[6]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {u,c,c,w},4),NULL,(size_t []) {u,c,c,w},NULL,4,1.0,0);
	//x5866
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(193),2,1,0);
	queueremoval(193);
	pushres(initializeanything((size_t []) {c,c,x,c},4),NULL,(size_t []) {c,c,x,c},NULL,4,1.0,0);
	//x4747
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(194),gxccw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,c,c,x},4),NULL,(size_t []) {c,c,c,x},NULL,4,1.0,0);
	//x5844
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(194),gxccw},(double []) {1.0,1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {u,c,c,w},4),NULL,(size_t []) {u,c,c,w},NULL,4,1.0,0);
	//x5865
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(194),2,1,0);
	queueremoval(194);
	pushres(initializeanything((size_t []) {c,c,c,x},4),NULL,(size_t []) {c,c,c,x},NULL,4,1.0,0);
	//x4802
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(195),gxhcw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,1.0,0);
	//x5888
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(195),gxhcw},(double []) {1.0,1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {u,c,s,w},4),NULL,(size_t []) {u,c,s,w},NULL,4,1.0,0);
	//x5916
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(195),2,1,0);
	queueremoval(195);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,1.0,0);
	//x7137
	leftlookupandpush(826,t2_19,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxuw,retrieveres(237)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x10838
	leftlookupandpush(1043,t2_46,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxuw,retrieveres(237)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x12313
	pushlhs(arraytranspose(t2_22,transarray[7],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxuw,retrieveres(237)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	queueremoval(237);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x7140
	leftlookupandpush(828,t2_18,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpw,retrieveres(240)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x10841
	leftlookupandpush(1045,t2_45,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpw,retrieveres(240)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x12316
	pushlhs(arraytranspose(t2_21,transarray[7],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpw,retrieveres(240)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	queueremoval(240);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x7188
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(252),gxpwh},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[6]},NULL,2),0,0,1);
	queueremoval(252);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x7190
	leftlookupandpush(628,t2_20,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxww,retrieveres(258)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x7256
	leftlookupandpush(1041,t2_47,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxww,retrieveres(258)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,-1.0,0);
	//x9796
	pushlhs(arraytranspose(t2_23,transarray[7],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxww,retrieveres(258)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),1,0,1);
	queueremoval(258);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,-1.0,0);
	//x7193
	leftlookupandpush(1069,t2_19,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxwu,retrieveres(259)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x7259
	leftlookupandpush(1070,t2_46,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxwu,retrieveres(259)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,-1.0,0);
	//x9799
	leftlookupandpush(1071,t2_22,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxwu,retrieveres(259)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),1,0,1);
	queueremoval(259);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,-1.0,0);
	//x7196
	leftlookupandpush(1072,t2_18,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxwp,retrieveres(262)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x7262
	leftlookupandpush(1073,t2_45,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxwp,retrieveres(262)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,-1.0,0);
	//x9802
	leftlookupandpush(1074,t2_21,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxwp,retrieveres(262)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),1,0,1);
	queueremoval(262);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,-1.0,0);
	//x7386
	pushlhs(t2_17,1,0,0);
	pushrhs(retrieveres(326),3,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,s,x},6),NULL,(size_t []) {s,c,s,s,s,x},NULL,6,1.0,0);
	//x7820
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(326),4,1,0);
	pushres(initializeanything((size_t []) {c,s,s,s,x,w},6),NULL,(size_t []) {c,s,s,s,x,w},NULL,6,1.0,0);
	//x11004
	pushlhs(t2_44,1,0,0);
	pushrhs(retrieveres(326),3,1,0);
	queueremoval(326);
	pushres(initializeanything((size_t []) {c,c,s,s,s,x},6),NULL,(size_t []) {c,c,s,s,s,x},NULL,6,1.0,0);
	//x7387
	pushlhs(t2_14,1,0,0);
	pushrhs(retrieveres(327),3,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,s,x},6),NULL,(size_t []) {s,c,s,s,s,x},NULL,6,1.0,0);
	//x7828
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(327),4,1,0);
	pushres(initializeanything((size_t []) {c,s,s,s,x,u},6),NULL,(size_t []) {c,s,s,s,x,u},NULL,6,1.0,0);
	//x11006
	pushlhs(t2_41,1,0,0);
	pushrhs(retrieveres(327),3,1,0);
	queueremoval(327);
	pushres(initializeanything((size_t []) {c,c,s,s,s,x},6),NULL,(size_t []) {c,c,s,s,s,x},NULL,6,1.0,0);
	//x7389
	pushlhs(t2_11,1,0,0);
	pushrhs(retrieveres(329),3,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,s,x},6),NULL,(size_t []) {s,c,s,s,s,x},NULL,6,1.0,0);
	//x7836
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(329),4,1,0);
	pushres(initializeanything((size_t []) {c,s,s,s,x,s},6),NULL,(size_t []) {c,s,s,s,x,s},NULL,6,1.0,0);
	//x11008
	pushlhs(t2_38,1,0,0);
	pushrhs(retrieveres(329),3,1,0);
	queueremoval(329);
	pushres(initializeanything((size_t []) {c,c,s,s,s,x},6),NULL,(size_t []) {c,c,s,s,s,x},NULL,6,1.0,0);
	//x7398
	pushlhs(t3_3,3,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxuw,retrieveres(333)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s,s,x},6),NULL,(size_t []) {s,s,c,s,s,x},NULL,6,1.0,0);
	//x7792
	pushlhs(t2hat_3,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxuw,retrieveres(333)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,1.0,0);
	//x9133
	leftlookupandpush(986,t2hat_13,transarray[0],redarray[0],0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxuw,retrieveres(333)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,1,1);
	queueremoval(333);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,x},3),permarray[4],(size_t []) {c,c,s,x},redarray[0],4,1.0,0);
	//x7434
	leftlookupandpush(1018,t3_1,transarray[34],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(364),gaxhhw},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,x},6),NULL,(size_t []) {s,c,s,s,s,x},NULL,6,1.0,0);
	//x7813
	leftlookupandpush(1019,t2hat_1,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(364),gaxhhw},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x11027
	pushlhs(arraytranspose(t3_25,transarray[34],NULL),3,1,0);
	pushrhs(retrieveres(364),1,1,0);
	queueremoval(364);
	pushres(initializeanything((size_t []) {c,c,s,s,s,x},6),NULL,(size_t []) {c,c,s,s,s,x},NULL,6,1.0,0);
	//x7468
	leftlookupandpush(778,t2_11,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(370),gacxhw},(double []) {1.0,-1.0},(size_t *[]) {transarray[5],transarray[30]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x11054
	leftlookupandpush(1037,t2_38,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(370),gacxhw},(double []) {1.0,-1.0},(size_t *[]) {transarray[5],transarray[30]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x12568
	leftlookupandpush(1038,t2_14,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(370),gacxhw},(double []) {1.0,-1.0},(size_t *[]) {transarray[5],transarray[30]},NULL,2),1,0,1);
	queueremoval(370);
	pushres(initializeanything((size_t []) {s,u,s,x},4),NULL,(size_t []) {s,u,s,x},NULL,4,1.0,0);
	//x7478
	leftlookupandpush(779,t2_2,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(371),gahxhw},(double []) {1.0,-1.0},(size_t *[]) {transarray[5],transarray[30]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x11059
	leftlookupandpush(1039,t2_15,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(371),gahxhw},(double []) {1.0,-1.0},(size_t *[]) {transarray[5],transarray[30]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x12574
	leftlookupandpush(1040,t2_5,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(371),gahxhw},(double []) {1.0,-1.0},(size_t *[]) {transarray[5],transarray[30]},NULL,2),1,0,1);
	queueremoval(371);
	pushres(initializeanything((size_t []) {s,u,s,x},4),NULL,(size_t []) {s,u,s,x},NULL,4,1.0,0);
	//x7511
	leftlookupandpush(1100,t2_11,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(384),gacxhw},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[30]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x7650
	leftlookupandpush(1101,t2_38,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(384),gacxhw},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[30]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,-1.0,0);
	//x9970
	leftlookupandpush(1102,t2_14,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(384),gacxhw},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[30]},NULL,2),1,0,1);
	queueremoval(384);
	pushres(initializeanything((size_t []) {s,u,s,x},4),NULL,(size_t []) {s,u,s,x},NULL,4,-1.0,0);
	//x7513
	leftlookupandpush(972,t2_15,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(386),gxcwh},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x9971
	leftlookupandpush(1020,t2_16,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(386),gxcwh},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,x},4),NULL,(size_t []) {s,u,s,x},NULL,4,-1.0,0);
	//x11088
	leftlookupandpush(1032,t2_38,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(386),gxcwh},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),1,1,1);
	queueremoval(386);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x7521
	leftlookupandpush(1103,t2_2,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(387),gahxhw},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[30]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x7655
	leftlookupandpush(1104,t2_15,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(387),gahxhw},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[30]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,-1.0,0);
	//x9972
	leftlookupandpush(1105,t2_5,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(387),gahxhw},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[30]},NULL,2),1,0,1);
	queueremoval(387);
	pushres(initializeanything((size_t []) {s,u,s,x},4),NULL,(size_t []) {s,u,s,x},NULL,4,-1.0,0);
	//x7656
	leftlookupandpush(1098,t2hat_1,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(409),gxhhw},(double []) {1.0,-1.0},(size_t *[]) {transarray[5],transarray[33]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x8321
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(409),gxhhw},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x9355
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(409),gxhhw},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	queueremoval(409);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x7812
	leftlookupandpush(1113,t2_15,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(422),ghxwh},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[3]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x11028
	leftlookupandpush(1099,t3_25,transarray[34],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(422)},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,c,s,s,s,x},6),NULL,(size_t []) {c,c,s,s,s,x},NULL,6,-1.0,0);
	//x11060
	leftlookupandpush(1115,t2hat_1,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(422),ghxwh},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[3]},NULL,2),1,0,1);
	queueremoval(422);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,-1.0,0);
	//x10831
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxpwc,retrieveres(562)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[11]},NULL,2),0,0,1);
	queueremoval(562);
	pushres(initializeanything((size_t []) {s,s,w,c},4),NULL,(size_t []) {s,s,w,c},NULL,4,1.0,0);
	//x11016
	pushlhs(arraytranspose(t3_29,transarray[37],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(584),gxxcw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,x},6),NULL,(size_t []) {s,c,s,s,c,x},NULL,6,1.0,0);
	//x11188
	leftlookupandpush(1058,t2_51,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(584),gxxcw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x11241
	leftlookupandpush(1049,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(584),gxxcw},(double []) {1.0,1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	queueremoval(584);
	pushres(initializeanything((size_t []) {c,s,s,c,x,w},6),NULL,(size_t []) {c,s,s,c,x,w},NULL,6,1.0,0);
	//x11017
	pushlhs(arraytranspose(t3_28,transarray[37],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(585),gxxcu},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,x},6),NULL,(size_t []) {s,c,s,s,c,x},NULL,6,1.0,0);
	//x11189
	leftlookupandpush(991,t2_48,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(585),gxxcu},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x11253
	leftlookupandpush(1124,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(585),gxxcu},(double []) {1.0,1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	queueremoval(585);
	pushres(initializeanything((size_t []) {c,s,s,c,x,u},6),NULL,(size_t []) {c,s,s,c,x,u},NULL,6,-1.0,0);
	//x11072
	pushlhs(t2_15,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxppw,retrieveres(597)},(double []) {-1.0,1.0},(size_t *[]) {transarray[1],transarray[2]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,c,x,s},4),NULL,(size_t []) {s,c,x,s},NULL,4,1.0,0);
	//x12317
	leftlookupandpush(890,t2hat_5,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxppw,retrieveres(597)},(double []) {1.0,-1.0},(size_t *[]) {transarray[7],transarray[5]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x12383
	leftlookupandpush(1084,t2_21,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxppw,retrieveres(597)},(double []) {-1.0,1.0},(size_t *[]) {transarray[7],transarray[5]},NULL,2),1,0,1);
	queueremoval(597);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x11218
	leftlookupandpush(989,t2hat_16,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(608),gxxcw},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[33]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x11448
	pushlhs(t2hat_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(608),gxxcw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c,x,x},6),NULL,(size_t []) {s,c,s,c,x,x},NULL,6,1.0,0);
	//x11458
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(608),gxxcw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	queueremoval(608);
	pushres(initializeanything((size_t []) {c,c,x,x},4),NULL,(size_t []) {c,c,x,x},NULL,4,1.0,0);
	//x7395
	pushlhs(t3_4,3,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxww,retrieveres(8)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s,s,x},6),NULL,(size_t []) {s,s,c,s,s,x},NULL,6,-0.5,0);
	//x7791
	pushlhs(t2hat_4,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxww,retrieveres(8)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,-0.5,0);
	//x9132
	leftlookupandpush(984,t2hat_14,transarray[0],redarray[0],0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxww,retrieveres(8)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,x},3),permarray[4],(size_t []) {c,c,s,x},redarray[0],4,-0.5,0);
	//x12376
	pushlhs(arraytranspose(t2hat_8,transarray[7],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxww,retrieveres(8)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),1,0,1);
	queueremoval(8);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,-1.0,0);
	//x972
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(40)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,w,u},4),NULL,(size_t []) {s,s,w,u},NULL,4,1.0,0);
	//x1691
	pushlhs(t2_5,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(40)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x4057
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxpuw,retrieveres(40)},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[11]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,x,s,u},4),NULL,(size_t []) {c,x,s,u},NULL,4,1.0,0);
	//x4506
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(40)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(40);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,1.0,0);
	//x978
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(42)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,w,s},4),NULL,(size_t []) {s,s,w,s},NULL,4,1.0,0);
	//x1695
	pushlhs(t2_2,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(42)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x4510
	pushlhs(t2_38,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(42)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,1.0,0);
	//x4622
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxppw,retrieveres(42)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[11]},NULL,2),2,1,1);
	queueremoval(42);
	pushres(initializeanything((size_t []) {c,x,s,s},4),NULL,(size_t []) {c,x,s,s},NULL,4,1.0,0);
	//x1039
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(54),gxxhu},(double []) {1.0,-1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,1.0,0);
	//x1699
	leftlookupandpush(825,t2_21,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(54),gxxhu},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x2324
	leftlookupandpush(1126,t2_48,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(54),gxxhu},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x3519
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(54),gxxhu},(double []) {-1.0,1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	queueremoval(54);
	pushres(initializeanything((size_t []) {u,s,x,u},4),NULL,(size_t []) {u,s,x,u},NULL,4,1.0,0);
	//x1700
	leftlookupandpush(827,t2_18,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(101),gxxhp},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x1817
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(101),gxxhp},(double []) {1.0,1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,1.0,0);
	//x2325
	leftlookupandpush(1035,t2_45,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(101),gxxhp},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x3547
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(101),gxxhp},(double []) {1.0,1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	queueremoval(101);
	pushres(initializeanything((size_t []) {u,s,x,s},4),NULL,(size_t []) {u,s,x,s},NULL,4,1.0,0);
	//x7131
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(230),gxphw},(double []) {1.0,1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x7479
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(230),gxphw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	queueremoval(230);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,-1.0,0);
	//x7136
	leftlookupandpush(1147,t2_21,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxuw,retrieveres(236)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x9784
	pushlhs(arraytranspose(t2_22,transarray[6],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxuw,retrieveres(236)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,-1.0,0);
	//x10837
	leftlookupandpush(1148,t2_48,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxuw,retrieveres(236)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x11037
	pushlhs(t2_16,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxuw,retrieveres(236)},(double []) {1.0,1.0},(size_t *[]) {transarray[1],transarray[1]},NULL,2),1,1,1);
	queueremoval(236);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,1.0,0);
	//x7139
	leftlookupandpush(1150,t2_18,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpw,retrieveres(239)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x9785
	pushlhs(arraytranspose(t2_19,transarray[6],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpw,retrieveres(239)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,-1.0,0);
	//x10840
	leftlookupandpush(1152,t2_45,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpw,retrieveres(239)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x11039
	pushlhs(t2_15,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpw,retrieveres(239)},(double []) {1.0,1.0},(size_t *[]) {transarray[1],transarray[1]},NULL,2),1,1,1);
	queueremoval(239);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,1.0,0);
	//x7195
	leftlookupandpush(1156,t2_21,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxpwu,retrieveres(261)},(double []) {-1.0,1.0},(size_t *[]) {transarray[6],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x7261
	leftlookupandpush(1158,t2_48,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxpwu,retrieveres(261)},(double []) {1.0,-1.0},(size_t *[]) {transarray[6],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x7634
	pushlhs(t2_16,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxpwu,retrieveres(261)},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[11]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,c,x,s},4),NULL,(size_t []) {s,c,x,s},NULL,4,1.0,0);
	//x12348
	leftlookupandpush(1157,t2_22,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxpwu,retrieveres(261)},(double []) {-1.0,1.0},(size_t *[]) {transarray[6],transarray[8]},NULL,2),1,0,1);
	queueremoval(261);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x7203
	leftlookupandpush(1106,t2_11,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcww,retrieveres(264)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x7265
	leftlookupandpush(1107,t2_38,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcww,retrieveres(264)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,-1.0,0);
	//x9807
	leftlookupandpush(1108,t2_14,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcww,retrieveres(264)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,-1.0,0);
	//x11491
	pushlhs(t2_38,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcww,retrieveres(264)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(264);
	pushres(initializeanything((size_t []) {c,c,s,s,c,w},6),NULL,(size_t []) {c,c,s,s,c,w},NULL,6,1.0,0);
	//x7270
	leftlookupandpush(1118,t2_15,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaphww,retrieveres(282)},(double []) {-1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x8224
	leftlookupandpush(1056,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gaphww,retrieveres(282)},(double []) {1.0,-1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,w},6),NULL,(size_t []) {s,c,s,s,s,w},NULL,6,1.0,0);
	//x11555
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphww,retrieveres(282)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,w},6),NULL,(size_t []) {s,c,s,s,s,w},NULL,6,1.0,0);
	//x11577
	pushlhs(t2_38,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphww,retrieveres(282)},(double []) {1.0,-1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(282);
	pushres(initializeanything((size_t []) {c,c,s,s,s,w},6),NULL,(size_t []) {c,c,s,s,s,w},NULL,6,1.0,0);
	//x7271
	leftlookupandpush(1120,t2hat_1,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphww,retrieveres(283)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x8256
	pushlhs(t2hat_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphww,retrieveres(283)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,w},6),NULL,(size_t []) {s,c,s,s,s,w},NULL,6,-1.0,0);
	//x9307
	leftlookupandpush(988,t2hat_11,transarray[0],redarray[0],1,0);
	pushrhs(multisum((struct doublearray *[]) {gphww,retrieveres(283)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,s,w},5),permarray[1],(size_t []) {c,c,s,s,s,w},redarray[1],6,-1.0,0);
	//x9311
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphww,retrieveres(283)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(283);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x7370
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxppw,retrieveres(289)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[11]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x7605
	pushlhs(t2_15,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxwp,retrieveres(289)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,1.0,0);
	//x9803
	leftlookupandpush(1129,t2hat_5,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxwp,retrieveres(289)},(double []) {1.0,-1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x9884
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxppw,retrieveres(289)},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[11]},NULL,2),0,0,1);
	queueremoval(289);
	pushres(initializeanything((size_t []) {u,s,s,w},4),NULL,(size_t []) {u,s,s,w},NULL,4,1.0,0);
	//x7410
	leftlookupandpush(757,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(349),gxxhc},(double []) {1.0,1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,c},6),NULL,(size_t []) {s,s,s,s,x,c},NULL,6,1.0,0);
	//x7606
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(349),gxxhc},(double []) {1.0,1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	queueremoval(349);
	pushres(initializeanything((size_t []) {s,s,x,c},4),NULL,(size_t []) {s,s,x,c},NULL,4,1.0,0);
	//x7425
	leftlookupandpush(1031,t3_25,transarray[37],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(357),gcxhw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,x},6),NULL,(size_t []) {s,c,s,s,s,x},NULL,6,1.0,0);
	//x7467
	leftlookupandpush(1109,t2_15,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(357),gcxhw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,-1.0,0);
	//x7619
	leftlookupandpush(1111,t2_38,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(357),gcxhw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x12567
	leftlookupandpush(1110,t2_16,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(357),gcxhw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),1,1,1);
	queueremoval(357);
	pushres(initializeanything((size_t []) {s,u,s,x},4),NULL,(size_t []) {s,u,s,x},NULL,4,-1.0,0);
	//x7485
	pushlhs(t2_5,1,0,0);
	pushrhs(retrieveres(372),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x11069
	pushlhs(t2_14,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxpwu,retrieveres(372)},(double []) {-1.0,1.0},(size_t *[]) {transarray[1],transarray[2]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,c,x,s},4),NULL,(size_t []) {s,c,x,s},NULL,4,1.0,0);
	//x11210
	pushlhs(t2_41,1,0,0);
	pushrhs(retrieveres(372),1,1,0);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,-1.0,0);
	//x12708
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxuw,retrieveres(372)},(double []) {1.0,-1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(372);
	pushres(initializeanything((size_t []) {s,s,u,s,x,u},6),NULL,(size_t []) {s,s,u,s,x,u},NULL,6,1.0,0);
	//x7495
	leftlookupandpush(592,t2hat_5,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(380),gxxhu},(double []) {1.0,-1.0},(size_t *[]) {transarray[5],transarray[33]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x7641
	leftlookupandpush(996,t2hat_15,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(380),gxxhu},(double []) {-1.0,1.0},(size_t *[]) {transarray[5],transarray[33]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x9949
	leftlookupandpush(889,t2hat_7,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(380),gxxhu},(double []) {1.0,-1.0},(size_t *[]) {transarray[5],transarray[33]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,x},4),NULL,(size_t []) {s,u,s,x},NULL,4,1.0,0);
	//x12711
	leftlookupandpush(767,t2hat_5,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(380),gxxuh},(double []) {-1.0,1.0},(size_t *[]) {transarray[2],transarray[6]},NULL,2),0,0,1);
	queueremoval(380);
	pushres(initializeanything((size_t []) {s,s,u,s,x,u},6),NULL,(size_t []) {s,s,u,s,x,u},NULL,6,1.0,0);
	//x7512
	leftlookupandpush(595,t2hat_1,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(385),gxchw},(double []) {1.0,-1.0},(size_t *[]) {transarray[5],transarray[33]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x7651
	leftlookupandpush(1047,t2hat_11,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(385),gxchw},(double []) {1.0,-1.0},(size_t *[]) {transarray[5],transarray[33]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x8181
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(385),gxchw},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x9958
	leftlookupandpush(891,t2hat_3,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(385),gxchw},(double []) {-1.0,1.0},(size_t *[]) {transarray[5],transarray[33]},NULL,2),1,0,1);
	queueremoval(385);
	pushres(initializeanything((size_t []) {s,u,s,x},4),NULL,(size_t []) {s,u,s,x},NULL,4,1.0,0);
	//x7522
	leftlookupandpush(974,t2_2,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(388),gxhwh},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x9973
	leftlookupandpush(1022,t2_5,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(388),gxhwh},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,x},4),NULL,(size_t []) {s,u,s,x},NULL,4,-1.0,0);
	//x11092
	leftlookupandpush(1034,t2_11,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(388),gxhwh},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x11652
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(388),ghxhw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	queueremoval(388);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,1.0,0);
	//x7781
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(419),gxxph},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[6]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,1.0,0);
	//x9950
	leftlookupandpush(1182,t2hat_5,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(419),gxxhp},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[33]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,x},4),NULL,(size_t []) {s,u,s,x},NULL,4,-1.0,0);
	//x10102
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(419),gxxph},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[6]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {u,s,x,s},4),NULL,(size_t []) {u,s,x,s},NULL,4,-1.0,0);
	//x12742
	leftlookupandpush(1197,t2hat_5,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(419),gxxph},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[6]},NULL,2),0,0,1);
	queueremoval(419);
	pushres(initializeanything((size_t []) {s,s,u,s,x,s},6),NULL,(size_t []) {s,s,u,s,x,s},NULL,6,1.0,0);
	//x8055
	leftlookupandpush(1184,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(429),gaxchw},(double []) {1.0,-1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,c,w},6),NULL,(size_t []) {s,s,s,s,c,w},NULL,6,1.0,0);
	//x8079
	leftlookupandpush(1127,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(429),gaxchw},(double []) {-1.0,1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,w},6),NULL,(size_t []) {c,s,s,s,c,w},NULL,6,1.0,0);
	//x10195
	leftlookupandpush(766,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(429),gaxchw},(double []) {-1.0,1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s,c,w},6),NULL,(size_t []) {s,u,s,s,c,w},NULL,6,1.0,0);
	//x13008
	leftlookupandpush(762,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(429),gaxchw},(double []) {1.0,-1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	queueremoval(429);
	pushres(initializeanything((size_t []) {s,s,u,s,c,w},6),NULL,(size_t []) {s,s,u,s,c,w},NULL,6,1.0,0);
	//x8066
	leftlookupandpush(1210,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(430),gaxchw},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,c,w},6),NULL,(size_t []) {s,s,s,s,c,w},NULL,6,1.0,0);
	//x10217
	leftlookupandpush(1213,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(430),gaxchw},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,w},6),NULL,(size_t []) {s,s,u,s,c,w},NULL,6,-1.0,0);
	//x11483
	leftlookupandpush(1211,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(430),gaxchw},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,w},6),NULL,(size_t []) {c,s,s,s,c,w},NULL,6,1.0,0);
	//x13021
	leftlookupandpush(1212,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(430),gaxchw},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[7]},NULL,2),0,0,1);
	queueremoval(430);
	pushres(initializeanything((size_t []) {s,u,s,s,c,w},6),NULL,(size_t []) {s,u,s,s,c,w},NULL,6,1.0,0);
	//x8144
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(435),gacxhw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,x},6),NULL,(size_t []) {s,c,s,s,c,x},NULL,6,1.0,0);
	//x8192
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(435),gacxhw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x11514
	pushlhs(t2_38,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(435),gacxhw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s,c,x},6),NULL,(size_t []) {c,c,s,s,c,x},NULL,6,1.0,0);
	//x12392
	pushlhs(t2hat_15,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(435),gacxhw},(double []) {1.0,1.0},(size_t *[]) {transarray[8],NULL},NULL,2),1,0,1);
	queueremoval(435);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x8202
	leftlookupandpush(1214,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(438),gaxhhw},(double []) {1.0,-1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,s,w},6),NULL,(size_t []) {s,s,s,s,s,w},NULL,6,1.0,0);
	//x8226
	leftlookupandpush(1216,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(438),gaxhhw},(double []) {-1.0,1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,w},6),NULL,(size_t []) {c,s,s,s,s,w},NULL,6,1.0,0);
	//x10233
	leftlookupandpush(1217,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(438),gaxhhw},(double []) {-1.0,1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s,s,w},6),NULL,(size_t []) {s,u,s,s,s,w},NULL,6,1.0,0);
	//x13078
	leftlookupandpush(1215,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(438),gaxhhw},(double []) {1.0,-1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	queueremoval(438);
	pushres(initializeanything((size_t []) {s,s,u,s,s,w},6),NULL,(size_t []) {s,s,u,s,s,w},NULL,6,1.0,0);
	//x8284
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(444),gahxhw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,x},6),NULL,(size_t []) {s,c,s,s,s,x},NULL,6,1.0,0);
	//x8347
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(444),gahxhw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x11624
	pushlhs(t2_38,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(444),gahxhw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s,s,x},6),NULL,(size_t []) {c,c,s,s,s,x},NULL,6,1.0,0);
	//x12397
	pushlhs(t2hat_5,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(444),gahxhw},(double []) {1.0,1.0},(size_t *[]) {transarray[8],NULL},NULL,2),1,0,1);
	queueremoval(444);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x8981
	leftlookupandpush(995,t3_20,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxcu,retrieveres(499)},(double []) {-1.0,1.0},(size_t *[]) {transarray[5],transarray[35]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,c},6),permarray[0],(size_t []) {s,c,s,s,x,c},NULL,6,1.0,0);
	//x9139
	leftlookupandpush(1195,t2hat_15,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxcu,retrieveres(499)},(double []) {-1.0,1.0},(size_t *[]) {transarray[5],transarray[35]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,c},4),permarray[5],(size_t []) {c,s,x,c},NULL,4,1.0,0);
	//x10117
	leftlookupandpush(1196,t2hat_7,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(499),gaxxcu},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,x},4),NULL,(size_t []) {s,u,c,x},NULL,4,1.0,0);
	//x11022
	pushlhs(arraytranspose(t3_26,transarray[12],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(499),gaxxcu},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),1,1,1);
	queueremoval(499);
	pushres(initializeanything((size_t []) {c,s,s,s,c,x},6),NULL,(size_t []) {c,s,s,s,c,x},NULL,6,1.0,0);
	//x8983
	leftlookupandpush(997,t3_19,transarray[34],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxccw,retrieveres(501)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[35]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,c},6),permarray[0],(size_t []) {s,c,s,s,x,c},NULL,6,1.0,0);
	//x9142
	leftlookupandpush(1199,t2hat_11,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxccw,retrieveres(501)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[35]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,c},4),permarray[5],(size_t []) {c,s,x,c},NULL,4,1.0,0);
	//x10121
	leftlookupandpush(1201,t2hat_3,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(501),gaxccw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,x},4),NULL,(size_t []) {s,u,c,x},NULL,4,1.0,0);
	//x11025
	pushlhs(arraytranspose(t3_25,transarray[12],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(501),gaxccw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),1,1,1);
	queueremoval(501);
	pushres(initializeanything((size_t []) {c,s,s,s,c,x},6),NULL,(size_t []) {c,s,s,s,c,x},NULL,6,-1.0,0);
	//x9143
	leftlookupandpush(1172,t2_15,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghxwc,retrieveres(505)},(double []) {-1.0,1.0},(size_t *[]) {transarray[7],transarray[33]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,c},4),permarray[5],(size_t []) {c,s,x,c},NULL,4,1.0,0);
	//x10123
	leftlookupandpush(1114,t2_5,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(505),ghxwc},(double []) {-1.0,1.0},(size_t *[]) {transarray[5],transarray[3]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,x},4),NULL,(size_t []) {s,u,c,x},NULL,4,1.0,0);
	//x11031
	leftlookupandpush(1097,t3_1,transarray[34],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(505),ghxwc},(double []) {-1.0,1.0},(size_t *[]) {transarray[5],transarray[3]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,x},6),NULL,(size_t []) {s,c,s,s,c,x},NULL,6,1.0,0);
	//x11201
	leftlookupandpush(1176,t2hat_1,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(505),ghxwc},(double []) {-1.0,1.0},(size_t *[]) {transarray[5],transarray[3]},NULL,2),1,0,1);
	queueremoval(505);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x9259
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gacxcw,retrieveres(508)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[8]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c,x,c},6),permarray[0],(size_t []) {s,c,s,c,x,c},NULL,6,1.0,0);
	//x9276
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gacxcw,retrieveres(508)},(double []) {-1.0,0.5},(size_t *[]) {NULL,transarray[8]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,c,x,c},4),permarray[5],(size_t []) {c,c,x,c},NULL,4,1.0,0);
	//x11515
	leftlookupandpush(1173,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(508),gacxcw},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c,c,x},6),NULL,(size_t []) {s,c,s,c,c,x},NULL,6,1.0,0);
	//x12430
	pushlhs(t2hat_15,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(508),gacxcw},(double []) {1.0,-1.0},(size_t *[]) {transarray[8],NULL},NULL,2),1,0,1);
	queueremoval(508);
	pushres(initializeanything((size_t []) {s,u,c,w},4),NULL,(size_t []) {s,u,c,w},NULL,4,1.0,0);
	//x9330
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gahxcw,retrieveres(512)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[8]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,c},6),permarray[0],(size_t []) {s,c,s,s,x,c},NULL,6,1.0,0);
	//x9365
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gahxcw,retrieveres(512)},(double []) {-1.0,0.5},(size_t *[]) {NULL,transarray[8]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,s,x,c},4),permarray[5],(size_t []) {c,s,x,c},NULL,4,1.0,0);
	//x11625
	leftlookupandpush(1244,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(512),gahxcw},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c,s,x},6),NULL,(size_t []) {s,c,s,c,s,x},NULL,6,1.0,0);
	//x12433
	pushlhs(t2hat_5,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(512),gahxcw},(double []) {1.0,-1.0},(size_t *[]) {transarray[8],NULL},NULL,2),1,0,1);
	queueremoval(512);
	pushres(initializeanything((size_t []) {s,u,c,w},4),NULL,(size_t []) {s,u,c,w},NULL,4,1.0,0);
	//x10085
	leftlookupandpush(1167,t2_22,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(530),gxxuc},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,x},4),NULL,(size_t []) {s,u,c,x},NULL,4,1.0,0);
	//x10178
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(530),gxxcu},(double []) {1.0,1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {u,c,x,u},4),NULL,(size_t []) {u,c,x,u},NULL,4,-1.0,0);
	//x11223
	leftlookupandpush(1165,t2_48,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(530),gxxuc},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,-1.0,0);
	//x11248
	leftlookupandpush(1223,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(530),gxxcu},(double []) {1.0,1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	queueremoval(530);
	pushres(initializeanything((size_t []) {c,s,s,c,x,u},6),NULL,(size_t []) {c,s,s,c,x,u},NULL,6,1.0,0);
	//x10086
	leftlookupandpush(1161,t2_19,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(531),gxxpc},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,x},4),NULL,(size_t []) {s,u,c,x},NULL,4,1.0,0);
	//x11224
	leftlookupandpush(1162,t2_45,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(531),gxxpc},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,-1.0,0);
	//x11260
	leftlookupandpush(1253,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(531),gxxcp},(double []) {1.0,1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,c,x,s},6),NULL,(size_t []) {c,s,s,c,x,s},NULL,6,1.0,0);
	//x12996
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(531),gxxcp},(double []) {1.0,1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	queueremoval(531);
	pushres(initializeanything((size_t []) {u,c,x,s},4),NULL,(size_t []) {u,c,x,s},NULL,4,1.0,0);
	//x10172
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(544),gaxxcw},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {u,c,x,w},4),NULL,(size_t []) {u,c,x,w},NULL,4,1.0,0);
	//x11191
	leftlookupandpush(1077,t2_47,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(544),gaxxcw},(double []) {-1.0,1.0},(size_t *[]) {transarray[5],transarray[30]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x11242
	leftlookupandpush(1256,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(544),gaxxcw},(double []) {-1.0,1.0},(size_t *[]) {transarray[2],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,c,x,w},6),NULL,(size_t []) {c,s,s,c,x,w},NULL,6,1.0,0);
	//x12755
	leftlookupandpush(1078,t2_23,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(544),gaxxcw},(double []) {-1.0,1.0},(size_t *[]) {transarray[5],transarray[30]},NULL,2),1,0,1);
	queueremoval(544);
	pushres(initializeanything((size_t []) {s,u,c,x},4),NULL,(size_t []) {s,u,c,x},NULL,4,1.0,0);
	//x10176
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(545),gaxxcu},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {u,c,x,u},4),NULL,(size_t []) {u,c,x,u},NULL,4,1.0,0);
	//x11193
	leftlookupandpush(1080,t2_46,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(545),gaxxcu},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[30]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x11254
	leftlookupandpush(1260,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(545),gaxxcu},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,c,x,u},6),NULL,(size_t []) {c,s,s,c,x,u},NULL,6,-1.0,0);
	//x12757
	leftlookupandpush(1081,t2_22,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(545),gaxxcu},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[30]},NULL,2),1,0,1);
	queueremoval(545);
	pushres(initializeanything((size_t []) {s,u,c,x},4),NULL,(size_t []) {s,u,c,x},NULL,4,1.0,0);
	//x10187
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(546),gaxxcp},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {u,c,x,s},4),NULL,(size_t []) {u,c,x,s},NULL,4,1.0,0);
	//x11195
	leftlookupandpush(1083,t2_45,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(546),gaxxcp},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[30]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x11266
	leftlookupandpush(1264,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(546),gaxxcp},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,c,x,s},6),NULL,(size_t []) {c,s,s,c,x,s},NULL,6,-1.0,0);
	//x12759
	leftlookupandpush(1130,t2_21,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(546),gaxxcp},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[30]},NULL,2),1,0,1);
	queueremoval(546);
	pushres(initializeanything((size_t []) {s,u,c,x},4),NULL,(size_t []) {s,u,c,x},NULL,4,1.0,0);
	//x10850
	leftlookupandpush(1241,t2hat_1,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghpww,retrieveres(563)},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[5]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x11592
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphww,retrieveres(563)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x12395
	leftlookupandpush(1239,t2_5,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghpww,retrieveres(563)},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[5]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,-1.0,0);
	//x13099
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphww,retrieveres(563)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(563);
	pushres(initializeanything((size_t []) {s,s,u,s,s,w},6),NULL,(size_t []) {s,s,u,s,s,w},NULL,6,1.0,0);
	//x12306
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(626),gxuwh},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[6]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,1.0,0);
	//x12526
	pushlhs(t2hat_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(626),guxhw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,u},6),NULL,(size_t []) {s,c,s,s,x,u},NULL,6,-1.0,0);
	//x12542
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(626),guxhw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,1.0,0);
	//x12747
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(626),guxhw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	queueremoval(626);
	pushres(initializeanything((size_t []) {c,s,x,u},4),NULL,(size_t []) {c,s,x,u},NULL,4,-1.0,0);
	//x7414
	pushlhs(arraytranspose(t3_21,transarray[12],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9),gaxxhw},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,x},6),NULL,(size_t []) {s,c,s,s,s,x},NULL,6,1.0,0);
	//x7796
	leftlookupandpush(1131,t2hat_16,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9),gaxxhw},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x8019
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9),gaxxhw},(double []) {-0.5,0.5},(size_t *[]) {NULL,transarray[10]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,x},6),NULL,(size_t []) {s,c,s,s,x,x},NULL,6,1.0,0);
	//x11445
	pushlhs(t2_38,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9),gaxxhw},(double []) {-0.5,0.5},(size_t *[]) {NULL,transarray[10]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s,x,x},6),NULL,(size_t []) {c,c,s,s,x,x},NULL,6,1.0,0);
	//x12386
	pushlhs(t2hat_20,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9),gaxxhw},(double []) {-0.5,0.5},(size_t *[]) {transarray[8],NULL},NULL,2),1,0,1);
	queueremoval(9);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x7138
	leftlookupandpush(1194,t2hat_5,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxpuw,retrieveres(238)},(double []) {-1.0,1.0},(size_t *[]) {transarray[7],transarray[5]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x10839
	leftlookupandpush(1231,t2hat_15,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxpuw,retrieveres(238)},(double []) {-1.0,1.0},(size_t *[]) {transarray[7],transarray[5]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x11070
	pushlhs(t2_16,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxpuw,retrieveres(238)},(double []) {-1.0,1.0},(size_t *[]) {transarray[1],transarray[2]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,c,x,s},4),NULL,(size_t []) {s,c,x,s},NULL,4,1.0,0);
	//x12314
	leftlookupandpush(1232,t2hat_7,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxpuw,retrieveres(238)},(double []) {1.0,-1.0},(size_t *[]) {transarray[7],transarray[5]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x12379
	leftlookupandpush(1265,t2_22,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxpuw,retrieveres(238)},(double []) {-1.0,1.0},(size_t *[]) {transarray[7],transarray[5]},NULL,2),1,0,1);
	queueremoval(238);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x7148
	leftlookupandpush(1198,t2hat_1,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcpww,retrieveres(243)},(double []) {-1.0,1.0},(size_t *[]) {transarray[7],transarray[5]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x10845
	leftlookupandpush(1235,t2hat_11,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcpww,retrieveres(243)},(double []) {1.0,-1.0},(size_t *[]) {transarray[7],transarray[5]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x12322
	leftlookupandpush(1236,t2hat_3,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcpww,retrieveres(243)},(double []) {-1.0,1.0},(size_t *[]) {transarray[7],transarray[5]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x12388
	leftlookupandpush(1170,t2_14,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcpww,retrieveres(243)},(double []) {-1.0,1.0},(size_t *[]) {transarray[7],transarray[5]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x13029
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcww,retrieveres(243)},(double []) {1.0,-1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(243);
	pushres(initializeanything((size_t []) {s,s,u,s,c,w},6),NULL,(size_t []) {s,s,u,s,c,w},NULL,6,1.0,0);
	//x7194
	leftlookupandpush(1283,t2hat_5,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxwu,retrieveres(260)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x7260
	leftlookupandpush(1284,t2hat_15,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxwu,retrieveres(260)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,-1.0,0);
	//x7397
	leftlookupandpush(649,t3_7,transarray[13],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gpxwu,retrieveres(260)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s,s,x},6),NULL,(size_t []) {s,s,c,s,s,x},NULL,6,-1.0,0);
	//x7603
	pushlhs(t2_16,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxwu,retrieveres(260)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,-1.0,0);
	//x9800
	leftlookupandpush(1286,t2hat_7,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxwu,retrieveres(260)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),1,0,1);
	queueremoval(260);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x7197
	leftlookupandpush(1160,t2_18,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxpwp,retrieveres(263)},(double []) {-1.0,1.0},(size_t *[]) {transarray[6],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x7263
	leftlookupandpush(1255,t2_45,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxpwp,retrieveres(263)},(double []) {1.0,-1.0},(size_t *[]) {transarray[6],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x7636
	pushlhs(t2_15,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxpwp,retrieveres(263)},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[11]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,c,x,s},4),NULL,(size_t []) {s,c,x,s},NULL,4,1.0,0);
	//x12350
	leftlookupandpush(1254,t2_19,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxpwp,retrieveres(263)},(double []) {-1.0,1.0},(size_t *[]) {transarray[6],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x12514
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxpwp,retrieveres(263)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[11]},NULL,2),0,0,1);
	queueremoval(263);
	pushres(initializeanything((size_t []) {u,s,w,s},4),NULL,(size_t []) {u,s,w,s},NULL,4,1.0,0);
	//x7427
	leftlookupandpush(1237,t3_25,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(359),gcxwh},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[3]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,x},6),NULL,(size_t []) {c,s,s,s,s,x},NULL,6,1.0,0);
	//x7469
	leftlookupandpush(1288,t2hat_1,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(359),gcxwh},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[3]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x7807
	leftlookupandpush(1169,t2_38,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(359),gcxwh},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[3]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x11055
	leftlookupandpush(1289,t2hat_11,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(359),gcxwh},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[3]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,-1.0,0);
	//x12569
	leftlookupandpush(1290,t2hat_3,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(359),gcxwh},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[3]},NULL,2),1,0,1);
	queueremoval(359);
	pushres(initializeanything((size_t []) {s,u,s,x},4),NULL,(size_t []) {s,u,s,x},NULL,4,1.0,0);
	//x7433
	leftlookupandpush(1033,t3_1,transarray[37],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(363),ghxhw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,x},6),NULL,(size_t []) {s,c,s,s,s,x},NULL,6,1.0,0);
	//x7477
	leftlookupandpush(1202,t2_2,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(363),ghxhw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,-1.0,0);
	//x7624
	leftlookupandpush(1204,t2_11,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(363),ghxhw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x8985
	pushlhs(arraytranspose(t3_19,transarray[37],redarray[1]),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(363),ghxhw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,s,x},5),permarray[1],(size_t []) {c,c,s,s,s,x},redarray[1],6,1.0,0);
	//x12573
	leftlookupandpush(1203,t2_5,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(363),ghxhw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),1,1,1);
	queueremoval(363);
	pushres(initializeanything((size_t []) {s,u,s,x},4),NULL,(size_t []) {s,u,s,x},NULL,4,-1.0,0);
	//x7489
	pushlhs(t2_2,1,0,0);
	pushrhs(retrieveres(374),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x11071
	pushlhs(t2_11,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxpwp,retrieveres(374)},(double []) {-1.0,1.0},(size_t *[]) {transarray[1],transarray[2]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,c,x,s},4),NULL,(size_t []) {s,c,x,s},NULL,4,1.0,0);
	//x11214
	pushlhs(t2_38,1,0,0);
	pushrhs(retrieveres(374),1,1,0);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,-1.0,0);
	//x11318
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpw,retrieveres(374)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,1.0,0);
	//x12739
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpw,retrieveres(374)},(double []) {1.0,-1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(374);
	pushres(initializeanything((size_t []) {s,s,u,s,x,s},6),NULL,(size_t []) {s,s,u,s,x,s},NULL,6,1.0,0);
	//x7530
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxww,retrieveres(389)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,w},6),NULL,(size_t []) {s,s,s,s,x,w},NULL,6,1.0,0);
	//x7664
	leftlookupandpush(1248,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gapxww,retrieveres(389)},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,w},6),NULL,(size_t []) {s,c,s,s,x,w},NULL,6,1.0,0);
	//x9982
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxww,retrieveres(389)},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s,x,w},6),NULL,(size_t []) {s,s,u,s,x,w},NULL,6,1.0,0);
	//x11104
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxww,retrieveres(389)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,w},6),NULL,(size_t []) {s,c,s,s,x,w},NULL,6,1.0,0);
	//x11233
	pushlhs(t2_38,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxww,retrieveres(389)},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	queueremoval(389);
	pushres(initializeanything((size_t []) {c,c,s,s,x,w},6),NULL,(size_t []) {c,c,s,s,x,w},NULL,6,1.0,0);
	//x7553
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxuw,retrieveres(390)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,u},6),NULL,(size_t []) {s,s,s,s,x,u},NULL,6,1.0,0);
	//x7688
	leftlookupandpush(1319,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gapxuw,retrieveres(390)},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,u},6),NULL,(size_t []) {s,c,s,s,x,u},NULL,6,1.0,0);
	//x10006
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxuw,retrieveres(390)},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s,x,u},6),NULL,(size_t []) {s,s,u,s,x,u},NULL,6,1.0,0);
	//x11128
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxuw,retrieveres(390)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,u},6),NULL,(size_t []) {s,c,s,s,x,u},NULL,6,1.0,0);
	//x11245
	pushlhs(t2_38,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxuw,retrieveres(390)},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	queueremoval(390);
	pushres(initializeanything((size_t []) {c,c,s,s,x,u},6),NULL,(size_t []) {c,c,s,s,x,u},NULL,6,1.0,0);
	//x7799
	leftlookupandpush(1267,t2_45,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(421),gxxph},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[3]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x7838
	leftlookupandpush(1268,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(421),gxxph},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[6]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,x,s},6),NULL,(size_t []) {c,s,s,s,x,s},NULL,6,-1.0,0);
	//x7882
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(421),gxxph},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[6]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,-1.0,0);
	//x12559
	leftlookupandpush(1207,t2hat_5,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(421),gxxph},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[3]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,x},4),NULL,(size_t []) {s,u,s,x},NULL,4,-1.0,0);
	//x12904
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(421),gxxph},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[6]},NULL,2),0,0,1);
	queueremoval(421);
	pushres(initializeanything((size_t []) {u,s,x,s},4),NULL,(size_t []) {u,s,x,s},NULL,4,-1.0,0);
	//x8053
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcww,retrieveres(428)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s,c,w},6),NULL,(size_t []) {s,s,s,s,c,w},NULL,6,1.0,0);
	//x8077
	leftlookupandpush(1324,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gapcww,retrieveres(428)},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,w},6),NULL,(size_t []) {s,c,s,s,c,w},NULL,6,1.0,0);
	//x10203
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcww,retrieveres(428)},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,w},6),NULL,(size_t []) {s,s,u,s,c,w},NULL,6,1.0,0);
	//x10892
	leftlookupandpush(1168,t2_11,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcww,retrieveres(428)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,-1.0,0);
	//x11468
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcww,retrieveres(428)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	queueremoval(428);
	pushres(initializeanything((size_t []) {s,c,s,s,c,w},6),NULL,(size_t []) {s,c,s,s,c,w},NULL,6,1.0,0);
	//x9140
	leftlookupandpush(1328,t2_45,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxpc,retrieveres(504)},(double []) {-1.0,1.0},(size_t *[]) {transarray[7],transarray[33]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,c},4),permarray[5],(size_t []) {c,s,x,c},NULL,4,1.0,0);
	//x9153
	leftlookupandpush(1329,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gxxpc,retrieveres(504)},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[38]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,x,s,c},6),permarray[2],(size_t []) {c,s,s,x,s,c},NULL,6,1.0,0);
	//x10118
	leftlookupandpush(1269,t2_21,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(504),gxxpc},(double []) {-1.0,1.0},(size_t *[]) {transarray[5],transarray[3]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,x},4),NULL,(size_t []) {s,u,c,x},NULL,4,1.0,0);
	//x12760
	leftlookupandpush(1331,t2hat_5,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(504),gxxpc},(double []) {-1.0,1.0},(size_t *[]) {transarray[5],transarray[3]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,x},4),NULL,(size_t []) {s,u,c,x},NULL,4,1.0,0);
	//x12971
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(504),gxxpc},(double []) {-1.0,1.0},(size_t *[]) {transarray[2],transarray[6]},NULL,2),0,0,1);
	queueremoval(504);
	pushres(initializeanything((size_t []) {u,c,x,s},4),NULL,(size_t []) {u,c,x,s},NULL,4,1.0,0);
	//x9308
	leftlookupandpush(1339,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gxhwc,retrieveres(511)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[38]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,w,c},6),permarray[2],(size_t []) {c,s,s,s,w,c},NULL,6,1.0,0);
	//x9336
	leftlookupandpush(1334,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {ghxcw,retrieveres(511)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,c},6),permarray[0],(size_t []) {s,c,s,s,x,c},NULL,6,1.0,0);
	//x9838
	pushlhs(t2_21,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(511),gxhwc},(double []) {1.0,1.0},(size_t *[]) {transarray[9],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,s,c,w},4),NULL,(size_t []) {u,s,c,w},NULL,4,1.0,0);
	//x11633
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(511),ghxcw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c,x,s},6),NULL,(size_t []) {s,c,s,c,x,s},NULL,6,1.0,0);
	//x12417
	pushlhs(t2_19,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(511),gxhwc},(double []) {1.0,1.0},(size_t *[]) {transarray[9],transarray[11]},NULL,2),1,0,1);
	queueremoval(511);
	pushres(initializeanything((size_t []) {s,u,c,w},4),NULL,(size_t []) {s,u,c,w},NULL,4,-1.0,0);
	//x9333
	leftlookupandpush(1344,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gxhcw,retrieveres(513)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,x,s,c},6),permarray[0],(size_t []) {s,c,s,x,s,c},NULL,6,1.0,0);
	//x9837
	pushlhs(t2_19,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(513),ghxwc},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[1]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,w},4),NULL,(size_t []) {s,u,c,w},NULL,4,1.0,0);
	//x11580
	leftlookupandpush(1343,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(513),gxhcw},(double []) {1.0,1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,c,s,w},6),NULL,(size_t []) {c,s,s,c,s,w},NULL,6,1.0,0);
	//x11629
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(513),gxhcw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c,s,x},6),NULL,(size_t []) {s,c,s,c,s,x},NULL,6,1.0,0);
	//x12418
	pushlhs(t2_21,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(513),ghxwc},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[1]},NULL,2),1,0,1);
	queueremoval(513);
	pushres(initializeanything((size_t []) {u,s,c,w},4),NULL,(size_t []) {u,s,c,w},NULL,4,-1.0,0);
	//x7135
	leftlookupandpush(590,t2hat_6,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxpww,retrieveres(13)},(double []) {-1.0,1.0},(size_t *[]) {transarray[7],transarray[5]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x10836
	leftlookupandpush(1279,t2hat_16,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxpww,retrieveres(13)},(double []) {-1.0,1.0},(size_t *[]) {transarray[7],transarray[5]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x11068
	pushlhs(t2_17,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxpww,retrieveres(13)},(double []) {-1.0,1.0},(size_t *[]) {transarray[1],transarray[2]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,c,x,s},4),NULL,(size_t []) {s,c,x,s},NULL,4,1.0,0);
	//x12311
	leftlookupandpush(1137,t2hat_8,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxpww,retrieveres(13)},(double []) {-1.0,1.0},(size_t *[]) {transarray[7],transarray[5]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x12375
	leftlookupandpush(1261,t2_23,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxpww,retrieveres(13)},(double []) {-1.0,1.0},(size_t *[]) {transarray[7],transarray[5]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x12676
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxww,retrieveres(13)},(double []) {1.0,-1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(13);
	pushres(initializeanything((size_t []) {s,s,u,s,x,w},6),NULL,(size_t []) {s,s,u,s,x,w},NULL,6,1.0,0);
	//x7435
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(228),gpxhw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	queueremoval(228);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,1.0,0);
	//x7204
	leftlookupandpush(1304,t2hat_1,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcww,retrieveres(265)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x7266
	leftlookupandpush(1306,t2hat_11,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcww,retrieveres(265)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x8102
	pushlhs(t2hat_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcww,retrieveres(265)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,w},6),NULL,(size_t []) {s,c,s,s,c,w},NULL,6,-1.0,0);
	//x8111
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcww,retrieveres(265)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,s,c,w},4),NULL,(size_t []) {c,s,c,w},NULL,4,-1.0,0);
	//x9254
	leftlookupandpush(1178,t2hat_11,transarray[0],redarray[0],1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcww,retrieveres(265)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,c,w},5),permarray[1],(size_t []) {c,c,s,s,c,w},redarray[1],6,-1.0,0);
	//x9808
	leftlookupandpush(1307,t2hat_3,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcww,retrieveres(265)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),1,0,1);
	queueremoval(265);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,-1.0,0);
	//x7400
	pushlhs(t3_1,3,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpw,retrieveres(334)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s,s,x},6),NULL,(size_t []) {s,s,c,s,s,x},NULL,6,1.0,0);
	//x7793
	pushlhs(t2hat_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpw,retrieveres(334)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,1.0,0);
	//x8976
	leftlookupandpush(745,t3_19,transarray[31],redarray[2],2,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpw,retrieveres(334)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,x},5),permarray[3],(size_t []) {s,c,c,s,s,x},redarray[2],6,1.0,0);
	//x9134
	leftlookupandpush(1364,t2hat_11,transarray[0],redarray[0],0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpw,retrieveres(334)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,x},3),permarray[4],(size_t []) {c,c,s,x},redarray[0],4,1.0,0);
	//x11013
	pushlhs(t3_25,3,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpw,retrieveres(334)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s,s,x},6),NULL,(size_t []) {c,s,c,s,s,x},NULL,6,1.0,0);
	//x12520
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gaxppw,retrieveres(334)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),0,0,1);
	queueremoval(334);
	pushres(initializeanything((size_t []) {u,s,s,w},4),NULL,(size_t []) {u,s,s,w},NULL,4,1.0,0);
	//x7417
	leftlookupandpush(1233,t3_26,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(353),gxxuh},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[3]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,x},6),NULL,(size_t []) {c,s,s,s,s,x},NULL,6,1.0,0);
	//x7454
	leftlookupandpush(1293,t2hat_5,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(353),gxxuh},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[3]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x7797
	leftlookupandpush(1263,t2_46,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(353),gxxuh},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[3]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x7830
	leftlookupandpush(1350,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(353),gxxuh},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[6]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,x,u},6),NULL,(size_t []) {c,s,s,s,x,u},NULL,6,-1.0,0);
	//x11047
	leftlookupandpush(1294,t2hat_15,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(353),gxxuh},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[3]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x12557
	leftlookupandpush(1297,t2hat_7,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(353),gxxuh},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[3]},NULL,2),1,0,1);
	queueremoval(353);
	pushres(initializeanything((size_t []) {s,u,s,x},4),NULL,(size_t []) {s,u,s,x},NULL,4,-1.0,0);
	//x7492
	leftlookupandpush(1076,t2_20,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(378),gaxxhw},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[30]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x7532
	leftlookupandpush(1222,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(378),gaxxhw},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,w},6),NULL,(size_t []) {s,s,s,s,x,w},NULL,6,-1.0,0);
	//x9069
	leftlookupandpush(1375,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(378),gaxxhw},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,x,w},6),NULL,(size_t []) {c,s,s,s,x,w},NULL,6,1.0,0);
	//x9964
	leftlookupandpush(1357,t2_23,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(378),gaxxhw},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[30]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,x},4),NULL,(size_t []) {s,u,s,x},NULL,4,-1.0,0);
	//x9984
	leftlookupandpush(1224,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(378),gaxxhw},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s,x,w},6),NULL,(size_t []) {s,u,s,s,x,w},NULL,6,1.0,0);
	//x12655
	leftlookupandpush(1225,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(378),gaxxhw},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[7]},NULL,2),0,0,1);
	queueremoval(378);
	pushres(initializeanything((size_t []) {s,s,u,s,x,w},6),NULL,(size_t []) {s,s,u,s,x,w},NULL,6,-1.0,0);
	//x7494
	leftlookupandpush(1079,t2_19,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(379),gaxxhu},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[30]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x7555
	leftlookupandpush(1379,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(379),gaxxhu},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,u},6),NULL,(size_t []) {s,s,s,s,x,u},NULL,6,-1.0,0);
	//x9093
	leftlookupandpush(1380,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(379),gaxxhu},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,x,u},6),NULL,(size_t []) {c,s,s,s,x,u},NULL,6,1.0,0);
	//x9965
	leftlookupandpush(1287,t2_22,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(379),gaxxhu},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[30]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,x},4),NULL,(size_t []) {s,u,s,x},NULL,4,-1.0,0);
	//x10008
	leftlookupandpush(1382,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(379),gaxxhu},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s,x,u},6),NULL,(size_t []) {s,u,s,s,x,u},NULL,6,1.0,0);
	//x12687
	leftlookupandpush(1383,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(379),gaxxhu},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[7]},NULL,2),0,0,1);
	queueremoval(379);
	pushres(initializeanything((size_t []) {s,s,u,s,x,u},6),NULL,(size_t []) {s,s,u,s,x,u},NULL,6,-1.0,0);
	//x7564
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxuw,retrieveres(391)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,u},6),NULL,(size_t []) {s,s,s,s,x,u},NULL,6,1.0,0);
	//x7701
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxuw,retrieveres(391)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,u},6),NULL,(size_t []) {s,c,s,s,x,u},NULL,6,-1.0,0);
	//x7971
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxuw,retrieveres(391)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,s,x,u},4),NULL,(size_t []) {c,s,x,u},NULL,4,-1.0,0);
	//x11141
	leftlookupandpush(1348,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gapxuw,retrieveres(391)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,u},6),NULL,(size_t []) {s,c,s,s,x,u},NULL,6,1.0,0);
	//x11252
	pushlhs(t2_38,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxuw,retrieveres(391)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s,x,u},6),NULL,(size_t []) {c,c,s,s,x,u},NULL,6,-1.0,0);
	//x12697
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxuw,retrieveres(391)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	queueremoval(391);
	pushres(initializeanything((size_t []) {s,s,u,s,x,u},6),NULL,(size_t []) {s,s,u,s,x,u},NULL,6,1.0,0);
	//x7576
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpw,retrieveres(392)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,s},6),NULL,(size_t []) {s,s,s,s,x,s},NULL,6,1.0,0);
	//x7712
	leftlookupandpush(1393,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpw,retrieveres(392)},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,s},6),NULL,(size_t []) {s,c,s,s,x,s},NULL,6,1.0,0);
	//x10030
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpw,retrieveres(392)},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s,x,s},6),NULL,(size_t []) {s,s,u,s,x,s},NULL,6,1.0,0);
	//x11152
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpw,retrieveres(392)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,s},6),NULL,(size_t []) {s,c,s,s,x,s},NULL,6,1.0,0);
	//x11257
	pushlhs(t2_38,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpw,retrieveres(392)},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s,x,s},6),NULL,(size_t []) {c,c,s,s,x,s},NULL,6,1.0,0);
	//x11307
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpw,retrieveres(392)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	queueremoval(392);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,1.0,0);
	//x8213
	leftlookupandpush(1385,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(439),gaxhhw},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,s,w},6),NULL,(size_t []) {s,s,s,s,s,w},NULL,6,1.0,0);
	//x8271
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(439),gaxhhw},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x10255
	leftlookupandpush(1389,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(439),gaxhhw},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,s,w},6),NULL,(size_t []) {s,s,u,s,s,w},NULL,6,-1.0,0);
	//x10268
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(439),gaxhhw},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {u,s,s,w},4),NULL,(size_t []) {u,s,s,w},NULL,4,-1.0,0);
	//x11569
	leftlookupandpush(1386,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(439),gaxhhw},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,w},6),NULL,(size_t []) {c,s,s,s,s,w},NULL,6,1.0,0);
	//x13091
	leftlookupandpush(1388,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(439),gaxhhw},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[7]},NULL,2),0,0,1);
	queueremoval(439);
	pushres(initializeanything((size_t []) {s,u,s,s,s,w},6),NULL,(size_t []) {s,u,s,s,s,w},NULL,6,1.0,0);
	//x8984
	leftlookupandpush(1303,t3_25,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gcxwc,retrieveres(502)},(double []) {-1.0,1.0},(size_t *[]) {transarray[7],transarray[33]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,x,c},6),permarray[2],(size_t []) {c,s,s,s,x,c},NULL,6,1.0,0);
	//x9141
	leftlookupandpush(1305,t2_38,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcxwc,retrieveres(502)},(double []) {-1.0,1.0},(size_t *[]) {transarray[7],transarray[33]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,c},4),permarray[5],(size_t []) {c,s,x,c},NULL,4,1.0,0);
	//x10120
	leftlookupandpush(1291,t2_14,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(502),gcxwc},(double []) {-1.0,1.0},(size_t *[]) {transarray[5],transarray[3]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,x},4),NULL,(size_t []) {s,u,c,x},NULL,4,1.0,0);
	//x11024
	leftlookupandpush(1234,t3_19,transarray[34],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(502),gcxwc},(double []) {-1.0,1.0},(size_t *[]) {transarray[5],transarray[3]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,x},6),NULL,(size_t []) {s,c,s,s,c,x},NULL,6,1.0,0);
	//x11198
	leftlookupandpush(1361,t2hat_11,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(502),gcxwc},(double []) {-1.0,1.0},(size_t *[]) {transarray[5],transarray[3]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x12762
	leftlookupandpush(1365,t2hat_3,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(502),gcxwc},(double []) {1.0,-1.0},(size_t *[]) {transarray[5],transarray[3]},NULL,2),1,0,1);
	queueremoval(502);
	pushres(initializeanything((size_t []) {s,u,c,x},4),NULL,(size_t []) {s,u,c,x},NULL,4,1.0,0);
	//x9255
	leftlookupandpush(1406,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gxcwc,retrieveres(507)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[38]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,c,w,c},6),permarray[2],(size_t []) {c,s,s,c,w,c},NULL,6,1.0,0);
	//x9265
	leftlookupandpush(1397,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gcxcw,retrieveres(507)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c,x,c},6),permarray[0],(size_t []) {s,c,s,c,x,c},NULL,6,1.0,0);
	//x9835
	pushlhs(t2_48,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(507),gxcwc},(double []) {1.0,1.0},(size_t *[]) {transarray[9],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,s,c,w},4),NULL,(size_t []) {u,s,c,w},NULL,4,1.0,0);
	//x11523
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(507),gcxcw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c,x,c},6),NULL,(size_t []) {s,c,s,c,x,c},NULL,6,1.0,0);
	//x12413
	pushlhs(t2_46,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(507),gxcwc},(double []) {1.0,1.0},(size_t *[]) {transarray[9],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,w},4),NULL,(size_t []) {s,u,c,w},NULL,4,-1.0,0);
	//x13050
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(507),gxcwc},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[6]},NULL,2),0,0,1);
	queueremoval(507);
	pushres(initializeanything((size_t []) {u,c,c,w},4),NULL,(size_t []) {u,c,c,w},NULL,4,1.0,0);
	//x9262
	leftlookupandpush(1415,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gxccw,retrieveres(509)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,x,c,c},6),permarray[0],(size_t []) {s,c,s,x,c,c},NULL,6,1.0,0);
	//x9834
	pushlhs(t2_46,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(509),gcxwc},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[1]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,w},4),NULL,(size_t []) {s,u,c,w},NULL,4,1.0,0);
	//x10225
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(509),gxccw},(double []) {1.0,1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {u,c,c,w},4),NULL,(size_t []) {u,c,c,w},NULL,4,-1.0,0);
	//x11494
	leftlookupandpush(1414,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(509),gxccw},(double []) {1.0,1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,c,c,w},6),NULL,(size_t []) {c,s,s,c,c,w},NULL,6,1.0,0);
	//x11519
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(509),gxccw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c,c,x},6),NULL,(size_t []) {s,c,s,c,c,x},NULL,6,1.0,0);
	//x12414
	pushlhs(t2_48,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(509),gcxwc},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[1]},NULL,2),1,0,1);
	queueremoval(509);
	pushres(initializeanything((size_t []) {u,s,c,w},4),NULL,(size_t []) {u,s,c,w},NULL,4,-1.0,0);
	//x7415
	pushlhs(arraytranspose(t3_27,transarray[12],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5),gxxwh},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[3]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,x},6),NULL,(size_t []) {c,s,s,s,s,x},NULL,6,1.0,0);
	//x7452
	leftlookupandpush(1353,t2hat_6,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5),gxxwh},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[3]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x7795
	leftlookupandpush(1259,t2_47,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5),gxxwh},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[3]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x7822
	leftlookupandpush(1423,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5),gxxwh},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[6]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,x,w},6),NULL,(size_t []) {c,s,s,s,x,w},NULL,6,-1.0,0);
	//x11045
	leftlookupandpush(1354,t2hat_16,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5),gxxwh},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[3]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x12351
	pushlhs(t2_73,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5),gxxwh},(double []) {1.0,1.0},(size_t *[]) {transarray[9],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x12555
	leftlookupandpush(1356,t2hat_8,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5),gxxwh},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[3]},NULL,2),1,0,1);
	queueremoval(5);
	pushres(initializeanything((size_t []) {s,u,s,x},4),NULL,(size_t []) {s,u,s,x},NULL,4,1.0,0);
	//x7451
	leftlookupandpush(1378,t2_20,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(10),gaxxhw},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[30]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,-1.0,0);
	//x7543
	leftlookupandpush(1402,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(10),gaxxhw},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,w},6),NULL,(size_t []) {s,s,s,s,x,w},NULL,6,-1.0,0);
	//x9997
	leftlookupandpush(1404,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(10),gaxxhw},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,x,w},6),NULL,(size_t []) {s,s,u,s,x,w},NULL,6,1.0,0);
	//x11044
	leftlookupandpush(1428,t2_47,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(10),gaxxhw},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[30]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,-1.0,0);
	//x11119
	leftlookupandpush(1429,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(10),gaxxhw},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,x,w},6),NULL,(size_t []) {c,s,s,s,x,w},NULL,6,-1.0,0);
	//x12554
	leftlookupandpush(1381,t2_23,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(10),gaxxhw},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[30]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,x},4),NULL,(size_t []) {s,u,s,x},NULL,4,-1.0,0);
	//x12668
	leftlookupandpush(1407,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(10),gaxxhw},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[7]},NULL,2),0,0,1);
	queueremoval(10);
	pushres(initializeanything((size_t []) {s,u,s,s,x,w},6),NULL,(size_t []) {s,u,s,s,x,w},NULL,6,-1.0,0);
	//x1222
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(71),gxchw},(double []) {1.0,-1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,c,w},4),NULL,(size_t []) {s,s,c,w},NULL,4,1.0,0);
	//x1269
	pushlhs(t1_2,0,0,0);
	pushrhs(retrieveres(71),2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,x},4),NULL,(size_t []) {s,s,c,x},NULL,4,-1.0,0);
	//x1982
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(71),gxchw},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,c,x},4),NULL,(size_t []) {s,s,c,x},NULL,4,1.0,0);
	//x2553
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(71),gxchw},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x3638
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(71),gxchw},(double []) {-1.0,1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {u,s,c,w},4),NULL,(size_t []) {u,s,c,w},NULL,4,1.0,0);
	//x3661
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(71),2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,-1.0,0);
	//x6086
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(71)},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	queueremoval(71);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,-1.0,0);
	//x1323
	pushlhs(t1_2,0,0,0);
	pushrhs(retrieveres(80),2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x2029
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(80),gxhhw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x2583
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(80),gxhhw},(double []) {1.0,1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x2613
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(80),gxhhw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x3689
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(80),gxhhw},(double []) {1.0,1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {u,s,s,w},4),NULL,(size_t []) {u,s,s,w},NULL,4,1.0,0);
	//x3712
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(80),2,1,0);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x6100
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(80)},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	queueremoval(80);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x7161
	leftlookupandpush(1309,t2_2,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphww,retrieveres(246)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x8210
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpww,retrieveres(246)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[11]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s,s,w},6),NULL,(size_t []) {s,s,s,s,s,w},NULL,6,-1.0,0);
	//x9303
	leftlookupandpush(1420,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {ghpww,retrieveres(246)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[11]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,w},6),NULL,(size_t []) {s,c,s,s,s,w},NULL,6,1.0,0);
	//x9790
	leftlookupandpush(1312,t2_5,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphww,retrieveres(246)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,-1.0,0);
	//x10252
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpww,retrieveres(246)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[11]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s,s,w},6),NULL,(size_t []) {s,s,u,s,s,w},NULL,6,1.0,0);
	//x10848
	leftlookupandpush(1310,t2_11,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphww,retrieveres(246)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x11566
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpww,retrieveres(246)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[11]},NULL,2),2,1,1);
	queueremoval(246);
	pushres(initializeanything((size_t []) {s,c,s,s,s,w},6),NULL,(size_t []) {s,c,s,s,s,w},NULL,6,-1.0,0);
	//x7206
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(267)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x8103
	leftlookupandpush(1437,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(267),gxcwh},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[6]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,w},6),NULL,(size_t []) {c,s,s,s,c,w},NULL,6,-1.0,0);
	//x8159
	leftlookupandpush(1456,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(267),gcxhw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,c},6),NULL,(size_t []) {s,c,s,s,x,c},NULL,6,-1.0,0);
	//x9811
	pushlhs(t2_48,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(267),gxcwh},(double []) {1.0,1.0},(size_t *[]) {transarray[9],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,s,s,w},4),NULL,(size_t []) {u,s,s,w},NULL,4,-1.0,0);
	//x11522
	pushlhs(t2_38,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(267),gcxhw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s,x,c},6),NULL,(size_t []) {c,c,s,s,x,c},NULL,6,-1.0,0);
	//x12356
	pushlhs(t2_46,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(267),gxcwh},(double []) {1.0,1.0},(size_t *[]) {transarray[9],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x13061
	leftlookupandpush(1463,t2_15,transarray[1],NULL,2,0);
	pushrhs(retrieveres(267),2,1,0);
	queueremoval(267);
	pushres(initializeanything((size_t []) {s,c,s,s,x,c},6),NULL,(size_t []) {s,c,s,s,x,c},NULL,6,-1.0,0);
	//x7218
	leftlookupandpush(1112,t2_2,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaphww,retrieveres(269)},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x8200
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphww,retrieveres(269)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s,s,w},6),NULL,(size_t []) {s,s,s,s,s,w},NULL,6,-1.0,0);
	//x8940
	leftlookupandpush(1238,t2_15,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaphww,retrieveres(269)},(double []) {1.0,-1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x9293
	leftlookupandpush(1467,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gaphww,retrieveres(269)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,w},6),NULL,(size_t []) {s,c,s,s,s,w},NULL,6,1.0,0);
	//x9825
	leftlookupandpush(1272,t2_5,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaphww,retrieveres(269)},(double []) {1.0,-1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x10242
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphww,retrieveres(269)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s,s,w},6),NULL,(size_t []) {s,s,u,s,s,w},NULL,6,1.0,0);
	//x11582
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphww,retrieveres(269)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	queueremoval(269);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,-1.0,0);
	//x7396
	leftlookupandpush(648,t3_6,transarray[13],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gpxuw,retrieveres(332)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s,s,x},6),NULL,(size_t []) {s,s,c,s,s,x},NULL,6,1.0,0);
	//x7442
	pushlhs(t2_5,1,0,0);
	pushrhs(retrieveres(332),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,-1.0,0);
	//x7602
	pushlhs(t2_14,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxuw,retrieveres(332)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,1.0,0);
	//x7829
	pushlhs(t2hat_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxuw,retrieveres(332)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,u},6),NULL,(size_t []) {s,c,s,s,x,u},NULL,6,1.0,0);
	//x7964
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxuw,retrieveres(332)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,s,x,u},4),NULL,(size_t []) {c,s,x,u},NULL,4,1.0,0);
	//x9149
	leftlookupandpush(1369,t2hat_11,transarray[0],redarray[0],1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxuw,retrieveres(332)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,x,u},5),permarray[1],(size_t []) {c,c,s,s,x,u},redarray[1],6,1.0,0);
	//x11182
	pushlhs(t2_41,1,0,0);
	pushrhs(retrieveres(332),1,1,0);
	queueremoval(332);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,1.0,0);
	//x7450
	leftlookupandpush(1298,t2_18,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(367),gxxhp},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x7588
	leftlookupandpush(1434,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(367),gxxhp},(double []) {-1.0,1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,s},6),NULL,(size_t []) {s,s,s,s,x,s},NULL,6,1.0,0);
	//x7609
	leftlookupandpush(1299,t2_45,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(367),gxxhp},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x7726
	leftlookupandpush(1462,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(367),gxxhp},(double []) {1.0,-1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,x,s},6),NULL,(size_t []) {c,s,s,s,x,s},NULL,6,1.0,0);
	//x10043
	leftlookupandpush(1439,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(367),gxxhp},(double []) {1.0,-1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s,x,s},6),NULL,(size_t []) {s,u,s,s,x,s},NULL,6,1.0,0);
	//x12553
	leftlookupandpush(1301,t2_19,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(367),gxxhp},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,x},4),NULL,(size_t []) {s,u,s,x},NULL,4,1.0,0);
	//x12730
	leftlookupandpush(1435,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(367),gxxhp},(double []) {-1.0,1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	queueremoval(367);
	pushres(initializeanything((size_t []) {s,s,u,s,x,s},6),NULL,(size_t []) {s,s,u,s,x,s},NULL,6,1.0,0);
	//x7453
	leftlookupandpush(1384,t2_19,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(368),gaxxhu},(double []) {1.0,-1.0},(size_t *[]) {transarray[5],transarray[30]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x7566
	leftlookupandpush(1483,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(368),gaxxhu},(double []) {-1.0,1.0},(size_t *[]) {transarray[2],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,u},6),NULL,(size_t []) {s,s,s,s,x,u},NULL,6,1.0,0);
	//x10021
	leftlookupandpush(1488,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(368),gaxxhu},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,x,u},6),NULL,(size_t []) {s,s,u,s,x,u},NULL,6,1.0,0);
	//x11046
	leftlookupandpush(1374,t2_46,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(368),gaxxhu},(double []) {1.0,-1.0},(size_t *[]) {transarray[5],transarray[30]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x11143
	leftlookupandpush(1485,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(368),gaxxhu},(double []) {-1.0,1.0},(size_t *[]) {transarray[2],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,x,u},6),NULL,(size_t []) {c,s,s,s,x,u},NULL,6,1.0,0);
	//x12556
	leftlookupandpush(1387,t2_22,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(368),gaxxhu},(double []) {1.0,-1.0},(size_t *[]) {transarray[5],transarray[30]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,x},4),NULL,(size_t []) {s,u,s,x},NULL,4,1.0,0);
	//x12700
	leftlookupandpush(1486,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(368),gaxxhu},(double []) {-1.0,1.0},(size_t *[]) {transarray[2],transarray[7]},NULL,2),0,0,1);
	queueremoval(368);
	pushres(initializeanything((size_t []) {s,u,s,s,x,u},6),NULL,(size_t []) {s,u,s,s,x,u},NULL,6,1.0,0);
	//x7498
	leftlookupandpush(1164,t2_21,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(382),gxxuh},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x7556
	leftlookupandpush(1490,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(382),gxxhu},(double []) {1.0,1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,u},6),NULL,(size_t []) {s,s,s,s,x,u},NULL,6,-1.0,0);
	//x9968
	leftlookupandpush(1250,t2_22,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(382),gxxuh},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,x},4),NULL,(size_t []) {s,u,s,x},NULL,4,-1.0,0);
	//x10009
	leftlookupandpush(1491,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(382),gxxhu},(double []) {1.0,1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,x,u},6),NULL,(size_t []) {s,s,u,s,x,u},NULL,6,1.0,0);
	//x11080
	leftlookupandpush(1252,t2_48,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(382),gxxuh},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x11131
	leftlookupandpush(1493,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(382),gxxhu},(double []) {1.0,1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,x,u},6),NULL,(size_t []) {c,s,s,s,x,u},NULL,6,-1.0,0);
	//x12688
	leftlookupandpush(1495,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(382),gxxhu},(double []) {1.0,1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	queueremoval(382);
	pushres(initializeanything((size_t []) {s,u,s,s,x,u},6),NULL,(size_t []) {s,u,s,s,x,u},NULL,6,-1.0,0);
	//x7587
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpw,retrieveres(393)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,s},6),NULL,(size_t []) {s,s,s,s,x,s},NULL,6,1.0,0);
	//x7725
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpw,retrieveres(393)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,s},6),NULL,(size_t []) {s,c,s,s,x,s},NULL,6,-1.0,0);
	//x8000
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpw,retrieveres(393)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,-1.0,0);
	//x11165
	leftlookupandpush(1471,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpw,retrieveres(393)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,s},6),NULL,(size_t []) {s,c,s,s,x,s},NULL,6,1.0,0);
	//x11264
	pushlhs(t2_38,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpw,retrieveres(393)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s,x,s},6),NULL,(size_t []) {c,c,s,s,x,s},NULL,6,-1.0,0);
	//x12728
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpw,retrieveres(393)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s,x,s},6),NULL,(size_t []) {s,s,u,s,x,s},NULL,6,1.0,0);
	//x12974
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(393)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(393);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,-1.0,0);
	//x9217
	leftlookupandpush(1506,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gxxcw,retrieveres(506)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,x,x,c},6),permarray[0],(size_t []) {s,c,s,x,x,c},NULL,6,1.0,0);
	//x9832
	pushlhs(t2_73,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(506),gxxwc},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[1]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,w},4),NULL,(size_t []) {s,u,c,w},NULL,4,1.0,0);
	//x10084
	pushlhs(arraytranspose(t2_25,transarray[6],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(506),gxxwc},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,x},4),NULL,(size_t []) {s,u,c,x},NULL,4,1.0,0);
	//x10174
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(506),gxxcw},(double []) {1.0,1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {u,c,x,w},4),NULL,(size_t []) {u,c,x,w},NULL,4,-1.0,0);
	//x11222
	leftlookupandpush(1123,t2_51,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(506),gxxwc},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,-1.0,0);
	//x11236
	leftlookupandpush(1501,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(506),gxxcw},(double []) {1.0,1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,c,x,w},6),NULL,(size_t []) {c,s,s,c,x,w},NULL,6,1.0,0);
	//x11450
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(506),gxxcw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	queueremoval(506);
	pushres(initializeanything((size_t []) {s,c,s,c,x,x},6),NULL,(size_t []) {s,c,s,c,x,x},NULL,6,1.0,0);
	//x7134
	leftlookupandpush(1433,t2_20,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxww,retrieveres(12)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x7541
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxww,retrieveres(12)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,w},6),NULL,(size_t []) {s,s,s,s,x,w},NULL,6,1.0,0);
	//x7677
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxww,retrieveres(12)},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,w},6),NULL,(size_t []) {s,c,s,s,x,w},NULL,6,1.0,0);
	//x10835
	leftlookupandpush(1436,t2_47,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxww,retrieveres(12)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x11117
	leftlookupandpush(1510,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gapxww,retrieveres(12)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,w},6),NULL,(size_t []) {s,c,s,s,x,w},NULL,6,1.0,0);
	//x11240
	pushlhs(t2_38,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxww,retrieveres(12)},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s,x,w},6),NULL,(size_t []) {c,c,s,s,x,w},NULL,6,1.0,0);
	//x12310
	leftlookupandpush(1438,t2_23,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxww,retrieveres(12)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x12665
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxww,retrieveres(12)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	queueremoval(12);
	pushres(initializeanything((size_t []) {s,s,u,s,x,w},6),NULL,(size_t []) {s,s,u,s,x,w},NULL,6,1.0,0);
	//x7133
	leftlookupandpush(1057,t2_24,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxww,retrieveres(7)},(double []) {1.0,-1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x7676
	leftlookupandpush(1521,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gxpww,retrieveres(7)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[11]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,x,s,w},6),NULL,(size_t []) {s,c,s,x,s,w},NULL,6,1.0,0);
	//x9783
	leftlookupandpush(1512,t2_25,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxww,retrieveres(7)},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x9994
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxpww,retrieveres(7)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[11]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,x,s,w},6),NULL,(size_t []) {s,s,u,x,s,w},NULL,6,1.0,0);
	//x10834
	leftlookupandpush(1514,t2_51,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxww,retrieveres(7)},(double []) {1.0,-1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x11035
	pushlhs(t2_17,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxww,retrieveres(7)},(double []) {1.0,-1.0},(size_t *[]) {transarray[1],transarray[1]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,1.0,0);
	//x11116
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxpww,retrieveres(7)},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[11]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,x,s,w},6),NULL,(size_t []) {s,c,s,x,s,w},NULL,6,1.0,0);
	//x11239
	pushlhs(t2_38,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxpww,retrieveres(7)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[11]},NULL,2),2,1,1);
	queueremoval(7);
	pushres(initializeanything((size_t []) {c,c,s,x,s,w},6),NULL,(size_t []) {c,c,s,x,s,w},NULL,6,1.0,0);
	//x7141
	pushlhs(t2_72,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11),gxxhw},(double []) {1.0,1.0},(size_t *[]) {transarray[9],NULL},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,-1.0,0);
	//x7493
	leftlookupandpush(1427,t2hat_6,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11),gxxhw},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[33]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,-1.0,0);
	//x7639
	leftlookupandpush(1430,t2hat_16,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11),gxxhw},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[33]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x8025
	pushlhs(t2hat_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11),gxxhw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,x},6),NULL,(size_t []) {s,c,s,s,x,x},NULL,6,1.0,0);
	//x9216
	leftlookupandpush(1480,t2hat_11,transarray[0],redarray[0],1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11),gxxhw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,x,x},5),permarray[1],(size_t []) {c,c,s,s,x,x},redarray[1],6,1.0,0);
	//x9786
	pushlhs(t2_73,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11),gxxhw},(double []) {1.0,1.0},(size_t *[]) {transarray[9],NULL},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x9948
	leftlookupandpush(1432,t2hat_8,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11),gxxhw},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[33]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,x},4),NULL,(size_t []) {s,u,s,x},NULL,4,1.0,0);
	//x12679
	leftlookupandpush(1209,t2hat_5,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11),gxxwh},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[6]},NULL,2),0,0,1);
	queueremoval(11);
	pushres(initializeanything((size_t []) {s,s,u,s,x,w},6),NULL,(size_t []) {s,s,u,s,x,w},NULL,6,1.0,0);
	//x7411
	leftlookupandpush(1122,t3_29,transarray[37],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4),gxxhw},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,x},6),NULL,(size_t []) {s,c,s,s,s,x},NULL,6,1.0,0);
	//x7448
	leftlookupandpush(1525,t2_24,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4),gxxhw},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x7607
	leftlookupandpush(1529,t2_51,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4),gxxhw},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x7678
	leftlookupandpush(1515,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4),gxxhw},(double []) {-1.0,1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,x,w},6),NULL,(size_t []) {c,s,s,s,x,w},NULL,6,1.0,0);
	//x9996
	leftlookupandpush(1502,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4),gxxhw},(double []) {-1.0,1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s,x,w},6),NULL,(size_t []) {s,u,s,s,x,w},NULL,6,1.0,0);
	//x12318
	pushlhs(t2_73,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4),gxxhw},(double []) {1.0,-1.0},(size_t *[]) {transarray[8],transarray[2]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x12551
	leftlookupandpush(1527,t2_25,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4),gxxhw},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,x},4),NULL,(size_t []) {s,u,s,x},NULL,4,1.0,0);
	//x12667
	leftlookupandpush(1499,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4),gxxhw},(double []) {1.0,-1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	queueremoval(4);
	pushres(initializeanything((size_t []) {s,s,u,s,x,w},6),NULL,(size_t []) {s,s,u,s,x,w},NULL,6,1.0,0);
	//x7146
	leftlookupandpush(1187,t2_15,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcww,retrieveres(241)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x8063
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpww,retrieveres(241)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[11]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c,s,w},6),NULL,(size_t []) {s,s,s,c,s,w},NULL,6,-1.0,0);
	//x8089
	leftlookupandpush(1526,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gcpww,retrieveres(241)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[11]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c,s,w},6),NULL,(size_t []) {s,c,s,c,s,w},NULL,6,-1.0,0);
	//x9787
	leftlookupandpush(1189,t2_16,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcww,retrieveres(241)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,-1.0,0);
	//x10214
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpww,retrieveres(241)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[11]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,c,s,w},6),NULL,(size_t []) {s,s,u,c,s,w},NULL,6,1.0,0);
	//x10843
	leftlookupandpush(1188,t2_38,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcww,retrieveres(241)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x11480
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpww,retrieveres(241)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[11]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c,s,w},6),NULL,(size_t []) {s,c,s,c,s,w},NULL,6,-1.0,0);
	//x11497
	pushlhs(t2_38,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpww,retrieveres(241)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[11]},NULL,2),2,1,1);
	queueremoval(241);
	pushres(initializeanything((size_t []) {c,c,s,c,s,w},6),NULL,(size_t []) {c,c,s,c,s,w},NULL,6,-1.0,0);
	//x7150
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(245)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x8150
	pushlhs(t2hat_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(245),gcxhw},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,c},6),NULL,(size_t []) {s,c,s,s,x,c},NULL,6,1.0,0);
	//x8174
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(245),gcxhw},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,s,x,c},4),NULL,(size_t []) {c,s,x,c},NULL,4,1.0,0);
	//x9261
	leftlookupandpush(1537,t2hat_11,transarray[0],redarray[0],1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(245),gcxhw},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,x,c},5),permarray[1],(size_t []) {c,c,s,s,x,c},redarray[1],6,1.0,0);
	//x9788
	pushlhs(t2_46,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(245),gcxhw},(double []) {-1.0,1.0},(size_t *[]) {transarray[9],NULL},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x12324
	pushlhs(t2_48,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(245),gcxhw},(double []) {1.0,-1.0},(size_t *[]) {transarray[9],NULL},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,s,s,w},4),NULL,(size_t []) {u,s,s,w},NULL,4,1.0,0);
	//x13032
	leftlookupandpush(1540,t2hat_5,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(245),gxcwh},(double []) {-1.0,1.0},(size_t *[]) {transarray[2],transarray[6]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,w},6),NULL,(size_t []) {s,s,u,s,c,w},NULL,6,1.0,0);
	//x13058
	pushlhs(t2hat_1,2,0,0);
	pushrhs(retrieveres(245),2,1,0);
	queueremoval(245);
	pushres(initializeanything((size_t []) {s,c,s,s,x,c},6),NULL,(size_t []) {s,c,s,s,x,c},NULL,6,-1.0,0);
	//x7162
	leftlookupandpush(1468,t2_2,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaphww,retrieveres(247)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x8211
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphww,retrieveres(247)},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s,s,w},6),NULL,(size_t []) {s,s,s,s,s,w},NULL,6,1.0,0);
	//x9304
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphww,retrieveres(247)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,w},6),NULL,(size_t []) {s,c,s,s,s,w},NULL,6,1.0,0);
	//x9318
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphww,retrieveres(247)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x10849
	leftlookupandpush(1470,t2_15,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaphww,retrieveres(247)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x11567
	leftlookupandpush(1551,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gaphww,retrieveres(247)},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,w},6),NULL,(size_t []) {s,c,s,s,s,w},NULL,6,1.0,0);
	//x12328
	leftlookupandpush(1472,t2_5,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaphww,retrieveres(247)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x13088
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphww,retrieveres(247)},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	queueremoval(247);
	pushres(initializeanything((size_t []) {s,s,u,s,s,w},6),NULL,(size_t []) {s,s,u,s,s,w},NULL,6,1.0,0);
	//x7412
	leftlookupandpush(1125,t3_28,transarray[37],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(350),gxxhu},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,x},6),NULL,(size_t []) {s,c,s,s,s,x},NULL,6,1.0,0);
	//x7449
	leftlookupandpush(1496,t2_21,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(350),gxxhu},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,-1.0,0);
	//x7565
	leftlookupandpush(1497,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(350),gxxhu},(double []) {1.0,1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,u},6),NULL,(size_t []) {s,s,s,s,x,u},NULL,6,1.0,0);
	//x7608
	leftlookupandpush(1500,t2_48,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(350),gxxhu},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x7702
	leftlookupandpush(1544,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(350),gxxhu},(double []) {1.0,1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,x,u},6),NULL,(size_t []) {c,s,s,s,x,u},NULL,6,-1.0,0);
	//x10020
	leftlookupandpush(1545,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(350),gxxhu},(double []) {1.0,1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s,x,u},6),NULL,(size_t []) {s,u,s,s,x,u},NULL,6,-1.0,0);
	//x12552
	leftlookupandpush(1498,t2_22,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(350),gxxhu},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,x},4),NULL,(size_t []) {s,u,s,x},NULL,4,-1.0,0);
	//x12699
	leftlookupandpush(1548,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(350),gxxhu},(double []) {1.0,1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	queueremoval(350);
	pushres(initializeanything((size_t []) {s,s,u,s,x,u},6),NULL,(size_t []) {s,s,u,s,x,u},NULL,6,1.0,0);
	//x7441
	pushlhs(t2_5,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(365)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x7563
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxpuw,retrieveres(365)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[11]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,x,s,u},6),NULL,(size_t []) {s,s,s,x,s,u},NULL,6,-1.0,0);
	//x7700
	leftlookupandpush(1570,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gxpuw,retrieveres(365)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[11]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,x,s,u},6),NULL,(size_t []) {s,c,s,x,s,u},NULL,6,1.0,0);
	//x10018
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxpuw,retrieveres(365)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[11]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,x,s,u},6),NULL,(size_t []) {s,s,u,x,s,u},NULL,6,1.0,0);
	//x11036
	pushlhs(t2_14,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxwu,retrieveres(365)},(double []) {1.0,1.0},(size_t *[]) {transarray[1],transarray[1]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,1.0,0);
	//x11140
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxpuw,retrieveres(365)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[11]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,x,s,u},6),NULL,(size_t []) {s,c,s,x,s,u},NULL,6,-1.0,0);
	//x11181
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(365)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,-1.0,0);
	//x11251
	pushlhs(t2_38,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxpuw,retrieveres(365)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[11]},NULL,2),2,1,1);
	queueremoval(365);
	pushres(initializeanything((size_t []) {c,c,s,x,s,u},6),NULL,(size_t []) {c,c,s,x,s,u},NULL,6,1.0,0);
	//x7445
	pushlhs(t2_2,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(366)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x7586
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxppw,retrieveres(366)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[11]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,x,s,s},6),NULL,(size_t []) {s,s,s,x,s,s},NULL,6,-1.0,0);
	//x7724
	leftlookupandpush(1583,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gxppw,retrieveres(366)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[11]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,x,s,s},6),NULL,(size_t []) {s,c,s,x,s,s},NULL,6,1.0,0);
	//x10041
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxppw,retrieveres(366)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[11]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,x,s,s},6),NULL,(size_t []) {s,s,u,x,s,s},NULL,6,1.0,0);
	//x11038
	pushlhs(t2_11,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxwp,retrieveres(366)},(double []) {1.0,1.0},(size_t *[]) {transarray[1],transarray[1]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,1.0,0);
	//x11164
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxppw,retrieveres(366)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[11]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,x,s,s},6),NULL,(size_t []) {s,c,s,x,s,s},NULL,6,-1.0,0);
	//x11185
	pushlhs(t2_38,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(366)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,-1.0,0);
	//x11263
	pushlhs(t2_38,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxppw,retrieveres(366)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[11]},NULL,2),2,1,1);
	queueremoval(366);
	pushres(initializeanything((size_t []) {c,c,s,x,s,s},6),NULL,(size_t []) {c,c,s,x,s,s},NULL,6,1.0,0);
	//x7499
	leftlookupandpush(1482,t2_18,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(383),gxxph},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x7579
	leftlookupandpush(1575,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(383),gxxhp},(double []) {1.0,1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,s},6),NULL,(size_t []) {s,s,s,s,x,s},NULL,6,-1.0,0);
	//x9969
	leftlookupandpush(1487,t2_19,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(383),gxxph},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,x},4),NULL,(size_t []) {s,u,s,x},NULL,4,-1.0,0);
	//x10033
	leftlookupandpush(1580,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(383),gxxhp},(double []) {1.0,1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,x,s},6),NULL,(size_t []) {s,s,u,s,x,s},NULL,6,1.0,0);
	//x11081
	leftlookupandpush(1484,t2_45,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(383),gxxph},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x11155
	leftlookupandpush(1577,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(383),gxxhp},(double []) {1.0,1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,x,s},6),NULL,(size_t []) {c,s,s,s,x,s},NULL,6,-1.0,0);
	//x12720
	leftlookupandpush(1578,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(383),gxxhp},(double []) {1.0,1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s,x,s},6),NULL,(size_t []) {s,u,s,s,x,s},NULL,6,-1.0,0);
	//x12911
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(383),gxxhp},(double []) {1.0,1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	queueremoval(383);
	pushres(initializeanything((size_t []) {u,s,x,s},4),NULL,(size_t []) {u,s,x,s},NULL,4,-1.0,0);
	//x8979
	leftlookupandpush(1278,t3_21,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxcw,retrieveres(497)},(double []) {-1.0,1.0},(size_t *[]) {transarray[5],transarray[35]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,c},6),permarray[0],(size_t []) {s,c,s,s,x,c},NULL,6,1.0,0);
	//x9137
	leftlookupandpush(1535,t2hat_16,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxcw,retrieveres(497)},(double []) {-1.0,1.0},(size_t *[]) {transarray[5],transarray[35]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,c},4),permarray[5],(size_t []) {c,s,x,c},NULL,4,1.0,0);
	//x9214
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxcw,retrieveres(497)},(double []) {-0.5,0.5},(size_t *[]) {NULL,transarray[8]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,x,x,c},6),permarray[0],(size_t []) {s,c,s,x,x,c},NULL,6,1.0,0);
	//x9225
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxcw,retrieveres(497)},(double []) {-0.5,0.25},(size_t *[]) {NULL,transarray[8]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,x,x,c},4),permarray[5],(size_t []) {c,x,x,c},NULL,4,1.0,0);
	//x10115
	leftlookupandpush(1539,t2hat_8,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(497),gaxxcw},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,x},4),NULL,(size_t []) {s,u,c,x},NULL,4,1.0,0);
	//x11020
	leftlookupandpush(1426,t3_27,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(497),gaxxcw},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,x},6),NULL,(size_t []) {c,s,s,s,c,x},NULL,6,1.0,0);
	//x11446
	leftlookupandpush(1591,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(497),gaxxcw},(double []) {0.5,-0.5},(size_t *[]) {NULL,transarray[10]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c,x,x},6),NULL,(size_t []) {s,c,s,c,x,x},NULL,6,1.0,0);
	//x12427
	pushlhs(t2hat_20,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(497),gaxxcw},(double []) {0.5,-0.5},(size_t *[]) {transarray[8],NULL},NULL,2),1,0,1);
	queueremoval(497);
	pushres(initializeanything((size_t []) {s,u,c,w},4),NULL,(size_t []) {s,u,c,w},NULL,4,1.0,0);
	//x8982
	leftlookupandpush(1372,t3_26,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxxuc,retrieveres(500)},(double []) {-1.0,1.0},(size_t *[]) {transarray[7],transarray[33]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,x,c},6),permarray[2],(size_t []) {c,s,s,s,x,c},NULL,6,1.0,0);
	//x9138
	leftlookupandpush(1492,t2_46,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxuc,retrieveres(500)},(double []) {-1.0,1.0},(size_t *[]) {transarray[7],transarray[33]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,c},4),permarray[5],(size_t []) {c,s,x,c},NULL,4,1.0,0);
	//x9150
	leftlookupandpush(1602,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gxxuc,retrieveres(500)},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[38]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,x,u,c},6),permarray[2],(size_t []) {c,s,s,x,u,c},NULL,6,1.0,0);
	//x10116
	leftlookupandpush(1494,t2_22,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(500),gxxuc},(double []) {-1.0,1.0},(size_t *[]) {transarray[5],transarray[3]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,x},4),NULL,(size_t []) {s,u,c,x},NULL,4,1.0,0);
	//x11021
	leftlookupandpush(1230,t3_20,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(500),gxxuc},(double []) {1.0,-1.0},(size_t *[]) {transarray[5],transarray[3]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,x},6),NULL,(size_t []) {s,c,s,s,c,x},NULL,6,1.0,0);
	//x11194
	leftlookupandpush(1376,t2hat_15,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(500),gxxuc},(double []) {1.0,-1.0},(size_t *[]) {transarray[5],transarray[3]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x12758
	leftlookupandpush(1377,t2hat_7,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(500),gxxuc},(double []) {-1.0,1.0},(size_t *[]) {transarray[5],transarray[3]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,x},4),NULL,(size_t []) {s,u,c,x},NULL,4,1.0,0);
	//x12965
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(500),gxxuc},(double []) {-1.0,1.0},(size_t *[]) {transarray[2],transarray[6]},NULL,2),0,0,1);
	queueremoval(500);
	pushres(initializeanything((size_t []) {u,c,x,u},4),NULL,(size_t []) {u,c,x,u},NULL,4,1.0,0);
	//x7191
	leftlookupandpush(1534,t2hat_6,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxww,retrieveres(6)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x7257
	leftlookupandpush(1606,t2hat_16,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxww,retrieveres(6)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,-1.0,0);
	//x7394
	leftlookupandpush(647,t3_8,transarray[13],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gpxww,retrieveres(6)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s,s,x},6),NULL,(size_t []) {s,s,c,s,s,x},NULL,6,-1.0,0);
	//x7438
	pushlhs(t2_8,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxww,retrieveres(6)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x7601
	pushlhs(t2_17,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxww,retrieveres(6)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,-1.0,0);
	//x7821
	pushlhs(t2hat_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxww,retrieveres(6)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,w},6),NULL,(size_t []) {s,c,s,s,x,w},NULL,6,-1.0,0);
	//x9146
	leftlookupandpush(1560,t2hat_11,transarray[0],redarray[0],1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxww,retrieveres(6)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,x,w},5),permarray[1],(size_t []) {c,c,s,s,x,w},redarray[1],6,-1.0,0);
	//x9797
	leftlookupandpush(1609,t2hat_8,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxww,retrieveres(6)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,-1.0,0);
	//x11178
	pushlhs(t2_44,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxww,retrieveres(6)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,1,1);
	queueremoval(6);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,-1.0,0);
	//x7147
	leftlookupandpush(1336,t2_11,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcww,retrieveres(242)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x8064
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcww,retrieveres(242)},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s,c,w},6),NULL,(size_t []) {s,s,s,s,c,w},NULL,6,1.0,0);
	//x8090
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcww,retrieveres(242)},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,w},6),NULL,(size_t []) {s,c,s,s,c,w},NULL,6,1.0,0);
	//x8118
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcww,retrieveres(242)},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,s,c,w},4),NULL,(size_t []) {c,s,c,w},NULL,4,1.0,0);
	//x10844
	leftlookupandpush(1409,t2_38,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcww,retrieveres(242)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x11481
	leftlookupandpush(1611,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gapcww,retrieveres(242)},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,w},6),NULL,(size_t []) {s,c,s,s,c,w},NULL,6,1.0,0);
	//x11498
	pushlhs(t2_38,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcww,retrieveres(242)},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s,c,w},6),NULL,(size_t []) {c,c,s,s,c,w},NULL,6,1.0,0);
	//x12321
	leftlookupandpush(1410,t2_14,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcww,retrieveres(242)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x13018
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcww,retrieveres(242)},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	queueremoval(242);
	pushres(initializeanything((size_t []) {s,s,u,s,c,w},6),NULL,(size_t []) {s,s,u,s,c,w},NULL,6,1.0,0);
	//x7205
	leftlookupandpush(1549,t2_15,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcpww,retrieveres(266)},(double []) {-1.0,1.0},(size_t *[]) {transarray[6],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x7267
	leftlookupandpush(1554,t2_38,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcpww,retrieveres(266)},(double []) {1.0,-1.0},(size_t *[]) {transarray[6],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x8054
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpww,retrieveres(266)},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[11]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c,s,w},6),NULL,(size_t []) {s,s,s,c,s,w},NULL,6,1.0,0);
	//x8078
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpww,retrieveres(266)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[11]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c,s,w},6),NULL,(size_t []) {s,c,s,c,s,w},NULL,6,1.0,0);
	//x8129
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpww,retrieveres(266)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[11]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,w},4),NULL,(size_t []) {c,c,s,w},NULL,4,1.0,0);
	//x11469
	leftlookupandpush(1635,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gcpww,retrieveres(266)},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[11]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c,s,w},6),NULL,(size_t []) {s,c,s,c,s,w},NULL,6,1.0,0);
	//x11492
	pushlhs(t2_38,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpww,retrieveres(266)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[11]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,c,s,w},6),NULL,(size_t []) {c,c,s,c,s,w},NULL,6,1.0,0);
	//x12355
	leftlookupandpush(1552,t2_16,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcpww,retrieveres(266)},(double []) {-1.0,1.0},(size_t *[]) {transarray[6],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x13006
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpww,retrieveres(266)},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[11]},NULL,2),2,1,1);
	queueremoval(266);
	pushres(initializeanything((size_t []) {s,s,u,c,s,w},6),NULL,(size_t []) {s,s,u,c,s,w},NULL,6,1.0,0);
	//x7219
	leftlookupandpush(1454,t2_2,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghpww,retrieveres(270)},(double []) {-1.0,1.0},(size_t *[]) {transarray[6],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x7272
	leftlookupandpush(1459,t2_11,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghpww,retrieveres(270)},(double []) {1.0,-1.0},(size_t *[]) {transarray[6],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x8201
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpww,retrieveres(270)},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[11]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s,s,w},6),NULL,(size_t []) {s,s,s,s,s,w},NULL,6,1.0,0);
	//x8225
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpww,retrieveres(270)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[11]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,w},6),NULL,(size_t []) {s,c,s,s,s,w},NULL,6,1.0,0);
	//x11556
	leftlookupandpush(1644,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {ghpww,retrieveres(270)},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[11]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,w},6),NULL,(size_t []) {s,c,s,s,s,w},NULL,6,1.0,0);
	//x11578
	pushlhs(t2_38,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpww,retrieveres(270)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[11]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s,s,w},6),NULL,(size_t []) {c,c,s,s,s,w},NULL,6,1.0,0);
	//x11612
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpww,retrieveres(270)},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[11]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x12360
	leftlookupandpush(1457,t2_5,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghpww,retrieveres(270)},(double []) {-1.0,1.0},(size_t *[]) {transarray[6],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x13076
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpww,retrieveres(270)},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[11]},NULL,2),2,1,1);
	queueremoval(270);
	pushres(initializeanything((size_t []) {s,s,u,s,s,w},6),NULL,(size_t []) {s,s,u,s,s,w},NULL,6,1.0,0);
	//x7220
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(271)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x8257
	leftlookupandpush(1615,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(271),gxhwh},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[6]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,w},6),NULL,(size_t []) {c,s,s,s,s,w},NULL,6,-1.0,0);
	//x8264
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(271),gxhwh},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[6]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x8299
	leftlookupandpush(1652,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(271),ghxhw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,s},6),NULL,(size_t []) {s,c,s,s,x,s},NULL,6,-1.0,0);
	//x9816
	pushlhs(t2_21,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(271),gxhwh},(double []) {1.0,1.0},(size_t *[]) {transarray[9],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,s,s,w},4),NULL,(size_t []) {u,s,s,w},NULL,4,-1.0,0);
	//x11632
	pushlhs(t2_38,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(271),ghxhw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s,x,s},6),NULL,(size_t []) {c,c,s,s,x,s},NULL,6,-1.0,0);
	//x12361
	pushlhs(t2_19,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(271),gxhwh},(double []) {1.0,1.0},(size_t *[]) {transarray[9],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x13136
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(271),gxhwh},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[6]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {u,s,s,w},4),NULL,(size_t []) {u,s,s,w},NULL,4,1.0,0);
	//x13162
	leftlookupandpush(1660,t2_15,transarray[1],NULL,2,0);
	pushrhs(retrieveres(271),2,1,0);
	queueremoval(271);
	pushres(initializeanything((size_t []) {s,c,s,s,x,s},6),NULL,(size_t []) {s,c,s,s,x,s},NULL,6,-1.0,0);
	//x7455
	leftlookupandpush(1082,t2_18,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(369),gaxxhp},(double []) {1.0,-1.0},(size_t *[]) {transarray[5],transarray[30]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x7589
	leftlookupandpush(1598,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(369),gaxxhp},(double []) {-1.0,1.0},(size_t *[]) {transarray[2],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,s},6),NULL,(size_t []) {s,s,s,s,x,s},NULL,6,1.0,0);
	//x7889
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(369),gaxxhp},(double []) {-1.0,1.0},(size_t *[]) {transarray[2],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,1.0,0);
	//x10044
	leftlookupandpush(1600,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(369),gaxxhp},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,x,s},6),NULL,(size_t []) {s,s,u,s,x,s},NULL,6,1.0,0);
	//x10125
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(369),gaxxhp},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {u,s,x,s},4),NULL,(size_t []) {u,s,x,s},NULL,4,1.0,0);
	//x11048
	leftlookupandpush(1338,t2_45,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(369),gaxxhp},(double []) {1.0,-1.0},(size_t *[]) {transarray[5],transarray[30]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x11167
	leftlookupandpush(1658,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(369),gaxxhp},(double []) {-1.0,1.0},(size_t *[]) {transarray[2],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,x,s},6),NULL,(size_t []) {c,s,s,s,x,s},NULL,6,1.0,0);
	//x12558
	leftlookupandpush(1340,t2_21,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(369),gaxxhp},(double []) {1.0,-1.0},(size_t *[]) {transarray[5],transarray[30]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,x},4),NULL,(size_t []) {s,u,s,x},NULL,4,1.0,0);
	//x12731
	leftlookupandpush(1603,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(369),gaxxhp},(double []) {-1.0,1.0},(size_t *[]) {transarray[2],transarray[7]},NULL,2),0,0,1);
	queueremoval(369);
	pushres(initializeanything((size_t []) {s,u,s,s,x,s},6),NULL,(size_t []) {s,u,s,s,x,s},NULL,6,1.0,0);
	//x7486
	pushlhs(t2_5,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(373)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x7554
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxpuw,retrieveres(373)},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[11]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,x,s,u},6),NULL,(size_t []) {s,s,s,x,s,u},NULL,6,1.0,0);
	//x7633
	pushlhs(t2_14,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxpuw,retrieveres(373)},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[11]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,c,x,s},4),NULL,(size_t []) {s,c,x,s},NULL,4,1.0,0);
	//x7689
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxpuw,retrieveres(373)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[11]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,x,s,u},6),NULL,(size_t []) {s,c,s,x,s,u},NULL,6,1.0,0);
	//x7982
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxpuw,retrieveres(373)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[11]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,x,s,u},4),NULL,(size_t []) {c,x,s,u},NULL,4,1.0,0);
	//x11129
	leftlookupandpush(1665,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gxpuw,retrieveres(373)},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[11]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,x,s,u},6),NULL,(size_t []) {s,c,s,x,s,u},NULL,6,1.0,0);
	//x11211
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(373)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,-1.0,0);
	//x11246
	pushlhs(t2_38,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxpuw,retrieveres(373)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[11]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,x,s,u},6),NULL,(size_t []) {c,c,s,x,s,u},NULL,6,1.0,0);
	//x12685
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxpuw,retrieveres(373)},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[11]},NULL,2),2,1,1);
	queueremoval(373);
	pushres(initializeanything((size_t []) {s,s,u,x,s,u},6),NULL,(size_t []) {s,s,u,x,s,u},NULL,6,1.0,0);
	//x7496
	leftlookupandpush(1666,t2_18,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(381),gaxxhp},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[30]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x7578
	leftlookupandpush(1667,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(381),gaxxhp},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,s},6),NULL,(size_t []) {s,s,s,s,x,s},NULL,6,-1.0,0);
	//x7771
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(381),gaxxhp},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,-1.0,0);
	//x9048
	leftlookupandpush(1671,t2_45,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(381),gaxxhp},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[30]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,-1.0,0);
	//x9117
	leftlookupandpush(1672,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(381),gaxxhp},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,x,s},6),NULL,(size_t []) {c,s,s,s,x,s},NULL,6,1.0,0);
	//x9966
	leftlookupandpush(1673,t2_21,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(381),gaxxhp},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[30]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,x},4),NULL,(size_t []) {s,u,s,x},NULL,4,-1.0,0);
	//x10032
	leftlookupandpush(1674,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(381),gaxxhp},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s,x,s},6),NULL,(size_t []) {s,u,s,s,x,s},NULL,6,1.0,0);
	//x12719
	leftlookupandpush(1669,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(381),gaxxhp},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,x,s},6),NULL,(size_t []) {s,s,u,s,x,s},NULL,6,-1.0,0);
	//x12829
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(381),gaxxhp},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[7]},NULL,2),0,0,1);
	queueremoval(381);
	pushres(initializeanything((size_t []) {u,s,x,s},4),NULL,(size_t []) {u,s,x,s},NULL,4,-1.0,0);
	//x8980
	leftlookupandpush(1610,t3_27,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxxwc,retrieveres(498)},(double []) {-1.0,1.0},(size_t *[]) {transarray[7],transarray[33]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,x,c},6),permarray[2],(size_t []) {c,s,s,s,x,c},NULL,6,1.0,0);
	//x9136
	leftlookupandpush(1520,t2_47,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxwc,retrieveres(498)},(double []) {-1.0,1.0},(size_t *[]) {transarray[7],transarray[33]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,c},4),permarray[5],(size_t []) {c,s,x,c},NULL,4,1.0,0);
	//x9147
	leftlookupandpush(1688,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gxxwc,retrieveres(498)},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[38]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,x,w,c},6),permarray[2],(size_t []) {c,s,s,x,w,c},NULL,6,1.0,0);
	//x10114
	leftlookupandpush(1523,t2_23,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(498),gxxwc},(double []) {-1.0,1.0},(size_t *[]) {transarray[5],transarray[3]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,x},4),NULL,(size_t []) {s,u,c,x},NULL,4,1.0,0);
	//x11019
	leftlookupandpush(1605,t3_21,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(498),gxxwc},(double []) {1.0,-1.0},(size_t *[]) {transarray[5],transarray[3]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,x},6),NULL,(size_t []) {s,c,s,s,c,x},NULL,6,1.0,0);
	//x11192
	leftlookupandpush(1622,t2hat_16,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(498),gxxwc},(double []) {1.0,-1.0},(size_t *[]) {transarray[5],transarray[3]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x12410
	pushlhs(t2_73,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(498),gxxwc},(double []) {1.0,-1.0},(size_t *[]) {transarray[9],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,w},4),NULL,(size_t []) {s,u,c,w},NULL,4,1.0,0);
	//x12756
	leftlookupandpush(1628,t2hat_8,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(498),gxxwc},(double []) {1.0,-1.0},(size_t *[]) {transarray[5],transarray[3]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,x},4),NULL,(size_t []) {s,u,c,x},NULL,4,1.0,0);
	//x12959
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(498),gxxwc},(double []) {-1.0,1.0},(size_t *[]) {transarray[2],transarray[6]},NULL,2),0,0,1);
	queueremoval(498);
	pushres(initializeanything((size_t []) {u,c,x,w},4),NULL,(size_t []) {u,c,x,w},NULL,4,1.0,0);
	//x7149
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(244)},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x8065
	leftlookupandpush(1685,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(244),gxchw},(double []) {-1.0,1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,c,w},6),NULL,(size_t []) {s,s,s,s,c,w},NULL,6,1.0,0);
	//x8091
	leftlookupandpush(1695,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(244),gxchw},(double []) {-1.0,1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,w},6),NULL,(size_t []) {c,s,s,s,c,w},NULL,6,1.0,0);
	//x8158
	pushlhs(t2hat_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(244),gxchw},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,x},6),NULL,(size_t []) {s,c,s,s,c,x},NULL,6,1.0,0);
	//x9264
	leftlookupandpush(1627,t2hat_11,transarray[0],redarray[0],1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(244),gxchw},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,c,x},5),permarray[1],(size_t []) {c,c,s,s,c,x},redarray[1],6,1.0,0);
	//x9789
	pushlhs(t2_48,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(244),gxchw},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[2]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,s,s,w},4),NULL,(size_t []) {u,s,s,w},NULL,4,1.0,0);
	//x10216
	leftlookupandpush(1690,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(244),gxchw},(double []) {1.0,-1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s,c,w},6),NULL,(size_t []) {s,u,s,s,c,w},NULL,6,1.0,0);
	//x12323
	pushlhs(t2_46,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(244),gxchw},(double []) {1.0,-1.0},(size_t *[]) {transarray[8],transarray[2]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x13020
	leftlookupandpush(1691,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(244),gxchw},(double []) {-1.0,1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,w},6),NULL,(size_t []) {s,s,u,s,c,w},NULL,6,1.0,0);
	//x13057
	pushlhs(t2hat_1,2,0,0);
	pushrhs(retrieveres(244),2,1,0);
	queueremoval(244);
	pushres(initializeanything((size_t []) {s,c,s,s,c,x},6),NULL,(size_t []) {s,c,s,s,c,x},NULL,6,-1.0,0);
	//x7163
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(248)},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x8212
	leftlookupandpush(1703,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(248),gxhhw},(double []) {-1.0,1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,s,w},6),NULL,(size_t []) {s,s,s,s,s,w},NULL,6,1.0,0);
	//x8298
	pushlhs(t2hat_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(248),gxhhw},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,x},6),NULL,(size_t []) {s,c,s,s,s,x},NULL,6,1.0,0);
	//x9305
	leftlookupandpush(1704,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(248),gxhhw},(double []) {1.0,-1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,w},6),NULL,(size_t []) {c,s,s,s,s,w},NULL,6,1.0,0);
	//x9335
	leftlookupandpush(1706,t2hat_11,transarray[0],redarray[0],1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(248),gxhhw},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,s,x},5),permarray[1],(size_t []) {c,c,s,s,s,x},redarray[1],6,1.0,0);
	//x9792
	pushlhs(t2_21,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(248),gxhhw},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[2]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,s,s,w},4),NULL,(size_t []) {u,s,s,w},NULL,4,1.0,0);
	//x10254
	leftlookupandpush(1708,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(248),gxhhw},(double []) {1.0,-1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s,s,w},6),NULL,(size_t []) {s,u,s,s,s,w},NULL,6,1.0,0);
	//x12329
	pushlhs(t2_19,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(248),gxhhw},(double []) {1.0,-1.0},(size_t *[]) {transarray[8],transarray[2]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x13090
	leftlookupandpush(1710,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(248),gxhhw},(double []) {-1.0,1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,s,w},6),NULL,(size_t []) {s,s,u,s,s,w},NULL,6,1.0,0);
	//x13158
	pushlhs(t2hat_1,2,0,0);
	pushrhs(retrieveres(248),2,1,0);
	queueremoval(248);
	pushres(initializeanything((size_t []) {s,c,s,s,s,x},6),NULL,(size_t []) {s,c,s,s,s,x},NULL,6,-1.0,0);
	//x7207
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(268)},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x8056
	leftlookupandpush(1713,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(268),gxchw},(double []) {1.0,1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,c,w},6),NULL,(size_t []) {s,s,s,s,c,w},NULL,6,-1.0,0);
	//x8151
	leftlookupandpush(1680,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(268),gxchw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,x},6),NULL,(size_t []) {s,c,s,s,c,x},NULL,6,-1.0,0);
	//x9810
	pushlhs(t2_46,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(268),gcxwh},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[1]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,-1.0,0);
	//x10205
	leftlookupandpush(1720,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(268),gxchw},(double []) {1.0,1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,w},6),NULL,(size_t []) {s,s,u,s,c,w},NULL,6,1.0,0);
	//x11471
	leftlookupandpush(1715,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(268),gxchw},(double []) {1.0,1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,w},6),NULL,(size_t []) {c,s,s,s,c,w},NULL,6,-1.0,0);
	//x11518
	pushlhs(t2_38,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(268),gxchw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s,c,x},6),NULL,(size_t []) {c,c,s,s,c,x},NULL,6,-1.0,0);
	//x12357
	pushlhs(t2_48,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(268),gcxwh},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[1]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,s,s,w},4),NULL,(size_t []) {u,s,s,w},NULL,4,1.0,0);
	//x13009
	leftlookupandpush(1718,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(268),gxchw},(double []) {1.0,1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s,c,w},6),NULL,(size_t []) {s,u,s,s,c,w},NULL,6,-1.0,0);
	//x13062
	leftlookupandpush(1724,t2_15,transarray[1],NULL,2,0);
	pushrhs(retrieveres(268),2,1,0);
	queueremoval(268);
	pushres(initializeanything((size_t []) {s,c,s,s,c,x},6),NULL,(size_t []) {s,c,s,s,c,x},NULL,6,-1.0,0);
	//x7490
	pushlhs(t2_2,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(375)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x7577
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxppw,retrieveres(375)},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[11]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,x,s,s},6),NULL,(size_t []) {s,s,s,x,s,s},NULL,6,1.0,0);
	//x7635
	pushlhs(t2_11,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxppw,retrieveres(375)},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[11]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,c,x,s},4),NULL,(size_t []) {s,c,x,s},NULL,4,1.0,0);
	//x7713
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxppw,retrieveres(375)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[11]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,x,s,s},6),NULL,(size_t []) {s,c,s,x,s,s},NULL,6,1.0,0);
	//x11153
	leftlookupandpush(1731,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gxppw,retrieveres(375)},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[11]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,x,s,s},6),NULL,(size_t []) {s,c,s,x,s,s},NULL,6,1.0,0);
	//x11215
	pushlhs(t2_38,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(375)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,-1.0,0);
	//x11258
	pushlhs(t2_38,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxppw,retrieveres(375)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[11]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,x,s,s},6),NULL,(size_t []) {c,c,s,x,s,s},NULL,6,1.0,0);
	//x12507
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxppw,retrieveres(375)},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[11]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {u,s,s,w},4),NULL,(size_t []) {u,s,s,w},NULL,4,1.0,0);
	//x12717
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxppw,retrieveres(375)},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[11]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,x,s,s},6),NULL,(size_t []) {s,s,u,x,s,s},NULL,6,1.0,0);
	//x12975
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(375)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(375);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,-1.0,0);
	//x7192
	leftlookupandpush(1542,t2_24,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxpww,retrieveres(14)},(double []) {-1.0,1.0},(size_t *[]) {transarray[6],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x7258
	leftlookupandpush(1543,t2_51,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxpww,retrieveres(14)},(double []) {1.0,-1.0},(size_t *[]) {transarray[6],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x7482
	pushlhs(t2_8,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxpww,retrieveres(14)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[11]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,1.0,0);
	//x7531
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxpww,retrieveres(14)},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[11]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,x,s,w},6),NULL,(size_t []) {s,s,s,x,s,w},NULL,6,1.0,0);
	//x7632
	pushlhs(t2_17,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxpww,retrieveres(14)},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[11]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,c,x,s},4),NULL,(size_t []) {s,c,x,s},NULL,4,1.0,0);
	//x7665
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxpww,retrieveres(14)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[11]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,x,s,w},6),NULL,(size_t []) {s,c,s,x,s,w},NULL,6,1.0,0);
	//x11105
	leftlookupandpush(1736,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gxpww,retrieveres(14)},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[11]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,x,s,w},6),NULL,(size_t []) {s,c,s,x,s,w},NULL,6,1.0,0);
	//x11207
	pushlhs(t2_44,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxpww,retrieveres(14)},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[11]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {c,c,x,s},4),NULL,(size_t []) {c,c,x,s},NULL,4,1.0,0);
	//x11234
	pushlhs(t2_38,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxpww,retrieveres(14)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[11]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,x,s,w},6),NULL,(size_t []) {c,c,s,x,s,w},NULL,6,1.0,0);
	//x12345
	leftlookupandpush(1547,t2_25,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxpww,retrieveres(14)},(double []) {-1.0,1.0},(size_t *[]) {transarray[6],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x12653
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxpww,retrieveres(14)},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[11]},NULL,2),2,1,1);
	queueremoval(14);
	pushres(initializeanything((size_t []) {s,s,u,x,s,w},6),NULL,(size_t []) {s,s,u,x,s,w},NULL,6,1.0,0);
	//x7198
	pushlhs(t2_72,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15),gxxwh},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[1]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x7497
	leftlookupandpush(1742,t2_24,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15),gxxwh},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x7533
	leftlookupandpush(1723,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15),gxxhw},(double []) {1.0,1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,w},6),NULL,(size_t []) {s,s,s,s,x,w},NULL,6,-1.0,0);
	//x8026
	leftlookupandpush(1748,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15),gxxhw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,x},6),NULL,(size_t []) {s,c,s,s,x,x},NULL,6,-1.0,0);
	//x9805
	pushlhs(t2_73,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15),gxxwh},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[1]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,-1.0,0);
	//x9967
	leftlookupandpush(1751,t2_25,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15),gxxwh},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,x},4),NULL,(size_t []) {s,u,s,x},NULL,4,-1.0,0);
	//x9985
	leftlookupandpush(1726,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15),gxxhw},(double []) {1.0,1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,x,w},6),NULL,(size_t []) {s,s,u,s,x,w},NULL,6,1.0,0);
	//x11079
	leftlookupandpush(1743,t2_51,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15),gxxwh},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x11107
	leftlookupandpush(1727,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15),gxxhw},(double []) {1.0,1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,x,w},6),NULL,(size_t []) {c,s,s,s,x,w},NULL,6,-1.0,0);
	//x11449
	pushlhs(t2_38,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15),gxxhw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s,x,x},6),NULL,(size_t []) {c,c,s,s,x,x},NULL,6,-1.0,0);
	//x12656
	leftlookupandpush(1730,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15),gxxhw},(double []) {1.0,1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	queueremoval(15);
	pushres(initializeanything((size_t []) {s,u,s,s,x,w},6),NULL,(size_t []) {s,u,s,s,x,w},NULL,6,-1.0,0);
	//x7164
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(249)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x8246
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(249),gxhwh},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[6]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x8290
	pushlhs(t2hat_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(249),ghxhw},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,s},6),NULL,(size_t []) {s,c,s,s,x,s},NULL,6,1.0,0);
	//x8314
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(249),ghxhw},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,1.0,0);
	//x8332
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(249),ghxhw},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,1.0,0);
	//x9332
	leftlookupandpush(1716,t2hat_11,transarray[0],redarray[0],1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(249),ghxhw},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,x,s},5),permarray[1],(size_t []) {c,c,s,s,x,s},redarray[1],6,1.0,0);
	//x9791
	pushlhs(t2_19,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(249),ghxhw},(double []) {-1.0,1.0},(size_t *[]) {transarray[9],NULL},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x10259
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(249),gxhwh},(double []) {-1.0,1.0},(size_t *[]) {transarray[2],transarray[6]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {u,s,s,w},4),NULL,(size_t []) {u,s,s,w},NULL,4,1.0,0);
	//x12330
	pushlhs(t2_21,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(249),ghxhw},(double []) {1.0,-1.0},(size_t *[]) {transarray[9],NULL},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,s,s,w},4),NULL,(size_t []) {u,s,s,w},NULL,4,1.0,0);
	//x13102
	leftlookupandpush(1563,t2hat_5,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(249),gxhwh},(double []) {-1.0,1.0},(size_t *[]) {transarray[2],transarray[6]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,s,w},6),NULL,(size_t []) {s,s,u,s,s,w},NULL,6,1.0,0);
	//x13159
	pushlhs(t2hat_1,2,0,0);
	pushrhs(retrieveres(249),2,1,0);
	queueremoval(249);
	pushres(initializeanything((size_t []) {s,c,s,s,x,s},6),NULL,(size_t []) {s,c,s,s,x,s},NULL,6,-1.0,0);
	//x7221
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(272)},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x8203
	leftlookupandpush(1755,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(272),gxhhw},(double []) {1.0,1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,s,w},6),NULL,(size_t []) {s,s,s,s,s,w},NULL,6,-1.0,0);
	//x8291
	leftlookupandpush(1756,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(272),gxhhw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,x},6),NULL,(size_t []) {s,c,s,s,s,x},NULL,6,-1.0,0);
	//x9815
	pushlhs(t2_19,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(272),ghxwh},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[1]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,-1.0,0);
	//x10234
	leftlookupandpush(1759,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(272),gxhhw},(double []) {1.0,1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,s,w},6),NULL,(size_t []) {s,s,u,s,s,w},NULL,6,1.0,0);
	//x11558
	leftlookupandpush(1761,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(272),gxhhw},(double []) {1.0,1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,w},6),NULL,(size_t []) {c,s,s,s,s,w},NULL,6,-1.0,0);
	//x11628
	pushlhs(t2_38,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(272),gxhhw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s,s,x},6),NULL,(size_t []) {c,c,s,s,s,x},NULL,6,-1.0,0);
	//x11645
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(272),gxhhw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,-1.0,0);
	//x12362
	pushlhs(t2_21,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(272),ghxwh},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[1]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,s,s,w},4),NULL,(size_t []) {u,s,s,w},NULL,4,1.0,0);
	//x13079
	leftlookupandpush(1763,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(272),gxhhw},(double []) {1.0,1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s,s,w},6),NULL,(size_t []) {s,u,s,s,s,w},NULL,6,-1.0,0);
	//x13163
	leftlookupandpush(1777,t2_15,transarray[1],NULL,2,0);
	pushrhs(retrieveres(272),2,1,0);
	queueremoval(272);
	pushres(initializeanything((size_t []) {s,c,s,s,s,x},6),NULL,(size_t []) {s,c,s,s,s,x},NULL,6,-1.0,0);
	//x7363
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxpwp,retrieveres(288)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[11]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,w,s},4),NULL,(size_t []) {s,s,w,s},NULL,4,1.0,0);
	//x7399
	leftlookupandpush(650,t3_1,transarray[13],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpw,retrieveres(288)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s,s,x},6),NULL,(size_t []) {s,s,c,s,s,x},NULL,6,-1.0,0);
	//x7446
	pushlhs(t2_2,1,0,0);
	pushrhs(retrieveres(288),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x7604
	pushlhs(t2_11,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpw,retrieveres(288)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,-1.0,0);
	//x7837
	pushlhs(t2hat_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpw,retrieveres(288)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,s},6),NULL,(size_t []) {s,c,s,s,x,s},NULL,6,-1.0,0);
	//x7993
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpw,retrieveres(288)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,-1.0,0);
	//x8975
	pushlhs(arraytranspose(t3_19,transarray[13],redarray[2]),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpw,retrieveres(288)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,x},5),permarray[3],(size_t []) {s,c,c,s,s,x},redarray[2],6,-1.0,0);
	//x9152
	leftlookupandpush(1769,t2hat_11,transarray[0],redarray[0],1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpw,retrieveres(288)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,x,s},5),permarray[1],(size_t []) {c,c,s,s,x,s},redarray[1],6,-1.0,0);
	//x9877
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxpwp,retrieveres(288)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[11]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {u,s,w,s},4),NULL,(size_t []) {u,s,w,s},NULL,4,-1.0,0);
	//x11012
	pushlhs(arraytranspose(t3_25,transarray[13],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpw,retrieveres(288)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s,s,x},6),NULL,(size_t []) {c,s,c,s,s,x},NULL,6,-1.0,0);
	//x11186
	pushlhs(t2_38,1,0,0);
	pushrhs(retrieveres(288),1,1,0);
	queueremoval(288);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,-1.0,0);
	//x5
	pushlhs(t1_8,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxww,gapxww},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,1.0,0);
	//x6
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxwu,gapxwu},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,1.0,0);
	//x7
	pushlhs(t1_6,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxwp,gapxwp},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,1.0,0);
	//x8
	pushlhs(arraytranspose(t2_74,transarray[10],NULL),0,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxww},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,-1.0,0);
	//x9
	pushlhs(arraytranspose(t2hat_21,transarray[10],NULL),0,1,0);
	pushrhs(gaxxww,2,0,0);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,0.5,0);
	//x10
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcww,gapcww},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,1.0,0);
	//x11
	pushlhs(arraytranspose(t2_47,transarray[10],NULL),0,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcww},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,-1.0,0);
	//x12
	pushlhs(t2_51,2,0,1);
	pushrhs(gcxww,2,0,0);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,-1.0,0);
	//x13
	pushlhs(arraytranspose(t2hat_16,transarray[10],NULL),0,1,0);
	pushrhs(gacxww,2,0,0);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,1.0,0);
	//x14
	pushlhs(arraytranspose(t2_38,transarray[10],NULL),0,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccww},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,-1.0,0);
	//x15
	pushlhs(arraytranspose(t2hat_11,transarray[10],NULL),0,1,0);
	pushrhs(gaccww,2,0,0);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,0.5,0);
	//x16
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphww,gaphww},(double []) {1.0,-1.0},(size_t *[]) {transarray[5],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,1.0,0);
	//x17
	pushlhs(arraytranspose(t2_20,transarray[10],NULL),0,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhww},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,-1.0,0);
	//x18
	pushlhs(t2_24,2,0,1);
	pushrhs(ghxww,2,0,0);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,-1.0,0);
	//x19
	pushlhs(arraytranspose(t2hat_6,transarray[10],NULL),0,1,0);
	pushrhs(gahxww,2,0,0);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,1.0,0);
	//x20
	pushlhs(arraytranspose(t2_11,transarray[10],NULL),0,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchww},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,-1.0,0);
	//x21
	pushlhs(t2_15,2,0,1);
	pushrhs(ghcww,2,0,0);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,-1.0,0);
	//x22
	pushlhs(arraytranspose(t2hat_1,transarray[10],NULL),0,1,0);
	pushrhs(gahcww,2,0,0);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,1.0,0);
	//x23
	pushlhs(arraytranspose(t2_2,transarray[10],NULL),0,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhww},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,-1.0,0);
	//x25
	pushlhs(t1_8,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxxhw,gaxxhw},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,s},2),NULL,(size_t []) {x,s},NULL,2,-1.0,0);
	//x26
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxxhu,gaxxhu},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,s},2),NULL,(size_t []) {x,s},NULL,2,-1.0,0);
	//x27
	pushlhs(t1_6,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxxhp,gaxxhp},(double []) {-1.0,1.0},(size_t *[]) {transarray[5],transarray[6]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,s},2),NULL,(size_t []) {x,s},NULL,2,1.0,0);
	//x28
	pushlhs(t2_26,0,0,0);
	pushrhs(gxxww,0,1,0);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,-1.0,0);
	//x29
	pushlhs(t2hat_9,0,0,0);
	pushrhs(gaxxww,0,1,0);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,-0.5,0);
	//x30
	pushlhs(t2_23,0,0,0);
	pushrhs(gxxuw,0,1,0);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,-1.0,0);
	//x31
	pushlhs(t2_25,0,0,0);
	pushrhs(gxxwu,0,1,0);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,-1.0,0);
	//x32
	pushlhs(t2hat_8,0,0,0);
	pushrhs(gaxxuw,0,1,0);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,-1.0,0);
	//x33
	pushlhs(t2_22,0,0,0);
	pushrhs(gxxuu,0,1,0);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,-1.0,0);
	//x34
	pushlhs(t2hat_7,0,0,0);
	pushrhs(gaxxuu,0,1,0);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,-0.5,0);
	//x35
	pushlhs(t2_20,0,0,0);
	pushrhs(gxxpw,0,1,0);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,-1.0,0);
	//x36
	pushlhs(t2_24,0,0,0);
	pushrhs(gxxwp,0,1,0);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,-1.0,0);
	//x37
	pushlhs(t2hat_6,0,0,0);
	pushrhs(gaxxpw,0,1,0);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,-1.0,0);
	//x38
	pushlhs(t2_19,0,0,0);
	pushrhs(gxxpu,0,1,0);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,-1.0,0);
	//x39
	pushlhs(t2_21,0,0,0);
	pushrhs(gxxup,0,1,0);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,-1.0,0);
	//x40
	pushlhs(t2hat_5,0,0,0);
	pushrhs(gaxxpu,0,1,0);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,-1.0,0);
	//x41
	pushlhs(t2_18,0,0,0);
	pushrhs(gxxpp,0,1,0);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,-1.0,0);
	//x42
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxchw,gacxhw},(double []) {-1.0,1.0},(size_t *[]) {transarray[5],transarray[6]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,s},2),NULL,(size_t []) {x,s},NULL,2,1.0,0);
	//x43
	pushlhs(t2_17,0,0,0);
	pushrhs(gxcww,0,1,0);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,-1.0,0);
	//x44
	pushlhs(t2hat_4,0,0,0);
	pushrhs(gaxcww,0,1,0);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,-0.5,0);
	//x45
	pushlhs(t2_14,0,0,0);
	pushrhs(gxcuw,0,1,0);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,-1.0,0);
	//x46
	pushlhs(t2_16,0,0,0);
	pushrhs(gxcwu,0,1,0);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,-1.0,0);
	//x47
	pushlhs(t2hat_3,0,0,0);
	pushrhs(gaxcuw,0,1,0);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,-1.0,0);
	//x48
	pushlhs(t2_11,0,0,0);
	pushrhs(gxcpw,0,1,0);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,-1.0,0);
	//x49
	pushlhs(t2_15,0,0,0);
	pushrhs(gxcwp,0,1,0);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,-1.0,0);
	//x50
	pushlhs(t2hat_1,0,0,0);
	pushrhs(gaxcpw,0,1,0);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,-1.0,0);
	//x51
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhhw,gahxhw},(double []) {-1.0,1.0},(size_t *[]) {transarray[5],transarray[6]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,s},2),NULL,(size_t []) {x,s},NULL,2,1.0,0);
	//x52
	pushlhs(t2_8,0,0,0);
	pushrhs(gxhww,0,1,0);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,-1.0,0);
	//x53
	pushlhs(arraytranspose(t2_5,transarray[2],NULL),0,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhwu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,-1.0,0);
	//x54
	pushlhs(t2_5,0,0,0);
	pushrhs(gxhuw,0,1,0);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,-1.0,0);
	//x55
	pushlhs(arraytranspose(t2_2,transarray[2],NULL),0,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhwp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,-1.0,0);
	//x56
	pushlhs(t2_2,0,0,0);
	pushrhs(gxhpw,0,1,0);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,-1.0,0);
	//x57
	pushlhs(t1_8,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxww,gxxww},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[7]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,w},2),NULL,(size_t []) {x,w},NULL,2,1.0,0);
	//x58
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxuw,gxxuw},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[7]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,w},2),NULL,(size_t []) {x,w},NULL,2,1.0,0);
	//x59
	pushlhs(t1_6,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxpw,gxxpw},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[7]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,w},2),NULL,(size_t []) {x,w},NULL,2,1.0,0);
	//x60
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gacxww,gcxww},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[7]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,w},2),NULL,(size_t []) {x,w},NULL,2,1.0,0);
	//x61
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gahxww,ghxww},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[7]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,w},2),NULL,(size_t []) {x,w},NULL,2,1.0,0);
	//x62
	pushlhs(t1_8,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxxww,gaxxww},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[7]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,w},2),NULL,(size_t []) {x,w},NULL,2,1.0,0);
	//x63
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxxwu,gaxxuw},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[7]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,w},2),NULL,(size_t []) {x,w},NULL,2,1.0,0);
	//x64
	pushlhs(t1_6,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxxwp,gaxxpw},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[7]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,w},2),NULL,(size_t []) {x,w},NULL,2,1.0,0);
	//x67
	pushlhs(t1_8,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxwu,gxxwu},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[7]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,u},2),NULL,(size_t []) {x,u},NULL,2,1.0,0);
	//x68
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxuu,gxxuu},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[7]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,u},2),NULL,(size_t []) {x,u},NULL,2,1.0,0);
	//x69
	pushlhs(t1_6,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxpu,gxxpu},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[7]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,u},2),NULL,(size_t []) {x,u},NULL,2,1.0,0);
	//x70
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gacxwu,gcxwu},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[7]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,u},2),NULL,(size_t []) {x,u},NULL,2,1.0,0);
	//x71
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gahxwu,ghxwu},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[7]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,u},2),NULL,(size_t []) {x,u},NULL,2,1.0,0);
	//x72
	pushlhs(t1_8,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxxuw,gaxxwu},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[7]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,u},2),NULL,(size_t []) {x,u},NULL,2,1.0,0);
	//x73
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxxuu,gaxxuu},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[7]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,u},2),NULL,(size_t []) {x,u},NULL,2,1.0,0);
	//x74
	pushlhs(t1_6,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxxup,gaxxpu},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[7]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,u},2),NULL,(size_t []) {x,u},NULL,2,1.0,0);
	//x75
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcuw,gacxwu},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[7]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,u},2),NULL,(size_t []) {x,u},NULL,2,1.0,0);
	//x76
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhuw,gahxwu},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[7]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,u},2),NULL,(size_t []) {x,u},NULL,2,1.0,0);
	//x77
	pushlhs(t1_8,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxwp,gxxwp},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[7]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,s},2),NULL,(size_t []) {x,s},NULL,2,1.0,0);
	//x78
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxup,gxxup},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[7]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,s},2),NULL,(size_t []) {x,s},NULL,2,1.0,0);
	//x79
	pushlhs(t1_6,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxxpp},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {x,s},2),NULL,(size_t []) {x,s},NULL,2,1.0,0);
	//x80
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gacxwp,gcxwp},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[7]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,s},2),NULL,(size_t []) {x,s},NULL,2,1.0,0);
	//x81
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gahxwp,ghxwp},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[7]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,s},2),NULL,(size_t []) {x,s},NULL,2,1.0,0);
	//x82
	pushlhs(t1_2,0,0,0);
	pushrhs(gxxuw,2,1,0);
	pushres(initializeanything((size_t []) {s,x,x,u},4),NULL,(size_t []) {s,x,x,u},NULL,4,-1.0,0);
	//x83
	pushlhs(t1_2,0,0,0);
	pushrhs(gaxxuw,2,1,0);
	pushres(initializeanything((size_t []) {s,x,x,u},4),NULL,(size_t []) {s,x,x,u},NULL,4,0.5,0);
	//x84
	pushlhs(t1_2,0,0,0);
	pushrhs(gxxpw,2,1,0);
	pushres(initializeanything((size_t []) {s,x,x,s},4),NULL,(size_t []) {s,x,x,s},NULL,4,-1.0,0);
	//x85
	pushlhs(t1_8,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcww,gxcww},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[7]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,w},2),NULL,(size_t []) {c,w},NULL,2,1.0,0);
	//x86
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcuw,gxcuw},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[7]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,w},2),NULL,(size_t []) {c,w},NULL,2,1.0,0);
	//x87
	pushlhs(t1_6,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcpw,gxcpw},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[7]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,w},2),NULL,(size_t []) {c,w},NULL,2,1.0,0);
	//x88
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaccww,gccww},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[7]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,w},2),NULL,(size_t []) {c,w},NULL,2,1.0,0);
	//x89
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gahcww,ghcww},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[7]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,w},2),NULL,(size_t []) {c,w},NULL,2,1.0,0);
	//x90
	pushlhs(t1_8,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcxww,gaxcww},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[7]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,w},2),NULL,(size_t []) {c,w},NULL,2,1.0,0);
	//x91
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcxwu,gaxcuw},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[7]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,w},2),NULL,(size_t []) {c,w},NULL,2,1.0,0);
	//x92
	pushlhs(t1_6,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcxwp,gaxcpw},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[7]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,w},2),NULL,(size_t []) {c,w},NULL,2,1.0,0);
	//x93
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccww,gaccww},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[7]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,w},2),NULL,(size_t []) {c,w},NULL,2,1.0,0);
	//x94
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchww,gahcww},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[7]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,w},2),NULL,(size_t []) {c,w},NULL,2,1.0,0);
	//x95
	pushlhs(t1_2,0,0,0);
	pushrhs(gxcuw,2,1,0);
	pushres(initializeanything((size_t []) {s,x,c,u},4),NULL,(size_t []) {s,x,c,u},NULL,4,-1.0,0);
	//x96
	pushlhs(t1_2,0,0,0);
	pushrhs(gcxuw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,x,u},4),NULL,(size_t []) {s,c,x,u},NULL,4,-1.0,0);
	//x97
	pushlhs(t1_2,0,0,0);
	pushrhs(gacxuw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,x,u},4),NULL,(size_t []) {s,c,x,u},NULL,4,1.0,0);
	//x98
	pushlhs(t1_2,0,0,0);
	pushrhs(gcxpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,x,s},4),NULL,(size_t []) {s,c,x,s},NULL,4,-1.0,0);
	//x99
	pushlhs(t1_2,0,0,0);
	pushrhs(gxcpw,2,1,0);
	pushres(initializeanything((size_t []) {s,x,c,s},4),NULL,(size_t []) {s,x,c,s},NULL,4,-1.0,0);
	//x100
	pushlhs(t1_8,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaxhww,gxhww},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[7]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,1.0,0);
	//x101
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaxhuw,gxhuw},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[7]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,1.0,0);
	//x102
	pushlhs(t1_6,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaxhpw,gxhpw},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[7]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,1.0,0);
	//x103
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gachww,gchww},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[7]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,1.0,0);
	//x104
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhww},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,1.0,0);
	//x105
	pushlhs(t1_2,0,0,0);
	pushrhs(gxhuw,2,1,0);
	pushres(initializeanything((size_t []) {s,x,s,u},4),NULL,(size_t []) {s,x,s,u},NULL,4,-1.0,0);
	//x106
	pushlhs(t1_2,0,0,0);
	pushrhs(ghxuw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,-1.0,0);
	//x107
	pushlhs(t1_2,0,0,0);
	pushrhs(gahxuw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,1.0,0);
	//x108
	pushlhs(t1_2,0,0,0);
	pushrhs(ghxpw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,-1.0,0);
	//x109
	pushlhs(t1_2,0,0,0);
	pushrhs(gxhpw,2,1,0);
	pushres(initializeanything((size_t []) {s,x,s,s},4),NULL,(size_t []) {s,x,s,s},NULL,4,-1.0,0);
	//x218
	pushlhs(t1_8,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guxww,gauxww},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,1.0,0);
	//x219
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guxwu,gauxwu},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,1.0,0);
	//x220
	pushlhs(t1_6,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guxwp,gauxwp},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,1.0,0);
	//x221
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gucww,gaucww},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,1.0,0);
	//x222
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guhww,gauhww},(double []) {1.0,-1.0},(size_t *[]) {transarray[5],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,1.0,0);
	//x225
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxxhu,gaxxhu},(double []) {-1.0,1.0},(size_t *[]) {transarray[5],transarray[6]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,s},2),NULL,(size_t []) {x,s},NULL,2,1.0,0);
	//x281
	pushlhs(t1_8,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxxpw,gaxxwp},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[7]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,s},2),NULL,(size_t []) {x,s},NULL,2,-1.0,0);
	//x282
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxxpu,gaxxup},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[7]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,s},2),NULL,(size_t []) {x,s},NULL,2,-1.0,0);
	//x283
	pushlhs(t1_6,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxxpp},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {x,s},2),NULL,(size_t []) {x,s},NULL,2,-1.0,0);
	//x284
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcpw,gacxwp},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[7]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,s},2),NULL,(size_t []) {x,s},NULL,2,-1.0,0);
	//x285
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhpw,gahxwp},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[7]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,s},2),NULL,(size_t []) {x,s},NULL,2,-1.0,0);
	//x286
	pushlhs(t1_2,0,0,0);
	pushrhs(gxxww,2,1,0);
	pushres(initializeanything((size_t []) {s,x,x,w},4),NULL,(size_t []) {s,x,x,w},NULL,4,-1.0,0);
	//x287
	pushlhs(t1_2,0,0,0);
	pushrhs(gaxxww,2,1,0);
	pushres(initializeanything((size_t []) {s,x,x,w},4),NULL,(size_t []) {s,x,x,w},NULL,4,0.5,0);
	//x290
	pushlhs(t1_2,0,0,0);
	pushrhs(gxxpw,2,1,0);
	pushres(initializeanything((size_t []) {s,x,x,s},4),NULL,(size_t []) {s,x,x,s},NULL,4,-1.0,0);
	//x291
	pushlhs(t1_2,0,0,0);
	pushrhs(gaxxpw,2,1,0);
	pushres(initializeanything((size_t []) {s,x,x,s},4),NULL,(size_t []) {s,x,x,s},NULL,4,-0.5,0);
	//x302
	pushlhs(t1_2,0,0,0);
	pushrhs(gxcww,2,1,0);
	pushres(initializeanything((size_t []) {s,x,c,w},4),NULL,(size_t []) {s,x,c,w},NULL,4,-1.0,0);
	//x303
	pushlhs(t1_2,0,0,0);
	pushrhs(gcxww,2,1,0);
	pushres(initializeanything((size_t []) {s,c,x,w},4),NULL,(size_t []) {s,c,x,w},NULL,4,-1.0,0);
	//x304
	pushlhs(t1_2,0,0,0);
	pushrhs(gacxww,2,1,0);
	pushres(initializeanything((size_t []) {s,c,x,w},4),NULL,(size_t []) {s,c,x,w},NULL,4,1.0,0);
	//x310
	pushlhs(t1_2,0,0,0);
	pushrhs(gacxpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,x,s},4),NULL,(size_t []) {s,c,x,s},NULL,4,-1.0,0);
	//x311
	pushlhs(t1_2,0,0,0);
	pushrhs(gccww,2,1,0);
	pushres(initializeanything((size_t []) {s,c,c,w},4),NULL,(size_t []) {s,c,c,w},NULL,4,-1.0,0);
	//x312
	pushlhs(t1_2,0,0,0);
	pushrhs(gaccww,2,1,0);
	pushres(initializeanything((size_t []) {s,c,c,w},4),NULL,(size_t []) {s,c,c,w},NULL,4,0.5,0);
	//x318
	pushlhs(t1_2,0,0,0);
	pushrhs(gxhww,2,1,0);
	pushres(initializeanything((size_t []) {s,x,s,w},4),NULL,(size_t []) {s,x,s,w},NULL,4,-1.0,0);
	//x319
	pushlhs(t1_2,0,0,0);
	pushrhs(ghxww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,x,w},4),NULL,(size_t []) {s,s,x,w},NULL,4,-1.0,0);
	//x320
	pushlhs(t1_2,0,0,0);
	pushrhs(gahxww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,x,w},4),NULL,(size_t []) {s,s,x,w},NULL,4,1.0,0);
	//x326
	pushlhs(t1_2,0,0,0);
	pushrhs(gahxpw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,-1.0,0);
	//x327
	pushlhs(t1_2,0,0,0);
	pushrhs(gchww,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,w},4),NULL,(size_t []) {s,c,s,w},NULL,4,-1.0,0);
	//x328
	pushlhs(t1_2,0,0,0);
	pushrhs(ghcww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,w},4),NULL,(size_t []) {s,s,c,w},NULL,4,-1.0,0);
	//x329
	pushlhs(t1_2,0,0,0);
	pushrhs(gahcww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,w},4),NULL,(size_t []) {s,s,c,w},NULL,4,1.0,0);
	//x330
	pushlhs(t1_2,0,0,0);
	pushrhs(ghhww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,-1.0,0);
	//x432
	pushlhs(arraytranspose(t2_73,transarray[10],NULL),0,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxuw},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,-1.0,0);
	//x433
	pushlhs(arraytranspose(t2hat_20,transarray[10],NULL),0,1,0);
	pushrhs(gaxxuw,2,0,0);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,0.5,0);
	//x434
	pushlhs(arraytranspose(t2_72,transarray[10],NULL),0,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxpw},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,-1.0,0);
	//x435
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcww,gapcww},(double []) {1.0,-1.0},(size_t *[]) {transarray[5],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,1.0,0);
	//x439
	pushlhs(arraytranspose(t2_46,transarray[10],NULL),0,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcuw},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,-1.0,0);
	//x440
	pushlhs(t2_48,2,0,1);
	pushrhs(gcxuw,2,0,0);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,-1.0,0);
	//x441
	pushlhs(arraytranspose(t2hat_15,transarray[10],NULL),0,1,0);
	pushrhs(gacxuw,2,0,0);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,1.0,0);
	//x442
	pushlhs(t2_45,2,0,1);
	pushrhs(gcxpw,2,0,0);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,-1.0,0);
	//x443
	pushlhs(arraytranspose(t2_45,transarray[10],NULL),0,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcpw},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,-1.0,0);
	//x450
	pushlhs(arraytranspose(t2_19,transarray[10],NULL),0,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhuw},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,-1.0,0);
	//x451
	pushlhs(t2_21,2,0,1);
	pushrhs(ghxuw,2,0,0);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,-1.0,0);
	//x452
	pushlhs(arraytranspose(t2hat_5,transarray[10],NULL),0,1,0);
	pushrhs(gahxuw,2,0,0);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,1.0,0);
	//x453
	pushlhs(t2_18,2,0,1);
	pushrhs(ghxpw,2,0,0);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,-1.0,0);
	//x454
	pushlhs(arraytranspose(t2_18,transarray[10],NULL),0,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhpw},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,-1.0,0);
	//x459
	pushlhs(t1_8,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxxcw,gaxxcw},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,c},2),NULL,(size_t []) {x,c},NULL,2,-1.0,0);
	//x460
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxxcu,gaxxcu},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,c},2),NULL,(size_t []) {x,c},NULL,2,-1.0,0);
	//x461
	pushlhs(t1_6,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxxcp,gaxxcp},(double []) {-1.0,1.0},(size_t *[]) {transarray[5],transarray[6]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,c},2),NULL,(size_t []) {x,c},NULL,2,1.0,0);
	//x462
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxccw,gacxcw},(double []) {-1.0,1.0},(size_t *[]) {transarray[5],transarray[6]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,c},2),NULL,(size_t []) {x,c},NULL,2,1.0,0);
	//x463
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhcw,gahxcw},(double []) {-1.0,1.0},(size_t *[]) {transarray[5],transarray[6]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,c},2),NULL,(size_t []) {x,c},NULL,2,1.0,0);
	//x474
	pushlhs(t1_6,0,0,1);
	pushrhs(gxxww,0,0,0);
	pushres(initializeanything((size_t []) {s,x,w,w},4),NULL,(size_t []) {s,x,w,w},NULL,4,-1.0,0);
	//x475
	pushlhs(t1_6,0,0,1);
	pushrhs(gaxxww,0,0,0);
	pushres(initializeanything((size_t []) {s,x,w,w},4),NULL,(size_t []) {s,x,w,w},NULL,4,-0.5,0);
	//x486
	pushlhs(t1_6,0,0,1);
	pushrhs(gxxuw,0,0,0);
	pushres(initializeanything((size_t []) {s,x,u,w},4),NULL,(size_t []) {s,x,u,w},NULL,4,-1.0,0);
	//x487
	pushlhs(t1_6,0,0,1);
	pushrhs(gxxwu,0,0,0);
	pushres(initializeanything((size_t []) {s,x,w,u},4),NULL,(size_t []) {s,x,w,u},NULL,4,-1.0,0);
	//x488
	pushlhs(t1_6,0,0,1);
	pushrhs(gaxxuw,0,0,0);
	pushres(initializeanything((size_t []) {s,x,u,w},4),NULL,(size_t []) {s,x,u,w},NULL,4,-1.0,0);
	//x489
	pushlhs(t1_6,0,0,1);
	pushrhs(gxxuu,0,0,0);
	pushres(initializeanything((size_t []) {s,x,u,u},4),NULL,(size_t []) {s,x,u,u},NULL,4,-1.0,0);
	//x490
	pushlhs(t1_6,0,0,1);
	pushrhs(gaxxuu,0,0,0);
	pushres(initializeanything((size_t []) {s,x,u,u},4),NULL,(size_t []) {s,x,u,u},NULL,4,-0.5,0);
	//x496
	pushlhs(t1_6,0,0,1);
	pushrhs(gxxpw,0,0,0);
	pushres(initializeanything((size_t []) {s,x,s,w},4),NULL,(size_t []) {s,x,s,w},NULL,4,-1.0,0);
	//x497
	pushlhs(t1_6,0,0,1);
	pushrhs(gxxwp,0,0,0);
	pushres(initializeanything((size_t []) {s,x,w,s},4),NULL,(size_t []) {s,x,w,s},NULL,4,-1.0,0);
	//x498
	pushlhs(t1_6,0,0,1);
	pushrhs(gaxxpw,0,0,0);
	pushres(initializeanything((size_t []) {s,x,s,w},4),NULL,(size_t []) {s,x,s,w},NULL,4,-1.0,0);
	//x499
	pushlhs(t1_6,0,0,1);
	pushrhs(gxxpu,0,0,0);
	pushres(initializeanything((size_t []) {s,x,s,u},4),NULL,(size_t []) {s,x,s,u},NULL,4,-1.0,0);
	//x500
	pushlhs(t1_6,0,0,1);
	pushrhs(gxxup,0,0,0);
	pushres(initializeanything((size_t []) {s,x,u,s},4),NULL,(size_t []) {s,x,u,s},NULL,4,-1.0,0);
	//x501
	pushlhs(t1_6,0,0,1);
	pushrhs(gaxxpu,0,0,0);
	pushres(initializeanything((size_t []) {s,x,s,u},4),NULL,(size_t []) {s,x,s,u},NULL,4,-1.0,0);
	//x502
	pushlhs(t1_6,0,0,1);
	pushrhs(gxxpp,0,0,0);
	pushres(initializeanything((size_t []) {s,x,s,s},4),NULL,(size_t []) {s,x,s,s},NULL,4,-1.0,0);
	//x513
	pushlhs(t1_6,0,0,1);
	pushrhs(gxcww,0,0,0);
	pushres(initializeanything((size_t []) {s,c,w,w},4),NULL,(size_t []) {s,c,w,w},NULL,4,-1.0,0);
	//x514
	pushlhs(t1_6,0,0,1);
	pushrhs(gaxcww,0,0,0);
	pushres(initializeanything((size_t []) {s,c,w,w},4),NULL,(size_t []) {s,c,w,w},NULL,4,-0.5,0);
	//x515
	pushlhs(t1_6,0,0,1);
	pushrhs(gxcwu,0,0,0);
	pushres(initializeanything((size_t []) {s,c,w,u},4),NULL,(size_t []) {s,c,w,u},NULL,4,-1.0,0);
	//x516
	pushlhs(t1_6,0,0,1);
	pushrhs(gxcuw,0,0,0);
	pushres(initializeanything((size_t []) {s,c,u,w},4),NULL,(size_t []) {s,c,u,w},NULL,4,-1.0,0);
	//x517
	pushlhs(t1_6,0,0,1);
	pushrhs(gaxcuw,0,0,0);
	pushres(initializeanything((size_t []) {s,c,u,w},4),NULL,(size_t []) {s,c,u,w},NULL,4,-1.0,0);
	//x518
	pushlhs(t1_6,0,0,1);
	pushrhs(gxcwp,0,0,0);
	pushres(initializeanything((size_t []) {s,c,w,s},4),NULL,(size_t []) {s,c,w,s},NULL,4,-1.0,0);
	//x519
	pushlhs(t1_6,0,0,1);
	pushrhs(gxcpw,0,0,0);
	pushres(initializeanything((size_t []) {s,c,s,w},4),NULL,(size_t []) {s,c,s,w},NULL,4,-1.0,0);
	//x520
	pushlhs(t1_6,0,0,1);
	pushrhs(gaxcpw,0,0,0);
	pushres(initializeanything((size_t []) {s,c,s,w},4),NULL,(size_t []) {s,c,s,w},NULL,4,-1.0,0);
	//x526
	pushlhs(t1_8,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghxww,gaxhww},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[7]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,-1.0,0);
	//x527
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghxwu,gaxhuw},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[7]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,-1.0,0);
	//x528
	pushlhs(t1_6,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghxwp,gaxhpw},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[7]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,-1.0,0);
	//x529
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghcww,gachww},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[7]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,-1.0,0);
	//x530
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,-1.0,0);
	//x531
	pushlhs(t1_6,0,0,1);
	pushrhs(gxhww,0,0,0);
	pushres(initializeanything((size_t []) {s,s,w,w},4),NULL,(size_t []) {s,s,w,w},NULL,4,-1.0,0);
	//x532
	pushlhs(t1_6,0,0,1);
	pushrhs(gaxhww,0,0,0);
	pushres(initializeanything((size_t []) {s,s,w,w},4),NULL,(size_t []) {s,s,w,w},NULL,4,0.5,0);
	//x533
	pushlhs(t1_6,0,0,1);
	pushrhs(gxhwu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,w,u},4),NULL,(size_t []) {s,s,w,u},NULL,4,-1.0,0);
	//x534
	pushlhs(t1_6,0,0,1);
	pushrhs(gxhuw,0,0,0);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,-1.0,0);
	//x535
	pushlhs(t1_6,0,0,1);
	pushrhs(gaxhuw,0,0,0);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,1.0,0);
	//x536
	pushlhs(t1_6,0,0,1);
	pushrhs(gxhwp,0,0,0);
	pushres(initializeanything((size_t []) {s,s,w,s},4),NULL,(size_t []) {s,s,w,s},NULL,4,-1.0,0);
	//x537
	pushlhs(t1_6,0,0,1);
	pushrhs(gxhpw,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,-1.0,0);
	//x538
	pushlhs(t1_6,0,0,1);
	pushrhs(gaxhpw,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x637
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gucww,gaucww},(double []) {1.0,-1.0},(size_t *[]) {transarray[5],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,1.0,0);
	//x641
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxxcu,gaxxcu},(double []) {-1.0,1.0},(size_t *[]) {transarray[5],transarray[6]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,c},2),NULL,(size_t []) {x,c},NULL,2,1.0,0);
	//x643
	pushlhs(t2_53,0,0,0);
	pushrhs(gxxww,0,1,0);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-1.0,0);
	//x644
	pushlhs(t2hat_19,0,0,0);
	pushrhs(gaxxww,0,1,0);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-0.5,0);
	//x645
	pushlhs(t2_50,0,0,0);
	pushrhs(gxxuw,0,1,0);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-1.0,0);
	//x646
	pushlhs(t2_52,0,0,0);
	pushrhs(gxxwu,0,1,0);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-1.0,0);
	//x647
	pushlhs(t2hat_18,0,0,0);
	pushrhs(gaxxuw,0,1,0);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-1.0,0);
	//x648
	pushlhs(t2_49,0,0,0);
	pushrhs(gxxuu,0,1,0);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-1.0,0);
	//x649
	pushlhs(t2hat_17,0,0,0);
	pushrhs(gaxxuu,0,1,0);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-0.5,0);
	//x650
	pushlhs(t2_47,0,0,0);
	pushrhs(gxxpw,0,1,0);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-1.0,0);
	//x651
	pushlhs(t2_51,0,0,0);
	pushrhs(gxxwp,0,1,0);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-1.0,0);
	//x652
	pushlhs(t2hat_16,0,0,0);
	pushrhs(gaxxpw,0,1,0);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-1.0,0);
	//x653
	pushlhs(t2_46,0,0,0);
	pushrhs(gxxpu,0,1,0);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-1.0,0);
	//x654
	pushlhs(t2_48,0,0,0);
	pushrhs(gxxup,0,1,0);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-1.0,0);
	//x655
	pushlhs(t2hat_15,0,0,0);
	pushrhs(gaxxpu,0,1,0);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-1.0,0);
	//x656
	pushlhs(t2_45,0,0,0);
	pushrhs(gxxpp,0,1,0);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-1.0,0);
	//x658
	pushlhs(t2_44,0,0,0);
	pushrhs(gxcww,0,1,0);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-1.0,0);
	//x659
	pushlhs(t2hat_14,0,0,0);
	pushrhs(gaxcww,0,1,0);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-0.5,0);
	runbatch();
}
