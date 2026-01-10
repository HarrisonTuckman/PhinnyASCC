#include <stdio.h>
#include <stdlib.h>
#include "array.h"
#include "batchengine.h"

void nonitresidual3(struct doublearray **T,struct doublearray **defT,double **allbras,struct doublearray **hams,size_t **transarray,int **redarray,struct perm **permarray,size_t s,size_t c,size_t u,size_t n,size_t v,size_t x,size_t w){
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


	//x6485
	pushlhs(t1_6,0,0,1);
	pushrhs(gxxcc,0,0,0);
	pushres(initializeanything((size_t []) {s,x,c,c},4),NULL,(size_t []) {s,x,c,c},NULL,4,1.0,0);
	//x6487
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxcw,retrieveres(329)},(double []) {1.0,-1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,s,x,c},4),NULL,(size_t []) {c,s,x,c},NULL,4,1.0,0);
	//x6489
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxpwu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,x,s},4),NULL,(size_t []) {c,c,x,s},NULL,4,1.0,0);
	//x6490
	pushlhs(t2_41,1,0,0);
	pushrhs(gxpuw,1,1,0);
	pushres(initializeanything((size_t []) {c,c,x,s},4),NULL,(size_t []) {c,c,x,s},NULL,4,1.0,0);
	//x6493
	pushlhs(t1_6,0,0,1);
	pushrhs(gxxcc,0,0,0);
	pushres(initializeanything((size_t []) {s,x,c,c},4),NULL,(size_t []) {s,x,c,c},NULL,4,-1.0,0);
	//x6495
	pushlhs(t1_8,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxxcw,gaxxcw},(double []) {-1.0,1.0},(size_t *[]) {transarray[5],transarray[6]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,c},2),NULL,(size_t []) {x,c},NULL,2,1.0,0);
	//x6496
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxxcu,gaxxcu},(double []) {-1.0,1.0},(size_t *[]) {transarray[5],transarray[6]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,c},2),NULL,(size_t []) {x,c},NULL,2,1.0,0);
	//x6497
	pushlhs(t1_6,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxxcp,gaxxcp},(double []) {-1.0,1.0},(size_t *[]) {transarray[5],transarray[6]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,c},2),NULL,(size_t []) {x,c},NULL,2,1.0,0);
	//x6498
	pushlhs(t2_53,0,0,0);
	pushrhs(gxxww,0,1,0);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-1.0,0);
	//x6499
	pushlhs(t2hat_19,0,0,0);
	pushrhs(gaxxww,0,1,0);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-0.5,0);
	//x6500
	pushlhs(t2_50,0,0,0);
	pushrhs(gxxuw,0,1,0);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-1.0,0);
	//x6501
	pushlhs(t2_52,0,0,0);
	pushrhs(gxxwu,0,1,0);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-1.0,0);
	//x6502
	pushlhs(t2hat_18,0,0,0);
	pushrhs(gaxxuw,0,1,0);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-1.0,0);
	//x6503
	pushlhs(t2_49,0,0,0);
	pushrhs(gxxuu,0,1,0);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-1.0,0);
	//x6504
	pushlhs(t2hat_17,0,0,0);
	pushrhs(gaxxuu,0,1,0);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-0.5,0);
	//x6505
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxccw,gacxcw},(double []) {-1.0,1.0},(size_t *[]) {transarray[5],transarray[6]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,c},2),NULL,(size_t []) {x,c},NULL,2,1.0,0);
	//x6506
	pushlhs(t2_44,0,0,0);
	pushrhs(gxcww,0,1,0);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-1.0,0);
	//x6507
	pushlhs(t2hat_14,0,0,0);
	pushrhs(gaxcww,0,1,0);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-0.5,0);
	//x6508
	leftlookupandpush(2662,t2_41,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcwu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-1.0,0);
	//x6509
	pushlhs(t2_41,0,0,0);
	pushrhs(gxcuw,0,1,0);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-1.0,0);
	//x6510
	pushlhs(t2hat_13,0,0,0);
	pushrhs(gaxcuw,0,1,0);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-1.0,0);
	//x6511
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhcw,gahxcw},(double []) {-1.0,1.0},(size_t *[]) {transarray[5],transarray[6]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,c},2),NULL,(size_t []) {x,c},NULL,2,1.0,0);
	//x6512
	pushlhs(t1_5,0,0,0);
	pushrhs(guxww,2,1,0);
	pushres(initializeanything((size_t []) {c,u,x,w},4),NULL,(size_t []) {c,u,x,w},NULL,4,-1.0,0);
	//x6513
	pushlhs(t1_5,0,0,0);
	pushrhs(guxuw,2,1,0);
	pushres(initializeanything((size_t []) {c,u,x,u},4),NULL,(size_t []) {c,u,x,u},NULL,4,-1.0,0);
	//x6515
	pushlhs(t1_6,0,0,1);
	pushrhs(gaxxcp,0,0,0);
	pushres(initializeanything((size_t []) {s,x,c,s},4),NULL,(size_t []) {s,x,c,s},NULL,4,-1.0,0);
	//x6517
	pushlhs(t1_6,0,0,1);
	pushrhs(gxxpc,0,0,0);
	pushres(initializeanything((size_t []) {s,x,s,c},4),NULL,(size_t []) {s,x,s,c},NULL,4,1.0,0);
	//x6527
	leftlookupandpush(925,t3_29,transarray[33],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxxww},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,w},6),NULL,(size_t []) {s,c,s,s,x,w},NULL,6,1.0,0);
	//x6528
	leftlookupandpush(976,t3_28,transarray[33],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxxwu},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,w},6),NULL,(size_t []) {s,c,s,s,x,w},NULL,6,1.0,0);
	//x6529
	leftlookupandpush(737,t3_25,transarray[33],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gcxww},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,w},6),NULL,(size_t []) {s,c,s,s,x,w},NULL,6,1.0,0);
	//x6530
	leftlookupandpush(820,t3_1,transarray[33],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghxww},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,w},6),NULL,(size_t []) {s,c,s,s,x,w},NULL,6,1.0,0);
	//x6534
	leftlookupandpush(2989,t2_18,transarray[3],NULL,2,0);
	pushrhs(gxxuc,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,x,u,c},6),NULL,(size_t []) {s,s,s,x,u,c},NULL,6,1.0,0);
	//x6535
	leftlookupandpush(3026,t3_29,transarray[33],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxxuw},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,u},6),NULL,(size_t []) {s,c,s,s,x,u},NULL,6,1.0,0);
	//x6536
	leftlookupandpush(3027,t3_28,transarray[33],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxxuu},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,u},6),NULL,(size_t []) {s,c,s,s,x,u},NULL,6,1.0,0);
	//x6537
	leftlookupandpush(3028,t3_25,transarray[33],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gcxuw},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,u},6),NULL,(size_t []) {s,c,s,s,x,u},NULL,6,1.0,0);
	//x6538
	leftlookupandpush(3029,t3_1,transarray[33],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghxuw},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,u},6),NULL,(size_t []) {s,c,s,s,x,u},NULL,6,1.0,0);
	//x6565
	pushlhs(t3_25,4,0,0);
	pushrhs(gxxww,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,s,x,x,w},8),NULL,(size_t []) {c,s,c,s,s,x,x,w},NULL,8,-1.0,0);
	//x6566
	pushlhs(t3_25,4,0,0);
	pushrhs(gaxxww,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,s,x,x,w},8),NULL,(size_t []) {c,s,c,s,s,x,x,w},NULL,8,0.5,0);
	//x6567
	pushlhs(t3_25,4,0,0);
	pushrhs(gxxuw,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,s,x,x,u},8),NULL,(size_t []) {c,s,c,s,s,x,x,u},NULL,8,-1.0,0);
	//x6568
	pushlhs(t3_25,4,0,0);
	pushrhs(gaxxuw,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,s,x,x,u},8),NULL,(size_t []) {c,s,c,s,s,x,x,u},NULL,8,-0.5,0);
	//x6570
	pushlhs(t1_5,0,0,0);
	pushrhs(gxxcw,2,1,0);
	pushres(initializeanything((size_t []) {c,x,x,c},4),NULL,(size_t []) {c,x,x,c},NULL,4,1.0,0);
	//x6571
	pushlhs(t2_44,1,0,0);
	pushrhs(gxxww,1,1,0);
	pushres(initializeanything((size_t []) {c,c,x,x},4),NULL,(size_t []) {c,c,x,x},NULL,4,1.0,0);
	//x6572
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxxwu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,x,x},4),NULL,(size_t []) {c,c,x,x},NULL,4,1.0,0);
	//x6573
	pushlhs(t2_41,1,0,0);
	pushrhs(gxxuw,1,1,0);
	pushres(initializeanything((size_t []) {c,c,x,x},4),NULL,(size_t []) {c,c,x,x},NULL,4,1.0,0);
	//x6577
	leftlookupandpush(3030,t2_18,transarray[3],NULL,2,0);
	pushrhs(gaxccw,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c,c,w},6),NULL,(size_t []) {s,s,s,c,c,w},NULL,6,-1.0,0);
	//x6579
	leftlookupandpush(2990,t3_21,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gacxww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,w},6),NULL,(size_t []) {s,c,s,s,c,w},NULL,6,1.0,0);
	//x6580
	leftlookupandpush(2991,t3_27,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gcxww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,w},6),NULL,(size_t []) {c,s,s,s,c,w},NULL,6,1.0,0);
	//x6581
	leftlookupandpush(2992,t3_20,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gacxwu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,w},6),NULL,(size_t []) {s,c,s,s,c,w},NULL,6,1.0,0);
	//x6582
	leftlookupandpush(2993,t3_26,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gcxwu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,w},6),NULL,(size_t []) {c,s,s,s,c,w},NULL,6,1.0,0);
	//x6583
	leftlookupandpush(2994,t3_19,transarray[31],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaccww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,w},6),NULL,(size_t []) {s,c,s,s,c,w},NULL,6,-1.0,0);
	//x6584
	leftlookupandpush(2995,t3_25,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gccww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,w},6),NULL,(size_t []) {c,s,s,s,c,w},NULL,6,1.0,0);
	//x6585
	leftlookupandpush(2996,t3_1,transarray[31],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gachww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,w},6),NULL,(size_t []) {s,c,s,s,c,w},NULL,6,-1.0,0);
	//x6589
	leftlookupandpush(3043,t2_18,transarray[3],NULL,2,0);
	pushrhs(gxccw,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c,c,w},6),NULL,(size_t []) {s,s,s,c,c,w},NULL,6,1.0,0);
	//x6591
	leftlookupandpush(3044,t3_21,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxcww},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,w},6),NULL,(size_t []) {s,c,s,s,c,w},NULL,6,-1.0,0);
	//x6592
	leftlookupandpush(3045,t3_27,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gacxww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,w},6),NULL,(size_t []) {c,s,s,s,c,w},NULL,6,-1.0,0);
	//x6593
	leftlookupandpush(3046,t3_20,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxcuw},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,w},6),NULL,(size_t []) {s,c,s,s,c,w},NULL,6,-1.0,0);
	//x6594
	leftlookupandpush(3047,t3_26,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gacxwu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,w},6),NULL,(size_t []) {c,s,s,s,c,w},NULL,6,-1.0,0);
	//x6595
	leftlookupandpush(3048,t3_19,transarray[31],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gccww},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,w},6),NULL,(size_t []) {s,c,s,s,c,w},NULL,6,1.0,0);
	//x6596
	leftlookupandpush(3049,t3_25,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaccww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,w},6),NULL,(size_t []) {c,s,s,s,c,w},NULL,6,-1.0,0);
	//x6597
	leftlookupandpush(3050,t3_1,transarray[31],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghcww},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,w},6),NULL,(size_t []) {s,c,s,s,c,w},NULL,6,1.0,0);
	//x6598
	pushlhs(t1_5,0,0,0);
	pushrhs(gucww,2,1,0);
	pushres(initializeanything((size_t []) {c,u,c,w},4),NULL,(size_t []) {c,u,c,w},NULL,4,-1.0,0);
	//x6602
	leftlookupandpush(3051,t2_18,transarray[3],NULL,2,0);
	pushrhs(gxcwc,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c,w,c},6),NULL,(size_t []) {s,s,s,c,w,c},NULL,6,1.0,0);
	//x6603
	leftlookupandpush(3031,t3_29,transarray[33],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxcww},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,w},6),NULL,(size_t []) {s,c,s,s,c,w},NULL,6,1.0,0);
	//x6604
	leftlookupandpush(3032,t3_28,transarray[33],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxcwu},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,w},6),NULL,(size_t []) {s,c,s,s,c,w},NULL,6,1.0,0);
	//x6605
	leftlookupandpush(3033,t3_25,transarray[33],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gccww},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,w},6),NULL,(size_t []) {s,c,s,s,c,w},NULL,6,1.0,0);
	//x6606
	leftlookupandpush(3034,t3_1,transarray[33],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghcww},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,w},6),NULL,(size_t []) {s,c,s,s,c,w},NULL,6,1.0,0);
	//x6609
	pushlhs(t3_25,4,0,0);
	pushrhs(gxcww,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,s,x,c,w},8),NULL,(size_t []) {c,s,c,s,s,x,c,w},NULL,8,-1.0,0);
	//x6610
	pushlhs(t3_25,4,0,0);
	pushrhs(gcxww,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,s,c,x,w},8),NULL,(size_t []) {c,s,c,s,s,c,x,w},NULL,8,-1.0,0);
	//x6611
	pushlhs(t3_25,4,0,0);
	pushrhs(gacxww,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,s,c,x,w},8),NULL,(size_t []) {c,s,c,s,s,c,x,w},NULL,8,1.0,0);
	//x6612
	pushlhs(t3_25,4,0,0);
	pushrhs(gxcuw,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,s,x,c,u},8),NULL,(size_t []) {c,s,c,s,s,x,c,u},NULL,8,-1.0,0);
	//x6613
	pushlhs(t3_25,4,0,0);
	pushrhs(gcxuw,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,s,c,x,u},8),NULL,(size_t []) {c,s,c,s,s,c,x,u},NULL,8,-1.0,0);
	//x6614
	pushlhs(t3_25,4,0,0);
	pushrhs(gacxuw,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,s,c,x,u},8),NULL,(size_t []) {c,s,c,s,s,c,x,u},NULL,8,-1.0,0);
	//x6616
	pushlhs(t1_5,0,0,0);
	pushrhs(gxccw,2,1,0);
	pushres(initializeanything((size_t []) {c,x,c,c},4),NULL,(size_t []) {c,x,c,c},NULL,4,1.0,0);
	//x6617
	pushlhs(t2_44,1,0,0);
	pushrhs(gcxww,1,1,0);
	pushres(initializeanything((size_t []) {c,c,c,x},4),NULL,(size_t []) {c,c,c,x},NULL,4,1.0,0);
	//x6618
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcxwu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,c,x},4),NULL,(size_t []) {c,c,c,x},NULL,4,1.0,0);
	//x6619
	pushlhs(t2_41,1,0,0);
	pushrhs(gcxuw,1,1,0);
	pushres(initializeanything((size_t []) {c,c,c,x},4),NULL,(size_t []) {c,c,c,x},NULL,4,1.0,0);
	//x6621
	pushlhs(t1_5,0,0,0);
	pushrhs(gcxcw,2,1,0);
	pushres(initializeanything((size_t []) {c,c,x,c},4),NULL,(size_t []) {c,c,x,c},NULL,4,1.0,0);
	//x6622
	pushlhs(t2_44,1,0,0);
	pushrhs(gxcww,1,1,0);
	pushres(initializeanything((size_t []) {c,c,x,c},4),NULL,(size_t []) {c,c,x,c},NULL,4,1.0,0);
	//x6623
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcwu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,x,c},4),NULL,(size_t []) {c,c,x,c},NULL,4,1.0,0);
	//x6624
	pushlhs(t2_41,1,0,0);
	pushrhs(gxcuw,1,1,0);
	pushres(initializeanything((size_t []) {c,c,x,c},4),NULL,(size_t []) {c,c,x,c},NULL,4,1.0,0);
	//x6625
	pushlhs(t3_25,4,0,0);
	pushrhs(gccww,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,s,c,c,w},8),NULL,(size_t []) {c,s,c,s,s,c,c,w},NULL,8,-1.0,0);
	//x6626
	pushlhs(t3_25,4,0,0);
	pushrhs(gaccww,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,s,c,c,w},8),NULL,(size_t []) {c,s,c,s,s,c,c,w},NULL,8,0.5,0);
	//x6628
	pushlhs(t1_6,0,0,1);
	pushrhs(gaxhcw,0,0,0);
	pushres(initializeanything((size_t []) {s,s,c,w},4),NULL,(size_t []) {s,s,c,w},NULL,4,-1.0,0);
	//x6630
	pushlhs(t1_6,0,0,1);
	pushrhs(gxhwc,0,0,0);
	pushres(initializeanything((size_t []) {s,s,w,c},4),NULL,(size_t []) {s,s,w,c},NULL,4,-1.0,0);
	//x6631
	pushlhs(t1_5,0,0,0);
	pushrhs(guhww,2,1,0);
	pushres(initializeanything((size_t []) {c,u,s,w},4),NULL,(size_t []) {c,u,s,w},NULL,4,-1.0,0);
	//x6633
	pushlhs(t1_2,0,0,0);
	pushrhs(ghuww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,1.0,0);
	//x6635
	pushlhs(t1_6,0,0,1);
	pushrhs(gxhcw,0,0,0);
	pushres(initializeanything((size_t []) {s,s,c,w},4),NULL,(size_t []) {s,s,c,w},NULL,4,-1.0,0);
	//x6636
	pushlhs(t1_5,0,0,0);
	pushrhs(ghuww,2,1,0);
	pushres(initializeanything((size_t []) {c,s,u,w},4),NULL,(size_t []) {c,s,u,w},NULL,4,-1.0,0);
	//x6637
	pushlhs(t1_2,0,0,0);
	pushrhs(ghxcw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,x,c},4),NULL,(size_t []) {s,s,x,c},NULL,4,-1.0,0);
	//x6639
	pushlhs(t1_2,0,0,0);
	pushrhs(gxhcw,2,1,0);
	pushres(initializeanything((size_t []) {s,x,s,c},4),NULL,(size_t []) {s,x,s,c},NULL,4,1.0,0);
	//x6642
	pushlhs(t1_5,0,0,0);
	pushrhs(gxhcw,2,1,0);
	pushres(initializeanything((size_t []) {c,x,s,c},4),NULL,(size_t []) {c,x,s,c},NULL,4,1.0,0);
	//x6643
	pushlhs(t2_44,1,0,0);
	pushrhs(ghxww,1,1,0);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,1.0,0);
	//x6644
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghxwu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,1.0,0);
	//x6645
	pushlhs(t2_41,1,0,0);
	pushrhs(ghxuw,1,1,0);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,1.0,0);
	//x6899
	pushlhs(t2_2,2,0,0);
	pushrhs(guuww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u,u,w},6),NULL,(size_t []) {s,s,s,u,u,w},NULL,6,1.0,0);
	//x6900
	pushlhs(t1_2,0,0,0);
	pushrhs(gpuww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,-1.0,0);
	//x6903
	pushlhs(t1_2,0,0,0);
	pushrhs(guuww,2,1,0);
	pushres(initializeanything((size_t []) {s,u,u,w},4),NULL,(size_t []) {s,u,u,w},NULL,4,1.0,0);
	//x6904
	pushlhs(t1_2,0,0,0);
	pushrhs(gupww,2,1,0);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x6907
	pushlhs(t1_2,0,0,0);
	pushrhs(guuww,2,1,0);
	pushres(initializeanything((size_t []) {s,u,u,w},4),NULL,(size_t []) {s,u,u,w},NULL,4,-1.0,0);
	//x6912
	pushlhs(t1_6,0,0,1);
	pushrhs(gxucw,0,0,0);
	pushres(initializeanything((size_t []) {s,u,c,w},4),NULL,(size_t []) {s,u,c,w},NULL,4,1.0,0);
	//x6913
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(328),gxpwc,retrieveres(329)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[6],transarray[8]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,c,s,w},4),NULL,(size_t []) {u,c,s,w},NULL,4,1.0,0);
	//x6915
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(327),gaxpcw,retrieveres(262)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[10],transarray[7],transarray[8]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,c,s,w},4),NULL,(size_t []) {u,c,s,w},NULL,4,1.0,0);
	//x6918
	pushlhs(t1_8,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guxww,gauxww},(double []) {1.0,-1.0},(size_t *[]) {transarray[5],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,1.0,0);
	//x6919
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guxwu,gauxuw},(double []) {1.0,-1.0},(size_t *[]) {transarray[5],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,1.0,0);
	//x6920
	pushlhs(t1_6,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guxwp,gauxpw},(double []) {1.0,-1.0},(size_t *[]) {transarray[5],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,1.0,0);
	//x6921
	leftlookupandpush(2824,t2_77,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxxww},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,-1.0,0);
	//x6922
	leftlookupandpush(2825,t2hat_23,transarray[10],NULL,0,0);
	pushrhs(gaxxww,2,0,0);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,0.5,0);
	//x6923
	leftlookupandpush(1804,t2_76,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxxuw},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,-1.0,0);
	//x6924
	pushlhs(t2hat_22,2,0,1);
	pushrhs(gaxxuw,2,0,0);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,-0.5,0);
	//x6925
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gucww,gaucww},(double []) {1.0,-1.0},(size_t *[]) {transarray[5],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,1.0,0);
	//x6926
	leftlookupandpush(2828,t2_50,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcww},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,-1.0,0);
	//x6927
	pushlhs(t2_52,2,0,1);
	pushrhs(gcxww,2,0,0);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,-1.0,0);
	//x6928
	leftlookupandpush(2830,t2hat_18,transarray[10],NULL,0,0);
	pushrhs(gacxww,2,0,0);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,1.0,0);
	//x6929
	pushlhs(t2_49,2,0,1);
	pushrhs(gcxuw,2,0,0);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,-1.0,0);
	//x6930
	leftlookupandpush(2831,t2_49,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcuw},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,-1.0,0);
	//x6931
	pushlhs(t2hat_17,2,0,1);
	pushrhs(gacxuw,2,0,0);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,-1.0,0);
	//x6932
	leftlookupandpush(2834,t2_41,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccww},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,-1.0,0);
	//x6933
	leftlookupandpush(2835,t2hat_13,transarray[10],NULL,0,0);
	pushrhs(gaccww,2,0,0);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,0.5,0);
	//x6934
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guhww,gauhww},(double []) {1.0,-1.0},(size_t *[]) {transarray[5],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,1.0,0);
	//x6953
	pushlhs(t1_6,0,0,1);
	pushrhs(gxuwp,0,0,0);
	pushres(initializeanything((size_t []) {s,u,w,s},4),NULL,(size_t []) {s,u,w,s},NULL,4,1.0,0);
	//x6955
	pushlhs(t1_6,0,0,1);
	pushrhs(gxupw,0,0,0);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,-1.0,0);
	//x6959
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(440),4,1,0);
	pushres(initializeanything((size_t []) {c,s,s,s,x,u},6),NULL,(size_t []) {c,s,s,s,x,u},NULL,6,1.0,0);
	//x6962
	pushlhs(t2_2,2,0,0);
	pushrhs(gxucw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,u,c},6),NULL,(size_t []) {s,s,s,x,u,c},NULL,6,-1.0,0);
	//x6963
	leftlookupandpush(915,t3_8,transarray[13],NULL,3,0);
	pushrhs(guxww,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,u,x},6),NULL,(size_t []) {s,s,c,s,u,x},NULL,6,-1.0,0);
	//x6964
	leftlookupandpush(930,t3_6,transarray[13],NULL,3,0);
	pushrhs(guxuw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,u,x},6),NULL,(size_t []) {s,s,c,s,u,x},NULL,6,-1.0,0);
	//x6965
	leftlookupandpush(733,t3_7,transarray[13],NULL,3,0);
	pushrhs(guxwu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,u,x},6),NULL,(size_t []) {s,s,c,s,u,x},NULL,6,-1.0,0);
	//x6966
	leftlookupandpush(1041,t3_1,transarray[13],NULL,3,0);
	pushrhs(guxpw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,u,x},6),NULL,(size_t []) {s,s,c,s,u,x},NULL,6,-1.0,0);
	//x6968
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(449),4,1,0);
	pushres(initializeanything((size_t []) {c,s,s,s,u,x},6),NULL,(size_t []) {c,s,s,s,u,x},NULL,6,1.0,0);
	//x6969
	pushlhs(t2hat_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(226),gxuhw},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,u,x},6),NULL,(size_t []) {s,c,s,s,u,x},NULL,6,1.0,0);
	//x6970
	leftlookupandpush(2957,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(234),guxhw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,u},6),NULL,(size_t []) {s,c,s,s,x,u},NULL,6,1.0,0);
	//x6971
	pushlhs(t2_2,2,0,0);
	pushrhs(guxcw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u,x,c},6),NULL,(size_t []) {s,s,s,u,x,c},NULL,6,-1.0,0);
	//x6972
	leftlookupandpush(3122,t3_8,transarray[13],NULL,3,0);
	pushrhs(gxuww,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,x,u},6),NULL,(size_t []) {s,s,c,s,x,u},NULL,6,-1.0,0);
	//x6973
	leftlookupandpush(3123,t3_6,transarray[13],NULL,3,0);
	pushrhs(gxuuw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,x,u},6),NULL,(size_t []) {s,s,c,s,x,u},NULL,6,-1.0,0);
	//x6974
	leftlookupandpush(3124,t3_7,transarray[13],NULL,3,0);
	pushrhs(gxuwu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,x,u},6),NULL,(size_t []) {s,s,c,s,x,u},NULL,6,-1.0,0);
	//x6975
	leftlookupandpush(3125,t3_1,transarray[13],NULL,3,0);
	pushrhs(gxupw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,x,u},6),NULL,(size_t []) {s,s,c,s,x,u},NULL,6,-1.0,0);
	//x6977
	pushlhs(t1_2,0,0,0);
	pushrhs(gxuhw,2,1,0);
	pushres(initializeanything((size_t []) {s,x,u,s},4),NULL,(size_t []) {s,x,u,s},NULL,4,1.0,0);
	//x6983
	pushlhs(t2_5,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxpwu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,-1.0,0);
	//x6984
	pushlhs(t2_5,1,0,0);
	pushrhs(gxpuw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,-1.0,0);
	//x6987
	pushlhs(t2_2,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxpwp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,-1.0,0);
	//x6988
	pushlhs(t2_2,1,0,0);
	pushrhs(gxppw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,-1.0,0);
	//x7000
	leftlookupandpush(2847,t3_13,transarray[36],NULL,2,0);
	pushrhs(gaxxww,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,-0.5,0);
	//x7001
	leftlookupandpush(2848,t3_17,transarray[37],NULL,2,0);
	pushrhs(gxxww,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,-1.0,0);
	//x7002
	leftlookupandpush(2849,t3_12,transarray[36],NULL,2,0);
	pushrhs(gaxxuw,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,-1.0,0);
	//x7003
	leftlookupandpush(2850,t3_15,transarray[37],NULL,2,0);
	pushrhs(gxxuw,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,-1.0,0);
	//x7004
	leftlookupandpush(2851,t3_16,transarray[37],NULL,2,0);
	pushrhs(gxxwu,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,-1.0,0);
	//x7005
	leftlookupandpush(2852,t3_11,transarray[36],NULL,2,0);
	pushrhs(gaxxuu,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,-0.5,0);
	//x7006
	leftlookupandpush(2853,t3_14,transarray[37],NULL,2,0);
	pushrhs(gxxuu,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,-1.0,0);
	//x7007
	leftlookupandpush(2855,t3_10,transarray[37],NULL,2,0);
	pushrhs(gxxpw,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,-1.0,0);
	//x7008
	leftlookupandpush(2854,t3_10,transarray[36],NULL,2,0);
	pushrhs(gaxxpw,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,-1.0,0);
	//x7009
	leftlookupandpush(2857,t3_9,transarray[37],NULL,2,0);
	pushrhs(gxxpu,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,-1.0,0);
	//x7010
	leftlookupandpush(2856,t3_9,transarray[36],NULL,2,0);
	pushrhs(gaxxpu,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,-1.0,0);
	//x7014
	leftlookupandpush(2858,t3_4,transarray[36],NULL,2,0);
	pushrhs(gaxcww,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,-0.5,0);
	//x7015
	leftlookupandpush(2859,t3_8,transarray[37],NULL,2,0);
	pushrhs(gxcww,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,-1.0,0);
	//x7016
	leftlookupandpush(2860,t3_3,transarray[36],NULL,2,0);
	pushrhs(gaxcuw,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,-1.0,0);
	//x7017
	leftlookupandpush(2861,t3_6,transarray[37],NULL,2,0);
	pushrhs(gxcuw,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,-1.0,0);
	//x7018
	leftlookupandpush(2862,t3_7,transarray[37],NULL,2,0);
	pushrhs(gxcwu,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,-1.0,0);
	//x7019
	leftlookupandpush(2864,t3_1,transarray[37],NULL,2,0);
	pushrhs(gxcpw,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,-1.0,0);
	//x7020
	leftlookupandpush(2863,t3_1,transarray[36],NULL,2,0);
	pushrhs(gaxcpw,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,-1.0,0);
	//x7026
	pushlhs(t2_2,2,0,0);
	pushrhs(gauxww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u,x,w},6),NULL,(size_t []) {s,s,s,u,x,w},NULL,6,-1.0,0);
	//x7031
	leftlookupandpush(2914,t3_12,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,x,w},6),NULL,(size_t []) {s,s,s,u,x,w},NULL,6,1.0,0);
	//x7032
	leftlookupandpush(2915,t3_15,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxxww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,x,w},6),NULL,(size_t []) {s,s,u,s,x,w},NULL,6,1.0,0);
	//x7033
	leftlookupandpush(2916,t3_11,transarray[42],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxwu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,x,w},6),NULL,(size_t []) {s,s,s,u,x,w},NULL,6,-1.0,0);
	//x7034
	leftlookupandpush(2917,t3_14,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxxwu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,x,w},6),NULL,(size_t []) {s,s,u,s,x,w},NULL,6,1.0,0);
	//x7035
	leftlookupandpush(2918,t3_9,transarray[42],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxwp},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,x,w},6),NULL,(size_t []) {s,s,s,u,x,w},NULL,6,-1.0,0);
	//x7036
	leftlookupandpush(2919,t3_3,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,x,w},6),NULL,(size_t []) {s,s,s,u,x,w},NULL,6,1.0,0);
	//x7037
	leftlookupandpush(2920,t3_6,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxcww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,x,w},6),NULL,(size_t []) {s,s,u,s,x,w},NULL,6,1.0,0);
	//x7043
	leftlookupandpush(3158,t3_12,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxxww},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,x,w},6),NULL,(size_t []) {s,s,s,u,x,w},NULL,6,1.0,0);
	//x7044
	leftlookupandpush(3159,t3_15,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,x,w},6),NULL,(size_t []) {s,s,u,s,x,w},NULL,6,1.0,0);
	//x7045
	leftlookupandpush(3160,t3_11,transarray[42],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxxuw},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,x,w},6),NULL,(size_t []) {s,s,s,u,x,w},NULL,6,-1.0,0);
	//x7046
	leftlookupandpush(3161,t3_14,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxwu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,x,w},6),NULL,(size_t []) {s,s,u,s,x,w},NULL,6,1.0,0);
	//x7047
	leftlookupandpush(3162,t3_9,transarray[42],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxxpw},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,x,w},6),NULL,(size_t []) {s,s,s,u,x,w},NULL,6,-1.0,0);
	//x7048
	leftlookupandpush(3163,t3_3,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gcxww},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,x,w},6),NULL,(size_t []) {s,s,s,u,x,w},NULL,6,1.0,0);
	//x7049
	leftlookupandpush(3164,t3_6,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,x,w},6),NULL,(size_t []) {s,s,u,s,x,w},NULL,6,1.0,0);
	//x7054
	pushlhs(arraytranspose(t3_16,transarray[43],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxww},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,x,w},6),NULL,(size_t []) {s,s,s,u,x,w},NULL,6,1.0,0);
	//x7055
	pushlhs(arraytranspose(t3_14,transarray[43],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxuw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,x,w},6),NULL,(size_t []) {s,s,s,u,x,w},NULL,6,1.0,0);
	//x7056
	pushlhs(arraytranspose(t3_9,transarray[43],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxpw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,x,w},6),NULL,(size_t []) {s,s,s,u,x,w},NULL,6,1.0,0);
	//x7057
	pushlhs(arraytranspose(t3_7,transarray[43],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcww},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,x,w},6),NULL,(size_t []) {s,s,s,u,x,w},NULL,6,1.0,0);
	//x7058
	pushlhs(t2_2,2,0,0);
	pushrhs(gauxuw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u,x,u},6),NULL,(size_t []) {s,s,s,u,x,u},NULL,6,-1.0,0);
	//x7063
	leftlookupandpush(3165,t3_12,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxuw},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,x,u},6),NULL,(size_t []) {s,s,s,u,x,u},NULL,6,1.0,0);
	//x7064
	leftlookupandpush(3166,t3_15,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxxuw},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,x,u},6),NULL,(size_t []) {s,s,u,s,x,u},NULL,6,1.0,0);
	//x7065
	leftlookupandpush(3167,t3_11,transarray[42],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxuu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,x,u},6),NULL,(size_t []) {s,s,s,u,x,u},NULL,6,-1.0,0);
	//x7066
	leftlookupandpush(3168,t3_14,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxxuu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,x,u},6),NULL,(size_t []) {s,s,u,s,x,u},NULL,6,1.0,0);
	//x7067
	leftlookupandpush(3169,t3_9,transarray[42],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxup},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,x,u},6),NULL,(size_t []) {s,s,s,u,x,u},NULL,6,-1.0,0);
	//x7068
	leftlookupandpush(3170,t3_3,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcuw},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,x,u},6),NULL,(size_t []) {s,s,s,u,x,u},NULL,6,1.0,0);
	//x7069
	leftlookupandpush(3171,t3_6,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxcuw},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,x,u},6),NULL,(size_t []) {s,s,u,s,x,u},NULL,6,1.0,0);
	//x7070
	pushlhs(t2_2,2,0,0);
	pushrhs(gxuuw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,u,u},6),NULL,(size_t []) {s,s,s,x,u,u},NULL,6,-1.0,0);
	//x7075
	leftlookupandpush(3177,t3_12,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxxwu},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,x,u},6),NULL,(size_t []) {s,s,s,u,x,u},NULL,6,-1.0,0);
	//x7076
	leftlookupandpush(3178,t3_15,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxuw},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,x,u},6),NULL,(size_t []) {s,s,u,s,x,u},NULL,6,-1.0,0);
	//x7077
	leftlookupandpush(3179,t3_11,transarray[42],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxxuu},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,x,u},6),NULL,(size_t []) {s,s,s,u,x,u},NULL,6,1.0,0);
	//x7078
	leftlookupandpush(3180,t3_14,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxuu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,x,u},6),NULL,(size_t []) {s,s,u,s,x,u},NULL,6,-1.0,0);
	//x7079
	leftlookupandpush(3181,t3_9,transarray[42],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxxpu},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,x,u},6),NULL,(size_t []) {s,s,s,u,x,u},NULL,6,1.0,0);
	//x7080
	leftlookupandpush(3182,t3_3,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gcxwu},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,x,u},6),NULL,(size_t []) {s,s,s,u,x,u},NULL,6,-1.0,0);
	//x7081
	leftlookupandpush(3183,t3_6,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcuw},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,x,u},6),NULL,(size_t []) {s,s,u,s,x,u},NULL,6,-1.0,0);
	//x7083
	pushlhs(t2_2,2,0,0);
	pushrhs(guxuw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u,x,u},6),NULL,(size_t []) {s,s,s,u,x,u},NULL,6,-1.0,0);
	//x7086
	leftlookupandpush(3172,t3_16,transarray[43],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxxwu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,x,u},6),NULL,(size_t []) {s,s,s,u,x,u},NULL,6,1.0,0);
	//x7087
	leftlookupandpush(3173,t3_14,transarray[43],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxxuu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,x,u},6),NULL,(size_t []) {s,s,s,u,x,u},NULL,6,1.0,0);
	//x7088
	leftlookupandpush(3174,t3_9,transarray[43],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxxpu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,x,u},6),NULL,(size_t []) {s,s,s,u,x,u},NULL,6,1.0,0);
	//x7089
	leftlookupandpush(3175,t3_7,transarray[43],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxcwu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,x,u},6),NULL,(size_t []) {s,s,s,u,x,u},NULL,6,1.0,0);
	//x7091
	pushlhs(t1_2,0,0,0);
	pushrhs(gxucw,2,1,0);
	pushres(initializeanything((size_t []) {s,x,u,c},4),NULL,(size_t []) {s,x,u,c},NULL,4,-1.0,0);
	//x7099
	pushlhs(t1_2,0,0,0);
	pushrhs(gauxpw,2,1,0);
	pushres(initializeanything((size_t []) {s,u,x,s},4),NULL,(size_t []) {s,u,x,s},NULL,4,-1.0,0);
	//x7107
	pushlhs(t1_2,0,0,0);
	pushrhs(guxpw,2,1,0);
	pushres(initializeanything((size_t []) {s,u,x,s},4),NULL,(size_t []) {s,u,x,s},NULL,4,1.0,0);
	//x7109
	pushlhs(t1_2,0,0,0);
	pushrhs(gxupw,2,1,0);
	pushres(initializeanything((size_t []) {s,x,u,s},4),NULL,(size_t []) {s,x,u,s},NULL,4,1.0,0);
	//x7129
	pushlhs(t1_5,0,0,0);
	pushrhs(guxww,2,1,0);
	pushres(initializeanything((size_t []) {c,u,x,w},4),NULL,(size_t []) {c,u,x,w},NULL,4,-1.0,0);
	//x7135
	pushlhs(t1_5,0,0,0);
	pushrhs(guxuw,2,1,0);
	pushres(initializeanything((size_t []) {c,u,x,u},4),NULL,(size_t []) {c,u,x,u},NULL,4,-1.0,0);
	//x7141
	pushlhs(t1_5,0,0,0);
	pushrhs(guxpw,2,1,0);
	pushres(initializeanything((size_t []) {c,u,x,s},4),NULL,(size_t []) {c,u,x,s},NULL,4,-1.0,0);
	//x7143
	pushlhs(t1_5,0,0,0);
	pushrhs(gapxpw,2,1,0);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,-1.0,0);
	//x7144
	pushlhs(t1_5,0,0,0);
	pushrhs(gxppw,2,1,0);
	pushres(initializeanything((size_t []) {c,x,s,s},4),NULL,(size_t []) {c,x,s,s},NULL,4,1.0,0);
	//x7148
	pushlhs(t1_6,0,0,1);
	pushrhs(gxxcp,0,0,0);
	pushres(initializeanything((size_t []) {s,x,c,s},4),NULL,(size_t []) {s,x,c,s},NULL,4,-1.0,0);
	//x7149
	pushlhs(t1_5,0,0,0);
	pushrhs(gxupw,2,1,0);
	pushres(initializeanything((size_t []) {c,x,u,s},4),NULL,(size_t []) {c,x,u,s},NULL,4,-1.0,0);
	//x7154
	pushlhs(t2_2,2,0,0);
	pushrhs(gxxcw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,x,c},6),NULL,(size_t []) {s,s,s,x,x,c},NULL,6,1.0,0);
	//x7155
	leftlookupandpush(3130,t3_8,transarray[13],NULL,3,0);
	pushrhs(gxxww,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,x,x},6),NULL,(size_t []) {s,s,c,s,x,x},NULL,6,1.0,0);
	//x7156
	leftlookupandpush(3131,t3_6,transarray[13],NULL,3,0);
	pushrhs(gxxuw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,x,x},6),NULL,(size_t []) {s,s,c,s,x,x},NULL,6,1.0,0);
	//x7157
	leftlookupandpush(3132,t3_7,transarray[13],NULL,3,0);
	pushrhs(gxxwu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,x,x},6),NULL,(size_t []) {s,s,c,s,x,x},NULL,6,1.0,0);
	//x7158
	leftlookupandpush(3133,t3_1,transarray[13],NULL,3,0);
	pushrhs(gxxpw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,x,x},6),NULL,(size_t []) {s,s,c,s,x,x},NULL,6,1.0,0);
	//x7159
	pushlhs(t2_2,2,0,0);
	pushrhs(gaucww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u,c,w},6),NULL,(size_t []) {s,s,s,u,c,w},NULL,6,-1.0,0);
	//x7164
	leftlookupandpush(3185,t3_12,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gacxww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,w},6),NULL,(size_t []) {s,s,s,u,c,w},NULL,6,1.0,0);
	//x7165
	leftlookupandpush(3186,t3_15,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gcxww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,w},6),NULL,(size_t []) {s,s,u,s,c,w},NULL,6,1.0,0);
	//x7166
	leftlookupandpush(3187,t3_11,transarray[42],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gacxwu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,w},6),NULL,(size_t []) {s,s,s,u,c,w},NULL,6,-1.0,0);
	//x7167
	leftlookupandpush(3188,t3_14,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gcxwu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,w},6),NULL,(size_t []) {s,s,u,s,c,w},NULL,6,1.0,0);
	//x7168
	leftlookupandpush(3189,t3_9,transarray[42],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gacxwp},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,w},6),NULL,(size_t []) {s,s,s,u,c,w},NULL,6,-1.0,0);
	//x7169
	leftlookupandpush(3190,t3_3,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaccww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,w},6),NULL,(size_t []) {s,s,s,u,c,w},NULL,6,1.0,0);
	//x7170
	leftlookupandpush(3191,t3_6,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gccww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,w},6),NULL,(size_t []) {s,s,u,s,c,w},NULL,6,1.0,0);
	//x7171
	pushlhs(t2_2,2,0,0);
	pushrhs(gcuww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,u,w},6),NULL,(size_t []) {s,s,s,c,u,w},NULL,6,-1.0,0);
	//x7176
	leftlookupandpush(3214,t3_12,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxcww},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,w},6),NULL,(size_t []) {s,s,s,u,c,w},NULL,6,-1.0,0);
	//x7177
	leftlookupandpush(3215,t3_15,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gacxww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,w},6),NULL,(size_t []) {s,s,u,s,c,w},NULL,6,-1.0,0);
	//x7178
	leftlookupandpush(3216,t3_11,transarray[42],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxcuw},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,w},6),NULL,(size_t []) {s,s,s,u,c,w},NULL,6,1.0,0);
	//x7179
	leftlookupandpush(3217,t3_14,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gacxwu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,w},6),NULL,(size_t []) {s,s,u,s,c,w},NULL,6,-1.0,0);
	//x7180
	leftlookupandpush(3218,t3_9,transarray[42],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxcpw},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,w},6),NULL,(size_t []) {s,s,s,u,c,w},NULL,6,1.0,0);
	//x7181
	leftlookupandpush(3219,t3_3,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gccww},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,w},6),NULL,(size_t []) {s,s,s,u,c,w},NULL,6,-1.0,0);
	//x7182
	leftlookupandpush(3220,t3_6,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaccww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,w},6),NULL,(size_t []) {s,s,u,s,c,w},NULL,6,-1.0,0);
	//x7184
	pushlhs(t2_2,2,0,0);
	pushrhs(gucww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u,c,w},6),NULL,(size_t []) {s,s,s,u,c,w},NULL,6,-1.0,0);
	//x7187
	leftlookupandpush(3193,t3_16,transarray[43],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gcxww},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,w},6),NULL,(size_t []) {s,s,s,u,c,w},NULL,6,1.0,0);
	//x7188
	leftlookupandpush(3194,t3_14,transarray[43],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gcxuw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,w},6),NULL,(size_t []) {s,s,s,u,c,w},NULL,6,1.0,0);
	//x7189
	leftlookupandpush(3195,t3_9,transarray[43],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gcxpw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,w},6),NULL,(size_t []) {s,s,s,u,c,w},NULL,6,1.0,0);
	//x7190
	leftlookupandpush(3196,t3_7,transarray[43],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gccww},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,w},6),NULL,(size_t []) {s,s,s,u,c,w},NULL,6,1.0,0);
	//x7191
	pushlhs(t1_5,0,0,0);
	pushrhs(gucww,2,1,0);
	pushres(initializeanything((size_t []) {c,u,c,w},4),NULL,(size_t []) {c,u,c,w},NULL,4,-1.0,0);
	//x7201
	pushlhs(t2hat_1,2,0,0);
	pushrhs(gxchw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x,c,s},6),NULL,(size_t []) {s,c,s,x,c,s},NULL,6,1.0,0);
	//x7202
	pushlhs(t2hat_1,2,0,0);
	pushrhs(gcxhw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,x,s},6),NULL,(size_t []) {s,c,s,c,x,s},NULL,6,1.0,0);
	//x7205
	leftlookupandpush(3128,t2_15,transarray[1],NULL,2,0);
	pushrhs(gcxhw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,x,s},6),NULL,(size_t []) {s,c,s,c,x,s},NULL,6,-1.0,0);
	//x7206
	leftlookupandpush(3237,t2_15,transarray[1],NULL,2,0);
	pushrhs(gxchw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x,c,s},6),NULL,(size_t []) {s,c,s,x,c,s},NULL,6,-1.0,0);
	//x7207
	pushlhs(t2_2,2,0,0);
	pushrhs(gcxcw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,x,c},6),NULL,(size_t []) {s,s,s,c,x,c},NULL,6,1.0,0);
	//x7208
	pushlhs(t2_2,2,0,0);
	pushrhs(gxccw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,c,c},6),NULL,(size_t []) {s,s,s,x,c,c},NULL,6,1.0,0);
	//x7209
	leftlookupandpush(3209,t3_8,transarray[13],NULL,3,0);
	pushrhs(gxcww,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,x,c},6),NULL,(size_t []) {s,s,c,s,x,c},NULL,6,1.0,0);
	//x7210
	leftlookupandpush(3241,t3_8,transarray[13],NULL,3,0);
	pushrhs(gcxww,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,c,x},6),NULL,(size_t []) {s,s,c,s,c,x},NULL,6,1.0,0);
	//x7211
	leftlookupandpush(3210,t3_6,transarray[13],NULL,3,0);
	pushrhs(gxcuw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,x,c},6),NULL,(size_t []) {s,s,c,s,x,c},NULL,6,1.0,0);
	//x7212
	leftlookupandpush(3243,t3_6,transarray[13],NULL,3,0);
	pushrhs(gcxuw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,c,x},6),NULL,(size_t []) {s,s,c,s,c,x},NULL,6,1.0,0);
	//x7213
	leftlookupandpush(3211,t3_7,transarray[13],NULL,3,0);
	pushrhs(gxcwu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,x,c},6),NULL,(size_t []) {s,s,c,s,x,c},NULL,6,1.0,0);
	//x7214
	leftlookupandpush(3245,t3_7,transarray[13],NULL,3,0);
	pushrhs(gcxwu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,c,x},6),NULL,(size_t []) {s,s,c,s,c,x},NULL,6,1.0,0);
	//x7215
	leftlookupandpush(3212,t3_1,transarray[13],NULL,3,0);
	pushrhs(gxcpw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,x,c},6),NULL,(size_t []) {s,s,c,s,x,c},NULL,6,1.0,0);
	//x7216
	leftlookupandpush(3247,t3_1,transarray[13],NULL,3,0);
	pushrhs(gcxpw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,c,x},6),NULL,(size_t []) {s,s,c,s,c,x},NULL,6,1.0,0);
	//x7217
	pushlhs(t1_2,0,0,0);
	pushrhs(gauhww,2,1,0);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,-1.0,0);
	//x7221
	pushlhs(t1_2,0,0,0);
	pushrhs(guhww,2,1,0);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,-1.0,0);
	runbatch();
	//x5706
	leftlookupandpush(2820,t2hat_13,transarray[0],redarray[1],1,0);
	pushrhs(multisum((struct doublearray *[]) {gpphw,retrieveres(2560),retrieveres(529),retrieveres(878),retrieveres(490),retrieveres(854),retrieveres(911),retrieveres(673),retrieveres(597),retrieveres(598),retrieveres(599),retrieveres(600),retrieveres(601),retrieveres(858),retrieveres(2714),retrieveres(2715),retrieveres(2716),retrieveres(2717),retrieveres(966),retrieveres(1002),retrieveres(760),retrieveres(1007),retrieveres(903),retrieveres(2718),retrieveres(2719),retrieveres(2720),retrieveres(2721),retrieveres(2722),retrieveres(2723),retrieveres(2724),retrieveres(2725),retrieveres(2726),retrieveres(2727),retrieveres(602),retrieveres(762),retrieveres(603),retrieveres(973),retrieveres(2728),retrieveres(2729),retrieveres(2730),retrieveres(2731),retrieveres(2732),retrieveres(2733),retrieveres(2734),retrieveres(2735)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[10],transarray[7],transarray[8],transarray[9],transarray[8],transarray[8],transarray[9],transarray[8],transarray[8],transarray[9],transarray[8],NULL,transarray[8],transarray[9],transarray[8],transarray[9],transarray[9],transarray[8],transarray[8],transarray[2],NULL,transarray[2],NULL,transarray[8],transarray[9],transarray[9],transarray[8],transarray[9],transarray[9],transarray[8],transarray[9],transarray[9],transarray[8],transarray[2],NULL,transarray[2],NULL,transarray[8],transarray[9],transarray[8],transarray[9],transarray[8],transarray[9]},NULL,45),2,1,1);
	queueremoval(490);
	queueremoval(854);
	queueremoval(911);
	queueremoval(673);
	queueremoval(597);
	queueremoval(598);
	queueremoval(599);
	queueremoval(600);
	queueremoval(601);
	queueremoval(858);
	queueremoval(2714);
	queueremoval(2715);
	queueremoval(2716);
	queueremoval(2717);
	queueremoval(966);
	queueremoval(1002);
	queueremoval(760);
	queueremoval(1007);
	queueremoval(903);
	queueremoval(2718);
	queueremoval(2719);
	queueremoval(2720);
	queueremoval(2721);
	queueremoval(2722);
	queueremoval(2723);
	queueremoval(2724);
	queueremoval(2725);
	queueremoval(2726);
	queueremoval(2727);
	queueremoval(602);
	queueremoval(762);
	queueremoval(603);
	queueremoval(973);
	queueremoval(2728);
	queueremoval(2729);
	queueremoval(2730);
	queueremoval(2731);
	queueremoval(2732);
	queueremoval(2733);
	queueremoval(2734);
	queueremoval(2735);
	pushres(initializeanything((size_t []) {nchoosek(c,2),u,s,s,s},5),permarray[2],(size_t []) {c,c,u,s,s,s},redarray[2],6,1.0,0);
	//x6116
	pushlhs(arraytranspose(t2hat_17,transarray[3],redarray[7]),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(975),retrieveres(2603),retrieveres(491),retrieveres(916),retrieveres(2843),retrieveres(2844),retrieveres(984),retrieveres(932),retrieveres(2845),retrieveres(2846),retrieveres(616),retrieveres(1045),gxphh,retrieveres(523),retrieveres(927),retrieveres(979),retrieveres(617),retrieveres(921),retrieveres(805),retrieveres(956),retrieveres(818),retrieveres(827),retrieveres(2847),retrieveres(2848),retrieveres(2849),retrieveres(2850),retrieveres(2851),retrieveres(2852),retrieveres(2853),retrieveres(2854),retrieveres(2855),retrieveres(2856),retrieveres(2857),retrieveres(738),retrieveres(618),retrieveres(740),retrieveres(2858),retrieveres(2859),retrieveres(2860),retrieveres(2861),retrieveres(2862),retrieveres(2863),retrieveres(2864),retrieveres(822),retrieveres(619)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[5],transarray[44],transarray[44],transarray[21],transarray[44],transarray[21],transarray[44],transarray[21],transarray[44],transarray[21],transarray[44],transarray[3],transarray[29],transarray[45],transarray[45],transarray[45],transarray[46],transarray[46],transarray[46],transarray[46],transarray[46],transarray[44],transarray[21],transarray[44],transarray[21],transarray[21],transarray[44],transarray[21],transarray[44],transarray[21],transarray[44],transarray[21],transarray[45],transarray[46],transarray[46],transarray[44],transarray[21],transarray[44],transarray[21],transarray[21],transarray[44],transarray[21],transarray[45],transarray[46]},NULL,45),0,0,1);
	queueremoval(491);
	queueremoval(916);
	queueremoval(2843);
	queueremoval(2844);
	queueremoval(984);
	queueremoval(932);
	queueremoval(2845);
	queueremoval(2846);
	queueremoval(616);
	queueremoval(1045);
	queueremoval(927);
	queueremoval(979);
	queueremoval(617);
	queueremoval(921);
	queueremoval(805);
	queueremoval(956);
	queueremoval(818);
	queueremoval(827);
	queueremoval(2847);
	queueremoval(2848);
	queueremoval(2849);
	queueremoval(2850);
	queueremoval(2851);
	queueremoval(2852);
	queueremoval(2853);
	queueremoval(2854);
	queueremoval(2855);
	queueremoval(2856);
	queueremoval(2857);
	queueremoval(738);
	queueremoval(618);
	queueremoval(740);
	queueremoval(2858);
	queueremoval(2859);
	queueremoval(2860);
	queueremoval(2861);
	queueremoval(2862);
	queueremoval(2863);
	queueremoval(2864);
	queueremoval(822);
	queueremoval(619);
	pushres(initializeanything((size_t []) {c,nchoosek(u,2),s,s,s},5),permarray[0],(size_t []) {c,u,u,s,s,s},redarray[0],6,1.0,0);
	//x6652
	pushlhs(t2_41,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpphw,retrieveres(2563),retrieveres(534),retrieveres(816),retrieveres(492),retrieveres(635),retrieveres(917),retrieveres(1014),retrieveres(636),retrieveres(734),retrieveres(637),retrieveres(638),retrieveres(770),retrieveres(1021),retrieveres(2929),retrieveres(2930),retrieveres(2931),retrieveres(2932),retrieveres(963),retrieveres(830),retrieveres(991),retrieveres(845),retrieveres(996),retrieveres(2933),retrieveres(2934),retrieveres(2935),retrieveres(2936),retrieveres(2937),retrieveres(2938),retrieveres(2939),retrieveres(2940),retrieveres(2941),retrieveres(2942),retrieveres(772),retrieveres(774),retrieveres(833),retrieveres(776),retrieveres(2943),retrieveres(2944),retrieveres(2945),retrieveres(2946),retrieveres(2947),retrieveres(2948),retrieveres(2949),retrieveres(2950)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[7],transarray[10],transarray[8],transarray[8],transarray[8],transarray[9],transarray[8],transarray[8],transarray[9],transarray[8],transarray[9],transarray[2],transarray[8],transarray[9],transarray[8],transarray[9],transarray[8],transarray[8],transarray[9],NULL,transarray[2],transarray[1],transarray[11],transarray[8],transarray[9],transarray[9],transarray[8],transarray[9],transarray[9],transarray[8],transarray[9],transarray[8],transarray[9],NULL,transarray[2],transarray[1],transarray[11],transarray[9],transarray[8],transarray[9],transarray[8],transarray[9],transarray[8]},NULL,45),2,1,1);
	queueremoval(492);
	queueremoval(635);
	queueremoval(917);
	queueremoval(1014);
	queueremoval(636);
	queueremoval(734);
	queueremoval(637);
	queueremoval(638);
	queueremoval(770);
	queueremoval(1021);
	queueremoval(2929);
	queueremoval(2930);
	queueremoval(2931);
	queueremoval(2932);
	queueremoval(963);
	queueremoval(830);
	queueremoval(991);
	queueremoval(845);
	queueremoval(996);
	queueremoval(2933);
	queueremoval(2934);
	queueremoval(2935);
	queueremoval(2936);
	queueremoval(2937);
	queueremoval(2938);
	queueremoval(2939);
	queueremoval(2940);
	queueremoval(2941);
	queueremoval(2942);
	queueremoval(772);
	queueremoval(774);
	queueremoval(833);
	queueremoval(776);
	queueremoval(2943);
	queueremoval(2944);
	queueremoval(2945);
	queueremoval(2946);
	queueremoval(2947);
	queueremoval(2948);
	queueremoval(2949);
	queueremoval(2950);
	pushres(initializeanything((size_t []) {c,c,u,s,s,s},6),NULL,(size_t []) {c,c,u,s,s,s},NULL,6,1.0,0);
	//x7250
	pushlhs(arraytranspose(t2_49,transarray[3],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(879),retrieveres(2604),retrieveres(493),retrieveres(1017),retrieveres(3135),retrieveres(3136),retrieveres(849),retrieveres(1052),retrieveres(3137),retrieveres(3138),retrieveres(786),retrieveres(852),gxphh,retrieveres(512),retrieveres(938),retrieveres(859),retrieveres(943),retrieveres(791),retrieveres(824),retrieveres(1023),retrieveres(948),retrieveres(793),retrieveres(3139),retrieveres(3140),retrieveres(3141),retrieveres(3142),retrieveres(3143),retrieveres(3144),retrieveres(3145),retrieveres(3146),retrieveres(3147),retrieveres(3148),retrieveres(3149),retrieveres(658),retrieveres(751),retrieveres(659),retrieveres(3150),retrieveres(3151),retrieveres(3152),retrieveres(3153),retrieveres(3154),retrieveres(3155),retrieveres(3156),retrieveres(660),retrieveres(788)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[21],NULL,transarray[11],transarray[1],transarray[11],NULL,transarray[2],transarray[1],transarray[11],NULL,transarray[2],transarray[22],transarray[8],transarray[7],transarray[7],transarray[7],transarray[7],transarray[7],transarray[10],transarray[10],transarray[10],NULL,transarray[2],NULL,transarray[2],transarray[2],NULL,transarray[2],transarray[2],NULL,transarray[2],NULL,transarray[7],transarray[7],transarray[10],NULL,transarray[2],NULL,transarray[2],transarray[2],transarray[2],NULL,transarray[7],transarray[10]},NULL,45),2,1,1);
	queueremoval(493);
	queueremoval(1017);
	queueremoval(3135);
	queueremoval(3136);
	queueremoval(849);
	queueremoval(1052);
	queueremoval(3137);
	queueremoval(3138);
	queueremoval(786);
	queueremoval(852);
	queueremoval(938);
	queueremoval(859);
	queueremoval(943);
	queueremoval(791);
	queueremoval(824);
	queueremoval(1023);
	queueremoval(948);
	queueremoval(793);
	queueremoval(3139);
	queueremoval(3140);
	queueremoval(3141);
	queueremoval(3142);
	queueremoval(3143);
	queueremoval(3144);
	queueremoval(3145);
	queueremoval(3146);
	queueremoval(3147);
	queueremoval(3148);
	queueremoval(3149);
	queueremoval(658);
	queueremoval(751);
	queueremoval(659);
	queueremoval(3150);
	queueremoval(3151);
	queueremoval(3152);
	queueremoval(3153);
	queueremoval(3154);
	queueremoval(3155);
	queueremoval(3156);
	queueremoval(660);
	queueremoval(788);
	pushres(initializeanything((size_t []) {c,u,u,s,s,s},6),NULL,(size_t []) {c,u,u,s,s,s},NULL,6,1.0,0);
	//x4698
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpphw,retrieveres(1301),retrieveres(2495),retrieveres(2496),retrieveres(497),retrieveres(541),retrieveres(2497),retrieveres(2498),retrieveres(589),retrieveres(590),retrieveres(2499),retrieveres(591),retrieveres(592),retrieveres(2500),retrieveres(2501),retrieveres(2502),retrieveres(2503),retrieveres(2504),retrieveres(720),retrieveres(2505),retrieveres(2506),retrieveres(1032),retrieveres(2507),retrieveres(2508),retrieveres(2509),retrieveres(2510),retrieveres(2511),retrieveres(2512),retrieveres(2513),retrieveres(2514),retrieveres(2515),retrieveres(2516),retrieveres(2517),retrieveres(722),retrieveres(2518),retrieveres(1039),retrieveres(2519),retrieveres(2520),retrieveres(2521),retrieveres(2522),retrieveres(2523),retrieveres(2524),retrieveres(2525),retrieveres(2526),retrieveres(2527)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[10],transarray[7],transarray[8],transarray[9],transarray[8],transarray[8],transarray[9],transarray[8],transarray[8],transarray[9],transarray[8],NULL,transarray[8],transarray[9],transarray[8],transarray[9],transarray[9],transarray[8],transarray[8],transarray[2],NULL,transarray[2],NULL,transarray[8],transarray[9],transarray[9],transarray[8],transarray[9],transarray[9],transarray[8],transarray[9],transarray[9],transarray[8],transarray[2],NULL,transarray[2],NULL,transarray[8],transarray[9],transarray[8],transarray[9],transarray[8],transarray[9]},NULL,45),2,1,1);
	queueremoval(2495);
	queueremoval(2496);
	queueremoval(497);
	queueremoval(541);
	queueremoval(2497);
	queueremoval(2498);
	queueremoval(589);
	queueremoval(590);
	queueremoval(2499);
	queueremoval(591);
	queueremoval(592);
	queueremoval(2500);
	queueremoval(2501);
	queueremoval(2502);
	queueremoval(2503);
	queueremoval(2504);
	queueremoval(720);
	queueremoval(2505);
	queueremoval(2506);
	queueremoval(1032);
	queueremoval(2507);
	queueremoval(2508);
	queueremoval(2509);
	queueremoval(2510);
	queueremoval(2511);
	queueremoval(2512);
	queueremoval(2513);
	queueremoval(2514);
	queueremoval(2515);
	queueremoval(2516);
	queueremoval(2517);
	queueremoval(722);
	queueremoval(2518);
	queueremoval(1039);
	queueremoval(2519);
	queueremoval(2520);
	queueremoval(2521);
	queueremoval(2522);
	queueremoval(2523);
	queueremoval(2524);
	queueremoval(2525);
	queueremoval(2526);
	queueremoval(2527);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x1622
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1324),retrieveres(1325),retrieveres(498),retrieveres(1485),retrieveres(1486),retrieveres(1487),retrieveres(863),retrieveres(1488),retrieveres(1489),retrieveres(1490),retrieveres(867),retrieveres(1491),gxphh,retrieveres(511),retrieveres(801),retrieveres(871),retrieveres(874),retrieveres(1492),retrieveres(1493),retrieveres(1494),retrieveres(1495),retrieveres(1496),retrieveres(1497),retrieveres(1498),retrieveres(1499),retrieveres(1500),retrieveres(1501),retrieveres(1502),retrieveres(1503),retrieveres(1504),retrieveres(1505),retrieveres(1506),retrieveres(1507),retrieveres(705),retrieveres(542),retrieveres(1508),retrieveres(1509),retrieveres(1510),retrieveres(1511),retrieveres(1512),retrieveres(1513),retrieveres(1514),retrieveres(1515),retrieveres(707),retrieveres(543)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[5],transarray[44],transarray[44],transarray[21],transarray[44],transarray[21],transarray[44],transarray[21],transarray[44],transarray[21],transarray[44],transarray[3],transarray[29],transarray[45],transarray[45],transarray[45],transarray[46],transarray[46],transarray[46],transarray[46],transarray[46],transarray[44],transarray[21],transarray[44],transarray[21],transarray[21],transarray[44],transarray[21],transarray[44],transarray[21],transarray[44],transarray[21],transarray[45],transarray[46],transarray[46],transarray[44],transarray[21],transarray[44],transarray[21],transarray[21],transarray[44],transarray[21],transarray[45],transarray[46]},NULL,45),0,0,1);
	queueremoval(498);
	queueremoval(1485);
	queueremoval(1486);
	queueremoval(1487);
	queueremoval(863);
	queueremoval(1488);
	queueremoval(1489);
	queueremoval(1490);
	queueremoval(867);
	queueremoval(1491);
	queueremoval(801);
	queueremoval(871);
	queueremoval(874);
	queueremoval(1492);
	queueremoval(1493);
	queueremoval(1494);
	queueremoval(1495);
	queueremoval(1496);
	queueremoval(1497);
	queueremoval(1498);
	queueremoval(1499);
	queueremoval(1500);
	queueremoval(1501);
	queueremoval(1502);
	queueremoval(1503);
	queueremoval(1504);
	queueremoval(1505);
	queueremoval(1506);
	queueremoval(1507);
	queueremoval(705);
	queueremoval(542);
	queueremoval(1508);
	queueremoval(1509);
	queueremoval(1510);
	queueremoval(1511);
	queueremoval(1512);
	queueremoval(1513);
	queueremoval(1514);
	queueremoval(1515);
	queueremoval(707);
	queueremoval(543);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x756
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(485),fxc,retrieveres(1199),retrieveres(1240),retrieveres(1201),retrieveres(1241),retrieveres(1242),retrieveres(1243),retrieveres(1244),retrieveres(1245),retrieveres(1246),retrieveres(1247),retrieveres(1248),retrieveres(1249),retrieveres(1250),retrieveres(1251),retrieveres(1252),retrieveres(1253),retrieveres(1254),retrieveres(1202),retrieveres(1255),retrieveres(1256),retrieveres(1257),retrieveres(1258),retrieveres(1259),retrieveres(1260),retrieveres(1261),retrieveres(1262),retrieveres(1203),retrieveres(1263),retrieveres(1264),retrieveres(1265),retrieveres(1266),retrieveres(1267),retrieveres(1268),retrieveres(1269),retrieveres(1270)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[47],transarray[47],transarray[47],transarray[47],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[47],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[47],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,37),0,1,1);
	queueremoval(485);
	queueremoval(1240);
	queueremoval(1241);
	queueremoval(1242);
	queueremoval(1243);
	queueremoval(1244);
	queueremoval(1245);
	queueremoval(1246);
	queueremoval(1247);
	queueremoval(1248);
	queueremoval(1249);
	queueremoval(1250);
	queueremoval(1251);
	queueremoval(1252);
	queueremoval(1253);
	queueremoval(1254);
	queueremoval(1255);
	queueremoval(1256);
	queueremoval(1257);
	queueremoval(1258);
	queueremoval(1259);
	queueremoval(1260);
	queueremoval(1261);
	queueremoval(1262);
	queueremoval(1263);
	queueremoval(1264);
	queueremoval(1265);
	queueremoval(1266);
	queueremoval(1267);
	queueremoval(1268);
	queueremoval(1269);
	queueremoval(1270);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x4366
	pushlhs(t2_41,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fuw,retrieveres(495),retrieveres(1716),retrieveres(1717),retrieveres(1718),retrieveres(1802),retrieveres(1803),retrieveres(1804),retrieveres(1805),retrieveres(2283),retrieveres(2284),retrieveres(1719),retrieveres(1806),retrieveres(1807),retrieveres(1808),retrieveres(1809),retrieveres(1810),retrieveres(1811),retrieveres(2285),retrieveres(2286),retrieveres(2287),retrieveres(1812),retrieveres(1813),retrieveres(1720),retrieveres(2288),retrieveres(2289),retrieveres(2290),retrieveres(2291),retrieveres(2292),retrieveres(2293),retrieveres(2294),retrieveres(2295),retrieveres(2296),retrieveres(2297),retrieveres(2298),retrieveres(2299),retrieveres(2300)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,37),0,1,1);
	queueremoval(2283);
	queueremoval(2284);
	queueremoval(2285);
	queueremoval(2286);
	queueremoval(2287);
	queueremoval(2288);
	queueremoval(2289);
	queueremoval(2290);
	queueremoval(2291);
	queueremoval(2292);
	queueremoval(2293);
	queueremoval(2294);
	queueremoval(2295);
	queueremoval(2296);
	queueremoval(2297);
	queueremoval(2298);
	queueremoval(2299);
	queueremoval(2300);
	pushres(initializeanything((size_t []) {c,c,u,u},4),NULL,(size_t []) {c,c,u,u},NULL,4,1.0,0);
	//x4367
	pushlhs(t2_41,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fuw,retrieveres(500),retrieveres(1475),retrieveres(1476),retrieveres(1477),retrieveres(1814),retrieveres(1815),retrieveres(1816),retrieveres(1817),retrieveres(2301),retrieveres(2302),retrieveres(1478),retrieveres(1818),retrieveres(1819),retrieveres(1820),retrieveres(1821),retrieveres(1822),retrieveres(1823),retrieveres(2303),retrieveres(2304),retrieveres(2305),retrieveres(1824),retrieveres(1825),retrieveres(1479),retrieveres(2306),retrieveres(2307),retrieveres(2308),retrieveres(2309),retrieveres(2310),retrieveres(2311),retrieveres(2312),retrieveres(2313),retrieveres(2314),retrieveres(2315),retrieveres(2316),retrieveres(2317),retrieveres(2318)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,37),0,1,1);
	queueremoval(2301);
	queueremoval(2302);
	queueremoval(2303);
	queueremoval(2304);
	queueremoval(2305);
	queueremoval(2306);
	queueremoval(2307);
	queueremoval(2308);
	queueremoval(2309);
	queueremoval(2310);
	queueremoval(2311);
	queueremoval(2312);
	queueremoval(2313);
	queueremoval(2314);
	queueremoval(2315);
	queueremoval(2316);
	queueremoval(2317);
	queueremoval(2318);
	pushres(initializeanything((size_t []) {c,c,u,u},4),NULL,(size_t []) {c,c,u,u},NULL,4,1.0,0);
	//x4375
	leftlookupandpush(3254,t2_49,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(486),fxc,retrieveres(2012),retrieveres(2013),retrieveres(2014),retrieveres(2015),retrieveres(2016),retrieveres(2017),retrieveres(2018),retrieveres(2019),retrieveres(2020),retrieveres(2021),retrieveres(2333),retrieveres(2334),retrieveres(2335),retrieveres(2336),retrieveres(2337),retrieveres(2338),retrieveres(2339),retrieveres(2022),retrieveres(2023),retrieveres(2024),retrieveres(2025),retrieveres(2026),retrieveres(2027),retrieveres(2340),retrieveres(2341),retrieveres(2342),retrieveres(2028),retrieveres(2343),retrieveres(2344),retrieveres(2345),retrieveres(2346),retrieveres(2347),retrieveres(2348),retrieveres(2349),retrieveres(2350)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[47],transarray[47],transarray[47],transarray[47],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[47],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[47],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,37),0,1,1);
	queueremoval(2333);
	queueremoval(2334);
	queueremoval(2335);
	queueremoval(2336);
	queueremoval(2337);
	queueremoval(2338);
	queueremoval(2339);
	queueremoval(2340);
	queueremoval(2341);
	queueremoval(2342);
	queueremoval(2343);
	queueremoval(2344);
	queueremoval(2345);
	queueremoval(2346);
	queueremoval(2347);
	queueremoval(2348);
	queueremoval(2349);
	queueremoval(2350);
	pushres(initializeanything((size_t []) {c,u,u,c},4),NULL,(size_t []) {c,u,u,c},NULL,4,1.0,0);
	//x4385
	leftlookupandpush(3260,t2_49,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(496),fxc,retrieveres(1631),retrieveres(1632),retrieveres(1633),retrieveres(1634),retrieveres(1635),retrieveres(1636),retrieveres(1637),retrieveres(1638),retrieveres(1639),retrieveres(1640),retrieveres(2394),retrieveres(2395),retrieveres(2396),retrieveres(2397),retrieveres(2398),retrieveres(2399),retrieveres(2400),retrieveres(1641),retrieveres(1642),retrieveres(1643),retrieveres(1644),retrieveres(1645),retrieveres(1646),retrieveres(2401),retrieveres(2402),retrieveres(2403),retrieveres(1647),retrieveres(2404),retrieveres(2405),retrieveres(2406),retrieveres(2407),retrieveres(2408),retrieveres(2409),retrieveres(2410),retrieveres(2411)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[47],transarray[47],transarray[47],transarray[47],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[47],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[47],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,37),0,1,1);
	queueremoval(2394);
	queueremoval(2395);
	queueremoval(2396);
	queueremoval(2397);
	queueremoval(2398);
	queueremoval(2399);
	queueremoval(2400);
	queueremoval(2401);
	queueremoval(2402);
	queueremoval(2403);
	queueremoval(2404);
	queueremoval(2405);
	queueremoval(2406);
	queueremoval(2407);
	queueremoval(2408);
	queueremoval(2409);
	queueremoval(2410);
	queueremoval(2411);
	pushres(initializeanything((size_t []) {c,u,u,c},4),NULL,(size_t []) {c,u,u,c},NULL,4,1.0,0);
	//x5285
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(467),retrieveres(530),retrieveres(535),retrieveres(525),retrieveres(2594),retrieveres(2595),retrieveres(502),retrieveres(915),retrieveres(671),retrieveres(930),retrieveres(733),retrieveres(735),retrieveres(1041),retrieveres(880),retrieveres(522),retrieveres(884),retrieveres(925),retrieveres(976),retrieveres(2596),retrieveres(675),retrieveres(804),retrieveres(593),retrieveres(817),retrieveres(2597),retrieveres(2598),retrieveres(2599),retrieveres(2600),retrieveres(737),retrieveres(594),retrieveres(739),retrieveres(2601),retrieveres(2602),retrieveres(820),retrieveres(741)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[23],transarray[48],transarray[49],transarray[24],transarray[50],transarray[51],transarray[52],transarray[51],transarray[52],transarray[52],transarray[51],transarray[52],transarray[51],transarray[53],transarray[54],transarray[55],transarray[55],transarray[56],transarray[57],transarray[58],transarray[57],transarray[58],transarray[50],transarray[59],transarray[50],transarray[59],transarray[55],transarray[57],transarray[58],transarray[50],transarray[59],transarray[55],transarray[57]},NULL,34),0,0,1);
	queueremoval(467);
	queueremoval(530);
	queueremoval(535);
	queueremoval(525);
	queueremoval(2594);
	queueremoval(2595);
	queueremoval(502);
	queueremoval(915);
	queueremoval(671);
	queueremoval(930);
	queueremoval(733);
	queueremoval(735);
	queueremoval(1041);
	queueremoval(880);
	queueremoval(522);
	queueremoval(884);
	queueremoval(925);
	queueremoval(976);
	queueremoval(2596);
	queueremoval(675);
	queueremoval(804);
	queueremoval(593);
	queueremoval(817);
	queueremoval(2597);
	queueremoval(2598);
	queueremoval(2599);
	queueremoval(2600);
	queueremoval(737);
	queueremoval(594);
	queueremoval(739);
	queueremoval(2601);
	queueremoval(2602);
	queueremoval(820);
	queueremoval(741);
	pushres(initializeanything((size_t []) {u,c,s,s,s,s},6),NULL,(size_t []) {u,c,s,s,s,s},NULL,6,1.0,0);
	//x111
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(482),fxh,retrieveres(1073),retrieveres(1074),retrieveres(1075),retrieveres(1076),retrieveres(1077),retrieveres(1078),retrieveres(1079),retrieveres(1080),retrieveres(1081),retrieveres(1082),retrieveres(1083),retrieveres(1084),retrieveres(1085),retrieveres(1086),retrieveres(1087),retrieveres(1088),retrieveres(1089),retrieveres(1090),retrieveres(1091),retrieveres(1092),retrieveres(1093),retrieveres(1094),retrieveres(1095),retrieveres(1096),retrieveres(1097),retrieveres(1098),retrieveres(1099),retrieveres(1100),retrieveres(1101),retrieveres(1102),retrieveres(1103),retrieveres(1104)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[47],transarray[47],transarray[47],transarray[47],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[47],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[47],NULL,NULL,NULL,NULL,NULL},NULL,34),0,1,1);
	queueremoval(482);
	queueremoval(1074);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x539
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fpw,retrieveres(483),retrieveres(1054),retrieveres(1055),retrieveres(1056),retrieveres(1057),retrieveres(1058),retrieveres(1185),retrieveres(1186),retrieveres(1187),retrieveres(1188),retrieveres(1060),retrieveres(1061),retrieveres(1062),retrieveres(1189),retrieveres(1190),retrieveres(1191),retrieveres(1192),retrieveres(1193),retrieveres(1063),retrieveres(1064),retrieveres(1065),retrieveres(1066),retrieveres(1067),retrieveres(1068),retrieveres(1194),retrieveres(1195),retrieveres(1196),retrieveres(1197),retrieveres(1198),retrieveres(1069),retrieveres(1070),retrieveres(1071),retrieveres(1072)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,34),0,1,1);
	queueremoval(483);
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
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x332
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(484),fxh,retrieveres(1073),retrieveres(1161),retrieveres(1075),retrieveres(1076),retrieveres(1077),retrieveres(1078),retrieveres(1079),retrieveres(1080),retrieveres(1081),retrieveres(1082),retrieveres(1083),retrieveres(1084),retrieveres(1085),retrieveres(1086),retrieveres(1087),retrieveres(1088),retrieveres(1089),retrieveres(1090),retrieveres(1091),retrieveres(1092),retrieveres(1093),retrieveres(1094),retrieveres(1095),retrieveres(1096),retrieveres(1097),retrieveres(1098),retrieveres(1099),retrieveres(1100),retrieveres(1101),retrieveres(1102),retrieveres(1103),retrieveres(1104)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[47],transarray[47],transarray[47],transarray[47],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[47],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[47],NULL,NULL,NULL,NULL,NULL},NULL,34),0,1,1);
	queueremoval(484);
	queueremoval(1073);
	queueremoval(1161);
	queueremoval(1075);
	queueremoval(1076);
	queueremoval(1077);
	queueremoval(1078);
	queueremoval(1079);
	queueremoval(1080);
	queueremoval(1081);
	queueremoval(1082);
	queueremoval(1083);
	queueremoval(1084);
	queueremoval(1085);
	queueremoval(1086);
	queueremoval(1087);
	queueremoval(1088);
	queueremoval(1089);
	queueremoval(1090);
	queueremoval(1091);
	queueremoval(1092);
	queueremoval(1093);
	queueremoval(1094);
	queueremoval(1095);
	queueremoval(1096);
	queueremoval(1097);
	queueremoval(1098);
	queueremoval(1099);
	queueremoval(1100);
	queueremoval(1101);
	queueremoval(1102);
	queueremoval(1103);
	queueremoval(1104);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x2337
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1727),retrieveres(1728),retrieveres(494),retrieveres(709),retrieveres(711),retrieveres(544),retrieveres(713),retrieveres(545),gxphc,retrieveres(1729),retrieveres(1730),retrieveres(1731),retrieveres(1732),retrieveres(1733),retrieveres(546),retrieveres(1734),retrieveres(1735),retrieveres(1736),retrieveres(1737),retrieveres(1738),retrieveres(1739),retrieveres(1740),retrieveres(547),retrieveres(1741),retrieveres(1742),retrieveres(1743),retrieveres(1744),retrieveres(548),retrieveres(1745),retrieveres(1746),retrieveres(1747),retrieveres(1748),retrieveres(1749),retrieveres(1750)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[2],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[22],transarray[44],transarray[7],transarray[7],transarray[7],transarray[7],transarray[7],transarray[21],transarray[21],transarray[21],transarray[2],NULL,transarray[2],NULL,transarray[7],transarray[7],transarray[21],transarray[2],NULL,transarray[7],transarray[7],transarray[21],transarray[2],transarray[2],transarray[2],transarray[2]},NULL,34),2,1,1);
	queueremoval(1727);
	queueremoval(494);
	queueremoval(709);
	queueremoval(711);
	queueremoval(544);
	queueremoval(713);
	queueremoval(545);
	queueremoval(1729);
	queueremoval(1730);
	queueremoval(1731);
	queueremoval(1732);
	queueremoval(1733);
	queueremoval(546);
	queueremoval(1734);
	queueremoval(1735);
	queueremoval(1736);
	queueremoval(1737);
	queueremoval(1738);
	queueremoval(1739);
	queueremoval(1740);
	queueremoval(547);
	queueremoval(1741);
	queueremoval(1742);
	queueremoval(1743);
	queueremoval(1744);
	queueremoval(548);
	queueremoval(1745);
	queueremoval(1746);
	queueremoval(1747);
	queueremoval(1748);
	queueremoval(1749);
	queueremoval(1750);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,1.0,0);
	//x2752
	leftlookupandpush(3261,t2_49,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(476),fxh,retrieveres(1328),retrieveres(1329),retrieveres(1330),retrieveres(1838),retrieveres(1839),retrieveres(1840),retrieveres(1841),retrieveres(1842),retrieveres(1843),retrieveres(1844),retrieveres(1845),retrieveres(1846),retrieveres(1847),retrieveres(1848),retrieveres(1849),retrieveres(1850),retrieveres(1851),retrieveres(1331),retrieveres(1852),retrieveres(1853),retrieveres(1854),retrieveres(1855),retrieveres(1856),retrieveres(1857),retrieveres(1858),retrieveres(1859),retrieveres(1332),retrieveres(1860),retrieveres(1861),retrieveres(1862),retrieveres(1863),retrieveres(1864)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[47],transarray[47],transarray[47],transarray[47],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[47],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[47],NULL,NULL,NULL,NULL,NULL},NULL,34),0,1,1);
	queueremoval(1838);
	queueremoval(1839);
	queueremoval(1840);
	queueremoval(1841);
	queueremoval(1842);
	queueremoval(1843);
	queueremoval(1844);
	queueremoval(1845);
	queueremoval(1846);
	queueremoval(1847);
	queueremoval(1848);
	queueremoval(1849);
	queueremoval(1850);
	queueremoval(1851);
	queueremoval(1852);
	queueremoval(1853);
	queueremoval(1854);
	queueremoval(1855);
	queueremoval(1856);
	queueremoval(1857);
	queueremoval(1858);
	queueremoval(1859);
	queueremoval(1860);
	queueremoval(1861);
	queueremoval(1862);
	queueremoval(1863);
	queueremoval(1864);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x3509
	pushlhs(t2_41,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fpw,retrieveres(474),retrieveres(1302),retrieveres(1303),retrieveres(1304),retrieveres(2068),retrieveres(2069),retrieveres(2070),retrieveres(2071),retrieveres(2072),retrieveres(1305),retrieveres(2073),retrieveres(2074),retrieveres(2075),retrieveres(2076),retrieveres(2077),retrieveres(2078),retrieveres(2079),retrieveres(2080),retrieveres(2081),retrieveres(2082),retrieveres(1306),retrieveres(2083),retrieveres(2084),retrieveres(2085),retrieveres(2086),retrieveres(2087),retrieveres(2088),retrieveres(2089),retrieveres(2090),retrieveres(2091),retrieveres(2092),retrieveres(2093),retrieveres(2094)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,34),0,1,1);
	queueremoval(2068);
	queueremoval(2069);
	queueremoval(2070);
	queueremoval(2071);
	queueremoval(2072);
	queueremoval(2073);
	queueremoval(2074);
	queueremoval(2075);
	queueremoval(2076);
	queueremoval(2077);
	queueremoval(2078);
	queueremoval(2079);
	queueremoval(2080);
	queueremoval(2081);
	queueremoval(2082);
	queueremoval(2083);
	queueremoval(2084);
	queueremoval(2085);
	queueremoval(2086);
	queueremoval(2087);
	queueremoval(2088);
	queueremoval(2089);
	queueremoval(2090);
	queueremoval(2091);
	queueremoval(2092);
	queueremoval(2093);
	queueremoval(2094);
	pushres(initializeanything((size_t []) {c,c,u,s},4),NULL,(size_t []) {c,c,u,s},NULL,4,1.0,0);
	//x2010
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(466),retrieveres(1577),retrieveres(499),retrieveres(1578),retrieveres(1579),retrieveres(1580),retrieveres(1581),retrieveres(1582),gxpch,retrieveres(1583),retrieveres(802),retrieveres(872),retrieveres(876),retrieveres(1584),retrieveres(1585),retrieveres(1586),retrieveres(1587),retrieveres(1588),retrieveres(1589),retrieveres(1590),retrieveres(1591),retrieveres(1592),retrieveres(706),retrieveres(1593),retrieveres(1594),retrieveres(1595),retrieveres(1596),retrieveres(708),retrieveres(1597),retrieveres(1598),retrieveres(1599),retrieveres(1600)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[5],transarray[44],transarray[44],transarray[44],transarray[44],transarray[44],transarray[44],transarray[3],transarray[32],transarray[45],transarray[45],transarray[45],transarray[60],transarray[60],transarray[60],transarray[60],transarray[60],transarray[44],transarray[21],transarray[44],transarray[21],transarray[45],transarray[60],transarray[60],transarray[44],transarray[21],transarray[45],transarray[60],transarray[44],transarray[44],transarray[44]},NULL,32),0,0,1);
	queueremoval(466);
	queueremoval(499);
	queueremoval(1578);
	queueremoval(1579);
	queueremoval(1580);
	queueremoval(1581);
	queueremoval(1582);
	queueremoval(802);
	queueremoval(872);
	queueremoval(876);
	queueremoval(1584);
	queueremoval(1585);
	queueremoval(1586);
	queueremoval(1587);
	queueremoval(1588);
	queueremoval(1589);
	queueremoval(1590);
	queueremoval(1591);
	queueremoval(1592);
	queueremoval(706);
	queueremoval(1593);
	queueremoval(1594);
	queueremoval(1595);
	queueremoval(1596);
	queueremoval(708);
	queueremoval(1597);
	queueremoval(1598);
	queueremoval(1599);
	queueremoval(1600);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,1.0,0);
	//x6664
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2954),retrieveres(518),retrieveres(2955),retrieveres(537),retrieveres(527),retrieveres(778),retrieveres(780),retrieveres(782),retrieveres(2956),retrieveres(2957),retrieveres(505),retrieveres(1046),retrieveres(882),retrieveres(509),retrieveres(2958),retrieveres(639),retrieveres(640),retrieveres(2959),retrieveres(839),retrieveres(837),retrieveres(842),retrieveres(765),retrieveres(641),retrieveres(769),retrieveres(767),retrieveres(642),retrieveres(742),retrieveres(643),retrieveres(2960),retrieveres(2961),retrieveres(644)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[18],transarray[19],transarray[36],transarray[14],transarray[61],NULL,transarray[61],transarray[62],transarray[63],transarray[64],transarray[65],transarray[64],transarray[66],transarray[67],transarray[68],transarray[68],transarray[69],transarray[70],transarray[71],transarray[70],transarray[71],transarray[68],transarray[70],transarray[71],transarray[68],transarray[72],transarray[37],transarray[73],transarray[74],transarray[70]},NULL,31),4,1,1);
	queueremoval(2954);
	queueremoval(518);
	queueremoval(2955);
	queueremoval(537);
	queueremoval(527);
	queueremoval(778);
	queueremoval(780);
	queueremoval(782);
	queueremoval(2956);
	queueremoval(2957);
	queueremoval(505);
	queueremoval(1046);
	queueremoval(882);
	queueremoval(509);
	queueremoval(2958);
	queueremoval(639);
	queueremoval(640);
	queueremoval(2959);
	queueremoval(839);
	queueremoval(837);
	queueremoval(842);
	queueremoval(765);
	queueremoval(641);
	queueremoval(769);
	queueremoval(767);
	queueremoval(642);
	queueremoval(742);
	queueremoval(643);
	queueremoval(2960);
	queueremoval(2961);
	queueremoval(644);
	pushres(initializeanything((size_t []) {u,c,c,s,s,s},6),NULL,(size_t []) {u,c,c,s,s,s},NULL,6,1.0,0);
	//x3520
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2095),retrieveres(2096),retrieveres(501),retrieveres(2097),retrieveres(2098),retrieveres(2099),retrieveres(865),retrieveres(2100),retrieveres(2101),retrieveres(2102),retrieveres(868),retrieveres(2103),gxpcc,retrieveres(2011),retrieveres(669),retrieveres(723),retrieveres(725),retrieveres(573),retrieveres(716),retrieveres(574),retrieveres(718),retrieveres(2104),retrieveres(575),retrieveres(576),retrieveres(577),retrieveres(578),retrieveres(579),retrieveres(2105),retrieveres(2106),retrieveres(2107)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[5],transarray[44],transarray[44],transarray[21],transarray[44],transarray[21],transarray[44],transarray[21],transarray[44],transarray[21],transarray[44],transarray[3],transarray[34],transarray[45],transarray[45],transarray[45],transarray[46],transarray[46],transarray[46],transarray[46],transarray[46],transarray[45],transarray[46],transarray[46],transarray[45],transarray[46],transarray[46],transarray[44],transarray[21]},NULL,30),0,0,1);
	queueremoval(2095);
	queueremoval(2096);
	queueremoval(501);
	queueremoval(2097);
	queueremoval(2098);
	queueremoval(2099);
	queueremoval(865);
	queueremoval(2100);
	queueremoval(2101);
	queueremoval(2102);
	queueremoval(868);
	queueremoval(2103);
	queueremoval(669);
	queueremoval(723);
	queueremoval(725);
	queueremoval(573);
	queueremoval(716);
	queueremoval(574);
	queueremoval(718);
	queueremoval(2104);
	queueremoval(575);
	queueremoval(576);
	queueremoval(577);
	queueremoval(578);
	queueremoval(579);
	queueremoval(2105);
	queueremoval(2106);
	queueremoval(2107);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x5716
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2739),retrieveres(532),retrieveres(605),retrieveres(606),retrieveres(2740),retrieveres(2741),retrieveres(503),retrieveres(1043),retrieveres(881),retrieveres(516),retrieveres(2742),retrieveres(835),retrieveres(838),retrieveres(764),retrieveres(841),retrieveres(766),retrieveres(768),retrieveres(821),retrieveres(607)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[75],transarray[76],transarray[76],transarray[63],transarray[70],transarray[77],transarray[55],transarray[77],transarray[78],transarray[79],transarray[70],transarray[71],transarray[70],transarray[71],transarray[70],transarray[71],transarray[80],transarray[70]},NULL,19),0,0,1);
	queueremoval(2739);
	queueremoval(532);
	queueremoval(605);
	queueremoval(606);
	queueremoval(2740);
	queueremoval(2741);
	queueremoval(503);
	queueremoval(1043);
	queueremoval(881);
	queueremoval(516);
	queueremoval(2742);
	queueremoval(835);
	queueremoval(838);
	queueremoval(764);
	queueremoval(841);
	queueremoval(766);
	queueremoval(768);
	queueremoval(821);
	queueremoval(607);
	pushres(initializeanything((size_t []) {u,c,s,s,s,c},6),NULL,(size_t []) {u,c,s,s,s,c},NULL,6,1.0,0);
	//x110
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fpw,retrieveres(1054),retrieveres(1055),retrieveres(1056),retrieveres(1057),retrieveres(1058),retrieveres(1059),retrieveres(1060),retrieveres(1061),retrieveres(1062),retrieveres(1063),retrieveres(1064),retrieveres(1065),retrieveres(1066),retrieveres(1067),retrieveres(1068),retrieveres(1069),retrieveres(1070),retrieveres(1071),retrieveres(1072)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,20),0,1,1);
	queueremoval(1054);
	queueremoval(1055);
	queueremoval(1056);
	queueremoval(1057);
	queueremoval(1058);
	queueremoval(1059);
	queueremoval(1060);
	queueremoval(1061);
	queueremoval(1062);
	queueremoval(1063);
	queueremoval(1064);
	queueremoval(1065);
	queueremoval(1066);
	queueremoval(1067);
	queueremoval(1068);
	queueremoval(1069);
	queueremoval(1070);
	queueremoval(1071);
	queueremoval(1072);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x7238
	pushlhs(arraytranspose(t3_7,transarray[81],NULL),4,1,0);
	pushrhs(multisum((struct doublearray *[]) {fuw,retrieveres(487),retrieveres(3101),retrieveres(3102),retrieveres(3103),retrieveres(3104),retrieveres(3105),retrieveres(3106),retrieveres(3107),retrieveres(3108),retrieveres(3109),retrieveres(3110),retrieveres(3111),retrieveres(3112),retrieveres(3113),retrieveres(3114),retrieveres(3115),retrieveres(3116),retrieveres(3117)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,19),0,1,1);
	queueremoval(487);
	queueremoval(3101);
	queueremoval(3102);
	queueremoval(3103);
	queueremoval(3104);
	queueremoval(3105);
	queueremoval(3106);
	queueremoval(3107);
	queueremoval(3108);
	queueremoval(3109);
	queueremoval(3110);
	queueremoval(3111);
	queueremoval(3112);
	queueremoval(3113);
	queueremoval(3114);
	queueremoval(3115);
	queueremoval(3116);
	queueremoval(3117);
	pushres(initializeanything((size_t []) {s,s,c,s,u,u},6),NULL,(size_t []) {s,s,c,s,u,u},NULL,6,1.0,0);
	//x6675
	pushlhs(t3_28,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(488),fxc,retrieveres(3005),retrieveres(3006),retrieveres(3007),retrieveres(3008),retrieveres(3009),retrieveres(3010),retrieveres(3011),retrieveres(3012),retrieveres(3013),retrieveres(3014),retrieveres(3015),retrieveres(3016),retrieveres(3017),retrieveres(3018),retrieveres(3019),retrieveres(3020),retrieveres(3021)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[47],transarray[47],transarray[47],transarray[47],NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[47],NULL,NULL,NULL,NULL,NULL,transarray[47]},NULL,19),0,1,1);
	queueremoval(488);
	queueremoval(3005);
	queueremoval(3006);
	queueremoval(3007);
	queueremoval(3008);
	queueremoval(3009);
	queueremoval(3010);
	queueremoval(3011);
	queueremoval(3012);
	queueremoval(3013);
	queueremoval(3014);
	queueremoval(3015);
	queueremoval(3016);
	queueremoval(3017);
	queueremoval(3018);
	queueremoval(3019);
	queueremoval(3020);
	queueremoval(3021);
	pushres(initializeanything((size_t []) {s,c,s,s,u,c},6),NULL,(size_t []) {s,c,s,s,u,c},NULL,6,1.0,0);
	//x6109
	pushlhs(t3_3,4,0,0);
	pushrhs(multisum((struct doublearray *[]) {fuw,retrieveres(2582),retrieveres(2583),retrieveres(2584),retrieveres(2585),retrieveres(2586),retrieveres(504),retrieveres(2824),retrieveres(2825),retrieveres(2826),retrieveres(2827),retrieveres(2828),retrieveres(2829),retrieveres(2830),retrieveres(2831),retrieveres(2832),retrieveres(2833),retrieveres(2834),retrieveres(2835)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,19),0,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s,u,u},6),permarray[6],(size_t []) {s,s,c,s,u,u},NULL,6,1.0,0);
	//x7239
	pushlhs(t3_6,4,0,0);
	pushrhs(multisum((struct doublearray *[]) {fuw,retrieveres(504),retrieveres(2582),retrieveres(2583),retrieveres(2584),retrieveres(2824),retrieveres(2825),retrieveres(2826),retrieveres(2827),retrieveres(2585),retrieveres(2828),retrieveres(2829),retrieveres(2830),retrieveres(2831),retrieveres(2832),retrieveres(2833),retrieveres(2834),retrieveres(2835),retrieveres(2586)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,19),0,1,1);
	queueremoval(504);
	queueremoval(2824);
	queueremoval(2825);
	queueremoval(2826);
	queueremoval(2827);
	queueremoval(2828);
	queueremoval(2829);
	queueremoval(2830);
	queueremoval(2831);
	queueremoval(2832);
	queueremoval(2833);
	queueremoval(2834);
	queueremoval(2835);
	pushres(initializeanything((size_t []) {s,s,c,u,s,u},6),NULL,(size_t []) {s,s,c,u,s,u},NULL,6,1.0,0);
	//x3098
	leftlookupandpush(2959,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(486),fxc,retrieveres(2012),retrieveres(2013),retrieveres(2014),retrieveres(2015),retrieveres(2016),retrieveres(2017),retrieveres(2018),retrieveres(2019),retrieveres(2020),retrieveres(2021),retrieveres(2022),retrieveres(2023),retrieveres(2024),retrieveres(2025),retrieveres(2026),retrieveres(2027),retrieveres(2028)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[47],transarray[47],transarray[47],transarray[47],NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[47],NULL,NULL,NULL,NULL,NULL,transarray[47]},NULL,19),0,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x3522
	pushlhs(arraytranspose(t2_48,transarray[3],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(486),fxc,retrieveres(2012),retrieveres(2013),retrieveres(2014),retrieveres(2015),retrieveres(2016),retrieveres(2017),retrieveres(2018),retrieveres(2019),retrieveres(2020),retrieveres(2021),retrieveres(2022),retrieveres(2023),retrieveres(2024),retrieveres(2025),retrieveres(2026),retrieveres(2027),retrieveres(2028)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[47],transarray[47],transarray[47],transarray[47],NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[47],NULL,NULL,NULL,NULL,NULL,transarray[47]},NULL,19),0,1,1);
	queueremoval(486);
	queueremoval(2012);
	queueremoval(2013);
	queueremoval(2014);
	queueremoval(2015);
	queueremoval(2016);
	queueremoval(2017);
	queueremoval(2018);
	queueremoval(2019);
	queueremoval(2020);
	queueremoval(2021);
	queueremoval(2022);
	queueremoval(2023);
	queueremoval(2024);
	queueremoval(2025);
	queueremoval(2026);
	queueremoval(2027);
	queueremoval(2028);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x2743
	pushlhs(arraytranspose(t2_16,transarray[1],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {fuw,retrieveres(495),retrieveres(1716),retrieveres(1717),retrieveres(1718),retrieveres(1802),retrieveres(1803),retrieveres(1804),retrieveres(1805),retrieveres(1719),retrieveres(1806),retrieveres(1807),retrieveres(1808),retrieveres(1809),retrieveres(1810),retrieveres(1811),retrieveres(1812),retrieveres(1813),retrieveres(1720)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,19),0,1,1);
	pushres(initializeanything((size_t []) {s,c,u,u},4),NULL,(size_t []) {s,c,u,u},NULL,4,1.0,0);
	//x3829
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fuw,retrieveres(495),retrieveres(1716),retrieveres(1717),retrieveres(1718),retrieveres(1802),retrieveres(1803),retrieveres(1804),retrieveres(1805),retrieveres(1719),retrieveres(1806),retrieveres(1807),retrieveres(1808),retrieveres(1809),retrieveres(1810),retrieveres(1811),retrieveres(1812),retrieveres(1813),retrieveres(1720)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,19),0,1,1);
	queueremoval(495);
	queueremoval(1802);
	queueremoval(1803);
	queueremoval(1804);
	queueremoval(1805);
	queueremoval(1806);
	queueremoval(1807);
	queueremoval(1808);
	queueremoval(1809);
	queueremoval(1810);
	queueremoval(1811);
	queueremoval(1812);
	queueremoval(1813);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x2744
	pushlhs(t2_14,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fuw,retrieveres(500),retrieveres(1475),retrieveres(1476),retrieveres(1477),retrieveres(1814),retrieveres(1815),retrieveres(1816),retrieveres(1817),retrieveres(1478),retrieveres(1818),retrieveres(1819),retrieveres(1820),retrieveres(1821),retrieveres(1822),retrieveres(1823),retrieveres(1824),retrieveres(1825),retrieveres(1479)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,19),0,1,1);
	pushres(initializeanything((size_t []) {s,c,u,u},4),NULL,(size_t []) {s,c,u,u},NULL,4,1.0,0);
	//x3830
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fuw,retrieveres(500),retrieveres(1475),retrieveres(1476),retrieveres(1477),retrieveres(1814),retrieveres(1815),retrieveres(1816),retrieveres(1817),retrieveres(1478),retrieveres(1818),retrieveres(1819),retrieveres(1820),retrieveres(1821),retrieveres(1822),retrieveres(1823),retrieveres(1824),retrieveres(1825),retrieveres(1479)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,19),0,1,1);
	queueremoval(500);
	queueremoval(1814);
	queueremoval(1815);
	queueremoval(1816);
	queueremoval(1817);
	queueremoval(1818);
	queueremoval(1819);
	queueremoval(1820);
	queueremoval(1821);
	queueremoval(1822);
	queueremoval(1823);
	queueremoval(1824);
	queueremoval(1825);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x5310
	pushlhs(arraytranspose(t3_9,transarray[82],NULL),4,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(489),fxc,retrieveres(2648),retrieveres(2649),retrieveres(2650),retrieveres(2651),retrieveres(2652),retrieveres(2653),retrieveres(2654),retrieveres(2655),retrieveres(2656),retrieveres(2657),retrieveres(2658),retrieveres(2659),retrieveres(2660),retrieveres(2661),retrieveres(2662),retrieveres(2663),retrieveres(2664)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[47],transarray[47],transarray[47],transarray[47],NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[47],NULL,NULL,NULL,NULL,NULL,transarray[47]},NULL,19),0,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s,u,c},6),NULL,(size_t []) {s,s,s,s,u,c},NULL,6,1.0,0);
	//x5726
	pushlhs(arraytranspose(t3_20,transarray[82],NULL),4,1,0);
	pushrhs(multisum((struct doublearray *[]) {fxc,retrieveres(2648),retrieveres(2649),retrieveres(2650),retrieveres(2658),retrieveres(2664),retrieveres(489),retrieveres(2651),retrieveres(2652),retrieveres(2653),retrieveres(2654),retrieveres(2655),retrieveres(2656),retrieveres(2657),retrieveres(2659),retrieveres(2660),retrieveres(2661),retrieveres(2662),retrieveres(2663)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,transarray[47],transarray[47],transarray[47],transarray[47],transarray[47],transarray[47],transarray[47],transarray[47],transarray[47],transarray[47],transarray[47],transarray[47],transarray[47]},NULL,19),0,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,u,c},6),permarray[3],(size_t []) {s,c,s,s,u,c},NULL,6,1.0,0);
	//x6127
	pushlhs(arraytranspose(t3_11,transarray[82],redarray[6]),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(489),fxc,retrieveres(2648),retrieveres(2649),retrieveres(2650),retrieveres(2651),retrieveres(2652),retrieveres(2653),retrieveres(2654),retrieveres(2655),retrieveres(2656),retrieveres(2657),retrieveres(2658),retrieveres(2659),retrieveres(2660),retrieveres(2661),retrieveres(2662),retrieveres(2663),retrieveres(2664)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[47],transarray[47],transarray[47],transarray[47],NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[47],NULL,NULL,NULL,NULL,NULL,transarray[47]},NULL,19),0,1,1);
	pushres(initializeanything((size_t []) {s,s,s,nchoosek(u,2),c},5),permarray[9],(size_t []) {s,s,s,u,u,c},redarray[6],6,1.0,0);
	//x6684
	pushlhs(arraytranspose(t3_26,transarray[82],NULL),4,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(489),fxc,retrieveres(2648),retrieveres(2649),retrieveres(2650),retrieveres(2651),retrieveres(2652),retrieveres(2653),retrieveres(2654),retrieveres(2655),retrieveres(2656),retrieveres(2657),retrieveres(2658),retrieveres(2659),retrieveres(2660),retrieveres(2661),retrieveres(2662),retrieveres(2663),retrieveres(2664)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[47],transarray[47],transarray[47],transarray[47],NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[47],NULL,NULL,NULL,NULL,NULL,transarray[47]},NULL,19),0,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s,u,c},6),NULL,(size_t []) {c,s,s,s,u,c},NULL,6,1.0,0);
	//x7266
	pushlhs(arraytranspose(t3_14,transarray[82],NULL),4,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(489),fxc,retrieveres(2648),retrieveres(2649),retrieveres(2650),retrieveres(2651),retrieveres(2652),retrieveres(2653),retrieveres(2654),retrieveres(2655),retrieveres(2656),retrieveres(2657),retrieveres(2658),retrieveres(2659),retrieveres(2660),retrieveres(2661),retrieveres(2662),retrieveres(2663),retrieveres(2664)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[47],transarray[47],transarray[47],transarray[47],NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[47],NULL,NULL,NULL,NULL,NULL,transarray[47]},NULL,19),0,1,1);
	queueremoval(489);
	queueremoval(2648);
	queueremoval(2649);
	queueremoval(2650);
	queueremoval(2651);
	queueremoval(2652);
	queueremoval(2653);
	queueremoval(2654);
	queueremoval(2655);
	queueremoval(2656);
	queueremoval(2657);
	queueremoval(2658);
	queueremoval(2659);
	queueremoval(2660);
	queueremoval(2661);
	queueremoval(2662);
	queueremoval(2663);
	queueremoval(2664);
	pushres(initializeanything((size_t []) {s,s,u,s,u,c},6),NULL,(size_t []) {s,s,u,s,u,c},NULL,6,1.0,0);
	//x2022
	leftlookupandpush(1020,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(496),fxc,retrieveres(1631),retrieveres(1632),retrieveres(1633),retrieveres(1634),retrieveres(1635),retrieveres(1636),retrieveres(1637),retrieveres(1638),retrieveres(1639),retrieveres(1640),retrieveres(1641),retrieveres(1642),retrieveres(1643),retrieveres(1644),retrieveres(1645),retrieveres(1646),retrieveres(1647)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[47],transarray[47],transarray[47],transarray[47],NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[47],NULL,NULL,NULL,NULL,NULL,transarray[47]},NULL,19),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x2347
	leftlookupandpush(1024,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(496),fxc,retrieveres(1631),retrieveres(1632),retrieveres(1633),retrieveres(1634),retrieveres(1635),retrieveres(1636),retrieveres(1637),retrieveres(1638),retrieveres(1639),retrieveres(1640),retrieveres(1641),retrieveres(1642),retrieveres(1643),retrieveres(1644),retrieveres(1645),retrieveres(1646),retrieveres(1647)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[47],transarray[47],transarray[47],transarray[47],NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[47],NULL,NULL,NULL,NULL,NULL,transarray[47]},NULL,19),0,1,1);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x2762
	pushlhs(arraytranspose(t2_22,transarray[3],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(496),fxc,retrieveres(1631),retrieveres(1632),retrieveres(1633),retrieveres(1634),retrieveres(1635),retrieveres(1636),retrieveres(1637),retrieveres(1638),retrieveres(1639),retrieveres(1640),retrieveres(1641),retrieveres(1642),retrieveres(1643),retrieveres(1644),retrieveres(1645),retrieveres(1646),retrieveres(1647)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[47],transarray[47],transarray[47],transarray[47],NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[47],NULL,NULL,NULL,NULL,NULL,transarray[47]},NULL,19),0,1,1);
	pushres(initializeanything((size_t []) {s,u,u,c},4),NULL,(size_t []) {s,u,u,c},NULL,4,1.0,0);
	//x3107
	leftlookupandpush(3278,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(496),fxc,retrieveres(1631),retrieveres(1632),retrieveres(1633),retrieveres(1634),retrieveres(1635),retrieveres(1636),retrieveres(1637),retrieveres(1638),retrieveres(1639),retrieveres(1640),retrieveres(1641),retrieveres(1642),retrieveres(1643),retrieveres(1644),retrieveres(1645),retrieveres(1646),retrieveres(1647)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[47],transarray[47],transarray[47],transarray[47],NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[47],NULL,NULL,NULL,NULL,NULL,transarray[47]},NULL,19),0,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x3532
	pushlhs(arraytranspose(t2_46,transarray[3],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(496),fxc,retrieveres(1631),retrieveres(1632),retrieveres(1633),retrieveres(1634),retrieveres(1635),retrieveres(1636),retrieveres(1637),retrieveres(1638),retrieveres(1639),retrieveres(1640),retrieveres(1641),retrieveres(1642),retrieveres(1643),retrieveres(1644),retrieveres(1645),retrieveres(1646),retrieveres(1647)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[47],transarray[47],transarray[47],transarray[47],NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[47],NULL,NULL,NULL,NULL,NULL,transarray[47]},NULL,19),0,1,1);
	queueremoval(496);
	queueremoval(1634);
	queueremoval(1635);
	queueremoval(1636);
	queueremoval(1637);
	queueremoval(1638);
	queueremoval(1639);
	queueremoval(1640);
	queueremoval(1642);
	queueremoval(1643);
	queueremoval(1644);
	queueremoval(1645);
	queueremoval(1646);
	pushres(initializeanything((size_t []) {c,s,u,c},4),NULL,(size_t []) {c,s,u,c},NULL,4,1.0,0);
	//x5721
	leftlookupandpush(2489,t2hat_18,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(344),retrieveres(2752),retrieveres(2753),retrieveres(2754),retrieveres(2755),retrieveres(2756),retrieveres(2757),retrieveres(2758),retrieveres(20),retrieveres(855),retrieveres(912),retrieveres(926)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-2.0,1.0,1.0,1.0},(size_t *[]) {transarray[24],transarray[83],transarray[84],transarray[83],transarray[84],transarray[83],transarray[84],transarray[83],transarray[85],transarray[86],transarray[83],transarray[87]},NULL,12),1,0,1);
	queueremoval(344);
	queueremoval(2752);
	queueremoval(2753);
	queueremoval(2754);
	queueremoval(2755);
	queueremoval(2756);
	queueremoval(2757);
	queueremoval(2758);
	queueremoval(20);
	queueremoval(855);
	queueremoval(912);
	queueremoval(926);
	pushres(initializeanything((size_t []) {c,u,s,s,s,c},6),permarray[1],(size_t []) {c,u,s,s,s,c},NULL,6,1.0,0);
	//x6669
	leftlookupandpush(3294,t2hat_18,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(21),retrieveres(857),retrieveres(913),retrieveres(404),retrieveres(923),retrieveres(2974),retrieveres(2975),retrieveres(2976),retrieveres(2977),retrieveres(2978),retrieveres(2979),retrieveres(2980)},(double []) {-1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[88],transarray[17],transarray[4],transarray[89],transarray[61],transarray[36],transarray[61],transarray[36],transarray[61],transarray[36],transarray[61]},NULL,12),3,1,1);
	queueremoval(21);
	queueremoval(857);
	queueremoval(913);
	queueremoval(404);
	queueremoval(923);
	queueremoval(2974);
	queueremoval(2975);
	queueremoval(2976);
	queueremoval(2977);
	queueremoval(2978);
	queueremoval(2979);
	queueremoval(2980);
	pushres(initializeanything((size_t []) {c,u,c,s,s,s},6),NULL,(size_t []) {c,u,c,s,s,s},NULL,6,1.0,0);
	//x6119
	leftlookupandpush(3295,t2hat_18,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(363),retrieveres(2873),retrieveres(2874),retrieveres(2875),retrieveres(2876),retrieveres(2877),retrieveres(2878),retrieveres(2879),retrieveres(856),retrieveres(539),retrieveres(928),retrieveres(922)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[17],NULL,transarray[17],NULL,NULL,transarray[17],transarray[90],transarray[91],transarray[92],transarray[93]},NULL,12),3,1,1);
	queueremoval(363);
	queueremoval(2873);
	queueremoval(2874);
	queueremoval(2875);
	queueremoval(2876);
	queueremoval(2877);
	queueremoval(2878);
	queueremoval(2879);
	queueremoval(856);
	queueremoval(539);
	queueremoval(928);
	queueremoval(922);
	pushres(initializeanything((size_t []) {c,u,s,s,s,u},6),permarray[3],(size_t []) {c,u,s,s,s,u},NULL,6,1.0,0);
	//x7253
	leftlookupandpush(3296,t2hat_18,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(440),retrieveres(914),retrieveres(540),retrieveres(929),retrieveres(924),retrieveres(3165),retrieveres(3166),retrieveres(3167),retrieveres(3168),retrieveres(3169),retrieveres(3170),retrieveres(3171)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[24],transarray[50],transarray[85],transarray[54],transarray[56],transarray[59],transarray[50],transarray[59],transarray[50],transarray[59],transarray[59],transarray[50]},NULL,12),1,0,1);
	queueremoval(440);
	queueremoval(914);
	queueremoval(540);
	queueremoval(929);
	queueremoval(924);
	queueremoval(3165);
	queueremoval(3166);
	queueremoval(3167);
	queueremoval(3168);
	queueremoval(3169);
	queueremoval(3170);
	queueremoval(3171);
	pushres(initializeanything((size_t []) {c,u,s,s,s,u},6),NULL,(size_t []) {c,u,s,s,s,u},NULL,6,1.0,0);
	//x5720
	leftlookupandpush(2488,t2_50,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2744),retrieveres(2745),retrieveres(2746),retrieveres(2747),retrieveres(2748),retrieveres(2749),retrieveres(2750),retrieveres(2751),retrieveres(608),retrieveres(887),retrieveres(1013),retrieveres(936)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[24],transarray[83],transarray[84],transarray[83],transarray[84],transarray[83],transarray[84],transarray[83],transarray[85],transarray[94],transarray[95],transarray[87]},NULL,12),1,0,1);
	queueremoval(2744);
	queueremoval(2745);
	queueremoval(2746);
	queueremoval(2747);
	queueremoval(2748);
	queueremoval(2749);
	queueremoval(2750);
	queueremoval(2751);
	queueremoval(608);
	queueremoval(887);
	queueremoval(1013);
	queueremoval(936);
	pushres(initializeanything((size_t []) {c,u,s,s,s,c},6),permarray[1],(size_t []) {c,u,s,s,s,c},NULL,6,1.0,0);
	//x5722
	leftlookupandpush(2440,t2_49,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2759),retrieveres(2760),retrieveres(2761),retrieveres(2762),retrieveres(2763),retrieveres(2764),retrieveres(2765),retrieveres(2766),retrieveres(609),retrieveres(891),retrieveres(1049),retrieveres(941)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[24],transarray[83],transarray[84],transarray[83],transarray[84],transarray[83],transarray[84],transarray[83],transarray[85],transarray[94],transarray[95],transarray[87]},NULL,12),1,0,1);
	queueremoval(2759);
	queueremoval(2760);
	queueremoval(2761);
	queueremoval(2762);
	queueremoval(2763);
	queueremoval(2764);
	queueremoval(2765);
	queueremoval(2766);
	queueremoval(609);
	queueremoval(891);
	queueremoval(1049);
	queueremoval(941);
	pushres(initializeanything((size_t []) {c,u,s,s,s,c},6),permarray[1],(size_t []) {c,u,s,s,s,c},NULL,6,1.0,0);
	//x5723
	leftlookupandpush(2441,t2hat_17,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2767),retrieveres(2768),retrieveres(2769),retrieveres(2770),retrieveres(2771),retrieveres(2772),retrieveres(2773),retrieveres(2774),retrieveres(610),retrieveres(983),retrieveres(952),retrieveres(978)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[24],transarray[83],transarray[84],transarray[83],transarray[84],transarray[83],transarray[84],transarray[83],transarray[85],transarray[86],transarray[83],transarray[87]},NULL,12),1,0,1);
	queueremoval(2767);
	queueremoval(2768);
	queueremoval(2769);
	queueremoval(2770);
	queueremoval(2771);
	queueremoval(2772);
	queueremoval(2773);
	queueremoval(2774);
	queueremoval(610);
	queueremoval(983);
	queueremoval(952);
	queueremoval(978);
	pushres(initializeanything((size_t []) {c,u,s,s,s,c},6),permarray[1],(size_t []) {c,u,s,s,s,c},NULL,6,1.0,0);
	//x5738
	leftlookupandpush(2490,t2_41,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(895),retrieveres(2787),retrieveres(2788),retrieveres(2789),retrieveres(2790),retrieveres(2791),retrieveres(2792),retrieveres(2793),retrieveres(2794),retrieveres(611),retrieveres(961),retrieveres(990)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[96],transarray[97],transarray[38],transarray[97],transarray[38],transarray[97],transarray[38],transarray[97],transarray[89],transarray[91],transarray[98]},NULL,12),3,1,1);
	queueremoval(895);
	queueremoval(2787);
	queueremoval(2788);
	queueremoval(2789);
	queueremoval(2790);
	queueremoval(2791);
	queueremoval(2792);
	queueremoval(2793);
	queueremoval(2794);
	queueremoval(611);
	queueremoval(961);
	queueremoval(990);
	pushres(initializeanything((size_t []) {c,u,c,s,s,s},6),permarray[11],(size_t []) {c,u,c,s,s,s},NULL,6,1.0,0);
	//x5739
	leftlookupandpush(2491,t2hat_13,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2795),retrieveres(2796),retrieveres(2797),retrieveres(2798),retrieveres(2799),retrieveres(2800),retrieveres(2801),retrieveres(2802),retrieveres(612),retrieveres(967),retrieveres(1003),retrieveres(1008)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[24],transarray[83],transarray[84],transarray[83],transarray[84],transarray[83],transarray[84],transarray[83],transarray[85],transarray[86],transarray[83],transarray[87]},NULL,12),1,0,1);
	queueremoval(2795);
	queueremoval(2796);
	queueremoval(2797);
	queueremoval(2798);
	queueremoval(2799);
	queueremoval(2800);
	queueremoval(2801);
	queueremoval(2802);
	queueremoval(612);
	queueremoval(967);
	queueremoval(1003);
	queueremoval(1008);
	pushres(initializeanything((size_t []) {c,u,s,s,s,c},6),permarray[1],(size_t []) {c,u,s,s,s,c},NULL,6,1.0,0);
	//x6118
	leftlookupandpush(3298,t2_50,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2865),retrieveres(2866),retrieveres(2867),retrieveres(2868),retrieveres(2869),retrieveres(2870),retrieveres(2871),retrieveres(2872),retrieveres(888),retrieveres(620),retrieveres(937),retrieveres(1020)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[24],transarray[59],transarray[50],transarray[59],transarray[50],transarray[59],transarray[59],transarray[50],transarray[50],transarray[85],transarray[56],transarray[54]},NULL,12),1,0,1);
	queueremoval(2865);
	queueremoval(2866);
	queueremoval(2867);
	queueremoval(2868);
	queueremoval(2869);
	queueremoval(2870);
	queueremoval(2871);
	queueremoval(2872);
	queueremoval(888);
	queueremoval(620);
	queueremoval(937);
	queueremoval(1020);
	pushres(initializeanything((size_t []) {c,u,s,s,s,u},6),permarray[3],(size_t []) {c,u,s,s,s,u},NULL,6,1.0,0);
	//x6120
	leftlookupandpush(3299,t2_49,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2880),retrieveres(2881),retrieveres(2882),retrieveres(2883),retrieveres(2884),retrieveres(2885),retrieveres(2886),retrieveres(2887),retrieveres(892),retrieveres(621),retrieveres(942),retrieveres(946)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[24],transarray[59],transarray[50],transarray[59],transarray[50],transarray[59],transarray[59],transarray[50],transarray[50],transarray[85],transarray[56],transarray[54]},NULL,12),1,0,1);
	queueremoval(2880);
	queueremoval(2881);
	queueremoval(2882);
	queueremoval(2883);
	queueremoval(2884);
	queueremoval(2885);
	queueremoval(2886);
	queueremoval(2887);
	queueremoval(892);
	queueremoval(621);
	queueremoval(942);
	queueremoval(946);
	pushres(initializeanything((size_t []) {c,u,s,s,s,u},6),permarray[3],(size_t []) {c,u,s,s,s,u},NULL,6,1.0,0);
	//x6121
	leftlookupandpush(3300,t2hat_17,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2888),retrieveres(2889),retrieveres(2890),retrieveres(2891),retrieveres(2892),retrieveres(2893),retrieveres(2894),retrieveres(2895),retrieveres(985),retrieveres(622),retrieveres(980),retrieveres(957)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[17],NULL,transarray[17],NULL,NULL,transarray[17],transarray[90],transarray[91],transarray[92],transarray[93]},NULL,12),3,1,1);
	queueremoval(2888);
	queueremoval(2889);
	queueremoval(2890);
	queueremoval(2891);
	queueremoval(2892);
	queueremoval(2893);
	queueremoval(2894);
	queueremoval(2895);
	queueremoval(985);
	queueremoval(622);
	queueremoval(980);
	queueremoval(957);
	pushres(initializeanything((size_t []) {c,u,s,s,s,u},6),permarray[3],(size_t []) {c,u,s,s,s,u},NULL,6,1.0,0);
	//x6135
	leftlookupandpush(3301,t2_41,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2905),retrieveres(896),retrieveres(2906),retrieveres(2907),retrieveres(2908),retrieveres(2909),retrieveres(2910),retrieveres(2911),retrieveres(2912),retrieveres(962),retrieveres(629),retrieveres(995)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[24],transarray[56],transarray[59],transarray[50],transarray[59],transarray[50],transarray[59],transarray[59],transarray[50],transarray[50],transarray[85],transarray[54]},NULL,12),1,0,1);
	queueremoval(2905);
	queueremoval(896);
	queueremoval(2906);
	queueremoval(2907);
	queueremoval(2908);
	queueremoval(2909);
	queueremoval(2910);
	queueremoval(2911);
	queueremoval(2912);
	queueremoval(962);
	queueremoval(629);
	queueremoval(995);
	pushres(initializeanything((size_t []) {c,u,s,s,s,u},6),permarray[3],(size_t []) {c,u,s,s,s,u},NULL,6,1.0,0);
	//x6136
	leftlookupandpush(3302,t2hat_13,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2913),retrieveres(2914),retrieveres(2915),retrieveres(2916),retrieveres(2917),retrieveres(2918),retrieveres(2919),retrieveres(2920),retrieveres(968),retrieveres(630),retrieveres(1009),retrieveres(899)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[17],NULL,transarray[17],NULL,NULL,transarray[17],transarray[90],transarray[91],transarray[92],transarray[93]},NULL,12),3,1,1);
	queueremoval(2913);
	queueremoval(2914);
	queueremoval(2915);
	queueremoval(2916);
	queueremoval(2917);
	queueremoval(2918);
	queueremoval(2919);
	queueremoval(2920);
	queueremoval(968);
	queueremoval(630);
	queueremoval(1009);
	queueremoval(899);
	pushres(initializeanything((size_t []) {c,u,s,s,s,u},6),permarray[3],(size_t []) {c,u,s,s,s,u},NULL,6,1.0,0);
	//x6668
	leftlookupandpush(3303,t2_50,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(646),retrieveres(889),retrieveres(1015),retrieveres(2966),retrieveres(1022),retrieveres(2967),retrieveres(2968),retrieveres(2969),retrieveres(2970),retrieveres(2971),retrieveres(2972),retrieveres(2973)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[61],transarray[90],transarray[4],transarray[89],transarray[61],transarray[36],transarray[61],transarray[36],transarray[61],transarray[36],transarray[61]},NULL,12),3,1,1);
	queueremoval(646);
	queueremoval(889);
	queueremoval(1015);
	queueremoval(2966);
	queueremoval(1022);
	queueremoval(2967);
	queueremoval(2968);
	queueremoval(2969);
	queueremoval(2970);
	queueremoval(2971);
	queueremoval(2972);
	queueremoval(2973);
	pushres(initializeanything((size_t []) {c,u,c,s,s,s},6),NULL,(size_t []) {c,u,c,s,s,s},NULL,6,1.0,0);
	//x6670
	leftlookupandpush(3304,t2_49,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(647),retrieveres(893),retrieveres(1050),retrieveres(2981),retrieveres(947),retrieveres(2982),retrieveres(2983),retrieveres(2984),retrieveres(2985),retrieveres(2986),retrieveres(2987),retrieveres(2988)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[61],transarray[90],transarray[4],transarray[89],transarray[61],transarray[36],transarray[61],transarray[36],transarray[61],transarray[36],transarray[61]},NULL,12),3,1,1);
	queueremoval(647);
	queueremoval(893);
	queueremoval(1050);
	queueremoval(2981);
	queueremoval(947);
	queueremoval(2982);
	queueremoval(2983);
	queueremoval(2984);
	queueremoval(2985);
	queueremoval(2986);
	queueremoval(2987);
	queueremoval(2988);
	pushres(initializeanything((size_t []) {c,u,c,s,s,s},6),NULL,(size_t []) {c,u,c,s,s,s},NULL,6,1.0,0);
	//x6696
	leftlookupandpush(3306,t2_41,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(650),retrieveres(964),retrieveres(992),retrieveres(3043),retrieveres(997),retrieveres(3044),retrieveres(3045),retrieveres(3046),retrieveres(3047),retrieveres(3048),retrieveres(3049),retrieveres(3050)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[61],transarray[90],transarray[4],transarray[89],transarray[61],transarray[36],transarray[61],transarray[36],transarray[61],transarray[36],transarray[61]},NULL,12),3,1,1);
	queueremoval(650);
	queueremoval(964);
	queueremoval(992);
	queueremoval(3043);
	queueremoval(997);
	queueremoval(3044);
	queueremoval(3045);
	queueremoval(3046);
	queueremoval(3047);
	queueremoval(3048);
	queueremoval(3049);
	queueremoval(3050);
	pushres(initializeanything((size_t []) {c,u,c,s,s,s},6),NULL,(size_t []) {c,u,c,s,s,s},NULL,6,1.0,0);
	//x6697
	leftlookupandpush(3307,t2hat_13,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(651),retrieveres(969),retrieveres(1004),retrieveres(3051),retrieveres(900),retrieveres(3052),retrieveres(3053),retrieveres(3054),retrieveres(3055),retrieveres(3056),retrieveres(3057),retrieveres(3058)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[88],transarray[17],transarray[4],transarray[89],transarray[61],transarray[36],transarray[61],transarray[36],transarray[61],transarray[36],transarray[61]},NULL,12),3,1,1);
	queueremoval(651);
	queueremoval(969);
	queueremoval(1004);
	queueremoval(3051);
	queueremoval(900);
	queueremoval(3052);
	queueremoval(3053);
	queueremoval(3054);
	queueremoval(3055);
	queueremoval(3056);
	queueremoval(3057);
	queueremoval(3058);
	pushres(initializeanything((size_t []) {c,u,c,s,s,s},6),NULL,(size_t []) {c,u,c,s,s,s},NULL,6,1.0,0);
	//x7252
	leftlookupandpush(3308,t2_50,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3157),retrieveres(1018),retrieveres(661),retrieveres(939),retrieveres(1024),retrieveres(3158),retrieveres(3159),retrieveres(3160),retrieveres(3161),retrieveres(3162),retrieveres(3163),retrieveres(3164)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[90],transarray[91],transarray[93],transarray[92],NULL,transarray[17],NULL,transarray[17],NULL,NULL,transarray[17]},NULL,12),3,1,1);
	queueremoval(3157);
	queueremoval(1018);
	queueremoval(661);
	queueremoval(939);
	queueremoval(1024);
	queueremoval(3158);
	queueremoval(3159);
	queueremoval(3160);
	queueremoval(3161);
	queueremoval(3162);
	queueremoval(3163);
	queueremoval(3164);
	pushres(initializeanything((size_t []) {c,u,s,s,s,u},6),NULL,(size_t []) {c,u,s,s,s,u},NULL,6,1.0,0);
	//x7255
	leftlookupandpush(3309,t2_49,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3176),retrieveres(1053),retrieveres(662),retrieveres(944),retrieveres(949),retrieveres(3177),retrieveres(3178),retrieveres(3179),retrieveres(3180),retrieveres(3181),retrieveres(3182),retrieveres(3183)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[90],transarray[91],transarray[93],transarray[92],NULL,transarray[17],NULL,transarray[17],NULL,NULL,transarray[17]},NULL,12),3,1,1);
	queueremoval(3176);
	queueremoval(1053);
	queueremoval(662);
	queueremoval(944);
	queueremoval(949);
	queueremoval(3177);
	queueremoval(3178);
	queueremoval(3179);
	queueremoval(3180);
	queueremoval(3181);
	queueremoval(3182);
	queueremoval(3183);
	pushres(initializeanything((size_t []) {c,u,s,s,s,u},6),NULL,(size_t []) {c,u,s,s,s,u},NULL,6,1.0,0);
	//x7256
	leftlookupandpush(3305,t2hat_17,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3184),retrieveres(954),retrieveres(663),retrieveres(981),retrieveres(959),retrieveres(3185),retrieveres(3186),retrieveres(3187),retrieveres(3188),retrieveres(3189),retrieveres(3190),retrieveres(3191)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[24],transarray[50],transarray[85],transarray[54],transarray[56],transarray[59],transarray[50],transarray[59],transarray[50],transarray[59],transarray[59],transarray[50]},NULL,12),1,0,1);
	queueremoval(3184);
	queueremoval(954);
	queueremoval(663);
	queueremoval(981);
	queueremoval(959);
	queueremoval(3185);
	queueremoval(3186);
	queueremoval(3187);
	queueremoval(3188);
	queueremoval(3189);
	queueremoval(3190);
	queueremoval(3191);
	pushres(initializeanything((size_t []) {c,u,s,s,s,u},6),NULL,(size_t []) {c,u,s,s,s,u},NULL,6,1.0,0);
	//x7284
	leftlookupandpush(3310,t2_41,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3213),retrieveres(993),retrieveres(667),retrieveres(897),retrieveres(998),retrieveres(3214),retrieveres(3215),retrieveres(3216),retrieveres(3217),retrieveres(3218),retrieveres(3219),retrieveres(3220)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[90],transarray[91],transarray[93],transarray[92],NULL,transarray[17],NULL,transarray[17],NULL,NULL,transarray[17]},NULL,12),3,1,1);
	queueremoval(3213);
	queueremoval(993);
	queueremoval(667);
	queueremoval(897);
	queueremoval(998);
	queueremoval(3214);
	queueremoval(3215);
	queueremoval(3216);
	queueremoval(3217);
	queueremoval(3218);
	queueremoval(3219);
	queueremoval(3220);
	pushres(initializeanything((size_t []) {c,u,s,s,s,u},6),NULL,(size_t []) {c,u,s,s,s,u},NULL,6,1.0,0);
	//x6671
	leftlookupandpush(3314,t2hat_17,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(781),retrieveres(986),retrieveres(953),retrieveres(2989),retrieveres(958),retrieveres(2990),retrieveres(2991),retrieveres(2992),retrieveres(2993),retrieveres(2994),retrieveres(2995),retrieveres(2996)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[88],transarray[17],transarray[4],transarray[89],transarray[61],transarray[36],transarray[61],transarray[36],transarray[61],transarray[36],transarray[61]},NULL,12),3,1,1);
	queueremoval(781);
	queueremoval(986);
	queueremoval(953);
	queueremoval(2989);
	queueremoval(958);
	queueremoval(2990);
	queueremoval(2991);
	queueremoval(2992);
	queueremoval(2993);
	queueremoval(2994);
	queueremoval(2995);
	queueremoval(2996);
	pushres(initializeanything((size_t []) {c,u,c,s,s,s},6),NULL,(size_t []) {c,u,c,s,s,s},NULL,6,1.0,0);
	//x7285
	leftlookupandpush(3311,t2hat_13,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3221),retrieveres(1005),retrieveres(797),retrieveres(1010),retrieveres(901),retrieveres(3222),retrieveres(3223),retrieveres(3224),retrieveres(3225),retrieveres(3226),retrieveres(3227),retrieveres(3228)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[24],transarray[50],transarray[85],transarray[54],transarray[56],transarray[59],transarray[50],transarray[59],transarray[50],transarray[59],transarray[59],transarray[50]},NULL,12),1,0,1);
	queueremoval(3221);
	queueremoval(1005);
	queueremoval(797);
	queueremoval(1010);
	queueremoval(901);
	queueremoval(3222);
	queueremoval(3223);
	queueremoval(3224);
	queueremoval(3225);
	queueremoval(3226);
	queueremoval(3227);
	queueremoval(3228);
	pushres(initializeanything((size_t []) {c,u,s,s,s,u},6),NULL,(size_t []) {c,u,s,s,s,u},NULL,6,1.0,0);
	//x2753
	leftlookupandpush(3312,t2_50,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1751),gauxhw,retrieveres(678),retrieveres(1865),retrieveres(1866),retrieveres(1867),retrieveres(1868),retrieveres(1869),retrieveres(1870),retrieveres(1871),retrieveres(1872),retrieveres(1873)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,12),1,1,1);
	queueremoval(1865);
	queueremoval(1866);
	queueremoval(1867);
	queueremoval(1868);
	queueremoval(1869);
	queueremoval(1870);
	queueremoval(1871);
	queueremoval(1872);
	queueremoval(1873);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x2754
	leftlookupandpush(3297,t2hat_18,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(122),guxhw,retrieveres(803),retrieveres(1874),retrieveres(1875),retrieveres(1876),retrieveres(1877),retrieveres(1878),retrieveres(1879),retrieveres(1880),retrieveres(1881),retrieveres(1882)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[34],transarray[32],transarray[60],transarray[60],transarray[60],transarray[60],transarray[60],transarray[60],transarray[60],transarray[60],transarray[60]},NULL,12),1,0,1);
	queueremoval(1874);
	queueremoval(1875);
	queueremoval(1876);
	queueremoval(1877);
	queueremoval(1878);
	queueremoval(1879);
	queueremoval(1880);
	queueremoval(1881);
	queueremoval(1882);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x2756
	leftlookupandpush(3313,t2_49,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1752),gauxhu,retrieveres(680),retrieveres(1889),retrieveres(1890),retrieveres(1891),retrieveres(1892),retrieveres(1893),retrieveres(1894),retrieveres(1895),retrieveres(1896),retrieveres(1897)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,12),1,1,1);
	queueremoval(1889);
	queueremoval(1890);
	queueremoval(1891);
	queueremoval(1892);
	queueremoval(1893);
	queueremoval(1894);
	queueremoval(1895);
	queueremoval(1896);
	queueremoval(1897);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x2757
	leftlookupandpush(3316,t2hat_17,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1753),guxhu,retrieveres(873),retrieveres(1898),retrieveres(1899),retrieveres(1900),retrieveres(1901),retrieveres(1902),retrieveres(1903),retrieveres(1904),retrieveres(1905),retrieveres(1906)},(double []) {-1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[34],transarray[32],transarray[60],transarray[60],transarray[60],transarray[60],transarray[60],transarray[60],transarray[60],transarray[60],transarray[60]},NULL,12),1,0,1);
	queueremoval(1898);
	queueremoval(1899);
	queueremoval(1900);
	queueremoval(1901);
	queueremoval(1902);
	queueremoval(1903);
	queueremoval(1904);
	queueremoval(1905);
	queueremoval(1906);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x2775
	leftlookupandpush(3315,t2_41,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1776),gauchw,retrieveres(696),retrieveres(1932),retrieveres(1933),retrieveres(1934),retrieveres(1935),retrieveres(1936),retrieveres(1937),retrieveres(1938),retrieveres(1939),retrieveres(1940)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,12),1,1,1);
	queueremoval(1932);
	queueremoval(1933);
	queueremoval(1934);
	queueremoval(1935);
	queueremoval(1936);
	queueremoval(1937);
	queueremoval(1938);
	queueremoval(1939);
	queueremoval(1940);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x2776
	leftlookupandpush(3317,t2hat_13,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1777),guchw,retrieveres(1030),retrieveres(1941),retrieveres(1942),retrieveres(1943),retrieveres(1944),retrieveres(1945),retrieveres(1946),retrieveres(1947),retrieveres(1948),retrieveres(1949)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[34],transarray[32],transarray[60],transarray[60],transarray[60],transarray[60],transarray[60],transarray[60],transarray[60],transarray[60],transarray[60]},NULL,12),1,0,1);
	queueremoval(1941);
	queueremoval(1942);
	queueremoval(1943);
	queueremoval(1944);
	queueremoval(1945);
	queueremoval(1946);
	queueremoval(1947);
	queueremoval(1948);
	queueremoval(1949);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x3523
	leftlookupandpush(3318,t2_50,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(565),gapxcw,retrieveres(2029),retrieveres(2108),retrieveres(2109),retrieveres(2110),retrieveres(2111),retrieveres(2112),retrieveres(2113),retrieveres(2114),retrieveres(2115),retrieveres(2116)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[10],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,12),1,1,1);
	queueremoval(2108);
	queueremoval(2109);
	queueremoval(2110);
	queueremoval(2111);
	queueremoval(2112);
	queueremoval(2113);
	queueremoval(2114);
	queueremoval(2115);
	queueremoval(2116);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x3524
	leftlookupandpush(3319,t2hat_18,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(179),gpxcw,retrieveres(169),retrieveres(2117),retrieveres(2118),retrieveres(2119),retrieveres(2120),retrieveres(2121),retrieveres(2122),retrieveres(2123),retrieveres(2124),retrieveres(2125)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[34],transarray[34],transarray[60],transarray[60],transarray[60],transarray[60],transarray[60],transarray[60],transarray[60],transarray[60],transarray[60]},NULL,12),1,0,1);
	queueremoval(2117);
	queueremoval(2118);
	queueremoval(2119);
	queueremoval(2120);
	queueremoval(2121);
	queueremoval(2122);
	queueremoval(2123);
	queueremoval(2124);
	queueremoval(2125);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x3526
	leftlookupandpush(3320,t2_49,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(566),gapxcu,retrieveres(2032),retrieveres(2126),retrieveres(2127),retrieveres(2128),retrieveres(2129),retrieveres(2130),retrieveres(2131),retrieveres(2132),retrieveres(2133),retrieveres(2134)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[10],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,12),1,1,1);
	queueremoval(2126);
	queueremoval(2127);
	queueremoval(2128);
	queueremoval(2129);
	queueremoval(2130);
	queueremoval(2131);
	queueremoval(2132);
	queueremoval(2133);
	queueremoval(2134);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x3527
	leftlookupandpush(3321,t2hat_17,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(864),gpxcu,retrieveres(2033),retrieveres(2135),retrieveres(2136),retrieveres(2137),retrieveres(2138),retrieveres(2139),retrieveres(2140),retrieveres(2141),retrieveres(2142),retrieveres(2143)},(double []) {-1.0,-1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[34],transarray[34],transarray[60],transarray[60],transarray[60],transarray[60],transarray[60],transarray[60],transarray[60],transarray[60],transarray[60]},NULL,12),1,0,1);
	queueremoval(2135);
	queueremoval(2136);
	queueremoval(2137);
	queueremoval(2138);
	queueremoval(2139);
	queueremoval(2140);
	queueremoval(2141);
	queueremoval(2142);
	queueremoval(2143);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x3546
	leftlookupandpush(3322,t2_41,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(568),gapccw,retrieveres(2039),retrieveres(2165),retrieveres(2166),retrieveres(2167),retrieveres(2168),retrieveres(2169),retrieveres(2170),retrieveres(2171),retrieveres(2172),retrieveres(2173)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[10],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,12),1,1,1);
	queueremoval(2165);
	queueremoval(2166);
	queueremoval(2167);
	queueremoval(2168);
	queueremoval(2169);
	queueremoval(2170);
	queueremoval(2171);
	queueremoval(2172);
	queueremoval(2173);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x3547
	leftlookupandpush(3323,t2hat_13,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(719),gpccw,retrieveres(2040),retrieveres(2174),retrieveres(2175),retrieveres(2176),retrieveres(2177),retrieveres(2178),retrieveres(2179),retrieveres(2180),retrieveres(2181),retrieveres(2182)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[34],transarray[34],transarray[60],transarray[60],transarray[60],transarray[60],transarray[60],transarray[60],transarray[60],transarray[60],transarray[60]},NULL,12),1,0,1);
	queueremoval(2174);
	queueremoval(2175);
	queueremoval(2176);
	queueremoval(2177);
	queueremoval(2178);
	queueremoval(2179);
	queueremoval(2180);
	queueremoval(2181);
	queueremoval(2182);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x2014
	leftlookupandpush(3325,t2hat_18,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(44),gpxhw,retrieveres(81),retrieveres(1610),retrieveres(109),retrieveres(1611),retrieveres(111),retrieveres(1612),retrieveres(1613),retrieveres(114),retrieveres(1614)},(double []) {-1.0,1.0,1.0,1.0,-1.0,1.0,-1.0,1.0,1.0,-1.0,1.0},(size_t *[]) {transarray[5],transarray[34],transarray[32],transarray[60],transarray[60],transarray[60],transarray[60],transarray[60],transarray[60],transarray[60],transarray[60]},NULL,11),1,0,1);
	queueremoval(1610);
	queueremoval(109);
	queueremoval(1611);
	queueremoval(111);
	queueremoval(1612);
	queueremoval(1613);
	queueremoval(114);
	queueremoval(1614);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x5290
	leftlookupandpush(3330,t2hat_18,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(250),retrieveres(910),retrieveres(252),retrieveres(920),retrieveres(254),retrieveres(255),retrieveres(256),retrieveres(257),retrieveres(258),retrieveres(259)},(double []) {-1.0,1.0,-1.0,1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {transarray[24],transarray[50],transarray[54],transarray[56],transarray[50],transarray[59],transarray[50],transarray[59],transarray[50],transarray[59]},NULL,10),1,0,1);
	queueremoval(250);
	queueremoval(910);
	queueremoval(252);
	queueremoval(920);
	queueremoval(254);
	queueremoval(255);
	queueremoval(256);
	queueremoval(257);
	queueremoval(258);
	queueremoval(259);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,1.0,0);
	//x4380
	leftlookupandpush(3327,t2hat_17,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2364),guxcu,retrieveres(724),retrieveres(2365),retrieveres(2366),retrieveres(2367),retrieveres(2368),retrieveres(2369),retrieveres(2370),retrieveres(2371),retrieveres(2372)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[34],transarray[32],transarray[60],transarray[60],transarray[60],transarray[60],transarray[60],transarray[60],transarray[60],transarray[60]},NULL,11),1,0,1);
	queueremoval(2364);
	queueremoval(724);
	queueremoval(2365);
	queueremoval(2366);
	queueremoval(2367);
	queueremoval(2368);
	queueremoval(2369);
	queueremoval(2370);
	queueremoval(2371);
	queueremoval(2372);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x5264
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(729),retrieveres(2551),retrieveres(2552),retrieveres(2553),retrieveres(2554),retrieveres(2555),retrieveres(2556),retrieveres(2557),retrieveres(2558),retrieveres(2559)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[14],transarray[15],transarray[16],transarray[14],transarray[13],transarray[14],transarray[13],transarray[14],transarray[13]},NULL,10),4,1,1);
	queueremoval(729);
	queueremoval(2551);
	queueremoval(2552);
	queueremoval(2553);
	queueremoval(2554);
	queueremoval(2555);
	queueremoval(2556);
	queueremoval(2557);
	queueremoval(2558);
	queueremoval(2559);
	pushres(initializeanything((size_t []) {c,s,s,s,u,s},6),NULL,(size_t []) {c,s,s,s,u,s},NULL,6,1.0,0);
	//x5289
	leftlookupandpush(3324,t2_50,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(886),retrieveres(1012),retrieveres(935),retrieveres(1019),retrieveres(2607),retrieveres(2608),retrieveres(2609),retrieveres(2610),retrieveres(2611),retrieveres(2612)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[90],transarray[93],transarray[92],transarray[17],NULL,transarray[17],NULL,transarray[17],NULL},NULL,10),3,1,1);
	queueremoval(886);
	queueremoval(1012);
	queueremoval(935);
	queueremoval(1019);
	queueremoval(2607);
	queueremoval(2608);
	queueremoval(2609);
	queueremoval(2610);
	queueremoval(2611);
	queueremoval(2612);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,1.0,0);
	//x5291
	leftlookupandpush(3326,t2_49,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(890),retrieveres(1047),retrieveres(940),retrieveres(945),retrieveres(2613),retrieveres(2614),retrieveres(2615),retrieveres(2616),retrieveres(2617),retrieveres(2618)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[90],transarray[93],transarray[92],transarray[17],NULL,transarray[17],NULL,transarray[17],NULL},NULL,10),3,1,1);
	queueremoval(890);
	queueremoval(1047);
	queueremoval(940);
	queueremoval(945);
	queueremoval(2613);
	queueremoval(2614);
	queueremoval(2615);
	queueremoval(2616);
	queueremoval(2617);
	queueremoval(2618);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,1.0,0);
	//x5329
	leftlookupandpush(3328,t2_41,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(960),retrieveres(988),retrieveres(894),retrieveres(994),retrieveres(2674),retrieveres(2675),retrieveres(2676),retrieveres(2677),retrieveres(2678),retrieveres(2679)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[90],transarray[93],transarray[92],transarray[17],NULL,transarray[17],NULL,transarray[17],NULL},NULL,10),3,1,1);
	queueremoval(960);
	queueremoval(988);
	queueremoval(894);
	queueremoval(994);
	queueremoval(2674);
	queueremoval(2675);
	queueremoval(2676);
	queueremoval(2677);
	queueremoval(2678);
	queueremoval(2679);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,1.0,0);
	//x5330
	leftlookupandpush(3329,t2hat_13,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(965),retrieveres(1000),retrieveres(1006),retrieveres(898),retrieveres(2680),retrieveres(2681),retrieveres(2682),retrieveres(2683),retrieveres(2684),retrieveres(2685)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[24],transarray[50],transarray[54],transarray[56],transarray[50],transarray[59],transarray[50],transarray[59],transarray[50],transarray[59]},NULL,10),1,0,1);
	queueremoval(965);
	queueremoval(1000);
	queueremoval(1006);
	queueremoval(898);
	queueremoval(2680);
	queueremoval(2681);
	queueremoval(2682);
	queueremoval(2683);
	queueremoval(2684);
	queueremoval(2685);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,1.0,0);
	//x5292
	leftlookupandpush(3332,t2hat_17,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(982),retrieveres(950),retrieveres(977),retrieveres(955),retrieveres(2619),retrieveres(2620),retrieveres(2621),retrieveres(2622),retrieveres(2623),retrieveres(2624)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[24],transarray[50],transarray[54],transarray[56],transarray[50],transarray[59],transarray[50],transarray[59],transarray[50],transarray[59]},NULL,10),1,0,1);
	queueremoval(982);
	queueremoval(950);
	queueremoval(977);
	queueremoval(955);
	queueremoval(2619);
	queueremoval(2620);
	queueremoval(2621);
	queueremoval(2622);
	queueremoval(2623);
	queueremoval(2624);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,1.0,0);
	//x2001
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpuhw,retrieveres(1474),retrieveres(1566),retrieveres(1567),retrieveres(1568),retrieveres(1569),retrieveres(1570),retrieveres(1571),retrieveres(1572),retrieveres(1573),retrieveres(1574)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[7],transarray[8],transarray[8],transarray[8],transarray[8],transarray[8],transarray[8],transarray[8],transarray[8]},NULL,11),2,1,1);
	queueremoval(1566);
	queueremoval(1567);
	queueremoval(1568);
	queueremoval(1569);
	queueremoval(1570);
	queueremoval(1571);
	queueremoval(1572);
	queueremoval(1573);
	queueremoval(1574);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,1.0,0);
	//x2013
	leftlookupandpush(3334,t2_50,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1333),gapxhw,retrieveres(677),retrieveres(1602),retrieveres(1603),retrieveres(1604),retrieveres(1605),retrieveres(1606),retrieveres(1607),retrieveres(1608),retrieveres(1609)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,11),1,1,1);
	queueremoval(1602);
	queueremoval(1603);
	queueremoval(1604);
	queueremoval(1605);
	queueremoval(1606);
	queueremoval(1607);
	queueremoval(1608);
	queueremoval(1609);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x2016
	leftlookupandpush(3335,t2_49,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1334),gapxhu,retrieveres(679),retrieveres(1615),retrieveres(1616),retrieveres(1617),retrieveres(1618),retrieveres(1619),retrieveres(1620),retrieveres(1621),retrieveres(1622)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,11),1,1,1);
	queueremoval(1615);
	queueremoval(1616);
	queueremoval(1617);
	queueremoval(1618);
	queueremoval(1619);
	queueremoval(1620);
	queueremoval(1621);
	queueremoval(1622);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x2017
	leftlookupandpush(3338,t2hat_17,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1335),gpxhu,retrieveres(870),retrieveres(1623),retrieveres(1624),retrieveres(1625),retrieveres(1626),retrieveres(1627),retrieveres(1628),retrieveres(1629),retrieveres(1630)},(double []) {-1.0,-1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[34],transarray[32],transarray[60],transarray[60],transarray[60],transarray[60],transarray[60],transarray[60],transarray[60],transarray[60]},NULL,11),1,0,1);
	queueremoval(1623);
	queueremoval(1624);
	queueremoval(1625);
	queueremoval(1626);
	queueremoval(1627);
	queueremoval(1628);
	queueremoval(1629);
	queueremoval(1630);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x2043
	leftlookupandpush(3336,t2_41,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1405),gapchw,retrieveres(695),retrieveres(1658),retrieveres(1659),retrieveres(1660),retrieveres(1661),retrieveres(1662),retrieveres(1663),retrieveres(1664),retrieveres(1665)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,11),1,1,1);
	queueremoval(1658);
	queueremoval(1659);
	queueremoval(1660);
	queueremoval(1661);
	queueremoval(1662);
	queueremoval(1663);
	queueremoval(1664);
	queueremoval(1665);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x2044
	leftlookupandpush(3337,t2hat_13,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1406),gpchw,retrieveres(1026),retrieveres(1666),retrieveres(1667),retrieveres(1668),retrieveres(1669),retrieveres(1670),retrieveres(1671),retrieveres(1672),retrieveres(1673)},(double []) {-1.0,-1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[34],transarray[32],transarray[60],transarray[60],transarray[60],transarray[60],transarray[60],transarray[60],transarray[60],transarray[60]},NULL,11),1,0,1);
	queueremoval(1666);
	queueremoval(1667);
	queueremoval(1668);
	queueremoval(1669);
	queueremoval(1670);
	queueremoval(1671);
	queueremoval(1672);
	queueremoval(1673);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x7247
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3120),retrieveres(907),retrieveres(790),retrieveres(3121),retrieveres(3122),retrieveres(3123),retrieveres(3124),retrieveres(3125),retrieveres(468)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[23],transarray[48],transarray[24],transarray[52],transarray[52],transarray[52],transarray[52],transarray[99]},NULL,9),0,0,1);
	queueremoval(3120);
	queueremoval(907);
	queueremoval(790);
	queueremoval(3121);
	queueremoval(3122);
	queueremoval(3123);
	queueremoval(3124);
	queueremoval(3125);
	queueremoval(468);
	pushres(initializeanything((size_t []) {u,c,s,s,s,u},6),NULL,(size_t []) {u,c,s,s,s,u},NULL,6,1.0,0);
	//x4379
	leftlookupandpush(3341,t2_49,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2356),gauxcu,retrieveres(582),retrieveres(2357),retrieveres(2358),retrieveres(2359),retrieveres(2360),retrieveres(2361),retrieveres(2362),retrieveres(2363)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2],NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),1,1,1);
	queueremoval(2356);
	queueremoval(582);
	queueremoval(2357);
	queueremoval(2358);
	queueremoval(2359);
	queueremoval(2360);
	queueremoval(2361);
	queueremoval(2362);
	queueremoval(2363);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x4391
	leftlookupandpush(3342,t2hat_17,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1920),gxuuc,retrieveres(558),retrieveres(2422),retrieveres(2423),retrieveres(2424),retrieveres(2425),retrieveres(2426),retrieveres(2427),retrieveres(2428)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[3],transarray[32],transarray[60],transarray[60],transarray[60],transarray[60],transarray[60],transarray[60],transarray[60]},NULL,10),1,0,1);
	queueremoval(2422);
	queueremoval(2423);
	queueremoval(2424);
	queueremoval(2425);
	queueremoval(2426);
	queueremoval(2427);
	queueremoval(2428);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x6682
	leftlookupandpush(2482,t2_52,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(779),retrieveres(919),retrieveres(806),retrieveres(406),retrieveres(3026),retrieveres(3027),retrieveres(3028),retrieveres(3029)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[61],transarray[93],transarray[19],transarray[17],transarray[17],transarray[17],transarray[17]},NULL,8),3,1,1);
	queueremoval(779);
	queueremoval(919);
	queueremoval(806);
	queueremoval(406);
	queueremoval(3026);
	queueremoval(3027);
	queueremoval(3028);
	queueremoval(3029);
	pushres(initializeanything((size_t []) {c,u,c,s,s,s},6),NULL,(size_t []) {c,u,c,s,s,s},NULL,6,1.0,0);
	//x7254
	leftlookupandpush(3348,t2_52,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(674),retrieveres(449),retrieveres(795),retrieveres(860),retrieveres(3172),retrieveres(3173),retrieveres(3174),retrieveres(3175)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[36],transarray[100],transarray[89],transarray[17],transarray[17],transarray[17],transarray[17]},NULL,8),3,1,1);
	queueremoval(674);
	queueremoval(449);
	queueremoval(795);
	queueremoval(860);
	queueremoval(3172);
	queueremoval(3173);
	queueremoval(3174);
	queueremoval(3175);
	pushres(initializeanything((size_t []) {c,u,s,s,u,s},6),NULL,(size_t []) {c,u,s,s,u,s},NULL,6,1.0,0);
	//x2750
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1826),retrieveres(1726),retrieveres(1827),retrieveres(1828),retrieveres(1829),retrieveres(1830),retrieveres(1831),gxuch,retrieveres(469)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0},(size_t *[]) {transarray[10],transarray[5],transarray[44],transarray[44],transarray[44],transarray[44],transarray[44],transarray[3],transarray[29]},NULL,9),0,0,1);
	queueremoval(1826);
	queueremoval(1827);
	queueremoval(1828);
	queueremoval(1829);
	queueremoval(1830);
	queueremoval(1831);
	queueremoval(469);
	pushres(initializeanything((size_t []) {u,c,s,u},4),NULL,(size_t []) {u,c,s,u},NULL,4,1.0,0);
	//x3065
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gppcw,retrieveres(470),retrieveres(1982),retrieveres(1983),retrieveres(1984),retrieveres(1985),retrieveres(1986),retrieveres(1987),retrieveres(1988)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[11],NULL,NULL,transarray[2],NULL,transarray[2],NULL},NULL,9),2,1,1);
	queueremoval(470);
	queueremoval(1982);
	queueremoval(1983);
	queueremoval(1984);
	queueremoval(1985);
	queueremoval(1986);
	queueremoval(1987);
	queueremoval(1988);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x3836
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2218),retrieveres(2219),retrieveres(2220),retrieveres(2221),retrieveres(2222),retrieveres(2223),retrieveres(2224),gxuhh,retrieveres(471)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0},(size_t *[]) {transarray[10],transarray[5],transarray[44],transarray[21],transarray[44],transarray[21],transarray[44],transarray[3],transarray[29]},NULL,9),0,0,1);
	queueremoval(2218);
	queueremoval(2219);
	queueremoval(2220);
	queueremoval(2221);
	queueremoval(2222);
	queueremoval(2223);
	queueremoval(2224);
	queueremoval(471);
	pushres(initializeanything((size_t []) {u,s,s,u},4),NULL,(size_t []) {u,s,s,u},NULL,4,1.0,0);
	//x4373
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2319),retrieveres(2320),retrieveres(2321),retrieveres(2322),retrieveres(2323),retrieveres(2324),retrieveres(2325),gxucc,retrieveres(472)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0},(size_t *[]) {transarray[10],transarray[5],transarray[44],transarray[21],transarray[44],transarray[21],transarray[44],transarray[3],transarray[29]},NULL,9),0,0,1);
	queueremoval(2319);
	queueremoval(2320);
	queueremoval(2321);
	queueremoval(2322);
	queueremoval(2323);
	queueremoval(2324);
	queueremoval(2325);
	queueremoval(472);
	pushres(initializeanything((size_t []) {u,c,c,u},4),NULL,(size_t []) {u,c,c,u},NULL,4,1.0,0);
	//x6673
	leftlookupandpush(3290,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(510),retrieveres(3001),retrieveres(1016),retrieveres(3002),retrieveres(3003),retrieveres(848),retrieveres(1051),gxpcc,retrieveres(3004)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[11],transarray[1],transarray[11],NULL,transarray[2],transarray[22],transarray[60]},NULL,9),2,1,1);
	queueremoval(510);
	queueremoval(3001);
	queueremoval(1016);
	queueremoval(3002);
	queueremoval(3003);
	queueremoval(848);
	queueremoval(1051);
	queueremoval(3004);
	pushres(initializeanything((size_t []) {s,u,s,c,c,s},6),NULL,(size_t []) {s,u,s,c,c,s},NULL,6,1.0,0);
	//x6672
	leftlookupandpush(904,t2hat_5,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(519),retrieveres(2997),retrieveres(918),retrieveres(2998),retrieveres(2999),retrieveres(987),retrieveres(933),gxpcc,retrieveres(3000)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0},(size_t *[]) {transarray[10],transarray[5],transarray[44],transarray[21],transarray[44],transarray[21],transarray[44],transarray[3],transarray[34]},NULL,9),0,0,1);
	queueremoval(519);
	queueremoval(2997);
	queueremoval(918);
	queueremoval(2998);
	queueremoval(2999);
	queueremoval(987);
	queueremoval(933);
	queueremoval(3000);
	pushres(initializeanything((size_t []) {s,s,u,c,c,s},6),NULL,(size_t []) {s,s,u,c,c,s},NULL,6,1.0,0);
	//x4382
	pushlhs(arraytranspose(t2_48,transarray[7],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2377),gauxcp,retrieveres(584),retrieveres(2378),retrieveres(2379),retrieveres(2380),retrieveres(2381),retrieveres(2382),retrieveres(2383)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2],NULL,NULL,NULL,NULL,NULL,NULL},NULL,9),1,1,1);
	queueremoval(2377);
	queueremoval(584);
	queueremoval(2378);
	queueremoval(2379);
	queueremoval(2380);
	queueremoval(2381);
	queueremoval(2382);
	queueremoval(2383);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x6699
	leftlookupandpush(2483,t2_41,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(652),retrieveres(831),retrieveres(846),retrieveres(3060),retrieveres(3061),retrieveres(3062),retrieveres(3063),retrieveres(3064)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[61],transarray[93],transarray[19],transarray[17],transarray[17],transarray[17],transarray[17]},NULL,8),3,1,1);
	queueremoval(652);
	queueremoval(831);
	queueremoval(846);
	queueremoval(3060);
	queueremoval(3061);
	queueremoval(3062);
	queueremoval(3063);
	queueremoval(3064);
	pushres(initializeanything((size_t []) {c,u,c,s,s,s},6),NULL,(size_t []) {c,u,c,s,s,s},NULL,6,1.0,0);
	//x7257
	leftlookupandpush(2430,t2_49,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(850),retrieveres(3192),retrieveres(664),retrieveres(792),retrieveres(3193),retrieveres(3194),retrieveres(3195),retrieveres(3196)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[36],transarray[100],transarray[89],transarray[17],transarray[17],transarray[17],transarray[17]},NULL,8),3,1,1);
	queueremoval(850);
	queueremoval(3192);
	queueremoval(664);
	queueremoval(792);
	queueremoval(3193);
	queueremoval(3194);
	queueremoval(3195);
	queueremoval(3196);
	pushres(initializeanything((size_t []) {c,u,s,s,u,s},6),NULL,(size_t []) {c,u,s,s,u,s},NULL,6,1.0,0);
	//x4383
	pushlhs(arraytranspose(t2hat_15,transarray[6],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2384),guxcp,retrieveres(726),retrieveres(2385),retrieveres(2386),retrieveres(2387),retrieveres(2388),retrieveres(2389),retrieveres(2390)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[34],transarray[32],transarray[60],transarray[60],transarray[60],transarray[60],transarray[60],transarray[60]},NULL,9),1,0,1);
	queueremoval(2384);
	queueremoval(726);
	queueremoval(2385);
	queueremoval(2386);
	queueremoval(2387);
	queueremoval(2388);
	queueremoval(2389);
	queueremoval(2390);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x7286
	leftlookupandpush(3357,t2_41,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(761),retrieveres(3229),retrieveres(799),retrieveres(904),retrieveres(3230),retrieveres(3231),retrieveres(3232),retrieveres(3233)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[36],transarray[100],transarray[89],transarray[17],transarray[17],transarray[17],transarray[17]},NULL,8),3,1,1);
	queueremoval(761);
	queueremoval(3229);
	queueremoval(799);
	queueremoval(904);
	queueremoval(3230);
	queueremoval(3231);
	queueremoval(3232);
	queueremoval(3233);
	pushres(initializeanything((size_t []) {c,u,s,s,u,s},6),NULL,(size_t []) {c,u,s,s,u,s},NULL,6,1.0,0);
	//x6683
	leftlookupandpush(3358,t2_49,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(783),retrieveres(934),retrieveres(819),retrieveres(3030),retrieveres(3031),retrieveres(3032),retrieveres(3033),retrieveres(3034)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[61],transarray[93],transarray[19],transarray[17],transarray[17],transarray[17],transarray[17]},NULL,8),3,1,1);
	queueremoval(783);
	queueremoval(934);
	queueremoval(819);
	queueremoval(3030);
	queueremoval(3031);
	queueremoval(3032);
	queueremoval(3033);
	queueremoval(3034);
	pushres(initializeanything((size_t []) {c,u,c,s,s,s},6),NULL,(size_t []) {c,u,c,s,s,s},NULL,6,1.0,0);
	//x7283
	pushlhs(t2_76,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(796),retrieveres(861),retrieveres(1025),retrieveres(3208),retrieveres(3209),retrieveres(3210),retrieveres(3211),retrieveres(3212)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[35],transarray[101],transarray[102],transarray[103],transarray[104],transarray[104],transarray[104],transarray[104]},NULL,8),3,1,1);
	queueremoval(796);
	queueremoval(861);
	queueremoval(1025);
	queueremoval(3208);
	queueremoval(3209);
	queueremoval(3210);
	queueremoval(3211);
	queueremoval(3212);
	pushres(initializeanything((size_t []) {u,u,c,s,s,s},6),NULL,(size_t []) {u,u,c,s,s,s},NULL,6,1.0,0);
	//x4390
	leftlookupandpush(3346,t2_49,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1919),gauxcu,retrieveres(557),retrieveres(2416),retrieveres(2417),retrieveres(2418),retrieveres(2419),retrieveres(2420),retrieveres(2421)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2],NULL,NULL,NULL,NULL,NULL,NULL},NULL,9),1,1,1);
	queueremoval(2416);
	queueremoval(2417);
	queueremoval(2418);
	queueremoval(2419);
	queueremoval(2420);
	queueremoval(2421);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x4393
	leftlookupandpush(3356,t2_48,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1923),gauxcp,retrieveres(559),retrieveres(2432),retrieveres(2433),retrieveres(2434),retrieveres(2435),retrieveres(2436),retrieveres(2437)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2],NULL,NULL,NULL,NULL,NULL,NULL},NULL,9),1,1,1);
	queueremoval(2432);
	queueremoval(2433);
	queueremoval(2434);
	queueremoval(2435);
	queueremoval(2436);
	queueremoval(2437);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x4394
	leftlookupandpush(3359,t2hat_15,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1924),gxupc,retrieveres(560),retrieveres(2438),retrieveres(2439),retrieveres(2440),retrieveres(2441),retrieveres(2442),retrieveres(2443)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[3],transarray[32],transarray[60],transarray[60],transarray[60],transarray[60],transarray[60],transarray[60]},NULL,9),1,0,1);
	queueremoval(2438);
	queueremoval(2439);
	queueremoval(2440);
	queueremoval(2441);
	queueremoval(2442);
	queueremoval(2443);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x7248
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3126),retrieveres(3127),retrieveres(3128),retrieveres(3129),retrieveres(3130),retrieveres(3131),retrieveres(3132),retrieveres(3133)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[17],transarray[18],transarray[19],transarray[20],transarray[20],transarray[20],transarray[20]},NULL,8),4,1,1);
	queueremoval(3126);
	queueremoval(3127);
	queueremoval(3128);
	queueremoval(3129);
	queueremoval(3130);
	queueremoval(3131);
	queueremoval(3132);
	queueremoval(3133);
	pushres(initializeanything((size_t []) {u,c,s,s,s,u},6),NULL,(size_t []) {u,c,s,s,s,u},NULL,6,1.0,0);
	//x2341
	leftlookupandpush(3349,t2_52,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(47),gxphw,retrieveres(82),retrieveres(123),retrieveres(124),retrieveres(125),retrieveres(126),retrieveres(127)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[2],NULL,NULL,NULL,NULL,NULL},NULL,8),1,1,1);
	queueremoval(123);
	queueremoval(124);
	queueremoval(125);
	queueremoval(126);
	queueremoval(127);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x6115
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2837),retrieveres(2838),retrieveres(2839),retrieveres(2840),retrieveres(2841),retrieveres(2842),retrieveres(473)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[17],transarray[19],transarray[65],transarray[65],transarray[65],transarray[33]},NULL,7),4,1,1);
	queueremoval(2837);
	queueremoval(2838);
	queueremoval(2839);
	queueremoval(2840);
	queueremoval(2841);
	queueremoval(2842);
	queueremoval(473);
	pushres(initializeanything((size_t []) {u,c,s,s,s,u},6),permarray[1],(size_t []) {u,c,s,s,s,u},NULL,6,1.0,0);
	//x2327
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {guphw,retrieveres(1709),retrieveres(1710),retrieveres(1711),retrieveres(1712),retrieveres(1713),retrieveres(1714),retrieveres(1715)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[10],transarray[9],transarray[9],transarray[9],transarray[9],transarray[9]},NULL,8),2,1,1);
	queueremoval(1709);
	queueremoval(1710);
	queueremoval(1711);
	queueremoval(1712);
	queueremoval(1713);
	queueremoval(1714);
	queueremoval(1715);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x2344
	leftlookupandpush(3361,t2_49,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1336),gxphu,retrieveres(1337),retrieveres(1754),retrieveres(1755),retrieveres(1756),retrieveres(1757),retrieveres(1758)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[2],NULL,NULL,NULL,NULL,NULL},NULL,8),1,1,1);
	queueremoval(1754);
	queueremoval(1755);
	queueremoval(1756);
	queueremoval(1757);
	queueremoval(1758);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x2371
	leftlookupandpush(3360,t2_41,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1407),gcphw,retrieveres(1408),retrieveres(1778),retrieveres(1779),retrieveres(1780),retrieveres(1781),retrieveres(1782)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[2],NULL,NULL,NULL,NULL,NULL},NULL,8),1,1,1);
	queueremoval(1778);
	queueremoval(1779);
	queueremoval(1780);
	queueremoval(1781);
	queueremoval(1782);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x2751
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1832),retrieveres(1601),retrieveres(1833),retrieveres(1834),retrieveres(1835),retrieveres(1836),retrieveres(1837),gxuhc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0},(size_t *[]) {NULL,transarray[21],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[22]},NULL,8),2,1,1);
	queueremoval(1832);
	queueremoval(1833);
	queueremoval(1834);
	queueremoval(1835);
	queueremoval(1836);
	queueremoval(1837);
	pushres(initializeanything((size_t []) {u,c,s,u},4),NULL,(size_t []) {u,c,s,u},NULL,4,1.0,0);
	//x2755
	leftlookupandpush(3367,t2_52,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(105),gxuhw,retrieveres(1883),retrieveres(1884),retrieveres(1885),retrieveres(1886),retrieveres(1887),retrieveres(1888)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[2],NULL,NULL,NULL,NULL,NULL},NULL,8),1,1,1);
	queueremoval(1884);
	queueremoval(1885);
	queueremoval(1886);
	queueremoval(1887);
	queueremoval(1888);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x2758
	leftlookupandpush(3370,t2_49,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1518),gxuhu,retrieveres(1907),retrieveres(1908),retrieveres(1909),retrieveres(1910),retrieveres(1911),retrieveres(1912)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[2],NULL,NULL,NULL,NULL,NULL},NULL,8),1,1,1);
	queueremoval(1908);
	queueremoval(1909);
	queueremoval(1910);
	queueremoval(1911);
	queueremoval(1912);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x2774
	pushlhs(t2_76,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1653),retrieveres(119),retrieveres(1927),retrieveres(1928),retrieveres(1929),retrieveres(1930),retrieveres(1931),gxxhc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[45],transarray[2],transarray[2],transarray[2],transarray[2],transarray[2],transarray[46]},NULL,8),1,1,1);
	queueremoval(1927);
	queueremoval(1928);
	queueremoval(1929);
	queueremoval(1930);
	queueremoval(1931);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x2777
	leftlookupandpush(3371,t2_41,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1543),gcuhw,retrieveres(1950),retrieveres(1951),retrieveres(1952),retrieveres(1953),retrieveres(1954),retrieveres(1955)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[2],NULL,NULL,NULL,NULL,NULL},NULL,8),1,1,1);
	queueremoval(1951);
	queueremoval(1952);
	queueremoval(1953);
	queueremoval(1954);
	queueremoval(1955);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x3066
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gppcw,retrieveres(1989),retrieveres(1990),retrieveres(1991),retrieveres(1992),retrieveres(1993),retrieveres(1994),retrieveres(1995)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[11],transarray[11],transarray[1],transarray[11],transarray[1],transarray[11]},NULL,8),2,1,1);
	queueremoval(1989);
	queueremoval(1990);
	queueremoval(1991);
	queueremoval(1992);
	queueremoval(1993);
	queueremoval(1994);
	queueremoval(1995);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x3069
	pushlhs(t2_44,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gppww,retrieveres(1312),retrieveres(1313),retrieveres(1996),retrieveres(1997),retrieveres(1998),retrieveres(1999),retrieveres(2000)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[11],NULL,NULL,transarray[2],NULL,transarray[2],NULL},NULL,8),1,1,1);
	queueremoval(1996);
	queueremoval(1997);
	queueremoval(1998);
	queueremoval(1999);
	queueremoval(2000);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x3533
	leftlookupandpush(3373,t2_52,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1648),gpxwc,retrieveres(118),retrieveres(2147),retrieveres(2148),retrieveres(2149),retrieveres(2150),retrieveres(2151)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[21],NULL,NULL,NULL,NULL,NULL},NULL,8),1,1,1);
	queueremoval(2147);
	queueremoval(2148);
	queueremoval(2149);
	queueremoval(2150);
	queueremoval(2151);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x3536
	leftlookupandpush(3374,t2_49,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1649),gpxuc,retrieveres(1650),retrieveres(2152),retrieveres(2153),retrieveres(2154),retrieveres(2155),retrieveres(2156)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[21],NULL,NULL,NULL,NULL,NULL},NULL,8),1,1,1);
	queueremoval(2152);
	queueremoval(2153);
	queueremoval(2154);
	queueremoval(2155);
	queueremoval(2156);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x3549
	leftlookupandpush(3376,t2_41,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1674),gpcwc,retrieveres(1675),retrieveres(2184),retrieveres(2185),retrieveres(2186),retrieveres(2187),retrieveres(2188)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[21],NULL,NULL,NULL,NULL,NULL},NULL,8),1,1,1);
	queueremoval(2184);
	queueremoval(2185);
	queueremoval(2186);
	queueremoval(2187);
	queueremoval(2188);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x3837
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1516),retrieveres(1517),retrieveres(2225),retrieveres(2226),retrieveres(2227),retrieveres(2228),retrieveres(2229),gxuhh},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0},(size_t *[]) {NULL,transarray[21],transarray[11],transarray[1],transarray[11],transarray[1],transarray[11],transarray[22]},NULL,8),2,1,1);
	queueremoval(2225);
	queueremoval(2226);
	queueremoval(2227);
	queueremoval(2228);
	queueremoval(2229);
	pushres(initializeanything((size_t []) {u,s,s,u},4),NULL,(size_t []) {u,s,s,u},NULL,4,1.0,0);
	//x3892
	pushlhs(t2_76,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1403),retrieveres(1404),retrieveres(2256),retrieveres(2257),retrieveres(2258),retrieveres(2259),retrieveres(2260),gxxhh},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[45],transarray[2],NULL,transarray[2],NULL,transarray[2],transarray[46]},NULL,8),1,1,1);
	queueremoval(2256);
	queueremoval(2257);
	queueremoval(2258);
	queueremoval(2259);
	queueremoval(2260);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x4374
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2326),retrieveres(2327),retrieveres(2328),retrieveres(2329),retrieveres(2330),retrieveres(2331),retrieveres(2332),gxucc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0},(size_t *[]) {NULL,transarray[21],transarray[11],transarray[1],transarray[11],transarray[1],transarray[11],transarray[22]},NULL,8),2,1,1);
	queueremoval(2326);
	queueremoval(2327);
	queueremoval(2328);
	queueremoval(2329);
	queueremoval(2330);
	queueremoval(2331);
	queueremoval(2332);
	pushres(initializeanything((size_t []) {u,c,c,u},4),NULL,(size_t []) {u,c,c,u},NULL,4,1.0,0);
	//x4395
	pushlhs(t2_76,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(727),retrieveres(2157),retrieveres(2158),retrieveres(2159),retrieveres(2160),retrieveres(2444),retrieveres(2445),gxxcc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[45],transarray[2],NULL,transarray[2],NULL,transarray[2],transarray[46]},NULL,8),1,1,1);
	queueremoval(2444);
	queueremoval(2445);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x5273
	leftlookupandpush(3274,t3_7,transarray[81],NULL,4,0);
	pushrhs(multisum((struct doublearray *[]) {fpw,retrieveres(478),retrieveres(2572),retrieveres(2573),retrieveres(2574),retrieveres(2575),retrieveres(2576)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,7),0,1,1);
	queueremoval(478);
	queueremoval(2572);
	queueremoval(2573);
	queueremoval(2574);
	queueremoval(2575);
	queueremoval(2576);
	pushres(initializeanything((size_t []) {s,s,c,s,u,s},6),NULL,(size_t []) {s,s,c,s,u,s},NULL,6,1.0,0);
	//x5274
	pushlhs(t3_3,4,0,0);
	pushrhs(multisum((struct doublearray *[]) {fpw,retrieveres(479),retrieveres(2577),retrieveres(2578),retrieveres(2579),retrieveres(2580),retrieveres(2581)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,7),0,1,1);
	queueremoval(479);
	queueremoval(2577);
	queueremoval(2578);
	queueremoval(2579);
	queueremoval(2580);
	queueremoval(2581);
	pushres(initializeanything((size_t []) {s,s,c,s,u,s},6),NULL,(size_t []) {s,s,c,s,u,s},NULL,6,1.0,0);
	//x5296
	pushlhs(t3_28,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(480),fxh,retrieveres(2629),retrieveres(2630),retrieveres(2631),retrieveres(2632),retrieveres(2633)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[47],transarray[47],transarray[47],transarray[47],transarray[47],transarray[47]},NULL,7),0,1,1);
	queueremoval(480);
	queueremoval(2629);
	queueremoval(2630);
	queueremoval(2631);
	queueremoval(2632);
	queueremoval(2633);
	pushres(initializeanything((size_t []) {s,c,s,s,u,s},6),NULL,(size_t []) {s,c,s,s,u,s},NULL,6,1.0,0);
	//x5303
	leftlookupandpush(3285,t3_20,transarray[82],NULL,4,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(481),fxh,retrieveres(2639),retrieveres(2640),retrieveres(2641),retrieveres(2642),retrieveres(2643)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[47],transarray[47],transarray[47],transarray[47],transarray[47],transarray[47]},NULL,7),0,1,1);
	queueremoval(481);
	queueremoval(2639);
	queueremoval(2640);
	queueremoval(2641);
	queueremoval(2642);
	queueremoval(2643);
	pushres(initializeanything((size_t []) {s,c,s,s,u,s},6),NULL,(size_t []) {s,c,s,s,u,s},NULL,6,1.0,0);
	//x4381
	leftlookupandpush(3380,t2_49,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2144),gxucu,retrieveres(583),retrieveres(2373),retrieveres(2374),retrieveres(2375),retrieveres(2376)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[2],NULL,NULL,NULL,NULL},NULL,7),1,1,1);
	queueremoval(583);
	queueremoval(2373);
	queueremoval(2374);
	queueremoval(2375);
	queueremoval(2376);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x4416
	leftlookupandpush(2427,t2_16,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2469),gauhcw,retrieveres(587),retrieveres(2470),retrieveres(2471),retrieveres(2472),retrieveres(2473)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2],NULL,NULL,NULL,NULL},NULL,7),1,1,1);
	queueremoval(2469);
	queueremoval(587);
	queueremoval(2470);
	queueremoval(2471);
	queueremoval(2472);
	queueremoval(2473);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x4421
	leftlookupandpush(2428,t2hat_3,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2206),ghuwc,retrieveres(588),retrieveres(2488),retrieveres(2489),retrieveres(2490),retrieveres(2491)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[3],transarray[32],transarray[60],transarray[60],transarray[60],transarray[60]},NULL,7),1,0,1);
	queueremoval(588);
	queueremoval(2488);
	queueremoval(2489);
	queueremoval(2490);
	queueremoval(2491);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x6134
	pushlhs(arraytranspose(t2hat_22,transarray[0],redarray[3]),1,1,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(628),retrieveres(676),retrieveres(2901),retrieveres(2902),retrieveres(2903),retrieveres(2904)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[17],transarray[19],transarray[65],transarray[65],transarray[65]},NULL,6),3,1,1);
	queueremoval(628);
	queueremoval(676);
	queueremoval(2901);
	queueremoval(2902);
	queueremoval(2903);
	queueremoval(2904);
	pushres(initializeanything((size_t []) {nchoosek(u,2),c,s,s,s},5),permarray[2],(size_t []) {u,u,c,s,s,s},redarray[2],6,1.0,0);
	//x6139
	pushlhs(arraytranspose(t2hat_17,transarray[0],redarray[3]),1,1,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(633),retrieveres(753),retrieveres(2921),retrieveres(2922),retrieveres(2923),retrieveres(2924)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[17],transarray[19],transarray[65],transarray[65],transarray[65]},NULL,6),3,1,1);
	queueremoval(633);
	queueremoval(753);
	queueremoval(2921);
	queueremoval(2922);
	queueremoval(2923);
	queueremoval(2924);
	pushres(initializeanything((size_t []) {nchoosek(u,2),c,s,s,s},5),permarray[2],(size_t []) {u,u,c,s,s,s},redarray[2],6,1.0,0);
	//x4397
	leftlookupandpush(3344,t2hat_13,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2450),guccw,retrieveres(811),retrieveres(2451),retrieveres(2452),retrieveres(2453),retrieveres(2454)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[34],transarray[32],transarray[60],transarray[60],transarray[60],transarray[60]},NULL,7),1,0,1);
	queueremoval(2450);
	queueremoval(811);
	queueremoval(2451);
	queueremoval(2452);
	queueremoval(2453);
	queueremoval(2454);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x4417
	leftlookupandpush(3392,t2hat_3,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2474),guhcw,retrieveres(814),retrieveres(2475),retrieveres(2476),retrieveres(2477),retrieveres(2478)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[34],transarray[32],transarray[60],transarray[60],transarray[60],transarray[60]},NULL,7),1,0,1);
	queueremoval(2474);
	queueremoval(814);
	queueremoval(2475);
	queueremoval(2476);
	queueremoval(2477);
	queueremoval(2478);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x4420
	leftlookupandpush(3391,t2_16,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1975),gauhcw,retrieveres(564),retrieveres(2484),retrieveres(2485),retrieveres(2486),retrieveres(2487)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2],NULL,NULL,NULL,NULL},NULL,7),1,1,1);
	queueremoval(2484);
	queueremoval(2485);
	queueremoval(2486);
	queueremoval(2487);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x1161
	leftlookupandpush(3060,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(477),fxh,retrieveres(1341),retrieveres(1342),retrieveres(1343),retrieveres(1344),retrieveres(1345)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[47],transarray[47],transarray[47],transarray[47],transarray[47],transarray[47]},NULL,7),0,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1634
	leftlookupandpush(3289,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(477),fxh,retrieveres(1341),retrieveres(1342),retrieveres(1343),retrieveres(1344),retrieveres(1345)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[47],transarray[47],transarray[47],transarray[47],transarray[47],transarray[47]},NULL,7),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x3848
	leftlookupandpush(3291,t2_22,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(477),fxh,retrieveres(1341),retrieveres(1342),retrieveres(1343),retrieveres(1344),retrieveres(1345)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[47],transarray[47],transarray[47],transarray[47],transarray[47],transarray[47]},NULL,7),0,1,1);
	queueremoval(477);
	queueremoval(1341);
	queueremoval(1342);
	queueremoval(1343);
	queueremoval(1344);
	queueremoval(1345);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x1132
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fpw,retrieveres(475),retrieveres(1307),retrieveres(1308),retrieveres(1309),retrieveres(1310),retrieveres(1311)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,7),0,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x2330
	pushlhs(t2_14,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fpw,retrieveres(475),retrieveres(1307),retrieveres(1308),retrieveres(1309),retrieveres(1310),retrieveres(1311)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,7),0,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x3068
	pushlhs(t2_38,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fpw,retrieveres(475),retrieveres(1307),retrieveres(1308),retrieveres(1309),retrieveres(1310),retrieveres(1311)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,7),0,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x4701
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fpw,retrieveres(475),retrieveres(1307),retrieveres(1308),retrieveres(1309),retrieveres(1310),retrieveres(1311)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,7),0,1,1);
	queueremoval(475);
	queueremoval(1307);
	queueremoval(1308);
	queueremoval(1309);
	queueremoval(1310);
	queueremoval(1311);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x1131
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fpw,retrieveres(474),retrieveres(1302),retrieveres(1303),retrieveres(1304),retrieveres(1305),retrieveres(1306)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,7),0,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1611
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fpw,retrieveres(474),retrieveres(1302),retrieveres(1303),retrieveres(1304),retrieveres(1305),retrieveres(1306)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,7),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x2003
	leftlookupandpush(3280,t2_16,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fpw,retrieveres(474),retrieveres(1302),retrieveres(1303),retrieveres(1304),retrieveres(1305),retrieveres(1306)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,7),0,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x3067
	pushlhs(t2_38,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fpw,retrieveres(474),retrieveres(1302),retrieveres(1303),retrieveres(1304),retrieveres(1305),retrieveres(1306)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,7),0,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x4700
	leftlookupandpush(3238,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fpw,retrieveres(474),retrieveres(1302),retrieveres(1303),retrieveres(1304),retrieveres(1305),retrieveres(1306)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,7),0,1,1);
	queueremoval(474);
	queueremoval(1302);
	queueremoval(1303);
	queueremoval(1304);
	queueremoval(1305);
	queueremoval(1306);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x1152
	leftlookupandpush(3398,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(476),fxh,retrieveres(1328),retrieveres(1329),retrieveres(1330),retrieveres(1331),retrieveres(1332)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[47],transarray[47],transarray[47],transarray[47],transarray[47],transarray[47]},NULL,7),0,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1624
	leftlookupandpush(3354,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(476),fxh,retrieveres(1328),retrieveres(1329),retrieveres(1330),retrieveres(1331),retrieveres(1332)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[47],transarray[47],transarray[47],transarray[47],transarray[47],transarray[47]},NULL,7),0,1,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x2012
	leftlookupandpush(3279,t2_48,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(476),fxh,retrieveres(1328),retrieveres(1329),retrieveres(1330),retrieveres(1331),retrieveres(1332)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[47],transarray[47],transarray[47],transarray[47],transarray[47],transarray[47]},NULL,7),0,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x2338
	leftlookupandpush(3293,t2_46,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(476),fxh,retrieveres(1328),retrieveres(1329),retrieveres(1330),retrieveres(1331),retrieveres(1332)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[47],transarray[47],transarray[47],transarray[47],transarray[47],transarray[47]},NULL,7),0,1,1);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,1.0,0);
	//x3838
	leftlookupandpush(3400,t2_22,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(476),fxh,retrieveres(1328),retrieveres(1329),retrieveres(1330),retrieveres(1331),retrieveres(1332)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[47],transarray[47],transarray[47],transarray[47],transarray[47],transarray[47]},NULL,7),0,1,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x4709
	leftlookupandpush(3292,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(476),fxh,retrieveres(1328),retrieveres(1329),retrieveres(1330),retrieveres(1331),retrieveres(1332)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[47],transarray[47],transarray[47],transarray[47],transarray[47],transarray[47]},NULL,7),0,1,1);
	queueremoval(476);
	queueremoval(1328);
	queueremoval(1329);
	queueremoval(1330);
	queueremoval(1331);
	queueremoval(1332);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x4384
	pushlhs(arraytranspose(t2_46,transarray[6],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2146),gxucp,retrieveres(585),retrieveres(2391),retrieveres(2392),retrieveres(2393)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[2],NULL,NULL,NULL},NULL,6),1,1,1);
	queueremoval(585);
	queueremoval(2391);
	queueremoval(2392);
	queueremoval(2393);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x4396
	leftlookupandpush(3343,t2_41,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2446),gauccw,retrieveres(586),retrieveres(2447),retrieveres(2448),retrieveres(2449)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2],NULL,NULL,NULL},NULL,6),1,1,1);
	queueremoval(2446);
	queueremoval(586);
	queueremoval(2447);
	queueremoval(2448);
	queueremoval(2449);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x6695
	pushlhs(arraytranspose(t3_30,transarray[105],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(649),retrieveres(3039),retrieveres(3040),retrieveres(3041),retrieveres(3042),gxxcc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[45],transarray[2],NULL,transarray[2],transarray[46]},NULL,6),1,1,1);
	queueremoval(649);
	queueremoval(3039);
	queueremoval(3040);
	queueremoval(3041);
	queueremoval(3042);
	pushres(initializeanything((size_t []) {s,s,s,u,c,c},6),NULL,(size_t []) {s,s,s,u,c,c},NULL,6,1.0,0);
	//x6708
	pushlhs(arraytranspose(t3_26,transarray[105],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(653),retrieveres(3071),retrieveres(3072),retrieveres(3073),retrieveres(3074),gcxcc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[45],transarray[2],NULL,transarray[2],transarray[46]},NULL,6),1,1,1);
	queueremoval(653);
	queueremoval(3071);
	queueremoval(3072);
	queueremoval(3073);
	queueremoval(3074);
	pushres(initializeanything((size_t []) {s,s,s,u,c,c},6),NULL,(size_t []) {s,s,s,u,c,c},NULL,6,1.0,0);
	//x6709
	pushlhs(arraytranspose(t3_28,transarray[105],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(654),retrieveres(3075),retrieveres(3076),retrieveres(3077),retrieveres(3078),gxccc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[45],transarray[2],NULL,transarray[2],transarray[46]},NULL,6),1,1,1);
	queueremoval(654);
	queueremoval(3075);
	queueremoval(3076);
	queueremoval(3077);
	queueremoval(3078);
	pushres(initializeanything((size_t []) {s,s,s,u,c,c},6),NULL,(size_t []) {s,s,s,u,c,c},NULL,6,1.0,0);
	//x6723
	pushlhs(arraytranspose(t3_9,transarray[105],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(656),retrieveres(3089),retrieveres(3090),retrieveres(3091),retrieveres(3092),ghxcc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[45],transarray[2],NULL,transarray[2],transarray[46]},NULL,6),1,1,1);
	queueremoval(656);
	queueremoval(3089);
	queueremoval(3090);
	queueremoval(3091);
	queueremoval(3092);
	pushres(initializeanything((size_t []) {s,s,s,u,c,c},6),NULL,(size_t []) {s,s,s,u,c,c},NULL,6,1.0,0);
	//x3552
	pushlhs(t2_46,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(807),retrieveres(2189),retrieveres(2190),retrieveres(2191),retrieveres(2192),gcxcc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[45],transarray[2],NULL,transarray[2],transarray[46]},NULL,6),1,1,1);
	queueremoval(807);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x3553
	pushlhs(t2_48,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(810),retrieveres(2193),retrieveres(2194),retrieveres(2195),retrieveres(2196),gxccc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[11],transarray[1],transarray[11],transarray[22]},NULL,6),1,1,1);
	queueremoval(810);
	pushres(initializeanything((size_t []) {u,s,c,c},4),NULL,(size_t []) {u,s,c,c},NULL,4,1.0,0);
	//x3571
	pushlhs(t2_21,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(813),retrieveres(2212),retrieveres(2213),retrieveres(2214),retrieveres(2215),gxhcc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[11],transarray[1],transarray[11],transarray[22]},NULL,6),1,1,1);
	queueremoval(813);
	pushres(initializeanything((size_t []) {u,s,c,c},4),NULL,(size_t []) {u,s,c,c},NULL,4,1.0,0);
	//x331
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fuw,retrieveres(1156),retrieveres(1157),retrieveres(1158),retrieveres(1159),retrieveres(1160)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),0,1,1);
	queueremoval(1159);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x540
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fxc,retrieveres(1199),retrieveres(1200),retrieveres(1201),retrieveres(1202),retrieveres(1203)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),0,0,1);
	queueremoval(1199);
	queueremoval(1200);
	queueremoval(1201);
	queueremoval(1202);
	queueremoval(1203);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,1.0,0);
	//x755
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fuw,retrieveres(1156),retrieveres(1157),retrieveres(1158),retrieveres(1239),retrieveres(1160)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),0,1,1);
	queueremoval(1156);
	queueremoval(1157);
	queueremoval(1158);
	queueremoval(1239);
	queueremoval(1160);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x2357
	pushlhs(arraytranspose(t3_26,transarray[42],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {fxp,retrieveres(1766),retrieveres(1767),retrieveres(1768),retrieveres(1769),retrieveres(1770)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	queueremoval(1769);
	queueremoval(1770);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x3570
	pushlhs(t2_19,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2207),retrieveres(2208),retrieveres(2209),retrieveres(2210),retrieveres(2211),ghxcc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[45],transarray[2],NULL,transarray[2],transarray[46]},NULL,6),1,1,1);
	queueremoval(2207);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x4389
	leftlookupandpush(3390,t2_49,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1918),guxuc,retrieveres(717),retrieveres(2413),retrieveres(2414),retrieveres(2415)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[2],NULL,NULL,NULL},NULL,6),1,1,1);
	queueremoval(2413);
	queueremoval(2414);
	queueremoval(2415);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x4392
	leftlookupandpush(3416,t2_46,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1921),guxpc,retrieveres(1922),retrieveres(2429),retrieveres(2430),retrieveres(2431)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[2],NULL,NULL,NULL},NULL,6),1,1,1);
	queueremoval(2429);
	queueremoval(2430);
	queueremoval(2431);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x4401
	leftlookupandpush(3395,t2hat_13,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1958),gcuwc,retrieveres(563),retrieveres(2460),retrieveres(2461),retrieveres(2462)},(double []) {-1.0,-1.0,-1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[3],transarray[32],transarray[60],transarray[60],transarray[60]},NULL,6),1,0,1);
	queueremoval(2460);
	queueremoval(2461);
	queueremoval(2462);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x1644
	leftlookupandpush(3223,t3_15,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {fxw,retrieveres(1357),retrieveres(106),retrieveres(31),retrieveres(32),retrieveres(33)},(double []) {1.0,1.0,1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x4735
	leftlookupandpush(3053,t3_27,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {fxw,retrieveres(1357),retrieveres(106),retrieveres(31),retrieveres(32),retrieveres(33)},(double []) {1.0,1.0,1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	queueremoval(106);
	queueremoval(31);
	queueremoval(32);
	queueremoval(33);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x1643
	leftlookupandpush(3222,t3_12,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {fxw,retrieveres(1356),retrieveres(98),retrieveres(36),retrieveres(37),retrieveres(38)},(double []) {1.0,1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x4734
	leftlookupandpush(3052,t3_21,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {fxw,retrieveres(1356),retrieveres(98),retrieveres(36),retrieveres(37),retrieveres(38)},(double []) {1.0,1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	queueremoval(98);
	queueremoval(36);
	queueremoval(37);
	queueremoval(38);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x3541
	pushlhs(t2_73,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(727),retrieveres(2157),retrieveres(2158),retrieveres(2159),retrieveres(2160),gxxcc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[45],transarray[2],NULL,transarray[2],transarray[46]},NULL,6),1,1,1);
	queueremoval(727);
	queueremoval(2157);
	queueremoval(2158);
	queueremoval(2159);
	queueremoval(2160);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x348
	leftlookupandpush(1946,t2hat_5,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fxp,retrieveres(1162),retrieveres(1163),retrieveres(1164),retrieveres(1165),retrieveres(1166)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x772
	leftlookupandpush(3365,t2hat_15,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fxp,retrieveres(1162),retrieveres(1163),retrieveres(1164),retrieveres(1165),retrieveres(1166)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	queueremoval(1162);
	queueremoval(1163);
	queueremoval(1164);
	queueremoval(1165);
	queueremoval(1166);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x595
	leftlookupandpush(2182,t2hat_1,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fhw,retrieveres(1226),retrieveres(1227),retrieveres(1228),retrieveres(1229),retrieveres(1230)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x812
	leftlookupandpush(3396,t2hat_3,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fhw,retrieveres(1226),retrieveres(1227),retrieveres(1228),retrieveres(1229),retrieveres(1230)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	queueremoval(1226);
	queueremoval(1227);
	queueremoval(1228);
	queueremoval(1229);
	queueremoval(1230);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x1647
	leftlookupandpush(3224,t3_11,transarray[42],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {fxu,retrieveres(1375),retrieveres(1377),retrieveres(1526),retrieveres(1527),retrieveres(1528)},(double []) {-1.0,-1.0,-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x4736
	leftlookupandpush(3054,t3_20,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {fxu,retrieveres(1375),retrieveres(1377),retrieveres(1526),retrieveres(1527),retrieveres(1528)},(double []) {1.0,1.0,1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	queueremoval(1526);
	queueremoval(1527);
	queueremoval(1528);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x1648
	leftlookupandpush(3225,t3_14,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {fxu,retrieveres(1376),retrieveres(1378),retrieveres(1529),retrieveres(1530),retrieveres(1531)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x4737
	leftlookupandpush(3055,t3_26,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {fxu,retrieveres(1376),retrieveres(1378),retrieveres(1529),retrieveres(1530),retrieveres(1531)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	queueremoval(1529);
	queueremoval(1530);
	queueremoval(1531);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x1654
	leftlookupandpush(3226,t3_9,transarray[42],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {fxp,retrieveres(1532),retrieveres(1533),retrieveres(1534),retrieveres(1535),retrieveres(1536)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x2031
	pushlhs(arraytranspose(t3_20,transarray[42],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {fxp,retrieveres(1532),retrieveres(1533),retrieveres(1534),retrieveres(1535),retrieveres(1536)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	queueremoval(1535);
	queueremoval(1536);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x1681
	leftlookupandpush(3227,t3_3,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {fcw,retrieveres(1413),retrieveres(1415),retrieveres(1417),retrieveres(1419),retrieveres(1546)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x4762
	leftlookupandpush(3056,t3_19,transarray[31],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {fcw,retrieveres(1413),retrieveres(1415),retrieveres(1417),retrieveres(1419),retrieveres(1546)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	queueremoval(1546);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,-1.0,0);
	//x1682
	leftlookupandpush(3228,t3_6,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {fcw,retrieveres(1414),retrieveres(1416),retrieveres(1418),retrieveres(1420),retrieveres(1547)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x4763
	leftlookupandpush(3057,t3_25,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {fcw,retrieveres(1414),retrieveres(1416),retrieveres(1418),retrieveres(1420),retrieveres(1547)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	queueremoval(1547);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x116
	leftlookupandpush(2498,t2hat_6,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fxw,retrieveres(1110),retrieveres(1111),retrieveres(1112),retrieveres(27),retrieveres(26)},(double []) {1.0,1.0,1.0,1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x337
	leftlookupandpush(1942,t2hat_8,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fxw,retrieveres(1110),retrieveres(1111),retrieveres(1112),retrieveres(27),retrieveres(26)},(double []) {1.0,1.0,1.0,1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x545
	leftlookupandpush(2175,t2hat_16,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fxw,retrieveres(1110),retrieveres(1111),retrieveres(1112),retrieveres(27),retrieveres(26)},(double []) {1.0,1.0,1.0,1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x761
	leftlookupandpush(3331,t2hat_18,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fxw,retrieveres(1110),retrieveres(1111),retrieveres(1112),retrieveres(27),retrieveres(26)},(double []) {1.0,1.0,1.0,1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	queueremoval(1110);
	queueremoval(1111);
	queueremoval(1112);
	queueremoval(27);
	queueremoval(26);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x115
	leftlookupandpush(2497,t2_20,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fxw,retrieveres(1105),retrieveres(1106),retrieveres(1107),retrieveres(1108),retrieveres(1109)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x336
	leftlookupandpush(1941,t2_23,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fxw,retrieveres(1105),retrieveres(1106),retrieveres(1107),retrieveres(1108),retrieveres(1109)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x544
	leftlookupandpush(2174,t2_47,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fxw,retrieveres(1105),retrieveres(1106),retrieveres(1107),retrieveres(1108),retrieveres(1109)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x760
	leftlookupandpush(3340,t2_50,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fxw,retrieveres(1105),retrieveres(1106),retrieveres(1107),retrieveres(1108),retrieveres(1109)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	queueremoval(1105);
	queueremoval(1106);
	queueremoval(1107);
	queueremoval(1108);
	queueremoval(1109);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x119
	leftlookupandpush(1668,t2_19,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fxu,retrieveres(1113),retrieveres(1114),retrieveres(1115),retrieveres(1116),retrieveres(1117)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x340
	leftlookupandpush(1943,t2_22,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fxu,retrieveres(1113),retrieveres(1114),retrieveres(1115),retrieveres(1116),retrieveres(1117)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x548
	leftlookupandpush(2176,t2_46,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fxu,retrieveres(1113),retrieveres(1114),retrieveres(1115),retrieveres(1116),retrieveres(1117)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x764
	leftlookupandpush(3363,t2_49,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fxu,retrieveres(1113),retrieveres(1114),retrieveres(1115),retrieveres(1116),retrieveres(1117)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	queueremoval(1113);
	queueremoval(1114);
	queueremoval(1115);
	queueremoval(1116);
	queueremoval(1117);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x120
	leftlookupandpush(2499,t2hat_5,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fxu,retrieveres(1118),retrieveres(1119),retrieveres(1120),retrieveres(1121),retrieveres(1122)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x341
	leftlookupandpush(1944,t2hat_7,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fxu,retrieveres(1118),retrieveres(1119),retrieveres(1120),retrieveres(1121),retrieveres(1122)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,-1.0,0);
	//x549
	leftlookupandpush(2177,t2hat_15,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fxu,retrieveres(1118),retrieveres(1119),retrieveres(1120),retrieveres(1121),retrieveres(1122)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x765
	leftlookupandpush(3347,t2hat_17,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fxu,retrieveres(1118),retrieveres(1119),retrieveres(1120),retrieveres(1121),retrieveres(1122)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	queueremoval(1118);
	queueremoval(1119);
	queueremoval(1120);
	queueremoval(1121);
	queueremoval(1122);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,-1.0,0);
	//x126
	leftlookupandpush(1670,t2_18,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fxp,retrieveres(1123),retrieveres(1124),retrieveres(1125),retrieveres(1126),retrieveres(1127)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x347
	leftlookupandpush(1945,t2_21,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fxp,retrieveres(1123),retrieveres(1124),retrieveres(1125),retrieveres(1126),retrieveres(1127)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x555
	leftlookupandpush(2178,t2_45,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fxp,retrieveres(1123),retrieveres(1124),retrieveres(1125),retrieveres(1126),retrieveres(1127)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x771
	leftlookupandpush(3364,t2_48,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fxp,retrieveres(1123),retrieveres(1124),retrieveres(1125),retrieveres(1126),retrieveres(1127)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	queueremoval(1123);
	queueremoval(1124);
	queueremoval(1125);
	queueremoval(1126);
	queueremoval(1127);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x144
	leftlookupandpush(2505,t2_11,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fcw,retrieveres(1131),retrieveres(1132),retrieveres(1133),retrieveres(1134),retrieveres(1135)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x364
	leftlookupandpush(1947,t2_14,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fcw,retrieveres(1131),retrieveres(1132),retrieveres(1133),retrieveres(1134),retrieveres(1135)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x569
	leftlookupandpush(2179,t2_38,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fcw,retrieveres(1131),retrieveres(1132),retrieveres(1133),retrieveres(1134),retrieveres(1135)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x787
	leftlookupandpush(3417,t2_41,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fcw,retrieveres(1131),retrieveres(1132),retrieveres(1133),retrieveres(1134),retrieveres(1135)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	queueremoval(1131);
	queueremoval(1132);
	queueremoval(1133);
	queueremoval(1134);
	queueremoval(1135);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x145
	leftlookupandpush(2506,t2hat_1,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fcw,retrieveres(1136),retrieveres(1137),retrieveres(1138),retrieveres(1139),retrieveres(1140)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x365
	leftlookupandpush(1948,t2hat_3,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fcw,retrieveres(1136),retrieveres(1137),retrieveres(1138),retrieveres(1139),retrieveres(1140)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x570
	leftlookupandpush(2180,t2hat_11,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fcw,retrieveres(1136),retrieveres(1137),retrieveres(1138),retrieveres(1139),retrieveres(1140)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x788
	leftlookupandpush(3432,t2hat_13,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fcw,retrieveres(1136),retrieveres(1137),retrieveres(1138),retrieveres(1139),retrieveres(1140)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	queueremoval(1136);
	queueremoval(1137);
	queueremoval(1138);
	queueremoval(1139);
	queueremoval(1140);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,-1.0,0);
	//x175
	leftlookupandpush(2518,t2_2,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fhw,retrieveres(1146),retrieveres(1147),retrieveres(1148),retrieveres(1149),retrieveres(1150)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x390
	leftlookupandpush(1949,t2_5,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fhw,retrieveres(1146),retrieveres(1147),retrieveres(1148),retrieveres(1149),retrieveres(1150)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x594
	leftlookupandpush(2181,t2_15,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fhw,retrieveres(1146),retrieveres(1147),retrieveres(1148),retrieveres(1149),retrieveres(1150)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x811
	leftlookupandpush(3397,t2_16,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fhw,retrieveres(1146),retrieveres(1147),retrieveres(1148),retrieveres(1149),retrieveres(1150)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	queueremoval(1146);
	queueremoval(1147);
	queueremoval(1148);
	queueremoval(1149);
	queueremoval(1150);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x2067
	pushlhs(arraytranspose(t3_3,transarray[31],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {fhw,retrieveres(1691),retrieveres(1692),retrieveres(1693),retrieveres(1694),retrieveres(1695)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x2394
	pushlhs(arraytranspose(t3_6,transarray[31],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {fhw,retrieveres(1691),retrieveres(1692),retrieveres(1693),retrieveres(1694),retrieveres(1695)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x4785
	leftlookupandpush(3058,t3_1,transarray[31],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {fhw,retrieveres(1691),retrieveres(1692),retrieveres(1693),retrieveres(1694),retrieveres(1695)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x2329
	leftlookupandpush(3409,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fuw,retrieveres(1716),retrieveres(1717),retrieveres(1718),retrieveres(1719),retrieveres(1720)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),0,1,1);
	queueremoval(1716);
	queueremoval(1717);
	queueremoval(1718);
	queueremoval(1719);
	queueremoval(1720);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x5275
	pushlhs(t3_1,4,0,0);
	pushrhs(multisum((struct doublearray *[]) {fuw,retrieveres(2582),retrieveres(2583),retrieveres(2584),retrieveres(2585),retrieveres(2586)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),0,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s,s,u},6),NULL,(size_t []) {s,s,c,s,s,u},NULL,6,1.0,0);
	//x5713
	leftlookupandpush(2814,t3_19,transarray[26],redarray[0],3,0);
	pushrhs(multisum((struct doublearray *[]) {fuw,retrieveres(2582),retrieveres(2583),retrieveres(2584),retrieveres(2585),retrieveres(2586)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),0,1,1);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,u},5),permarray[0],(size_t []) {s,c,c,s,s,u},redarray[0],6,1.0,0);
	//x6661
	pushlhs(t3_25,4,0,0);
	pushrhs(multisum((struct doublearray *[]) {fuw,retrieveres(2582),retrieveres(2583),retrieveres(2584),retrieveres(2585),retrieveres(2586)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),0,1,1);
	queueremoval(2582);
	queueremoval(2583);
	queueremoval(2584);
	queueremoval(2585);
	queueremoval(2586);
	pushres(initializeanything((size_t []) {c,s,c,s,s,u},6),NULL,(size_t []) {c,s,c,s,s,u},NULL,6,1.0,0);
	//x1612
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fuw,retrieveres(1475),retrieveres(1476),retrieveres(1477),retrieveres(1478),retrieveres(1479)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),0,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x2004
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fuw,retrieveres(1475),retrieveres(1476),retrieveres(1477),retrieveres(1478),retrieveres(1479)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),0,1,1);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x3510
	pushlhs(t2_38,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fuw,retrieveres(1475),retrieveres(1476),retrieveres(1477),retrieveres(1478),retrieveres(1479)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),0,1,1);
	queueremoval(1475);
	queueremoval(1476);
	queueremoval(1477);
	queueremoval(1478);
	queueremoval(1479);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x4725
	leftlookupandpush(3410,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fxc,retrieveres(1631),retrieveres(1632),retrieveres(1633),retrieveres(1641),retrieveres(1647)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),0,0,1);
	queueremoval(1631);
	queueremoval(1632);
	queueremoval(1633);
	queueremoval(1641);
	queueremoval(1647);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x4377
	leftlookupandpush(3455,t2hat_18,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(203),guxcw,retrieveres(670),retrieveres(2353),retrieveres(2354)},(double []) {-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[34],transarray[32],transarray[60],transarray[60]},NULL,5),1,0,1);
	queueremoval(203);
	queueremoval(670);
	queueremoval(2353);
	queueremoval(2354);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x5724
	leftlookupandpush(3399,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2775),retrieveres(672),retrieveres(736),gaxpcc,retrieveres(2776)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[45],transarray[45],transarray[7],transarray[8]},NULL,5),0,0,1);
	queueremoval(2775);
	queueremoval(672);
	queueremoval(736);
	queueremoval(2776);
	pushres(initializeanything((size_t []) {s,s,u,c,s,c},6),NULL,(size_t []) {s,s,u,c,s,c},NULL,6,1.0,0);
	//x4399
	leftlookupandpush(3381,t2_41,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1956),gucwc,retrieveres(561),retrieveres(2456),retrieveres(2457)},(double []) {1.0,-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[2],NULL,NULL},NULL,5),1,1,1);
	queueremoval(2456);
	queueremoval(2457);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x4400
	leftlookupandpush(3475,t2_41,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1957),gauccw,retrieveres(562),retrieveres(2458),retrieveres(2459)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2],NULL,NULL},NULL,5),1,1,1);
	queueremoval(2458);
	queueremoval(2459);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x4418
	leftlookupandpush(2415,t2_14,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2205),ghucw,retrieveres(2479),retrieveres(2480),retrieveres(2481)},(double []) {1.0,-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[2],NULL,NULL},NULL,5),1,1,1);
	queueremoval(2479);
	queueremoval(2480);
	queueremoval(2481);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x4419
	leftlookupandpush(3499,t2_14,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1973),guhwc,retrieveres(1974),retrieveres(2482),retrieveres(2483)},(double []) {1.0,-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[2],NULL,NULL},NULL,5),1,1,1);
	queueremoval(2482);
	queueremoval(2483);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x6649
	pushlhs(t2hat_3,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gppcw,retrieveres(508),retrieveres(844),retrieveres(2926)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[11],NULL},NULL,4),2,1,1);
	queueremoval(508);
	queueremoval(844);
	queueremoval(2926);
	pushres(initializeanything((size_t []) {s,c,u,s,s,c},6),NULL,(size_t []) {s,c,u,s,s,c},NULL,6,1.0,0);
	//x7230
	pushlhs(t2hat_3,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {guphw,retrieveres(3094),retrieveres(906),retrieveres(515)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[10],transarray[7]},NULL,4),2,1,1);
	queueremoval(3094);
	queueremoval(906);
	queueremoval(515);
	pushres(initializeanything((size_t []) {s,c,u,u,s,s},6),NULL,(size_t []) {s,c,u,u,s,s},NULL,6,1.0,0);
	//x7258
	leftlookupandpush(3355,t2hat_5,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(909),retrieveres(3197),gxuch,retrieveres(517)},(double []) {1.0,1.0,-1.0,1.0},(size_t *[]) {transarray[10],transarray[5],transarray[3],transarray[29]},NULL,4),0,0,1);
	queueremoval(909);
	queueremoval(3197);
	queueremoval(517);
	pushres(initializeanything((size_t []) {s,s,u,c,s,u},6),NULL,(size_t []) {s,s,u,c,s,u},NULL,6,1.0,0);
	//x6666
	leftlookupandpush(3412,t2_48,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2963),retrieveres(520),gxpch,retrieveres(645)},(double []) {1.0,1.0,-1.0,1.0},(size_t *[]) {transarray[2],transarray[28],transarray[6],transarray[9]},NULL,4),0,0,1);
	queueremoval(2963);
	queueremoval(520);
	queueremoval(645);
	pushres(initializeanything((size_t []) {c,u,s,s,s,c},6),NULL,(size_t []) {c,u,s,s,s,c},NULL,6,1.0,0);
	//x7232
	leftlookupandpush(3407,t2_16,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gpuhw,retrieveres(3096),retrieveres(789),retrieveres(521)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[7],transarray[10]},NULL,4),2,1,1);
	queueremoval(3096);
	queueremoval(789);
	queueremoval(521);
	pushres(initializeanything((size_t []) {s,c,u,s,u,s},6),NULL,(size_t []) {s,c,u,s,u,s},NULL,6,1.0,0);
	//x7249
	pushlhs(arraytranspose(t2hat_15,transarray[3],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(908),retrieveres(3134),gxuhh,retrieveres(524)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[5],transarray[3],transarray[29]},NULL,4),0,0,1);
	queueremoval(908);
	queueremoval(3134);
	queueremoval(524);
	pushres(initializeanything((size_t []) {c,s,u,s,s,u},6),NULL,(size_t []) {c,s,u,s,s,u},NULL,6,1.0,0);
	//x7234
	pushlhs(t2_14,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapuhw,retrieveres(2566),retrieveres(528),retrieveres(2567)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[8],transarray[10],transarray[7]},NULL,4),2,1,1);
	queueremoval(528);
	pushres(initializeanything((size_t []) {s,c,u,s,u,s},6),NULL,(size_t []) {s,c,u,s,u,s},NULL,6,1.0,0);
	//x6104
	pushlhs(t2hat_3,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpuhw,retrieveres(2561),retrieveres(2562),retrieveres(533)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[7],transarray[10]},NULL,4),2,1,1);
	queueremoval(533);
	pushres(initializeanything((size_t []) {s,c,u,s,u,s},6),permarray[12],(size_t []) {s,c,u,s,u,s},NULL,6,1.0,0);
	//x6105
	leftlookupandpush(3505,t2_16,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {guphw,retrieveres(2564),retrieveres(2565),retrieveres(536)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[10],transarray[7]},NULL,4),2,1,1);
	queueremoval(536);
	pushres(initializeanything((size_t []) {s,c,u,u,s,s},6),permarray[13],(size_t []) {s,c,u,u,s,s},NULL,6,1.0,0);
	//x6665
	leftlookupandpush(3506,t2hat_15,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2962),retrieveres(538),gxphc,retrieveres(784)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[29],transarray[7],transarray[9]},NULL,4),0,0,1);
	queueremoval(2962);
	queueremoval(538);
	queueremoval(784);
	pushres(initializeanything((size_t []) {c,s,u,s,s,c},6),NULL,(size_t []) {c,s,u,s,s,c},NULL,6,1.0,0);
	//x4376
	leftlookupandpush(3459,t2_50,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2351),gauxcw,retrieveres(581),retrieveres(2352)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2],NULL},NULL,4),1,1,1);
	queueremoval(2351);
	queueremoval(581);
	queueremoval(2352);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x5748
	pushlhs(arraytranspose(t3_20,transarray[106],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(613),retrieveres(2811),retrieveres(2812),gacxcc},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[60],transarray[60],NULL},redarray[3],4),1,0,1);
	queueremoval(613);
	queueremoval(2811);
	queueremoval(2812);
	pushres(initializeanything((size_t []) {s,s,s,u,nchoosek(c,2)},5),permarray[6],(size_t []) {s,s,s,u,c,c},redarray[4],6,1.0,0);
	//x5757
	pushlhs(arraytranspose(t3_9,transarray[106],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(615),retrieveres(2819),retrieveres(2820),gahxcc},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[60],transarray[60],NULL},redarray[3],4),1,0,1);
	queueremoval(615);
	queueremoval(2819);
	queueremoval(2820);
	pushres(initializeanything((size_t []) {s,s,s,u,nchoosek(c,2)},5),permarray[6],(size_t []) {s,s,s,u,c,c},redarray[4],6,1.0,0);
	//x7235
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpucw,retrieveres(657),retrieveres(3098),retrieveres(3099)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],NULL,transarray[10]},NULL,4),2,1,1);
	queueremoval(657);
	queueremoval(3098);
	queueremoval(3099);
	pushres(initializeanything((size_t []) {s,s,u,s,u,c},6),NULL,(size_t []) {s,s,u,s,u,c},NULL,6,1.0,0);
	//x4378
	leftlookupandpush(3379,t2_52,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(196),gxucw,retrieveres(728),retrieveres(2355)},(double []) {1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[2],NULL},NULL,4),1,1,1);
	queueremoval(728);
	queueremoval(2355);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x4398
	leftlookupandpush(3497,t2_41,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2183),gcucw,retrieveres(808),retrieveres(2455)},(double []) {1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[2],NULL},NULL,4),1,1,1);
	queueremoval(808);
	queueremoval(2455);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x5737
	pushlhs(arraytranspose(t3_22,transarray[106],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(836),retrieveres(2785),retrieveres(2786),gaxxcc},(double []) {1.0,1.0,1.0,0.5},(size_t *[]) {transarray[8],transarray[60],transarray[60],NULL},redarray[3],4),1,0,1);
	queueremoval(836);
	queueremoval(2785);
	queueremoval(2786);
	pushres(initializeanything((size_t []) {s,s,s,u,nchoosek(c,2)},5),permarray[6],(size_t []) {s,s,s,u,c,c},redarray[4],6,1.0,0);
	//x4388
	leftlookupandpush(3495,t2hat_18,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1917),gxuwc,retrieveres(556),retrieveres(2412)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[3],transarray[32],transarray[60]},NULL,4),1,0,1);
	queueremoval(2412);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x6107
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gupcw,retrieveres(2738),retrieveres(2570),retrieveres(2823)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[11],transarray[7]},NULL,4),2,1,1);
	queueremoval(2823);
	pushres(initializeanything((size_t []) {s,s,u,u,s,c},6),permarray[13],(size_t []) {s,s,u,u,s,c},NULL,6,1.0,0);
	//x7237
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapucw,retrieveres(604),retrieveres(3100),retrieveres(2571)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[8],transarray[10],NULL},NULL,4),2,1,1);
	queueremoval(3100);
	pushres(initializeanything((size_t []) {s,s,u,s,u,c},6),NULL,(size_t []) {s,s,u,s,u,c},NULL,6,1.0,0);
	//x6125
	leftlookupandpush(3496,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2898),retrieveres(2638),gaxuhc,retrieveres(507)},(double []) {1.0,1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[22],transarray[8]},NULL,4),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,c,s,u},6),permarray[14],(size_t []) {s,s,u,c,s,u},NULL,6,1.0,0);
	//x7263
	leftlookupandpush(3411,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2898),retrieveres(2638),gaxuhc,retrieveres(507)},(double []) {1.0,1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[22],transarray[8]},NULL,4),2,1,1);
	queueremoval(507);
	pushres(initializeanything((size_t []) {s,u,s,c,s,u},6),NULL,(size_t []) {s,u,s,c,s,u},NULL,6,1.0,0);
	//x1150
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1324),retrieveres(1325),gxphh,retrieveres(511)},(double []) {1.0,1.0,-1.0,1.0},(size_t *[]) {transarray[10],transarray[5],transarray[3],transarray[29]},NULL,4),0,0,1);
	queueremoval(1324);
	queueremoval(1325);
	queueremoval(511);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5287
	leftlookupandpush(3504,t2_48,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(879),retrieveres(2604),gxphh,retrieveres(512)},(double []) {1.0,1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[22],transarray[8]},NULL,4),2,1,1);
	queueremoval(879);
	queueremoval(2604);
	queueremoval(512);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,1.0,0);
	//x6117
	leftlookupandpush(3524,t2_48,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2605),retrieveres(2606),gxuhh,retrieveres(513)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[22],transarray[8]},NULL,4),2,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s,s,u},6),permarray[3],(size_t []) {c,u,s,s,s,u},NULL,6,1.0,0);
	//x7251
	leftlookupandpush(3413,t2_46,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2605),retrieveres(2606),gxuhh,retrieveres(513)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[22],transarray[8]},NULL,4),2,1,1);
	queueremoval(513);
	pushres(initializeanything((size_t []) {c,s,u,s,s,u},6),NULL,(size_t []) {c,s,u,s,s,u},NULL,6,1.0,0);
	//x5286
	leftlookupandpush(3510,t2hat_15,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(975),retrieveres(2603),gxphh,retrieveres(523)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[5],transarray[3],transarray[29]},NULL,4),0,0,1);
	queueremoval(975);
	queueremoval(2603);
	queueremoval(523);
	pushres(initializeanything((size_t []) {c,s,u,s,s,s},6),NULL,(size_t []) {c,s,u,s,s,s},NULL,6,1.0,0);
	//x5265
	pushlhs(t2hat_3,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpphw,retrieveres(2560),retrieveres(529),retrieveres(878)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[10],transarray[7]},NULL,4),2,1,1);
	queueremoval(2560);
	queueremoval(529);
	queueremoval(878);
	pushres(initializeanything((size_t []) {s,c,u,s,s,s},6),NULL,(size_t []) {s,c,u,s,s,s},NULL,6,1.0,0);
	//x5267
	leftlookupandpush(3509,t2_16,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gpphw,retrieveres(2563),retrieveres(534),retrieveres(816)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[7],transarray[10]},NULL,4),2,1,1);
	queueremoval(2563);
	queueremoval(534);
	queueremoval(816);
	pushres(initializeanything((size_t []) {s,c,u,s,s,s},6),NULL,(size_t []) {s,c,u,s,s,s},NULL,6,1.0,0);
	//x6123
	leftlookupandpush(3522,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2743),retrieveres(2628),gxuhc,retrieveres(2896)},(double []) {1.0,1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[22],transarray[8]},NULL,4),2,1,1);
	pushres(initializeanything((size_t []) {s,u,s,c,s,u},6),permarray[3],(size_t []) {s,u,s,c,s,u},NULL,6,1.0,0);
	//x7260
	leftlookupandpush(3521,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2743),retrieveres(2628),gxuhc,retrieveres(2896)},(double []) {1.0,1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[22],transarray[8]},NULL,4),2,1,1);
	queueremoval(2896);
	pushres(initializeanything((size_t []) {s,s,u,c,s,u},6),NULL,(size_t []) {s,s,u,c,s,u},NULL,6,1.0,0);
	//x5270
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gppcw,retrieveres(506),retrieveres(2568),retrieveres(2569)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],NULL,transarray[11]},NULL,4),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s,s,c},6),NULL,(size_t []) {s,s,u,s,s,c},NULL,6,1.0,0);
	//x5710
	leftlookupandpush(3529,t2_16,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gppcw,retrieveres(2568),retrieveres(2569),retrieveres(506)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[11],transarray[9]},NULL,4),2,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s,s,c},6),permarray[3],(size_t []) {s,c,u,s,s,c},NULL,6,1.0,0);
	//x6658
	pushlhs(t2_14,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gppcw,retrieveres(506),retrieveres(2568),retrieveres(2569)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],NULL,transarray[11]},NULL,4),2,1,1);
	queueremoval(506);
	queueremoval(2568);
	queueremoval(2569);
	pushres(initializeanything((size_t []) {s,c,u,s,s,c},6),NULL,(size_t []) {s,c,u,s,s,c},NULL,6,1.0,0);
	//x5294
	leftlookupandpush(3530,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(514),retrieveres(2626),gxphc,retrieveres(2627)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[22],transarray[44]},NULL,4),2,1,1);
	pushres(initializeanything((size_t []) {s,u,s,c,s,s},6),NULL,(size_t []) {s,u,s,c,s,s},NULL,6,1.0,0);
	//x5718
	leftlookupandpush(3525,t2_48,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2626),gxphc,retrieveres(2627),retrieveres(514)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[7],transarray[9],transarray[29]},NULL,4),0,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s,s,c},6),permarray[1],(size_t []) {c,u,s,s,s,c},NULL,6,1.0,0);
	//x7259
	leftlookupandpush(3414,t2_22,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(514),retrieveres(2626),gxphc,retrieveres(2627)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[22],transarray[44]},NULL,4),2,1,1);
	queueremoval(514);
	queueremoval(2626);
	queueremoval(2627);
	pushres(initializeanything((size_t []) {s,u,u,c,s,s},6),NULL,(size_t []) {s,u,u,c,s,s},NULL,6,1.0,0);
	//x5301
	leftlookupandpush(3531,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(526),retrieveres(2637),gaxphc,retrieveres(745)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[22],transarray[44]},NULL,4),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,c,s,s},6),NULL,(size_t []) {s,s,u,c,s,s},NULL,6,1.0,0);
	//x6680
	leftlookupandpush(3526,t2_46,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(526),retrieveres(2637),gaxphc,retrieveres(745)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[22],transarray[44]},NULL,4),2,1,1);
	pushres(initializeanything((size_t []) {c,s,u,c,s,s},6),NULL,(size_t []) {c,s,u,c,s,s},NULL,6,1.0,0);
	//x7262
	leftlookupandpush(3537,t2_22,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(526),retrieveres(2637),gaxphc,retrieveres(745)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[22],transarray[44]},NULL,4),2,1,1);
	queueremoval(526);
	queueremoval(2637);
	queueremoval(745);
	pushres(initializeanything((size_t []) {s,u,u,c,s,s},6),NULL,(size_t []) {s,u,u,c,s,s},NULL,6,1.0,0);
	//x5293
	leftlookupandpush(3503,t2hat_5,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(531),retrieveres(2625),gxpch,retrieveres(885)},(double []) {1.0,1.0,-1.0,1.0},(size_t *[]) {transarray[10],transarray[5],transarray[3],transarray[32]},NULL,4),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,c,s,s},6),NULL,(size_t []) {s,s,u,c,s,s},NULL,6,1.0,0);
	//x5717
	leftlookupandpush(3527,t2hat_15,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2625),gxpch,retrieveres(885),retrieveres(531)},(double []) {1.0,-1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[6],transarray[9],transarray[28]},NULL,4),0,0,1);
	pushres(initializeanything((size_t []) {c,s,u,s,s,c},6),permarray[1],(size_t []) {c,s,u,s,s,c},NULL,6,1.0,0);
	//x6122
	pushlhs(arraytranspose(t2hat_7,transarray[3],redarray[7]),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(531),retrieveres(2625),gxpch,retrieveres(885)},(double []) {1.0,1.0,-1.0,1.0},(size_t *[]) {transarray[10],transarray[5],transarray[3],transarray[32]},NULL,4),0,0,1);
	queueremoval(531);
	queueremoval(2625);
	queueremoval(885);
	pushres(initializeanything((size_t []) {s,nchoosek(u,2),c,s,s},5),permarray[0],(size_t []) {s,u,u,c,s,s},redarray[0],6,1.0,0);
	//x2363
	pushlhs(t2_73,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(143),retrieveres(116),gxxhc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[22]},NULL,3),1,1,1);
	queueremoval(143);
	queueremoval(116);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x5313
	leftlookupandpush(3433,t3_15,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(328),gxpwc,retrieveres(329)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[5],transarray[3],transarray[34]},NULL,3),1,0,1);
	queueremoval(328);
	queueremoval(329);
	pushres(initializeanything((size_t []) {s,s,u,s,c,s},6),NULL,(size_t []) {s,s,u,s,c,s},NULL,6,1.0,0);
	//x5327
	leftlookupandpush(3418,t3_30,transarray[105],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(330),retrieveres(292),gxxhc},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[1],transarray[45],transarray[46]},NULL,3),1,1,1);
	queueremoval(330);
	queueremoval(292);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x5328
	leftlookupandpush(3517,t3_22,transarray[106],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(331),retrieveres(272),gaxxhc},(double []) {1.0,-0.5,0.5},(size_t *[]) {NULL,transarray[21],transarray[46]},NULL,3),1,1,1);
	queueremoval(331);
	queueremoval(272);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x5311
	leftlookupandpush(3230,t3_16,transarray[43],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(326),gpxwc,retrieveres(237)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,transarray[21],transarray[21]},NULL,3),1,1,1);
	queueremoval(326);
	queueremoval(237);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x5312
	leftlookupandpush(3435,t3_12,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(327),gapxcw,retrieveres(262)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,transarray[10],transarray[10]},NULL,3),1,1,1);
	queueremoval(327);
	queueremoval(262);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x3127
	leftlookupandpush(2188,t2_11,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(570),ghpcw,retrieveres(2045)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[21]},NULL,3),1,1,1);
	queueremoval(570);
	queueremoval(2045);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x3130
	leftlookupandpush(3440,t2hat_1,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(571),ghpwc,retrieveres(2046)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[5],transarray[3],transarray[34]},NULL,3),1,0,1);
	queueremoval(571);
	queueremoval(2046);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x3507
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpucw,retrieveres(572),retrieveres(2066)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],NULL},NULL,3),2,1,1);
	queueremoval(572);
	queueremoval(2066);
	pushres(initializeanything((size_t []) {c,s,u,c},4),NULL,(size_t []) {c,s,u,c},NULL,4,1.0,0);
	//x3857
	leftlookupandpush(3438,t2hat_5,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2235),gxuph,retrieveres(580)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[5],transarray[3],transarray[32]},NULL,3),1,0,1);
	queueremoval(2235);
	queueremoval(580);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x5705
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2713),retrieveres(596)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[33]},NULL,2),4,1,1);
	queueremoval(2713);
	queueremoval(596);
	pushres(initializeanything((size_t []) {c,s,s,s,u,c},6),permarray[1],(size_t []) {c,s,s,s,u,c},NULL,6,1.0,0);
	//x5752
	pushlhs(arraytranspose(t3_7,transarray[107],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphwc,retrieveres(2815),retrieveres(614)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[32]},NULL,3),1,0,1);
	queueremoval(2815);
	queueremoval(614);
	pushres(initializeanything((size_t []) {s,c,s,u,s,c},6),permarray[3],(size_t []) {s,c,s,u,s,c},NULL,6,1.0,0);
	//x6133
	leftlookupandpush(3446,t3_9,transarray[42],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2900),gauxcp,retrieveres(627)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2]},NULL,3),1,1,1);
	queueremoval(2900);
	queueremoval(627);
	pushres(initializeanything((size_t []) {s,s,s,u,c,u},6),permarray[15],(size_t []) {s,s,s,u,c,u},NULL,6,1.0,0);
	//x6648
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(634),retrieveres(2925)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),4,1,1);
	queueremoval(634);
	queueremoval(2925);
	pushres(initializeanything((size_t []) {c,c,s,s,s,u},6),NULL,(size_t []) {c,c,s,s,s,u},NULL,6,1.0,0);
	//x6678
	pushlhs(arraytranspose(t3_28,transarray[108],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(648),gapxcp,retrieveres(3024)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[10]},NULL,3),1,1,1);
	queueremoval(648);
	queueremoval(3024);
	pushres(initializeanything((size_t []) {s,c,s,u,c,s},6),NULL,(size_t []) {s,c,s,u,c,s},NULL,6,1.0,0);
	//x6713
	pushlhs(arraytranspose(t3_3,transarray[33],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(655),ghpcw,retrieveres(3082)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[21]},NULL,3),1,1,1);
	queueremoval(655);
	queueremoval(3082);
	pushres(initializeanything((size_t []) {s,c,s,u,c,s},6),NULL,(size_t []) {s,c,s,u,c,s},NULL,6,1.0,0);
	//x7273
	leftlookupandpush(3232,t3_9,transarray[43],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3203),guxpc,retrieveres(665)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[2]},NULL,3),1,1,1);
	queueremoval(3203);
	queueremoval(665);
	pushres(initializeanything((size_t []) {s,s,s,u,c,u},6),NULL,(size_t []) {s,s,s,u,c,u},NULL,6,1.0,0);
	//x7282
	leftlookupandpush(3556,t3_9,transarray[42],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3207),gxupc,retrieveres(666)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[5],transarray[3],transarray[32]},NULL,3),1,0,1);
	queueremoval(3207);
	queueremoval(666);
	pushres(initializeanything((size_t []) {s,s,s,u,c,u},6),NULL,(size_t []) {s,s,s,u,c,u},NULL,6,1.0,0);
	//x7287
	leftlookupandpush(3233,t3_7,transarray[43],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3234),gucwc,retrieveres(668)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[2]},NULL,3),1,1,1);
	queueremoval(3234);
	queueremoval(668);
	pushres(initializeanything((size_t []) {s,s,s,u,c,u},6),NULL,(size_t []) {s,s,s,u,c,u},NULL,6,1.0,0);
	//x1163
	leftlookupandpush(3456,t2_20,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1348),gapxhw,retrieveres(683)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2]},NULL,3),1,1,1);
	queueremoval(1348);
	queueremoval(683);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3850
	leftlookupandpush(3457,t2_23,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1521),gauxhw,retrieveres(684)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2]},NULL,3),1,1,1);
	queueremoval(684);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x1164
	leftlookupandpush(3452,t2hat_6,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1349),gxpwh,retrieveres(685)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[3],transarray[32]},NULL,3),1,0,1);
	queueremoval(1349);
	queueremoval(685);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3851
	leftlookupandpush(3453,t2hat_8,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1522),gxuwh,retrieveres(686)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[3],transarray[32]},NULL,3),1,0,1);
	queueremoval(686);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x1166
	leftlookupandpush(3460,t2_19,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1352),gapxhu,retrieveres(687)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2]},NULL,3),1,1,1);
	queueremoval(1352);
	queueremoval(687);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3853
	leftlookupandpush(3461,t2_22,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1523),gauxhu,retrieveres(688)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2]},NULL,3),1,1,1);
	queueremoval(688);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x1167
	leftlookupandpush(3464,t2hat_5,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1353),gxpuh,retrieveres(689)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[3],transarray[32]},NULL,3),1,0,1);
	queueremoval(1353);
	queueremoval(689);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3854
	leftlookupandpush(3465,t2hat_7,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1524),gxuuh,retrieveres(690)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[5],transarray[3],transarray[32]},NULL,3),1,0,1);
	queueremoval(690);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x3855
	leftlookupandpush(1953,t2_19,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2234),guxph,retrieveres(692)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[2]},NULL,3),1,1,1);
	queueremoval(2234);
	queueremoval(692);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x1169
	leftlookupandpush(3468,t2_18,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1355),gapxhp,retrieveres(693)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2]},NULL,3),1,1,1);
	queueremoval(1355);
	queueremoval(693);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3856
	leftlookupandpush(3469,t2_21,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1525),gauxhp,retrieveres(694)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2]},NULL,3),1,1,1);
	queueremoval(694);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x1251
	leftlookupandpush(3472,t2_11,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1411),gapchw,retrieveres(697)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2]},NULL,3),1,1,1);
	queueremoval(1411);
	queueremoval(697);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3897
	leftlookupandpush(3473,t2_14,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1544),gauchw,retrieveres(698)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2]},NULL,3),1,1,1);
	queueremoval(698);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x1252
	leftlookupandpush(3476,t2hat_1,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1412),gcpwh,retrieveres(699)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[3],transarray[32]},NULL,3),1,0,1);
	queueremoval(1412);
	queueremoval(699);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3898
	leftlookupandpush(3477,t2hat_3,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1545),gcuwh,retrieveres(700)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[3],transarray[32]},NULL,3),1,0,1);
	queueremoval(700);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x1312
	leftlookupandpush(3480,t2_2,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1458),gaphhw,retrieveres(703)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2]},NULL,3),1,1,1);
	queueremoval(1458);
	queueremoval(703);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3922
	leftlookupandpush(3481,t2_5,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1562),gauhhw,retrieveres(704)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2]},NULL,3),1,1,1);
	queueremoval(704);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x2356
	leftlookupandpush(3553,t2hat_5,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(714),gxppc,retrieveres(1765)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[5],transarray[3],transarray[34]},NULL,3),1,0,1);
	queueremoval(714);
	queueremoval(1765);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x6650
	pushlhs(t2hat_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpucw,retrieveres(730),retrieveres(2927)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],NULL},NULL,3),2,1,1);
	queueremoval(730);
	queueremoval(2927);
	pushres(initializeanything((size_t []) {s,c,s,s,u,c},6),NULL,(size_t []) {s,c,s,s,u,c},NULL,6,1.0,0);
	//x5282
	pushlhs(arraytranspose(t3_7,transarray[109],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {gppwp,retrieveres(731),retrieveres(2591)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[11],NULL},NULL,3),1,1,1);
	queueremoval(731);
	queueremoval(2591);
	pushres(initializeanything((size_t []) {s,s,c,u,s,s},6),NULL,(size_t []) {s,s,c,u,s,s},NULL,6,1.0,0);
	//x6113
	leftlookupandpush(3582,t3_7,transarray[109],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gpuwp,retrieveres(2836),retrieveres(732)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[11]},NULL,3),1,1,1);
	queueremoval(2836);
	queueremoval(732);
	pushres(initializeanything((size_t []) {s,s,c,u,s,u},6),permarray[15],(size_t []) {s,s,c,u,s,u},NULL,6,1.0,0);
	//x5300
	pushlhs(arraytranspose(t3_28,transarray[110],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2636),gxphp,retrieveres(743)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[2]},NULL,3),1,1,1);
	queueremoval(2636);
	queueremoval(743);
	pushres(initializeanything((size_t []) {s,c,s,u,s,s},6),NULL,(size_t []) {s,c,s,u,s,s},NULL,6,1.0,0);
	//x6124
	leftlookupandpush(3584,t3_28,transarray[110],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2897),gxuhp,retrieveres(744)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[2]},NULL,3),1,1,1);
	queueremoval(2897);
	queueremoval(744);
	pushres(initializeanything((size_t []) {s,c,s,u,s,u},6),permarray[15],(size_t []) {s,c,s,u,s,u},NULL,6,1.0,0);
	//x5308
	pushlhs(arraytranspose(t3_20,transarray[43],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2646),gpxph,retrieveres(746)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[2]},NULL,3),1,1,1);
	queueremoval(2646);
	queueremoval(746);
	pushres(initializeanything((size_t []) {s,c,s,u,s,s},6),NULL,(size_t []) {s,c,s,u,s,s},NULL,6,1.0,0);
	//x7264
	leftlookupandpush(3586,t3_20,transarray[43],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3199),guxph,retrieveres(747)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[2]},NULL,3),1,1,1);
	queueremoval(3199);
	queueremoval(747);
	pushres(initializeanything((size_t []) {s,c,s,u,s,u},6),NULL,(size_t []) {s,c,s,u,s,u},NULL,6,1.0,0);
	//x5346
	leftlookupandpush(3420,t3_28,transarray[105],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(750),retrieveres(2699),gxchc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[45],transarray[46]},NULL,3),1,1,1);
	queueremoval(750);
	queueremoval(2699);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x5347
	leftlookupandpush(3512,t3_20,transarray[106],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(752),retrieveres(2700),gacxhc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[46]},NULL,3),1,1,1);
	queueremoval(752);
	queueremoval(2700);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x5350
	pushlhs(arraytranspose(t3_7,transarray[108],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2703),gaphhw,retrieveres(754)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2]},NULL,3),1,1,1);
	queueremoval(2703);
	queueremoval(754);
	pushres(initializeanything((size_t []) {s,c,s,u,s,s},6),NULL,(size_t []) {s,c,s,u,s,s},NULL,6,1.0,0);
	//x7310
	leftlookupandpush(3590,t3_7,transarray[108],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3249),gauhhw,retrieveres(755)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2]},NULL,3),1,1,1);
	queueremoval(3249);
	queueremoval(755);
	pushres(initializeanything((size_t []) {s,c,s,u,s,u},6),NULL,(size_t []) {s,c,s,u,s,u},NULL,6,1.0,0);
	//x5354
	leftlookupandpush(3484,t3_3,transarray[31],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2707),gaphhw,retrieveres(756)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2]},NULL,3),1,1,1);
	queueremoval(2707);
	queueremoval(756);
	pushres(initializeanything((size_t []) {s,c,s,u,s,s},6),NULL,(size_t []) {s,c,s,u,s,s},NULL,6,1.0,0);
	//x5357
	pushlhs(t3_28,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(758),retrieveres(2710),gxhhh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[45],transarray[46]},NULL,3),1,1,1);
	queueremoval(758);
	queueremoval(2710);
	pushres(initializeanything((size_t []) {c,s,s,u,s,s},6),NULL,(size_t []) {c,s,s,u,s,s},NULL,6,1.0,0);
	//x5756
	pushlhs(t3_28,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2818),gxhhc,retrieveres(759)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[9],NULL,transarray[22]},NULL,3),1,0,1);
	queueremoval(2818);
	queueremoval(759);
	pushres(initializeanything((size_t []) {c,s,s,u,s,c},6),permarray[1],(size_t []) {c,s,s,u,s,c},NULL,6,1.0,0);
	//x5753
	leftlookupandpush(3592,t3_3,transarray[31],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaphcw,retrieveres(2816),retrieveres(763)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[5],transarray[32]},NULL,3),1,0,1);
	queueremoval(2816);
	queueremoval(763);
	pushres(initializeanything((size_t []) {s,c,s,u,s,c},6),permarray[3],(size_t []) {s,c,s,u,s,c},NULL,6,1.0,0);
	//x7244
	leftlookupandpush(3583,t3_7,transarray[109],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gupwp,retrieveres(3119),retrieveres(771)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[11],NULL},NULL,3),1,1,1);
	queueremoval(3119);
	queueremoval(771);
	pushres(initializeanything((size_t []) {s,s,c,u,u,s},6),NULL,(size_t []) {s,s,c,u,u,s},NULL,6,1.0,0);
	//x6712
	leftlookupandpush(3591,t3_7,transarray[108],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(773),gaphcw,retrieveres(3081)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[10]},NULL,3),1,1,1);
	queueremoval(773);
	queueremoval(3081);
	pushres(initializeanything((size_t []) {s,c,s,u,c,s},6),NULL,(size_t []) {s,c,s,u,c,s},NULL,6,1.0,0);
	//x6719
	leftlookupandpush(3485,t3_6,transarray[31],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(775),ghpwc,retrieveres(3085)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[3],transarray[34]},NULL,3),1,0,1);
	queueremoval(775);
	queueremoval(3085);
	pushres(initializeanything((size_t []) {s,c,u,s,c,s},6),NULL,(size_t []) {s,c,u,s,c,s},NULL,6,1.0,0);
	//x6721
	pushlhs(arraytranspose(t3_20,transarray[105],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3087),retrieveres(777),ghxch},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[8],transarray[32],transarray[1]},NULL,3),1,0,1);
	queueremoval(3087);
	queueremoval(777);
	pushres(initializeanything((size_t []) {c,s,s,u,s,c},6),NULL,(size_t []) {c,s,s,u,s,c},NULL,6,1.0,0);
	//x6679
	leftlookupandpush(3585,t3_28,transarray[110],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(785),gxpcp,retrieveres(3025)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[21]},NULL,3),1,1,1);
	queueremoval(785);
	queueremoval(3025);
	pushres(initializeanything((size_t []) {s,c,s,u,c,s},6),NULL,(size_t []) {s,c,s,u,c,s},NULL,6,1.0,0);
	//x6722
	pushlhs(t3_28,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3088),retrieveres(787),gxhch},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[32],transarray[1]},NULL,3),1,0,1);
	queueremoval(3088);
	queueremoval(787);
	pushres(initializeanything((size_t []) {c,s,s,u,s,c},6),NULL,(size_t []) {c,s,s,u,s,c},NULL,6,1.0,0);
	//x7265
	leftlookupandpush(3428,t3_26,transarray[42],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3200),gxuph,retrieveres(794)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[3],transarray[32]},NULL,3),1,0,1);
	queueremoval(3200);
	queueremoval(794);
	pushres(initializeanything((size_t []) {c,s,s,u,s,u},6),NULL,(size_t []) {c,s,s,u,s,u},NULL,6,1.0,0);
	//x5299
	leftlookupandpush(3558,t3_28,transarray[108],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2635),gapxhp,retrieveres(823)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2]},NULL,3),1,1,1);
	queueremoval(2635);
	queueremoval(823);
	pushres(initializeanything((size_t []) {s,c,s,u,s,s},6),NULL,(size_t []) {s,c,s,u,s,s},NULL,6,1.0,0);
	//x7261
	leftlookupandpush(3603,t3_28,transarray[108],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3198),gauxhp,retrieveres(825)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2]},NULL,3),1,1,1);
	queueremoval(3198);
	queueremoval(825);
	pushres(initializeanything((size_t []) {s,c,s,u,s,u},6),NULL,(size_t []) {s,c,s,u,s,u},NULL,6,1.0,0);
	//x5309
	leftlookupandpush(3447,t3_20,transarray[42],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2647),gapxhp,retrieveres(826)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2]},NULL,3),1,1,1);
	queueremoval(2647);
	queueremoval(826);
	pushres(initializeanything((size_t []) {s,c,s,u,s,s},6),NULL,(size_t []) {s,c,s,u,s,s},NULL,6,1.0,0);
	//x6126
	leftlookupandpush(3605,t3_20,transarray[42],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2899),gauxhp,retrieveres(828)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2]},NULL,3),1,1,1);
	queueremoval(2899);
	queueremoval(828);
	pushres(initializeanything((size_t []) {s,c,s,u,s,u},6),permarray[15],(size_t []) {s,c,s,u,s,u},NULL,6,1.0,0);
	//x5334
	leftlookupandpush(3562,t3_7,transarray[43],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(829),gpcwc,retrieveres(2689)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[21]},NULL,3),1,1,1);
	queueremoval(829);
	queueremoval(2689);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x5353
	leftlookupandpush(3555,t3_7,transarray[107],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2706),gphwh,retrieveres(832)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[2]},NULL,3),1,1,1);
	queueremoval(2706);
	queueremoval(832);
	pushres(initializeanything((size_t []) {s,c,s,u,s,s},6),NULL,(size_t []) {s,c,s,u,s,s},NULL,6,1.0,0);
	//x7312
	leftlookupandpush(3608,t3_7,transarray[107],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3250),guhwh,retrieveres(834)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[2]},NULL,3),1,1,1);
	queueremoval(3250);
	queueremoval(834);
	pushres(initializeanything((size_t []) {s,c,s,u,s,u},6),NULL,(size_t []) {s,c,s,u,s,u},NULL,6,1.0,0);
	//x7267
	leftlookupandpush(3548,t3_16,transarray[43],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3201),guxwc,retrieveres(840)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[2]},NULL,3),1,1,1);
	queueremoval(3201);
	queueremoval(840);
	pushres(initializeanything((size_t []) {s,s,s,u,c,u},6),NULL,(size_t []) {s,s,s,u,c,u},NULL,6,1.0,0);
	//x7270
	leftlookupandpush(3231,t3_14,transarray[43],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3202),guxuc,retrieveres(843)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[2]},NULL,3),1,1,1);
	queueremoval(3202);
	queueremoval(843);
	pushres(initializeanything((size_t []) {s,s,s,u,c,u},6),NULL,(size_t []) {s,s,s,u,c,u},NULL,6,1.0,0);
	//x7243
	pushlhs(arraytranspose(t3_3,transarray[13],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {guppw,retrieveres(3118),retrieveres(851)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[11],NULL},NULL,3),1,1,1);
	queueremoval(3118);
	queueremoval(851);
	pushres(initializeanything((size_t []) {s,s,c,u,u,s},6),NULL,(size_t []) {s,s,c,u,u,s},NULL,6,1.0,0);
	//x3530
	leftlookupandpush(3439,t2hat_15,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(869),gpxcp,retrieveres(2145)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[5],transarray[34],transarray[34]},NULL,3),1,0,1);
	queueremoval(869);
	queueremoval(2145);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x7246
	pushlhs(t3_6,3,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapupw,retrieveres(883),retrieveres(2593)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[2],NULL},NULL,3),1,1,1);
	queueremoval(883);
	pushres(initializeanything((size_t []) {s,s,c,u,s,u},6),NULL,(size_t []) {s,s,c,u,s,u},NULL,6,1.0,0);
	//x5345
	leftlookupandpush(3419,t3_26,transarray[105],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(902),retrieveres(2698),gcxhc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[45],transarray[46]},NULL,3),1,1,1);
	queueremoval(902);
	queueremoval(2698);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x5316
	leftlookupandpush(3611,t3_14,transarray[43],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(931),gpxuc,retrieveres(2665)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[21]},NULL,3),1,1,1);
	queueremoval(931);
	queueremoval(2665);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x5317
	leftlookupandpush(3442,t3_11,transarray[42],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(951),gapxcu,retrieveres(2666)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[10]},NULL,3),1,1,1);
	queueremoval(951);
	queueremoval(2666);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x5351
	leftlookupandpush(3559,t3_3,transarray[33],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2704),ghphw,retrieveres(970)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[2]},NULL,3),1,1,1);
	queueremoval(2704);
	queueremoval(970);
	pushres(initializeanything((size_t []) {s,c,s,u,s,s},6),NULL,(size_t []) {s,c,s,u,s,s},NULL,6,1.0,0);
	//x5356
	leftlookupandpush(3599,t3_20,transarray[105],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(971),retrieveres(2709),ghxhh},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[1],transarray[45],transarray[46]},NULL,3),1,1,1);
	queueremoval(971);
	queueremoval(2709);
	pushres(initializeanything((size_t []) {c,s,s,u,s,s},6),NULL,(size_t []) {c,s,s,u,s,s},NULL,6,1.0,0);
	//x5336
	leftlookupandpush(3450,t3_6,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(989),gcpwc,retrieveres(2691)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[5],transarray[3],transarray[34]},NULL,3),1,0,1);
	queueremoval(989);
	queueremoval(2691);
	pushres(initializeanything((size_t []) {s,s,u,s,c,s},6),NULL,(size_t []) {s,s,u,s,c,s},NULL,6,1.0,0);
	//x5335
	leftlookupandpush(3448,t3_3,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1001),gapccw,retrieveres(2690)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[10]},NULL,3),1,1,1);
	queueremoval(1001);
	queueremoval(2690);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x1694
	pushlhs(t2_48,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1028),retrieveres(1439),gxchh},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[22]},NULL,3),1,1,1);
	queueremoval(1028);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x1711
	pushlhs(t2_21,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1034),retrieveres(1462),gxhhh},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[22]},NULL,3),1,1,1);
	queueremoval(1034);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x2800
	leftlookupandpush(3441,t2hat_3,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1796),guhhw,retrieveres(1037)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[5],transarray[34],transarray[32]},NULL,3),1,0,1);
	queueremoval(1037);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x5281
	leftlookupandpush(3612,t3_3,transarray[13],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gpppw,retrieveres(1040),retrieveres(2590)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[11],NULL},NULL,3),1,1,1);
	queueremoval(1040);
	queueremoval(2590);
	pushres(initializeanything((size_t []) {s,s,c,u,s,s},6),NULL,(size_t []) {s,s,c,u,s,s},NULL,6,1.0,0);
	//x6112
	leftlookupandpush(3625,t3_3,transarray[13],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gpupw,retrieveres(2592),retrieveres(1044)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[11]},NULL,3),1,1,1);
	queueremoval(1044);
	pushres(initializeanything((size_t []) {s,s,c,u,s,u},6),permarray[15],(size_t []) {s,s,c,u,s,u},NULL,6,1.0,0);
	//x5318
	leftlookupandpush(3444,t3_14,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1048),gxpuc,retrieveres(2667)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[5],transarray[3],transarray[34]},NULL,3),1,0,1);
	queueremoval(1048);
	queueremoval(2667);
	pushres(initializeanything((size_t []) {s,s,u,s,c,s},6),NULL,(size_t []) {s,s,u,s,c,s},NULL,6,1.0,0);
	//x1151
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1326),retrieveres(1327),gxphh},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,transarray[21],transarray[22]},NULL,3),2,1,1);
	queueremoval(1326);
	queueremoval(1327);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1693
	pushlhs(t2_46,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1549),retrieveres(1440),gcxhh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[45],transarray[46]},NULL,3),1,1,1);
	queueremoval(1549);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x1710
	pushlhs(t2_19,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1563),retrieveres(1463),ghxhh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[45],transarray[46]},NULL,3),1,1,1);
	queueremoval(1563);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x3101
	leftlookupandpush(2184,t2_51,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2030),gxpcw,retrieveres(2031)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[21]},NULL,3),1,1,1);
	queueremoval(2030);
	queueremoval(2031);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x3104
	leftlookupandpush(2185,t2_48,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2034),gxpcu,retrieveres(2035)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[21]},NULL,3),1,1,1);
	queueremoval(2034);
	queueremoval(2035);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x3106
	leftlookupandpush(2186,t2_45,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2037),gxpcp,retrieveres(2038)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[21]},NULL,3),1,1,1);
	queueremoval(2037);
	queueremoval(2038);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x3119
	leftlookupandpush(2187,t2_38,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2041),gcpcw,retrieveres(2042)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[21]},NULL,3),1,1,1);
	queueremoval(2041);
	queueremoval(2042);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x3849
	leftlookupandpush(1951,t2_25,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2230),guxwh,retrieveres(2231)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[2]},NULL,3),1,1,1);
	queueremoval(2230);
	queueremoval(2231);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x3852
	leftlookupandpush(1952,t2_22,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2232),guxuh,retrieveres(2233)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[2]},NULL,3),1,1,1);
	queueremoval(2232);
	queueremoval(2233);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x3896
	leftlookupandpush(1954,t2_16,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2261),gucwh,retrieveres(2262)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[2]},NULL,3),1,1,1);
	queueremoval(2261);
	queueremoval(2262);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x3913
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2271),retrieveres(2272)},(double []) {1.0,1.0},(size_t *[]) {transarray[1],transarray[11]},NULL,2),1,1,1);
	queueremoval(2271);
	queueremoval(2272);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x3914
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2273),retrieveres(2274)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(2273);
	queueremoval(2274);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x3915
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2275),retrieveres(2276)},(double []) {1.0,1.0},(size_t *[]) {transarray[1],transarray[11]},NULL,2),1,1,1);
	queueremoval(2275);
	queueremoval(2276);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x3916
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2277),retrieveres(2278)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(2277);
	queueremoval(2278);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x3921
	leftlookupandpush(1955,t2_5,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2279),guhwh,retrieveres(2280)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[2]},NULL,3),1,1,1);
	queueremoval(2279);
	queueremoval(2280);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x4412
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2465),retrieveres(2466)},(double []) {1.0,1.0},(size_t *[]) {transarray[1],transarray[11]},NULL,2),1,1,1);
	queueremoval(2465);
	queueremoval(2466);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x4413
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2467),retrieveres(2468)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(2467);
	queueremoval(2468);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x4703
	pushlhs(t2_14,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gppuw,retrieveres(2528),retrieveres(1318)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[11],NULL},NULL,3),1,1,1);
	queueremoval(2528);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x4704
	pushlhs(t2_16,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gppwu,retrieveres(2529),retrieveres(2530)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[11],NULL},NULL,3),1,1,1);
	queueremoval(2529);
	queueremoval(2530);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x4705
	pushlhs(t2_11,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpppw,retrieveres(2531),retrieveres(1323)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[11],NULL},NULL,3),1,1,1);
	queueremoval(2531);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x4706
	pushlhs(t2_15,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gppwp,retrieveres(2532),retrieveres(2533)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[11],NULL},NULL,3),1,1,1);
	queueremoval(2532);
	queueremoval(2533);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x6667
	leftlookupandpush(3415,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2964),retrieveres(2965),gxuch},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[28],transarray[6]},NULL,3),0,0,1);
	queueremoval(2964);
	queueremoval(2965);
	pushres(initializeanything((size_t []) {c,s,s,s,u,c},6),NULL,(size_t []) {c,s,s,s,u,c},NULL,6,1.0,0);
	//x3100
	leftlookupandpush(3454,t2hat_16,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(179),gpxcw,retrieveres(169)},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[5],transarray[34],transarray[34]},NULL,3),1,0,1);
	queueremoval(179);
	queueremoval(169);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x2349
	leftlookupandpush(3564,t2_23,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(549),gapxcw,retrieveres(1760)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x3109
	leftlookupandpush(3458,t2_47,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(549),gapxcw,retrieveres(1760)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[10]},NULL,3),1,1,1);
	queueremoval(549);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x2352
	leftlookupandpush(3568,t2_22,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(550),gapxcu,retrieveres(1762)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x3112
	leftlookupandpush(3462,t2_46,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(550),gapxcu,retrieveres(1762)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[10]},NULL,3),1,1,1);
	queueremoval(550);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x2355
	leftlookupandpush(3573,t2_21,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(551),gapxcp,retrieveres(1764)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x3115
	leftlookupandpush(3470,t2_45,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(551),gapxcp,retrieveres(1764)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[10]},NULL,3),1,1,1);
	queueremoval(551);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x2373
	leftlookupandpush(3575,t2_14,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(552),gapccw,retrieveres(1783)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x3121
	leftlookupandpush(3474,t2_38,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(552),gapccw,retrieveres(1783)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[10]},NULL,3),1,1,1);
	queueremoval(552);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x2374
	leftlookupandpush(3577,t2hat_3,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(553),gcpwc,retrieveres(1784)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[3],transarray[34]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x3122
	leftlookupandpush(3478,t2hat_11,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(553),gcpwc,retrieveres(1784)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[3],transarray[34]},NULL,3),1,0,1);
	queueremoval(553);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,-1.0,0);
	//x2393
	leftlookupandpush(3579,t2_5,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(554),gaphcw,retrieveres(1797)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x3129
	leftlookupandpush(3482,t2_15,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(554),gaphcw,retrieveres(1797)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[10]},NULL,3),1,1,1);
	queueremoval(554);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x2764
	leftlookupandpush(3651,t2_23,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1916),gauxcw,retrieveres(555)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x4387
	leftlookupandpush(3511,t2_50,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1916),gauxcw,retrieveres(555)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2]},NULL,3),1,1,1);
	queueremoval(555);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x2765
	leftlookupandpush(3566,t2hat_8,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1917),gxuwc,retrieveres(556)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[3],transarray[32]},NULL,3),1,0,1);
	queueremoval(556);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x2767
	leftlookupandpush(3653,t2_22,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1919),gauxcu,retrieveres(557)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2]},NULL,3),1,1,1);
	queueremoval(557);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x2768
	leftlookupandpush(3570,t2hat_7,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1920),gxuuc,retrieveres(558)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[5],transarray[3],transarray[32]},NULL,3),1,0,1);
	queueremoval(558);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x2770
	leftlookupandpush(3655,t2_21,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1923),gauxcp,retrieveres(559)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2]},NULL,3),1,1,1);
	queueremoval(559);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x2771
	leftlookupandpush(3580,t2hat_5,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1924),gxupc,retrieveres(560)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[5],transarray[3],transarray[32]},NULL,3),1,0,1);
	queueremoval(1924);
	queueremoval(560);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x2778
	leftlookupandpush(3637,t2_16,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1956),gucwc,retrieveres(561)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[2]},NULL,3),1,1,1);
	queueremoval(1956);
	queueremoval(561);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x2779
	leftlookupandpush(3657,t2_14,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1957),gauccw,retrieveres(562)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2]},NULL,3),1,1,1);
	queueremoval(562);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x2780
	leftlookupandpush(3659,t2hat_3,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1958),gcuwc,retrieveres(563)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[3],transarray[32]},NULL,3),1,0,1);
	queueremoval(563);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x2803
	leftlookupandpush(3661,t2_5,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1975),gauhcw,retrieveres(564)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2]},NULL,3),1,1,1);
	queueremoval(564);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x3099
	leftlookupandpush(3652,t2_47,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(565),gapxcw,retrieveres(2029)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[10]},NULL,3),1,1,1);
	queueremoval(565);
	queueremoval(2029);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x3102
	leftlookupandpush(3654,t2_46,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(566),gapxcu,retrieveres(2032)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[10]},NULL,3),1,1,1);
	queueremoval(566);
	queueremoval(2032);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x3105
	leftlookupandpush(3656,t2_45,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(567),gapxcp,retrieveres(2036)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x3529
	leftlookupandpush(3471,t2_48,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(567),gapxcp,retrieveres(2036)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[10]},NULL,3),1,1,1);
	queueremoval(567);
	queueremoval(2036);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x3117
	leftlookupandpush(3658,t2_38,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(568),gapccw,retrieveres(2039)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[10]},NULL,3),1,1,1);
	queueremoval(568);
	queueremoval(2039);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x3125
	leftlookupandpush(3662,t2_15,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(569),gaphcw,retrieveres(2043)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x3562
	leftlookupandpush(3483,t2_16,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(569),gaphcw,retrieveres(2043)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[10]},NULL,3),1,1,1);
	queueremoval(569);
	queueremoval(2043);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x6128
	leftlookupandpush(3549,t3_12,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2777),gauxcw,retrieveres(623)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,u},6),permarray[15],(size_t []) {s,s,s,u,c,u},NULL,6,1.0,0);
	//x7269
	leftlookupandpush(3545,t3_15,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2777),gauxcw,retrieveres(623)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2]},NULL,3),1,1,1);
	queueremoval(623);
	pushres(initializeanything((size_t []) {s,s,u,s,c,u},6),NULL,(size_t []) {s,s,u,s,c,u},NULL,6,1.0,0);
	//x6129
	leftlookupandpush(3682,t3_15,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2778),gxuwc,retrieveres(624)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[3],transarray[32]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,u},6),permarray[14],(size_t []) {s,s,u,s,c,u},NULL,6,1.0,0);
	//x7268
	leftlookupandpush(3681,t3_12,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2778),gxuwc,retrieveres(624)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[3],transarray[32]},NULL,3),1,0,1);
	queueremoval(624);
	pushres(initializeanything((size_t []) {s,s,s,u,c,u},6),NULL,(size_t []) {s,s,s,u,c,u},NULL,6,1.0,0);
	//x6130
	leftlookupandpush(3617,t3_11,transarray[42],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2779),gauxcu,retrieveres(625)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,u},6),permarray[15],(size_t []) {s,s,s,u,c,u},NULL,6,1.0,0);
	//x7272
	leftlookupandpush(3627,t3_14,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2779),gauxcu,retrieveres(625)},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,transarray[10],transarray[2]},NULL,3),1,1,1);
	queueremoval(625);
	pushres(initializeanything((size_t []) {s,s,u,s,c,u},6),NULL,(size_t []) {s,s,u,s,c,u},NULL,6,1.0,0);
	//x6131
	leftlookupandpush(3686,t3_14,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2780),gxuuc,retrieveres(626)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[3],transarray[32]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,u},6),permarray[14],(size_t []) {s,s,u,s,c,u},NULL,6,1.0,0);
	//x7271
	leftlookupandpush(3685,t3_11,transarray[42],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2780),gxuuc,retrieveres(626)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[3],transarray[32]},NULL,3),1,0,1);
	queueremoval(626);
	pushres(initializeanything((size_t []) {s,s,s,u,c,u},6),NULL,(size_t []) {s,s,s,u,c,u},NULL,6,-1.0,0);
	//x6137
	leftlookupandpush(3621,t3_3,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2803),gauccw,retrieveres(631)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,u},6),permarray[15],(size_t []) {s,s,s,u,c,u},NULL,6,1.0,0);
	//x7289
	leftlookupandpush(3620,t3_6,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2803),gauccw,retrieveres(631)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2]},NULL,3),1,1,1);
	queueremoval(631);
	pushres(initializeanything((size_t []) {s,s,u,s,c,u},6),NULL,(size_t []) {s,s,u,s,c,u},NULL,6,1.0,0);
	//x6138
	leftlookupandpush(3690,t3_6,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2804),gcuwc,retrieveres(632)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[3],transarray[32]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,u},6),permarray[14],(size_t []) {s,s,u,s,c,u},NULL,6,1.0,0);
	//x7288
	leftlookupandpush(3689,t3_3,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2804),gcuwc,retrieveres(632)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[3],transarray[32]},NULL,3),1,0,1);
	queueremoval(632);
	pushres(initializeanything((size_t []) {s,s,s,u,c,u},6),NULL,(size_t []) {s,s,s,u,c,u},NULL,6,1.0,0);
	//x3839
	leftlookupandpush(3663,t2_23,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1751),gauxhw,retrieveres(678)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2]},NULL,3),1,1,1);
	queueremoval(678);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x3842
	leftlookupandpush(3666,t2_22,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1752),gauxhu,retrieveres(680)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2]},NULL,3),1,1,1);
	queueremoval(680);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x2759
	leftlookupandpush(3677,t2_48,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1759),gauxhp,retrieveres(682)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x3845
	leftlookupandpush(3668,t2_21,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1759),gauxhp,retrieveres(682)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2]},NULL,3),1,1,1);
	queueremoval(682);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x1168
	leftlookupandpush(1780,t2_18,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1354),gpxph,retrieveres(691)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[2]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1641
	leftlookupandpush(3571,t2_19,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1354),gpxph,retrieveres(691)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[2]},NULL,3),1,1,1);
	queueremoval(1354);
	queueremoval(691);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x3893
	leftlookupandpush(3671,t2_14,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1776),gauchw,retrieveres(696)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2]},NULL,3),1,1,1);
	queueremoval(696);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x2799
	leftlookupandpush(3680,t2_16,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1795),gauhhw,retrieveres(702)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x3919
	leftlookupandpush(3673,t2_5,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1795),gauhhw,retrieveres(702)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2]},NULL,3),1,1,1);
	queueremoval(702);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x2350
	leftlookupandpush(3665,t2hat_8,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(710),gxpwc,retrieveres(1761)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[3],transarray[34]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x3110
	leftlookupandpush(3650,t2hat_16,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(710),gxpwc,retrieveres(1761)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[3],transarray[34]},NULL,3),1,0,1);
	queueremoval(710);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x2353
	leftlookupandpush(3667,t2hat_7,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(712),gxpuc,retrieveres(1763)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[5],transarray[3],transarray[34]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x3113
	leftlookupandpush(3466,t2hat_15,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(712),gxpuc,retrieveres(1763)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[5],transarray[3],transarray[34]},NULL,3),1,0,1);
	queueremoval(712);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x2763
	leftlookupandpush(3635,t2_25,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1915),guxwc,retrieveres(715)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[2]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x4386
	leftlookupandpush(3515,t2_52,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1915),guxwc,retrieveres(715)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[2]},NULL,3),1,1,1);
	queueremoval(1915);
	queueremoval(715);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x2766
	leftlookupandpush(3636,t2_22,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1918),guxuc,retrieveres(717)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[2]},NULL,3),1,1,1);
	queueremoval(1918);
	queueremoval(717);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x3118
	leftlookupandpush(3660,t2hat_11,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(719),gpccw,retrieveres(2040)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[5],transarray[34],transarray[34]},NULL,3),1,0,1);
	queueremoval(719);
	queueremoval(2040);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x3126
	leftlookupandpush(3551,t2hat_1,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(721),gphcw,retrieveres(2044)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[5],transarray[34],transarray[34]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x3563
	leftlookupandpush(3624,t2hat_3,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(721),gphcw,retrieveres(2044)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[5],transarray[34],transarray[34]},NULL,3),1,0,1);
	queueremoval(721);
	queueremoval(2044);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x6141
	leftlookupandpush(3595,t3_3,transarray[31],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2708),gauhhw,retrieveres(757)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,u,s,u},6),permarray[15],(size_t []) {s,c,s,u,s,u},NULL,6,1.0,0);
	//x7313
	leftlookupandpush(3598,t3_6,transarray[31],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2708),gauhhw,retrieveres(757)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2]},NULL,3),1,1,1);
	queueremoval(757);
	pushres(initializeanything((size_t []) {s,c,u,s,s,u},6),NULL,(size_t []) {s,c,u,s,s,u},NULL,6,1.0,0);
	//x3840
	leftlookupandpush(3702,t2hat_8,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(122),guxhw,retrieveres(803)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[34],transarray[32]},NULL,3),1,0,1);
	queueremoval(803);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x3103
	leftlookupandpush(3705,t2hat_15,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(864),gpxcu,retrieveres(2033)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[34],transarray[34]},NULL,3),1,0,1);
	queueremoval(864);
	queueremoval(2033);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x3843
	leftlookupandpush(3704,t2hat_7,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1753),guxhu,retrieveres(873)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[5],transarray[34],transarray[32]},NULL,3),1,0,1);
	queueremoval(873);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x1632
	leftlookupandpush(3669,t2hat_5,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1519),gpxhp,retrieveres(875)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[5],transarray[34],transarray[32]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x2020
	leftlookupandpush(3613,t2hat_15,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1519),gpxhp,retrieveres(875)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[5],transarray[34],transarray[32]},NULL,3),1,0,1);
	queueremoval(1519);
	queueremoval(875);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x2760
	leftlookupandpush(3718,t2hat_15,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1913),guxhp,retrieveres(877)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[5],transarray[34],transarray[32]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x3846
	leftlookupandpush(3717,t2hat_5,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1913),guxhp,retrieveres(877)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[5],transarray[34],transarray[32]},NULL,3),1,0,1);
	queueremoval(1913);
	queueremoval(877);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x6140
	leftlookupandpush(3618,t3_3,transarray[33],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2705),ghuhw,retrieveres(974)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[2]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,u,s,u},6),permarray[15],(size_t []) {s,c,s,u,s,u},NULL,6,1.0,0);
	//x7311
	pushlhs(arraytranspose(t3_6,transarray[33],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2705),ghuhw,retrieveres(974)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[2]},NULL,3),1,1,1);
	queueremoval(974);
	pushres(initializeanything((size_t []) {s,c,u,s,s,u},6),NULL,(size_t []) {s,c,u,s,s,u},NULL,6,1.0,0);
	//x2052
	pushlhs(t2_48,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1029),retrieveres(1678),gxchc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[22]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x2377
	pushlhs(t2_46,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1029),retrieveres(1678),gxchc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[22]},NULL,3),1,1,1);
	queueremoval(1029);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x3894
	leftlookupandpush(3672,t2hat_3,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1777),guchw,retrieveres(1030)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[5],transarray[34],transarray[32]},NULL,3),1,0,1);
	queueremoval(1030);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x2063
	leftlookupandpush(3711,t2hat_3,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1688),gphhw,retrieveres(1035)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[5],transarray[34],transarray[32]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x4781
	leftlookupandpush(3710,t2hat_1,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1688),gphhw,retrieveres(1035)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[5],transarray[34],transarray[32]},NULL,3),1,0,1);
	queueremoval(1688);
	queueremoval(1035);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x2074
	pushlhs(t2_21,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1036),retrieveres(1700),gxhhc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[22]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x2400
	pushlhs(t2_19,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1036),retrieveres(1700),gxhhc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[22]},NULL,3),1,1,1);
	queueremoval(1036);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x1162
	leftlookupandpush(1778,t2_24,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1346),gpxwh,retrieveres(1347)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[2]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1635
	leftlookupandpush(3706,t2_25,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1346),gpxwh,retrieveres(1347)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[2]},NULL,3),1,1,1);
	queueremoval(1346);
	queueremoval(1347);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x1165
	leftlookupandpush(1779,t2_21,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1350),gpxuh,retrieveres(1351)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[2]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1638
	leftlookupandpush(3708,t2_22,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1350),gpxuh,retrieveres(1351)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[2]},NULL,3),1,1,1);
	queueremoval(1350);
	queueremoval(1351);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x1250
	leftlookupandpush(1781,t2_15,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1409),gpcwh,retrieveres(1410)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[2]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1678
	leftlookupandpush(3670,t2_16,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1409),gpcwh,retrieveres(1410)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[2]},NULL,3),1,1,1);
	queueremoval(1409);
	queueremoval(1410);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x1311
	leftlookupandpush(1782,t2_2,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1456),gphwh,retrieveres(1457)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[2]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1708
	leftlookupandpush(3642,t2_5,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1456),gphwh,retrieveres(1457)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[2]},NULL,3),1,1,1);
	queueremoval(1456);
	queueremoval(1457);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x1623
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1516),retrieveres(1517),gxuhh},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,transarray[21],transarray[22]},NULL,3),2,1,1);
	queueremoval(1516);
	queueremoval(1517);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x4707
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1577),gxpch,retrieveres(1583)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[2],transarray[6],transarray[9]},NULL,3),0,0,1);
	queueremoval(1577);
	queueremoval(1583);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x2037
	pushlhs(t2_73,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1653),retrieveres(119),gxxhc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[45],transarray[46]},NULL,3),1,1,1);
	queueremoval(1653);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x2051
	pushlhs(t2_46,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1676),retrieveres(1677),gcxhc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[45],transarray[46]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x2378
	pushlhs(t2_48,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1676),retrieveres(1677),gcxhc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[45],transarray[46]},NULL,3),1,1,1);
	queueremoval(1676);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x2073
	pushlhs(t2_19,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1698),retrieveres(1699),ghxhc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[45],transarray[46]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x2401
	pushlhs(t2_21,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1698),retrieveres(1699),ghxhc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[45],transarray[46]},NULL,3),1,1,1);
	queueremoval(1698);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x3841
	leftlookupandpush(3731,t2_25,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(105),gxuhw,retrieveres(1883)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[2]},NULL,3),1,1,1);
	queueremoval(1883);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x3844
	leftlookupandpush(3733,t2_22,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1518),gxuhu,retrieveres(1907)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[2]},NULL,3),1,1,1);
	queueremoval(1907);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x2761
	leftlookupandpush(3431,t2_46,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1520),gxuhp,retrieveres(1914)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[2]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x3847
	leftlookupandpush(3698,t2_19,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1520),gxuhp,retrieveres(1914)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[2]},NULL,3),1,1,1);
	queueremoval(1914);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x2769
	leftlookupandpush(3748,t2_19,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1921),guxpc,retrieveres(1922)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[2]},NULL,3),1,1,1);
	queueremoval(1921);
	queueremoval(1922);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x3895
	leftlookupandpush(3735,t2_16,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1543),gcuhw,retrieveres(1950)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[2]},NULL,3),1,1,1);
	queueremoval(1950);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x2801
	leftlookupandpush(3500,t2_14,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1561),ghuhw,retrieveres(1972)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[2]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x3920
	leftlookupandpush(3737,t2_5,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1561),ghuhw,retrieveres(1972)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[2]},NULL,3),1,1,1);
	queueremoval(1972);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x2802
	leftlookupandpush(3752,t2_5,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1973),guhwc,retrieveres(1974)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[2]},NULL,3),1,1,1);
	queueremoval(1973);
	queueremoval(1974);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x4411
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2191),retrieveres(2192)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(2191);
	queueremoval(2192);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x4410
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2195),retrieveres(2196)},(double []) {1.0,1.0},(size_t *[]) {transarray[1],transarray[11]},NULL,2),1,1,1);
	queueremoval(2195);
	queueremoval(2196);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x4431
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2210),retrieveres(2211)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(2210);
	queueremoval(2211);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x4430
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2214),retrieveres(2215)},(double []) {1.0,1.0},(size_t *[]) {transarray[1],transarray[11]},NULL,2),1,1,1);
	queueremoval(2214);
	queueremoval(2215);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x1155
	leftlookupandpush(3730,t2_24,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(47),gxphw,retrieveres(82)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[2]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4712
	leftlookupandpush(3631,t2_51,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(47),gxphw,retrieveres(82)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[2]},NULL,3),1,1,1);
	queueremoval(47);
	queueremoval(82);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x5712
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapucw,retrieveres(2571),retrieveres(604)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[8]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,u,c},6),permarray[3],(size_t []) {s,c,s,s,u,c},NULL,6,1.0,0);
	//x6660
	leftlookupandpush(3487,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gapucw,retrieveres(604),retrieveres(2571)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[8],NULL},NULL,3),2,1,1);
	queueremoval(604);
	pushres(initializeanything((size_t []) {s,c,s,s,u,c},6),NULL,(size_t []) {s,c,s,s,u,c},NULL,6,1.0,0);
	//x5322
	leftlookupandpush(3561,t3_9,transarray[42],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(748),gapxcp,retrieveres(2669)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x5732
	leftlookupandpush(3606,t3_20,transarray[42],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gapxcp,retrieveres(2669),retrieveres(748)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[5],transarray[32]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,u,s,c},6),permarray[3],(size_t []) {s,c,s,u,s,c},NULL,6,1.0,0);
	//x6690
	leftlookupandpush(3602,t3_26,transarray[42],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(748),gapxcp,retrieveres(2669)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[10]},NULL,3),1,1,1);
	queueremoval(748);
	pushres(initializeanything((size_t []) {c,s,s,u,c,s},6),NULL,(size_t []) {c,s,s,u,c,s},NULL,6,1.0,0);
	//x1133
	pushlhs(t2_8,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gppww,retrieveres(1312),retrieveres(1313)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[11],NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4702
	pushlhs(t2_17,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gppww,retrieveres(1312),retrieveres(1313)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[11],NULL},NULL,3),1,1,1);
	queueremoval(1312);
	queueremoval(1313);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x1158
	leftlookupandpush(3732,t2_21,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1336),gxphu,retrieveres(1337)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[2]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4717
	leftlookupandpush(3632,t2_48,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1336),gxphu,retrieveres(1337)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[2]},NULL,3),1,1,1);
	queueremoval(1336);
	queueremoval(1337);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x1160
	leftlookupandpush(3697,t2_18,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1339),gxphp,retrieveres(1340)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[2]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x2346
	leftlookupandpush(3747,t2_46,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1339),gxphp,retrieveres(1340)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[2]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x4724
	leftlookupandpush(3633,t2_45,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1339),gxphp,retrieveres(1340)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[2]},NULL,3),1,1,1);
	queueremoval(1339);
	queueremoval(1340);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x1238
	pushlhs(t2_72,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1403),retrieveres(1404),gxxhh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[45],transarray[46]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1668
	pushlhs(t2_73,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1403),retrieveres(1404),gxxhh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[45],transarray[46]},NULL,3),1,1,1);
	queueremoval(1403);
	queueremoval(1404);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x1249
	leftlookupandpush(3734,t2_15,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1407),gcphw,retrieveres(1408)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[2]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4753
	leftlookupandpush(3634,t2_38,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1407),gcphw,retrieveres(1408)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[2]},NULL,3),1,1,1);
	queueremoval(1407);
	queueremoval(1408);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x1310
	leftlookupandpush(3736,t2_2,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1454),ghphw,retrieveres(1455)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[2]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x2391
	leftlookupandpush(3751,t2_14,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1454),ghphw,retrieveres(1455)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[2]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x4782
	leftlookupandpush(3550,t2_11,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1454),ghphw,retrieveres(1455)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[2]},NULL,3),1,1,1);
	queueremoval(1454);
	queueremoval(1455);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x2023
	leftlookupandpush(3745,t2_25,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1648),gpxwc,retrieveres(118)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[21]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x3108
	leftlookupandpush(3759,t2_51,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1648),gpxwc,retrieveres(118)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[21]},NULL,3),1,1,1);
	queueremoval(1648);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x2026
	leftlookupandpush(3746,t2_22,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1649),gpxuc,retrieveres(1650)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[21]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x3111
	leftlookupandpush(3768,t2_48,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1649),gpxuc,retrieveres(1650)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[21]},NULL,3),1,1,1);
	queueremoval(1649);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x2029
	leftlookupandpush(3749,t2_19,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1651),gpxpc,retrieveres(1652)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[21]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x3114
	leftlookupandpush(3771,t2_45,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1651),gpxpc,retrieveres(1652)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[21]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x3539
	leftlookupandpush(3770,t2_46,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1651),gpxpc,retrieveres(1652)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[21]},NULL,3),1,1,1);
	queueremoval(1651);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x2046
	leftlookupandpush(3750,t2_16,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1674),gpcwc,retrieveres(1675)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[21]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x3120
	leftlookupandpush(3775,t2_38,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1674),gpcwc,retrieveres(1675)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[21]},NULL,3),1,1,1);
	queueremoval(1674);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x2065
	leftlookupandpush(3753,t2_5,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1689),gphwc,retrieveres(1690)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[21]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x3128
	leftlookupandpush(3778,t2_11,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1689),gphwc,retrieveres(1690)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[21]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x3565
	leftlookupandpush(3777,t2_14,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1689),gphwc,retrieveres(1690)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[21]},NULL,3),1,1,1);
	queueremoval(1689);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x5266
	pushlhs(t2hat_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpuhw,retrieveres(2561),retrieveres(2562)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[7]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,u,s},6),NULL,(size_t []) {s,c,s,s,u,s},NULL,6,1.0,0);
	//x5707
	leftlookupandpush(532,t2hat_11,transarray[0],redarray[1],1,0);
	pushrhs(multisum((struct doublearray *[]) {gpuhw,retrieveres(2561),retrieveres(2562)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[7]},NULL,3),2,1,1);
	queueremoval(2561);
	queueremoval(2562);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,u,s},5),permarray[2],(size_t []) {c,c,s,s,u,s},redarray[2],6,1.0,0);
	//x5268
	leftlookupandpush(3761,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {guphw,retrieveres(2564),retrieveres(2565)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[10]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,u,s,s},6),NULL,(size_t []) {s,c,s,u,s,s},NULL,6,1.0,0);
	//x6653
	pushlhs(t2_38,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {guphw,retrieveres(2564),retrieveres(2565)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[10]},NULL,3),2,1,1);
	queueremoval(2564);
	queueremoval(2565);
	pushres(initializeanything((size_t []) {c,c,s,u,s,s},6),NULL,(size_t []) {c,c,s,u,s,s},NULL,6,1.0,0);
	//x5269
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapuhw,retrieveres(2566),retrieveres(2567)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[8],transarray[7]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,u,s},6),NULL,(size_t []) {s,c,s,s,u,s},NULL,6,1.0,0);
	//x6654
	pushlhs(t2_38,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapuhw,retrieveres(2566),retrieveres(2567)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[8],transarray[7]},NULL,3),2,1,1);
	queueremoval(2566);
	queueremoval(2567);
	pushres(initializeanything((size_t []) {c,c,s,s,u,s},6),NULL,(size_t []) {c,c,s,s,u,s},NULL,6,1.0,0);
	//x5288
	leftlookupandpush(3649,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2605),retrieveres(2606),gxuhh},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[22]},NULL,3),2,1,1);
	queueremoval(2605);
	queueremoval(2606);
	pushres(initializeanything((size_t []) {c,s,s,s,s,u},6),NULL,(size_t []) {c,s,s,s,s,u},NULL,6,1.0,0);
	//x5711
	leftlookupandpush(3793,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gupcw,retrieveres(2570),retrieveres(2738)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[11],transarray[9]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,u,s,c},6),permarray[3],(size_t []) {s,c,s,u,s,c},NULL,6,1.0,0);
	//x6659
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gupcw,retrieveres(2738),retrieveres(2570)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[11]},NULL,3),2,1,1);
	queueremoval(2738);
	pushres(initializeanything((size_t []) {s,c,s,u,s,c},6),NULL,(size_t []) {s,c,s,u,s,c},NULL,6,1.0,0);
	//x5719
	leftlookupandpush(3797,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2628),gxuhc,retrieveres(2743)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[10],transarray[7],transarray[29]},NULL,3),0,0,1);
	queueremoval(2743);
	pushres(initializeanything((size_t []) {c,s,s,s,u,c},6),permarray[1],(size_t []) {c,s,s,s,u,c},NULL,6,1.0,0);
	//x6681
	leftlookupandpush(3800,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2898),retrieveres(2638),gaxuhc},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,transarray[21],transarray[22]},NULL,3),2,1,1);
	queueremoval(2898);
	pushres(initializeanything((size_t []) {c,s,s,c,s,u},6),NULL,(size_t []) {c,s,s,c,s,u},NULL,6,1.0,0);
	//x1154
	leftlookupandpush(3565,t2hat_6,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(44),gpxhw,retrieveres(81)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[34],transarray[32]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1626
	leftlookupandpush(3714,t2hat_8,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(44),gpxhw,retrieveres(81)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[34],transarray[32]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x4711
	leftlookupandpush(3703,t2hat_16,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(44),gpxhw,retrieveres(81)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[34],transarray[32]},NULL,3),1,0,1);
	queueremoval(44);
	queueremoval(81);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x5359
	leftlookupandpush(3513,t3_9,transarray[106],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(595),retrieveres(2712),gahxhc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[46]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x6143
	pushlhs(arraytranspose(t3_11,transarray[106],redarray[8]),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(595),retrieveres(2712),gahxhc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[46]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,nchoosek(u,2),c,s},5),permarray[13],(size_t []) {s,s,u,u,c,s},redarray[8],6,1.0,0);
	//x6724
	pushlhs(arraytranspose(t3_26,transarray[106],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(595),retrieveres(2712),gahxhc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[46]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,u,c,s},6),NULL,(size_t []) {c,s,s,u,c,s},NULL,6,1.0,0);
	//x7315
	pushlhs(arraytranspose(t3_14,transarray[106],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(595),retrieveres(2712),gahxhc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[46]},NULL,3),1,1,1);
	queueremoval(595);
	queueremoval(2712);
	pushres(initializeanything((size_t []) {s,u,s,u,c,s},6),NULL,(size_t []) {s,u,s,u,c,s},NULL,6,1.0,0);
	//x1153
	leftlookupandpush(3563,t2_20,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1333),gapxhw,retrieveres(677)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1625
	leftlookupandpush(3693,t2_23,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1333),gapxhw,retrieveres(677)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x4710
	leftlookupandpush(3674,t2_47,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1333),gapxhw,retrieveres(677)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2]},NULL,3),1,1,1);
	queueremoval(1333);
	queueremoval(677);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x1156
	leftlookupandpush(3567,t2_19,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1334),gapxhu,retrieveres(679)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1628
	leftlookupandpush(3694,t2_22,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1334),gapxhu,retrieveres(679)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x4715
	leftlookupandpush(3675,t2_46,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1334),gapxhu,retrieveres(679)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2]},NULL,3),1,1,1);
	queueremoval(1334);
	queueremoval(679);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x1159
	leftlookupandpush(3572,t2_18,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1338),gapxhp,retrieveres(681)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1631
	leftlookupandpush(3696,t2_21,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1338),gapxhp,retrieveres(681)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x2019
	leftlookupandpush(3695,t2_48,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1338),gapxhp,retrieveres(681)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x4723
	leftlookupandpush(3676,t2_45,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1338),gapxhp,retrieveres(681)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2]},NULL,3),1,1,1);
	queueremoval(1338);
	queueremoval(681);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x1247
	leftlookupandpush(3574,t2_11,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1405),gapchw,retrieveres(695)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1675
	leftlookupandpush(3699,t2_14,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1405),gapchw,retrieveres(695)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x4751
	leftlookupandpush(3678,t2_38,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1405),gapchw,retrieveres(695)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2]},NULL,3),1,1,1);
	queueremoval(1405);
	queueremoval(695);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x1309
	leftlookupandpush(3578,t2_2,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1453),gaphhw,retrieveres(701)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1706
	leftlookupandpush(3701,t2_5,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1453),gaphhw,retrieveres(701)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x2062
	leftlookupandpush(3700,t2_16,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1453),gaphhw,retrieveres(701)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x4780
	leftlookupandpush(3679,t2_15,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1453),gaphhw,retrieveres(701)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2]},NULL,3),1,1,1);
	queueremoval(1453);
	queueremoval(701);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x1157
	leftlookupandpush(3569,t2hat_5,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1335),gpxhu,retrieveres(870)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[34],transarray[32]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1629
	leftlookupandpush(3716,t2hat_7,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1335),gpxhu,retrieveres(870)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[34],transarray[32]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,-1.0,0);
	//x4716
	leftlookupandpush(3715,t2hat_15,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1335),gpxhu,retrieveres(870)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[34],transarray[32]},NULL,3),1,0,1);
	queueremoval(1335);
	queueremoval(870);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x5358
	leftlookupandpush(3421,t3_9,transarray[105],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(972),retrieveres(2711),ghxhc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[45],transarray[46]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x5755
	leftlookupandpush(3619,t3_20,transarray[105],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2711),ghxhc,retrieveres(972)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[9],NULL,transarray[22]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,u,s,c},6),permarray[1],(size_t []) {c,s,s,u,s,c},NULL,6,1.0,0);
	//x6142
	pushlhs(arraytranspose(t3_11,transarray[105],redarray[8]),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(972),retrieveres(2711),ghxhc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[45],transarray[46]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,nchoosek(u,2),c,s},5),permarray[13],(size_t []) {s,s,u,u,c,s},redarray[8],6,1.0,0);
	//x7314
	pushlhs(arraytranspose(t3_14,transarray[105],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(972),retrieveres(2711),ghxhc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[45],transarray[46]},NULL,3),1,1,1);
	queueremoval(972);
	queueremoval(2711);
	pushres(initializeanything((size_t []) {s,u,s,u,c,s},6),NULL,(size_t []) {s,u,s,u,c,s},NULL,6,1.0,0);
	//x1248
	leftlookupandpush(3576,t2hat_1,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1406),gpchw,retrieveres(1026)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[34],transarray[32]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1676
	leftlookupandpush(3725,t2hat_3,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1406),gpchw,retrieveres(1026)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[34],transarray[32]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x4752
	leftlookupandpush(3709,t2hat_11,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1406),gpchw,retrieveres(1026)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[34],transarray[32]},NULL,3),1,0,1);
	queueremoval(1406);
	queueremoval(1026);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,-1.0,0);
	//x5321
	leftlookupandpush(3560,t3_9,transarray[43],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1042),gpxpc,retrieveres(2668)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[21]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x5731
	leftlookupandpush(3587,t3_20,transarray[43],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpc,retrieveres(2668),retrieveres(1042)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[32]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,u,s,c},6),permarray[3],(size_t []) {s,c,s,u,s,c},NULL,6,1.0,0);
	//x6132
	pushlhs(arraytranspose(t3_11,transarray[43],redarray[8]),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1042),gpxpc,retrieveres(2668)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[21]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,nchoosek(u,2),c,s},5),permarray[13],(size_t []) {s,s,u,u,c,s},redarray[8],6,1.0,0);
	//x6689
	pushlhs(arraytranspose(t3_26,transarray[43],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1042),gpxpc,retrieveres(2668)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[21]},NULL,3),1,1,1);
	queueremoval(1042);
	queueremoval(2668);
	pushres(initializeanything((size_t []) {c,s,s,u,c,s},6),NULL,(size_t []) {c,s,s,u,c,s},NULL,6,1.0,0);
	//x1192
	leftlookupandpush(3139,t3_13,transarray[36],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gapxww,retrieveres(83)},(double []) {0.5,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(83);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1216
	leftlookupandpush(3142,t3_15,transarray[37],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gpxuw,retrieveres(86)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(86);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1217
	leftlookupandpush(3143,t3_16,transarray[37],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gpxwu,retrieveres(87)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(87);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1239
	leftlookupandpush(2929,t3_23,transarray[40],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(89),gaxxwh},(double []) {1.0,0.5},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	queueremoval(89);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1241
	leftlookupandpush(2931,t3_22,transarray[40],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(90),gaxxuh},(double []) {1.0,0.5},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	queueremoval(90);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1243
	leftlookupandpush(3843,t3_23,transarray[40],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(91),gaxxwh},(double []) {1.0,0.5},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	queueremoval(91);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1245
	leftlookupandpush(3844,t3_22,transarray[40],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(92),gaxxuh},(double []) {1.0,0.5},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	queueremoval(92);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1268
	leftlookupandpush(3151,t3_8,transarray[37],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gpcww,retrieveres(93)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(93);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1269
	leftlookupandpush(3150,t3_4,transarray[36],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gapcww,retrieveres(94)},(double []) {0.5,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(94);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1295
	leftlookupandpush(2937,t3_29,transarray[41],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(96),gcxwh},(double []) {1.0,-1.0},(size_t *[]) {transarray[7],transarray[44]},NULL,2),0,1,1);
	queueremoval(96);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1301
	leftlookupandpush(3849,t3_29,transarray[41],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(97),gcxwh},(double []) {1.0,-1.0},(size_t *[]) {transarray[7],transarray[44]},NULL,2),0,1,1);
	queueremoval(97);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1674
	pushlhs(arraytranspose(t3_22,transarray[111],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(100),gaxxph},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	queueremoval(100);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,-0.5,0);
	//x4786
	leftlookupandpush(1747,t3_8,transarray[39],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gphww,retrieveres(117)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(117);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x2042
	leftlookupandpush(3851,t3_22,transarray[111],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(120),gaxxpc},(double []) {1.0,-0.5},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	queueremoval(120);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x4799
	pushlhs(arraytranspose(t3_29,transarray[112],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(136),ghxwh},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[44]},NULL,2),0,1,1);
	queueremoval(136);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x2368
	pushlhs(arraytranspose(t3_30,transarray[113],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(144),gxxpc},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[44]},NULL,2),0,1,1);
	queueremoval(144);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x3161
	leftlookupandpush(3854,t3_29,transarray[112],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(181),ghxwc},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[44]},NULL,2),0,1,1);
	queueremoval(181);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x4787
	leftlookupandpush(1598,t3_4,transarray[38],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gaphww,retrieveres(223)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(223);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,-0.5,0);
	//x5277
	pushlhs(t3_4,3,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapuww,retrieveres(225)},(double []) {0.5,-0.5},(size_t *[]) {NULL,NULL},NULL,2),1,1,1);
	queueremoval(225);
	pushres(initializeanything((size_t []) {s,s,c,s,s,u},6),NULL,(size_t []) {s,s,c,s,s,u},NULL,6,1.0,0);
	//x5276
	leftlookupandpush(3242,t3_8,transarray[13],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gpuww,retrieveres(325)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,1,1);
	queueremoval(325);
	pushres(initializeanything((size_t []) {s,s,c,s,s,u},6),NULL,(size_t []) {s,s,c,s,s,u},NULL,6,1.0,0);
	//x1673
	leftlookupandpush(3855,t3_30,transarray[113],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(57),gxxph},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[44]},NULL,2),0,1,1);
	queueremoval(57);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x1300
	leftlookupandpush(2936,t3_27,transarray[41],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(73),gxcwh},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[44]},NULL,2),0,1,1);
	queueremoval(73);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x1193
	leftlookupandpush(3140,t3_17,transarray[37],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gpxww,retrieveres(84)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(84);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1214
	leftlookupandpush(3842,t3_16,transarray[37],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gpxwu,retrieveres(85)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(85);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1270
	leftlookupandpush(3847,t3_8,transarray[37],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gpcww,retrieveres(95)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(95);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1657
	pushlhs(arraytranspose(t3_16,transarray[74],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxwp,retrieveres(107)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(107);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x1242
	leftlookupandpush(2932,t3_30,transarray[41],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(55),gxxuh},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[44]},NULL,2),0,1,1);
	queueremoval(55);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x1244
	leftlookupandpush(2930,t3_31,transarray[41],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(62),gxxwh},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[44]},NULL,2),0,1,1);
	queueremoval(62);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x1246
	leftlookupandpush(3866,t3_30,transarray[41],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(65),gxxuh},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[44]},NULL,2),0,1,1);
	queueremoval(65);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x3153
	pushlhs(arraytranspose(t3_21,transarray[41],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(180),gxhwc},(double []) {1.0,-1.0},(size_t *[]) {transarray[7],transarray[44]},NULL,2),0,1,1);
	queueremoval(180);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x5305
	leftlookupandpush(3434,t3_27,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(234),gxuwh},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[3]},NULL,2),1,0,1);
	queueremoval(234);
	pushres(initializeanything((size_t []) {c,s,s,s,s,u},6),NULL,(size_t []) {c,s,s,s,s,u},NULL,6,-1.0,0);
	//x5304
	leftlookupandpush(3436,t3_21,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(227),gauxhw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),1,1,1);
	queueremoval(227);
	pushres(initializeanything((size_t []) {s,c,s,s,s,u},6),NULL,(size_t []) {s,c,s,s,s,u},NULL,6,-1.0,0);
	//x1240
	leftlookupandpush(3867,t3_31,transarray[41],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1),gxxwh},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[44]},NULL,2),0,1,1);
	queueremoval(1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x1191
	leftlookupandpush(3862,t3_17,transarray[37],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gpxww,retrieveres(39)},(double []) {1.0,-1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(39);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5297
	leftlookupandpush(3061,t3_29,transarray[33],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(226),gxuhw},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),1,1,1);
	queueremoval(226);
	pushres(initializeanything((size_t []) {s,c,s,s,s,u},6),NULL,(size_t []) {s,c,s,s,s,u},NULL,6,1.0,0);
	//x1213
	leftlookupandpush(3841,t3_15,transarray[37],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gpxuw,retrieveres(41)},(double []) {1.0,-1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(41);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1294
	leftlookupandpush(3861,t3_27,transarray[41],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(72),gxcwh},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[44]},NULL,2),0,1,1);
	queueremoval(72);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x7276
	pushlhs(arraytranspose(t3_14,transarray[42],NULL),3,1,0);
	pushrhs(retrieveres(749),1,1,0);
	queueremoval(749);
	pushres(initializeanything((size_t []) {s,s,u,u,c,s},6),NULL,(size_t []) {s,s,u,u,c,s},NULL,6,1.0,0);
	//x7290
	pushlhs(t2_49,1,0,1);
	pushrhs(retrieveres(798),3,1,0);
	queueremoval(798);
	pushres(initializeanything((size_t []) {u,u,c,s,s,s},6),NULL,(size_t []) {u,u,c,s,s,s},NULL,6,1.0,0);
	//x7291
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(800)},(double []) {1.0},(size_t *[]) {transarray[35]},NULL,1),3,1,1);
	queueremoval(800);
	pushres(initializeanything((size_t []) {u,u,c,s,s,s},6),NULL,(size_t []) {u,u,c,s,s,s},NULL,6,1.0,0);
	//x4403
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(809)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(809);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x4402
	pushlhs(t2_49,1,0,1);
	pushrhs(retrieveres(812),1,1,0);
	queueremoval(812);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x4422
	pushlhs(t2_22,1,0,1);
	pushrhs(retrieveres(815),1,1,0);
	queueremoval(815);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x7296
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(847)},(double []) {1.0},(size_t *[]) {transarray[35]},NULL,1),3,1,1);
	queueremoval(847);
	pushres(initializeanything((size_t []) {u,u,s,c,s,s},6),NULL,(size_t []) {u,u,s,c,s,s},NULL,6,1.0,0);
	//x7277
	leftlookupandpush(3877,t3_14,transarray[42],NULL,3,0);
	pushrhs(retrieveres(853),1,1,0);
	queueremoval(853);
	pushres(initializeanything((size_t []) {s,s,u,u,c,s},6),NULL,(size_t []) {s,s,u,u,c,s},NULL,6,1.0,0);
	//x7293
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(905)},(double []) {1.0},(size_t *[]) {transarray[35]},NULL,1),3,1,1);
	queueremoval(905);
	pushres(initializeanything((size_t []) {u,u,s,c,s,s},6),NULL,(size_t []) {u,u,s,c,s,s},NULL,6,1.0,0);
	//x7297
	pushlhs(t2_49,1,0,1);
	pushrhs(retrieveres(999),3,1,0);
	queueremoval(999);
	pushres(initializeanything((size_t []) {u,u,s,c,s,s},6),NULL,(size_t []) {u,u,s,c,s,s},NULL,6,1.0,0);
	//x7292
	pushlhs(t2_49,1,0,1);
	pushrhs(retrieveres(1011),3,1,0);
	queueremoval(1011);
	pushres(initializeanything((size_t []) {u,u,s,c,s,s},6),NULL,(size_t []) {u,u,s,c,s,s},NULL,6,1.0,0);
	//x2781
	pushlhs(t2_49,1,0,1);
	pushrhs(retrieveres(1031),1,1,0);
	queueremoval(1031);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x2807
	pushlhs(t2_22,1,0,1);
	pushrhs(retrieveres(1038),1,1,0);
	queueremoval(1038);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x138
	leftlookupandpush(2072,t2_72,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1130),gxxph},(double []) {1.0,-1.0},(size_t *[]) {transarray[7],transarray[44]},NULL,2),0,1,1);
	queueremoval(1130);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x356
	leftlookupandpush(3104,t2_77,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1167),gxxwh},(double []) {1.0,-1.0},(size_t *[]) {transarray[7],transarray[44]},NULL,2),0,1,1);
	queueremoval(1167);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x357
	leftlookupandpush(3105,t2hat_23,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1168),gaxxwh},(double []) {1.0,0.5},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	queueremoval(1168);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x360
	pushlhs(t2_73,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1169),gxxph},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	queueremoval(1169);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x361
	pushlhs(t2hat_20,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1170),gaxxph},(double []) {1.0,-0.5},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	queueremoval(1170);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x374
	leftlookupandpush(3109,t2_50,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1171),gxcwh},(double []) {1.0,-1.0},(size_t *[]) {transarray[7],transarray[44]},NULL,2),0,1,1);
	queueremoval(1171);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x375
	pushlhs(t2_52,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1172),gcxwh},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	queueremoval(1172);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x376
	leftlookupandpush(3111,t2hat_18,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1173),gacxwh},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	queueremoval(1173);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x384
	pushlhs(t2hat_15,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1174),gacxph},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	queueremoval(1174);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x387
	leftlookupandpush(3115,t2_41,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1175),gccwh},(double []) {1.0,-1.0},(size_t *[]) {transarray[7],transarray[44]},NULL,2),0,1,1);
	queueremoval(1175);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x388
	leftlookupandpush(3116,t2hat_13,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1176),gaccwh},(double []) {1.0,0.5},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	queueremoval(1176);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x396
	leftlookupandpush(2306,t2_23,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1177),gxhwh},(double []) {1.0,-1.0},(size_t *[]) {transarray[7],transarray[44]},NULL,2),0,1,1);
	queueremoval(1177);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x397
	pushlhs(t2_25,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1178),ghxwh},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	queueremoval(1178);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x398
	leftlookupandpush(2308,t2hat_8,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1179),gahxwh},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	queueremoval(1179);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x406
	pushlhs(t2hat_5,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1180),gahxph},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	queueremoval(1180);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x414
	leftlookupandpush(2315,t2_14,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1181),gchwh},(double []) {1.0,-1.0},(size_t *[]) {transarray[7],transarray[44]},NULL,2),0,1,1);
	queueremoval(1181);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x415
	pushlhs(t2_16,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1182),ghcwh},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	queueremoval(1182);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x416
	leftlookupandpush(2317,t2hat_3,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1183),gahcwh},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	queueremoval(1183);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x420
	leftlookupandpush(2318,t2_5,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1184),ghhwh},(double []) {1.0,-1.0},(size_t *[]) {transarray[7],transarray[44]},NULL,2),0,1,1);
	queueremoval(1184);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x546
	pushlhs(t2_53,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxww,retrieveres(1204)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(1204);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x547
	pushlhs(t2hat_19,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxww,retrieveres(1205)},(double []) {0.5,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(1205);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x550
	pushlhs(t2_50,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxuw,retrieveres(1206)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(1206);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x551
	pushlhs(t2_52,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxwu,retrieveres(1207)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(1207);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x552
	pushlhs(t2hat_18,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxuw,retrieveres(1208)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(1208);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x553
	pushlhs(t2_49,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxuu,retrieveres(1209)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(1209);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x554
	pushlhs(t2hat_17,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxuu,retrieveres(1210)},(double []) {0.5,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(1210);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x556
	pushlhs(t2_47,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpw,retrieveres(1211)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(1211);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x557
	pushlhs(t2_51,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxwp,retrieveres(1212)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(1212);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x558
	pushlhs(t2hat_16,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpw,retrieveres(1213)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(1213);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x559
	pushlhs(t2_46,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpu,retrieveres(1214)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(1214);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x560
	pushlhs(t2_48,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxup,retrieveres(1215)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(1215);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x561
	pushlhs(t2hat_15,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpu,retrieveres(1216)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(1216);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x562
	pushlhs(t2_45,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpp,retrieveres(1217)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(1217);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x571
	pushlhs(t2_44,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcww,retrieveres(1218)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(1218);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x572
	pushlhs(t2hat_14,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcww,retrieveres(1219)},(double []) {0.5,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(1219);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x575
	leftlookupandpush(3018,t2_41,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1220)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	queueremoval(1220);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x576
	pushlhs(t2_41,0,0,0);
	pushrhs(retrieveres(1221),0,1,0);
	queueremoval(1221);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x577
	pushlhs(t2hat_13,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcuw,retrieveres(1222)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(1222);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x580
	leftlookupandpush(2402,t2_38,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1223)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	queueremoval(1223);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x581
	pushlhs(t2_38,0,0,0);
	pushrhs(retrieveres(1224),0,1,0);
	queueremoval(1224);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x582
	pushlhs(t2hat_11,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpw,retrieveres(1225)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(1225);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x596
	leftlookupandpush(2404,t2_17,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphww,retrieveres(1231)},(double []) {1.0,1.0},(size_t *[]) {transarray[1],transarray[1]},NULL,2),0,1,1);
	queueremoval(1231);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x597
	leftlookupandpush(2405,t2hat_4,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphww,retrieveres(1232)},(double []) {-0.5,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(1232);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x598
	leftlookupandpush(2406,t2_14,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphwu,retrieveres(1233)},(double []) {1.0,1.0},(size_t *[]) {transarray[1],transarray[1]},NULL,2),0,1,1);
	queueremoval(1233);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x599
	leftlookupandpush(2407,t2_16,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphuw,retrieveres(1234)},(double []) {1.0,1.0},(size_t *[]) {transarray[1],transarray[1]},NULL,2),0,1,1);
	queueremoval(1234);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x600
	leftlookupandpush(2408,t2hat_3,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphuw,retrieveres(1235)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(1235);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x601
	leftlookupandpush(2409,t2_11,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphwp,retrieveres(1236)},(double []) {1.0,1.0},(size_t *[]) {transarray[1],transarray[1]},NULL,2),0,1,1);
	queueremoval(1236);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x602
	leftlookupandpush(2410,t2_15,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphpw,retrieveres(1237)},(double []) {1.0,1.0},(size_t *[]) {transarray[1],transarray[1]},NULL,2),0,1,1);
	queueremoval(1237);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x603
	leftlookupandpush(2411,t2hat_1,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpw,retrieveres(1238)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(1238);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x780
	leftlookupandpush(3891,t2_77,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1271),gxxwc},(double []) {1.0,-1.0},(size_t *[]) {transarray[7],transarray[44]},NULL,2),0,1,1);
	queueremoval(1271);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x781
	leftlookupandpush(3892,t2hat_23,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1272),gaxxwc},(double []) {1.0,0.5},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	queueremoval(1272);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x782
	leftlookupandpush(3106,t2_76,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1273),gxxuc},(double []) {1.0,-1.0},(size_t *[]) {transarray[7],transarray[44]},NULL,2),0,1,1);
	queueremoval(1273);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x783
	pushlhs(t2hat_22,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1274),gaxxuc},(double []) {1.0,-0.5},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	queueremoval(1274);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x784
	pushlhs(t2_73,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1275),gxxpc},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	queueremoval(1275);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x785
	pushlhs(t2hat_20,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1276),gaxxpc},(double []) {1.0,-0.5},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	queueremoval(1276);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x797
	leftlookupandpush(3895,t2_50,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1277),gxcwc},(double []) {1.0,-1.0},(size_t *[]) {transarray[7],transarray[44]},NULL,2),0,1,1);
	queueremoval(1277);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x798
	pushlhs(t2_52,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1278),gcxwc},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	queueremoval(1278);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x799
	leftlookupandpush(3897,t2hat_18,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1279),gacxwc},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	queueremoval(1279);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x800
	pushlhs(t2_49,2,0,1);
	pushrhs(retrieveres(1280),0,1,0);
	queueremoval(1280);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x801
	leftlookupandpush(3113,t2_49,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1281)},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),0,1,1);
	queueremoval(1281);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x804
	pushlhs(t2hat_17,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1282),gacxuc},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	queueremoval(1282);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x805
	pushlhs(t2_46,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1283),gcxpc},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	queueremoval(1283);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x806
	leftlookupandpush(2304,t2_48,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1284),gxcpc},(double []) {1.0,-1.0},(size_t *[]) {transarray[7],transarray[44]},NULL,2),0,1,1);
	queueremoval(1284);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x807
	pushlhs(t2hat_15,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1285),gacxpc},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	queueremoval(1285);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x808
	leftlookupandpush(3899,t2_41,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1286),gccwc},(double []) {1.0,-1.0},(size_t *[]) {transarray[7],transarray[44]},NULL,2),0,1,1);
	queueremoval(1286);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x809
	leftlookupandpush(3900,t2hat_13,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1287),gaccwc},(double []) {1.0,0.5},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	queueremoval(1287);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x821
	leftlookupandpush(3901,t2_23,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1288),gxhwc},(double []) {1.0,-1.0},(size_t *[]) {transarray[7],transarray[44]},NULL,2),0,1,1);
	queueremoval(1288);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x822
	pushlhs(t2_25,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1289),ghxwc},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	queueremoval(1289);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x823
	leftlookupandpush(3903,t2hat_8,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1290),gahxwc},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	queueremoval(1290);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x824
	pushlhs(t2_22,2,0,1);
	pushrhs(retrieveres(1291),0,1,0);
	queueremoval(1291);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x825
	leftlookupandpush(2309,t2_22,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1292)},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),0,1,1);
	queueremoval(1292);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x828
	pushlhs(t2hat_7,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1293),gahxuc},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	queueremoval(1293);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x829
	pushlhs(t2_19,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1294),ghxpc},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	queueremoval(1294);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x830
	leftlookupandpush(2313,t2_21,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1295),gxhpc},(double []) {1.0,-1.0},(size_t *[]) {transarray[7],transarray[44]},NULL,2),0,1,1);
	queueremoval(1295);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x831
	pushlhs(t2hat_5,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1296),gahxpc},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	queueremoval(1296);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x834
	leftlookupandpush(3905,t2_14,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1297),gchwc},(double []) {1.0,-1.0},(size_t *[]) {transarray[7],transarray[44]},NULL,2),0,1,1);
	queueremoval(1297);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x835
	pushlhs(t2_16,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1298),ghcwc},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	queueremoval(1298);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x836
	leftlookupandpush(3907,t2hat_3,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1299),gahcwc},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	queueremoval(1299);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x837
	leftlookupandpush(3908,t2_5,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1300),ghhwc},(double []) {1.0,-1.0},(size_t *[]) {transarray[7],transarray[44]},NULL,2),0,1,1);
	queueremoval(1300);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1174
	leftlookupandpush(2681,t3_10,transarray[12],NULL,3,0);
	pushrhs(retrieveres(1358),1,0,0);
	queueremoval(1358);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1175
	leftlookupandpush(3969,t3_10,transarray[12],NULL,3,0);
	pushrhs(retrieveres(1359),1,0,0);
	queueremoval(1359);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1176
	leftlookupandpush(3970,t3_10,transarray[12],NULL,3,0);
	pushrhs(retrieveres(1360),1,0,0);
	queueremoval(1360);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1177
	leftlookupandpush(3971,t3_10,transarray[12],NULL,3,0);
	pushrhs(retrieveres(1361),1,0,0);
	queueremoval(1361);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1178
	leftlookupandpush(3972,t3_10,transarray[12],NULL,3,0);
	pushrhs(retrieveres(1362),1,0,0);
	queueremoval(1362);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1179
	leftlookupandpush(3973,t3_10,transarray[12],NULL,3,0);
	pushrhs(retrieveres(1363),1,0,0);
	queueremoval(1363);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1180
	leftlookupandpush(3974,t3_10,transarray[12],NULL,3,0);
	pushrhs(retrieveres(1364),1,0,0);
	queueremoval(1364);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1181
	leftlookupandpush(3975,t3_10,transarray[12],NULL,3,0);
	pushrhs(retrieveres(1365),1,0,0);
	queueremoval(1365);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1182
	leftlookupandpush(3976,t3_10,transarray[12],NULL,3,0);
	pushrhs(retrieveres(1366),1,0,0);
	queueremoval(1366);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1183
	leftlookupandpush(3977,t3_10,transarray[12],NULL,3,0);
	pushrhs(retrieveres(1367),1,0,0);
	queueremoval(1367);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1184
	leftlookupandpush(3978,t3_10,transarray[12],NULL,3,0);
	pushrhs(retrieveres(1368),1,0,0);
	queueremoval(1368);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1185
	leftlookupandpush(3979,t3_10,transarray[12],NULL,3,0);
	pushrhs(retrieveres(1369),1,0,0);
	queueremoval(1369);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1186
	leftlookupandpush(3980,t3_10,transarray[12],NULL,3,0);
	pushrhs(retrieveres(1370),1,0,0);
	queueremoval(1370);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1187
	leftlookupandpush(3981,t3_10,transarray[12],NULL,3,0);
	pushrhs(retrieveres(1371),1,0,0);
	queueremoval(1371);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1188
	leftlookupandpush(3982,t3_10,transarray[12],NULL,3,0);
	pushrhs(retrieveres(1372),1,0,0);
	queueremoval(1372);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1189
	leftlookupandpush(3983,t3_10,transarray[12],NULL,3,0);
	pushrhs(retrieveres(1373),1,0,0);
	queueremoval(1373);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1190
	leftlookupandpush(3840,t3_13,transarray[36],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gapxww,retrieveres(1374)},(double []) {0.5,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(1374);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1200
	leftlookupandpush(2683,t3_9,transarray[12],NULL,3,0);
	pushrhs(retrieveres(1379),1,0,0);
	queueremoval(1379);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1201
	leftlookupandpush(3986,t3_9,transarray[12],NULL,3,0);
	pushrhs(retrieveres(1380),1,0,0);
	queueremoval(1380);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1202
	leftlookupandpush(3987,t3_9,transarray[12],NULL,3,0);
	pushrhs(retrieveres(1381),1,0,0);
	queueremoval(1381);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1203
	leftlookupandpush(3988,t3_9,transarray[12],NULL,3,0);
	pushrhs(retrieveres(1382),1,0,0);
	queueremoval(1382);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1204
	leftlookupandpush(3989,t3_9,transarray[12],NULL,3,0);
	pushrhs(retrieveres(1383),1,0,0);
	queueremoval(1383);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1205
	leftlookupandpush(3990,t3_9,transarray[12],NULL,3,0);
	pushrhs(retrieveres(1384),1,0,0);
	queueremoval(1384);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1206
	leftlookupandpush(3991,t3_9,transarray[12],NULL,3,0);
	pushrhs(retrieveres(1385),1,0,0);
	queueremoval(1385);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1207
	leftlookupandpush(3992,t3_9,transarray[12],NULL,3,0);
	pushrhs(retrieveres(1386),1,0,0);
	queueremoval(1386);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1208
	leftlookupandpush(3993,t3_9,transarray[12],NULL,3,0);
	pushrhs(retrieveres(1387),1,0,0);
	queueremoval(1387);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1209
	leftlookupandpush(3994,t3_9,transarray[12],NULL,3,0);
	pushrhs(retrieveres(1388),1,0,0);
	queueremoval(1388);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1210
	leftlookupandpush(3995,t3_9,transarray[12],NULL,3,0);
	pushrhs(retrieveres(1389),1,0,0);
	queueremoval(1389);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1211
	leftlookupandpush(3996,t3_9,transarray[12],NULL,3,0);
	pushrhs(retrieveres(1390),1,0,0);
	queueremoval(1390);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1212
	leftlookupandpush(3141,t3_12,transarray[36],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gapxuw,retrieveres(1391)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(1391);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1215
	leftlookupandpush(3998,t3_12,transarray[36],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gapxuw,retrieveres(1392)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(1392);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	runbatch();
}
