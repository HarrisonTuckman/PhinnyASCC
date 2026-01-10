#include <stdio.h>
#include <stdlib.h>
#include "array.h"
#include "batchengine.h"

void nonitresidual0(struct doublearray **T,struct doublearray **defT,double **allbras,struct doublearray **hams,size_t **transarray,int **redarray,struct perm **permarray,size_t s,size_t c,size_t u,size_t n,size_t v,size_t x,size_t w){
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


	//x840
	pushlhs(t1_2,0,0,0);
	pushrhs(gxxww,2,1,0);
	pushres(initializeanything((size_t []) {s,x,x,w},4),NULL,(size_t []) {s,x,x,w},NULL,4,1.0,0);
	//x867
	pushlhs(t1_2,0,0,0);
	pushrhs(gxxww,2,1,0);
	pushres(initializeanything((size_t []) {s,x,x,w},4),NULL,(size_t []) {s,x,x,w},NULL,4,1.0,0);
	//x2819
	pushlhs(t1_6,0,0,1);
	pushrhs(gxxww,0,0,0);
	pushres(initializeanything((size_t []) {s,x,w,w},4),NULL,(size_t []) {s,x,w,w},NULL,4,1.0,0);
	//x3197
	pushlhs(t1_5,0,0,0);
	pushrhs(gxxww,2,1,0);
	pushres(initializeanything((size_t []) {c,x,x,w},4),NULL,(size_t []) {c,x,x,w},NULL,4,1.0,0);
	//x4815
	pushlhs(t1_2,0,0,0);
	pushrhs(gxxww,2,1,0);
	pushres(initializeanything((size_t []) {s,x,x,w},4),NULL,(size_t []) {s,x,x,w},NULL,4,-1.0,0);
	//x4816
	pushlhs(t1_2,0,0,0);
	pushrhs(gxxww,2,1,0);
	pushres(initializeanything((size_t []) {s,x,x,w},4),NULL,(size_t []) {s,x,x,w},NULL,4,1.0,0);
	//x4817
	pushlhs(t1_6,0,0,1);
	pushrhs(gxxww,0,0,0);
	pushres(initializeanything((size_t []) {s,x,w,w},4),NULL,(size_t []) {s,x,w,w},NULL,4,-1.0,0);
	//x4818
	pushlhs(t1_6,0,0,1);
	pushrhs(gxxww,0,0,0);
	pushres(initializeanything((size_t []) {s,x,w,w},4),NULL,(size_t []) {s,x,w,w},NULL,4,1.0,0);
	//x4819
	pushlhs(t1_6,0,0,1);
	pushrhs(gaxxww,0,0,0);
	pushres(initializeanything((size_t []) {s,x,w,w},4),NULL,(size_t []) {s,x,w,w},NULL,4,-1.0,0);
	//x4821
	pushlhs(t1_2,0,0,0);
	pushrhs(gaxxww,2,1,0);
	pushres(initializeanything((size_t []) {s,x,x,w},4),NULL,(size_t []) {s,x,x,w},NULL,4,1.0,0);
	//x4824
	pushlhs(t1_2,0,0,0);
	pushrhs(gaxxww,2,1,0);
	pushres(initializeanything((size_t []) {s,x,x,w},4),NULL,(size_t []) {s,x,x,w},NULL,4,-1.0,0);
	//x4827
	pushlhs(t1_2,0,0,0);
	pushrhs(gxxww,2,1,0);
	pushres(initializeanything((size_t []) {s,x,x,w},4),NULL,(size_t []) {s,x,x,w},NULL,4,1.0,0);
	//x4912
	pushlhs(t1_6,0,0,1);
	pushrhs(gxxww,0,0,0);
	pushres(initializeanything((size_t []) {s,x,w,w},4),NULL,(size_t []) {s,x,w,w},NULL,4,-1.0,0);
	//x4914
	pushlhs(t1_2,0,0,0);
	pushrhs(gxxww,2,1,0);
	pushres(initializeanything((size_t []) {s,x,x,w},4),NULL,(size_t []) {s,x,x,w},NULL,4,-1.0,0);
	//x4916
	pushlhs(t1_6,0,0,1);
	pushrhs(gaxxww,0,0,0);
	pushres(initializeanything((size_t []) {s,x,w,w},4),NULL,(size_t []) {s,x,w,w},NULL,4,-1.0,0);
	//x5362
	pushlhs(arraytranspose(t2_18,transarray[3],NULL),2,1,0);
	pushrhs(gaxxww,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,x,w,w},6),NULL,(size_t []) {s,s,s,x,w,w},NULL,6,-0.5,0);
	//x5381
	pushlhs(t1_6,0,0,1);
	pushrhs(gxxww,0,0,0);
	pushres(initializeanything((size_t []) {s,x,w,w},4),NULL,(size_t []) {s,x,w,w},NULL,4,1.0,0);
	//x5761
	pushlhs(t2_2,2,0,0);
	pushrhs(gaxxww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,x,w},6),NULL,(size_t []) {s,s,s,x,x,w},NULL,6,0.5,0);
	//x6147
	leftlookupandpush(15,t2_18,transarray[3],NULL,2,0);
	pushrhs(gxxww,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,x,w,w},6),NULL,(size_t []) {s,s,s,x,w,w},NULL,6,1.0,0);
	//x6730
	pushlhs(t2_2,2,0,0);
	pushrhs(gxxww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,x,w},6),NULL,(size_t []) {s,s,s,x,x,w},NULL,6,1.0,0);
	runbatch();
	//x5404
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),0,0,1);
	queueremoval(15);
	pushres(initializeanything((size_t []) {c,s,s,s,x,w},6),NULL,(size_t []) {c,s,s,s,x,w},NULL,6,1.0,0);
	//x6198
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(18)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),0,0,1);
	queueremoval(18);
	pushres(initializeanything((size_t []) {c,s,s,s,x,w},6),NULL,(size_t []) {c,s,s,s,x,w},NULL,6,1.0,0);
	//x0
	pushlhs(t1_8,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxxww,gaxxww},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,w},2),NULL,(size_t []) {x,w},NULL,2,-1.0,0);
	//x1
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxxwu,gaxxwu},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,w},2),NULL,(size_t []) {x,w},NULL,2,-1.0,0);
	//x2
	pushlhs(t1_6,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxxwp,gaxxwp},(double []) {-1.0,1.0},(size_t *[]) {transarray[5],transarray[6]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,w},2),NULL,(size_t []) {x,w},NULL,2,1.0,0);
	//x3
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcww,gacxww},(double []) {-1.0,1.0},(size_t *[]) {transarray[5],transarray[6]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,w},2),NULL,(size_t []) {x,w},NULL,2,1.0,0);
	//x4
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhww,gahxww},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[7]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,w},2),NULL,(size_t []) {x,w},NULL,2,-1.0,0);
	//x65
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcww,gacxww},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[7]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,w},2),NULL,(size_t []) {x,w},NULL,2,1.0,0);
	//x214
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxxwu,gaxxwu},(double []) {-1.0,1.0},(size_t *[]) {transarray[5],transarray[6]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,w},2),NULL,(size_t []) {x,w},NULL,2,1.0,0);
	//x841
	pushlhs(t1_8,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxxww,gaxxww},(double []) {-1.0,1.0},(size_t *[]) {transarray[5],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,w},2),NULL,(size_t []) {x,w},NULL,2,1.0,0);
	//x842
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxxwu,gaxxuw},(double []) {-1.0,1.0},(size_t *[]) {transarray[5],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,w},2),NULL,(size_t []) {x,w},NULL,2,1.0,0);
	//x843
	pushlhs(t1_6,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxxwp,gaxxpw},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[7]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,w},2),NULL,(size_t []) {x,w},NULL,2,-1.0,0);
	//x844
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcww,gacxww},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[7]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,w},2),NULL,(size_t []) {x,w},NULL,2,-1.0,0);
	//x845
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhww,gahxww},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[7]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,w},2),NULL,(size_t []) {x,w},NULL,2,-1.0,0);
	//x846
	pushlhs(t1_8,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxww,gxxww},(double []) {1.0,-1.0},(size_t *[]) {transarray[8],transarray[7]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,w},2),NULL,(size_t []) {x,w},NULL,2,1.0,0);
	//x847
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxuw,gxxuw},(double []) {1.0,-1.0},(size_t *[]) {transarray[8],transarray[7]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,w},2),NULL,(size_t []) {x,w},NULL,2,1.0,0);
	//x848
	pushlhs(t1_6,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxpw,gxxpw},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[7]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,w},2),NULL,(size_t []) {x,w},NULL,2,-1.0,0);
	//x849
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gacxww,gcxww},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[7]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,w},2),NULL,(size_t []) {x,w},NULL,2,-1.0,0);
	//x850
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gahxww,ghxww},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[7]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,w},2),NULL,(size_t []) {x,w},NULL,2,-1.0,0);
	//x851
	pushlhs(t1_6,0,0,1);
	pushrhs(gxxww,0,0,0);
	pushres(initializeanything((size_t []) {s,x,w,w},4),NULL,(size_t []) {s,x,w,w},NULL,4,1.0,0);
	//x852
	pushlhs(t1_6,0,0,1);
	pushrhs(gxxwu,0,0,0);
	pushres(initializeanything((size_t []) {s,x,w,u},4),NULL,(size_t []) {s,x,w,u},NULL,4,1.0,0);
	//x853
	pushlhs(t1_6,0,0,1);
	pushrhs(gxxuw,0,0,0);
	pushres(initializeanything((size_t []) {s,x,u,w},4),NULL,(size_t []) {s,x,u,w},NULL,4,1.0,0);
	//x854
	pushlhs(t1_6,0,0,1);
	pushrhs(gxxwp,0,0,0);
	pushres(initializeanything((size_t []) {s,x,w,s},4),NULL,(size_t []) {s,x,w,s},NULL,4,1.0,0);
	//x855
	pushlhs(t1_6,0,0,1);
	pushrhs(gxxpw,0,0,0);
	pushres(initializeanything((size_t []) {s,x,s,w},4),NULL,(size_t []) {s,x,s,w},NULL,4,1.0,0);
	//x856
	pushlhs(t1_2,0,0,0);
	pushrhs(gxpww,2,1,0);
	pushres(initializeanything((size_t []) {s,x,s,w},4),NULL,(size_t []) {s,x,s,w},NULL,4,-1.0,0);
	//x857
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(0),gxxhw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,x,x},4),NULL,(size_t []) {s,s,x,x},NULL,4,1.0,0);
	//x858
	pushlhs(t1_2,0,0,0);
	pushrhs(gxxhw,2,1,0);
	pushres(initializeanything((size_t []) {s,x,x,s},4),NULL,(size_t []) {s,x,x,s},NULL,4,1.0,0);
	//x859
	pushlhs(t1_2,0,0,0);
	pushrhs(gpxww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,x,w},4),NULL,(size_t []) {s,s,x,w},NULL,4,-1.0,0);
	//x860
	pushlhs(t1_8,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxxww,gaxxww},(double []) {-1.0,1.0},(size_t *[]) {transarray[5],transarray[6]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,w},2),NULL,(size_t []) {x,w},NULL,2,1.0,0);
	//x861
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxxwu,gaxxwu},(double []) {-1.0,1.0},(size_t *[]) {transarray[5],transarray[6]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,w},2),NULL,(size_t []) {x,w},NULL,2,1.0,0);
	//x862
	pushlhs(t1_6,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxxwp,gaxxwp},(double []) {-1.0,1.0},(size_t *[]) {transarray[5],transarray[6]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,w},2),NULL,(size_t []) {x,w},NULL,2,1.0,0);
	//x863
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcww,gacxww},(double []) {-1.0,1.0},(size_t *[]) {transarray[5],transarray[6]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,w},2),NULL,(size_t []) {x,w},NULL,2,1.0,0);
	//x865
	pushlhs(t1_2,0,0,0);
	pushrhs(gaxxww,2,1,0);
	pushres(initializeanything((size_t []) {s,x,x,w},4),NULL,(size_t []) {s,x,x,w},NULL,4,1.0,0);
	//x868
	pushlhs(t1_2,0,0,0);
	pushrhs(gaxxuw,2,1,0);
	pushres(initializeanything((size_t []) {s,x,x,u},4),NULL,(size_t []) {s,x,x,u},NULL,4,1.0,0);
	//x869
	pushlhs(t1_2,0,0,0);
	pushrhs(gxxuw,2,1,0);
	pushres(initializeanything((size_t []) {s,x,x,u},4),NULL,(size_t []) {s,x,x,u},NULL,4,-1.0,0);
	//x870
	pushlhs(t1_2,0,0,0);
	pushrhs(gxxuw,2,1,0);
	pushres(initializeanything((size_t []) {s,x,x,u},4),NULL,(size_t []) {s,x,x,u},NULL,4,1.0,0);
	//x871
	pushlhs(t1_2,0,0,0);
	pushrhs(gaxxpw,2,1,0);
	pushres(initializeanything((size_t []) {s,x,x,s},4),NULL,(size_t []) {s,x,x,s},NULL,4,1.0,0);
	//x872
	pushlhs(t1_2,0,0,0);
	pushrhs(gxxpw,2,1,0);
	pushres(initializeanything((size_t []) {s,x,x,s},4),NULL,(size_t []) {s,x,x,s},NULL,4,1.0,0);
	//x873
	pushlhs(t1_8,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxww,gxxww},(double []) {1.0,-1.0},(size_t *[]) {transarray[6],transarray[7]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,w},2),NULL,(size_t []) {x,w},NULL,2,1.0,0);
	//x874
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxwu,gxxuw},(double []) {1.0,-1.0},(size_t *[]) {transarray[6],transarray[7]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,w},2),NULL,(size_t []) {x,w},NULL,2,1.0,0);
	//x875
	pushlhs(t1_6,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxwp,gxxpw},(double []) {1.0,-1.0},(size_t *[]) {transarray[6],transarray[7]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,w},2),NULL,(size_t []) {x,w},NULL,2,1.0,0);
	//x876
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gacxww,gcxww},(double []) {1.0,-1.0},(size_t *[]) {transarray[6],transarray[7]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,w},2),NULL,(size_t []) {x,w},NULL,2,1.0,0);
	//x878
	pushlhs(t1_2,0,0,0);
	pushrhs(gxxww,2,1,0);
	pushres(initializeanything((size_t []) {s,x,x,w},4),NULL,(size_t []) {s,x,x,w},NULL,4,1.0,0);
	//x879
	pushlhs(t1_2,0,0,0);
	pushrhs(gaxxww,2,1,0);
	pushres(initializeanything((size_t []) {s,x,x,w},4),NULL,(size_t []) {s,x,x,w},NULL,4,1.0,0);
	//x880
	pushlhs(t1_2,0,0,0);
	pushrhs(gxxww,2,1,0);
	pushres(initializeanything((size_t []) {s,x,x,w},4),NULL,(size_t []) {s,x,x,w},NULL,4,-1.0,0);
	//x881
	pushlhs(t1_2,0,0,0);
	pushrhs(gxxuw,2,1,0);
	pushres(initializeanything((size_t []) {s,x,x,u},4),NULL,(size_t []) {s,x,x,u},NULL,4,1.0,0);
	//x882
	pushlhs(t1_2,0,0,0);
	pushrhs(gaxxuw,2,1,0);
	pushres(initializeanything((size_t []) {s,x,x,u},4),NULL,(size_t []) {s,x,x,u},NULL,4,1.0,0);
	//x883
	pushlhs(t1_2,0,0,0);
	pushrhs(gxxuw,2,1,0);
	pushres(initializeanything((size_t []) {s,x,x,u},4),NULL,(size_t []) {s,x,x,u},NULL,4,-1.0,0);
	//x884
	pushlhs(t1_2,0,0,0);
	pushrhs(gxxpw,2,1,0);
	pushres(initializeanything((size_t []) {s,x,x,s},4),NULL,(size_t []) {s,x,x,s},NULL,4,1.0,0);
	//x885
	pushlhs(t1_2,0,0,0);
	pushrhs(gaxxpw,2,1,0);
	pushres(initializeanything((size_t []) {s,x,x,s},4),NULL,(size_t []) {s,x,x,s},NULL,4,1.0,0);
	//x887
	pushlhs(t1_2,0,0,0);
	pushrhs(gaxcww,2,1,0);
	pushres(initializeanything((size_t []) {s,x,c,w},4),NULL,(size_t []) {s,x,c,w},NULL,4,1.0,0);
	//x888
	pushlhs(t1_2,0,0,0);
	pushrhs(gcxww,2,1,0);
	pushres(initializeanything((size_t []) {s,c,x,w},4),NULL,(size_t []) {s,c,x,w},NULL,4,-1.0,0);
	//x889
	pushlhs(t1_2,0,0,0);
	pushrhs(gxcww,2,1,0);
	pushres(initializeanything((size_t []) {s,x,c,w},4),NULL,(size_t []) {s,x,c,w},NULL,4,1.0,0);
	//x890
	pushlhs(t1_2,0,0,0);
	pushrhs(gxcww,2,1,0);
	pushres(initializeanything((size_t []) {s,x,c,w},4),NULL,(size_t []) {s,x,c,w},NULL,4,1.0,0);
	//x891
	pushlhs(t1_2,0,0,0);
	pushrhs(gaxcww,2,1,0);
	pushres(initializeanything((size_t []) {s,x,c,w},4),NULL,(size_t []) {s,x,c,w},NULL,4,1.0,0);
	//x892
	pushlhs(t1_2,0,0,0);
	pushrhs(gcxww,2,1,0);
	pushres(initializeanything((size_t []) {s,c,x,w},4),NULL,(size_t []) {s,c,x,w},NULL,4,-1.0,0);
	//x895
	pushlhs(t1_2,0,0,0);
	pushrhs(gaxhww,2,1,0);
	pushres(initializeanything((size_t []) {s,x,s,w},4),NULL,(size_t []) {s,x,s,w},NULL,4,1.0,0);
	//x896
	pushlhs(t1_2,0,0,0);
	pushrhs(gxhww,2,1,0);
	pushres(initializeanything((size_t []) {s,x,s,w},4),NULL,(size_t []) {s,x,s,w},NULL,4,1.0,0);
	//x897
	pushlhs(t1_2,0,0,0);
	pushrhs(gxhww,2,1,0);
	pushres(initializeanything((size_t []) {s,x,s,w},4),NULL,(size_t []) {s,x,s,w},NULL,4,1.0,0);
	//x898
	pushlhs(t1_2,0,0,0);
	pushrhs(gaxhww,2,1,0);
	pushres(initializeanything((size_t []) {s,x,s,w},4),NULL,(size_t []) {s,x,s,w},NULL,4,1.0,0);
	//x899
	pushlhs(t1_2,0,0,0);
	pushrhs(ghxww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,x,w},4),NULL,(size_t []) {s,s,x,w},NULL,4,1.0,0);
	//x942
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(0),gxxhw},(double []) {1.0,1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,x,w},4),NULL,(size_t []) {s,s,x,w},NULL,4,-1.0,0);
	//x944
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1),gxxwh},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[6]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,x,w},4),NULL,(size_t []) {s,s,x,w},NULL,4,1.0,0);
	//x997
	pushlhs(t1_6,0,0,1);
	pushrhs(gaxxww,0,0,0);
	pushres(initializeanything((size_t []) {s,x,w,w},4),NULL,(size_t []) {s,x,w,w},NULL,4,-0.5,0);
	//x998
	pushlhs(t1_6,0,0,1);
	pushrhs(gxxww,0,0,0);
	pushres(initializeanything((size_t []) {s,x,w,w},4),NULL,(size_t []) {s,x,w,w},NULL,4,-1.0,0);
	//x1017
	pushlhs(t1_6,0,0,1);
	pushrhs(gxxwu,0,0,0);
	pushres(initializeanything((size_t []) {s,x,w,u},4),NULL,(size_t []) {s,x,w,u},NULL,4,-1.0,0);
	//x1019
	pushlhs(t1_6,0,0,1);
	pushrhs(gxxuw,0,0,0);
	pushres(initializeanything((size_t []) {s,x,u,w},4),NULL,(size_t []) {s,x,u,w},NULL,4,-1.0,0);
	//x1020
	pushlhs(t1_6,0,0,1);
	pushrhs(gxxwu,0,0,0);
	pushres(initializeanything((size_t []) {s,x,w,u},4),NULL,(size_t []) {s,x,w,u},NULL,4,-1.0,0);
	//x1028
	pushlhs(t1_6,0,0,1);
	pushrhs(gxxpw,0,0,0);
	pushres(initializeanything((size_t []) {s,x,s,w},4),NULL,(size_t []) {s,x,s,w},NULL,4,-1.0,0);
	//x1035
	pushlhs(t1_2,0,0,0);
	pushrhs(gaxxww,2,1,0);
	pushres(initializeanything((size_t []) {s,x,x,w},4),NULL,(size_t []) {s,x,x,w},NULL,4,0.5,0);
	//x1037
	pushlhs(t1_2,0,0,0);
	pushrhs(gaxxuw,2,1,0);
	pushres(initializeanything((size_t []) {s,x,x,u},4),NULL,(size_t []) {s,x,x,u},NULL,4,0.5,0);
	//x1039
	pushlhs(t1_2,0,0,0);
	pushrhs(gaxxww,2,1,0);
	pushres(initializeanything((size_t []) {s,x,x,w},4),NULL,(size_t []) {s,x,x,w},NULL,4,0.5,0);
	//x1041
	pushlhs(t1_2,0,0,0);
	pushrhs(gaxxuw,2,1,0);
	pushres(initializeanything((size_t []) {s,x,x,u},4),NULL,(size_t []) {s,x,x,u},NULL,4,0.5,0);
	//x1068
	pushlhs(t1_6,0,0,1);
	pushrhs(gxcww,0,0,0);
	pushres(initializeanything((size_t []) {s,c,w,w},4),NULL,(size_t []) {s,c,w,w},NULL,4,-1.0,0);
	//x1069
	pushlhs(t1_6,0,0,1);
	pushrhs(gaxcww,0,0,0);
	pushres(initializeanything((size_t []) {s,c,w,w},4),NULL,(size_t []) {s,c,w,w},NULL,4,-0.5,0);
	//x1070
	pushlhs(t1_6,0,0,1);
	pushrhs(gxcww,0,0,0);
	pushres(initializeanything((size_t []) {s,c,w,w},4),NULL,(size_t []) {s,c,w,w},NULL,4,-1.0,0);
	//x1089
	pushlhs(t1_2,0,0,0);
	pushrhs(gcxww,2,1,0);
	pushres(initializeanything((size_t []) {s,c,x,w},4),NULL,(size_t []) {s,c,x,w},NULL,4,-1.0,0);
	//x1095
	pushlhs(t1_2,0,0,0);
	pushrhs(gcxww,2,1,0);
	pushres(initializeanything((size_t []) {s,c,x,w},4),NULL,(size_t []) {s,c,x,w},NULL,4,-1.0,0);
	//x1353
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxuw,gxxuw},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[7]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,w},2),NULL,(size_t []) {x,w},NULL,2,-1.0,0);
	//x1366
	pushlhs(t1_2,0,0,0);
	pushrhs(gxxpw,2,1,0);
	pushres(initializeanything((size_t []) {s,x,x,s},4),NULL,(size_t []) {s,x,x,s},NULL,4,1.0,0);
	//x1371
	pushlhs(t1_2,0,0,0);
	pushrhs(gaxxpw,2,1,0);
	pushres(initializeanything((size_t []) {s,x,x,s},4),NULL,(size_t []) {s,x,x,s},NULL,4,1.0,0);
	//x1372
	pushlhs(t1_2,0,0,0);
	pushrhs(gxcww,2,1,0);
	pushres(initializeanything((size_t []) {s,x,c,w},4),NULL,(size_t []) {s,x,c,w},NULL,4,1.0,0);
	//x1373
	pushlhs(t1_2,0,0,0);
	pushrhs(gaxcww,2,1,0);
	pushres(initializeanything((size_t []) {s,x,c,w},4),NULL,(size_t []) {s,x,c,w},NULL,4,1.0,0);
	//x1375
	pushlhs(t1_2,0,0,0);
	pushrhs(gxhww,2,1,0);
	pushres(initializeanything((size_t []) {s,x,s,w},4),NULL,(size_t []) {s,x,s,w},NULL,4,1.0,0);
	//x1376
	pushlhs(t1_2,0,0,0);
	pushrhs(gaxhww,2,1,0);
	pushres(initializeanything((size_t []) {s,x,s,w},4),NULL,(size_t []) {s,x,s,w},NULL,4,1.0,0);
	//x1377
	pushlhs(t1_2,0,0,0);
	pushrhs(guxww,2,1,0);
	pushres(initializeanything((size_t []) {s,u,x,w},4),NULL,(size_t []) {s,u,x,w},NULL,4,-1.0,0);
	//x1514
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxxwu,gaxxuw},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[7]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,w},2),NULL,(size_t []) {x,w},NULL,2,1.0,0);
	//x1535
	pushlhs(t1_6,0,0,1);
	pushrhs(gxxwp,0,0,0);
	pushres(initializeanything((size_t []) {s,x,w,s},4),NULL,(size_t []) {s,x,w,s},NULL,4,1.0,0);
	//x1735
	pushlhs(arraytranspose(t2_20,transarray[7],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,w},4),NULL,(size_t []) {s,s,x,w},NULL,4,-1.0,0);
	//x1736
	pushlhs(arraytranspose(t2hat_6,transarray[7],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxww},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,w},4),NULL,(size_t []) {s,s,x,w},NULL,4,-1.0,0);
	//x1737
	pushlhs(arraytranspose(t2_19,transarray[7],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxwu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,w},4),NULL,(size_t []) {s,s,x,w},NULL,4,-1.0,0);
	//x1738
	pushlhs(arraytranspose(t2hat_5,transarray[7],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxuw},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,w},4),NULL,(size_t []) {s,s,x,w},NULL,4,-1.0,0);
	//x1739
	pushlhs(arraytranspose(t2_18,transarray[7],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxwp},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,w},4),NULL,(size_t []) {s,s,x,w},NULL,4,-1.0,0);
	//x1740
	pushlhs(arraytranspose(t2_11,transarray[7],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,w},4),NULL,(size_t []) {s,s,x,w},NULL,4,-1.0,0);
	//x1741
	pushlhs(arraytranspose(t2hat_1,transarray[7],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcxww},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,w},4),NULL,(size_t []) {s,s,x,w},NULL,4,-1.0,0);
	//x1742
	pushlhs(arraytranspose(t2_2,transarray[7],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxhww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,w},4),NULL,(size_t []) {s,s,x,w},NULL,4,-1.0,0);
	//x1753
	pushlhs(t1_2,0,0,0);
	pushrhs(gxxcw,2,1,0);
	pushres(initializeanything((size_t []) {s,x,x,c},4),NULL,(size_t []) {s,x,x,c},NULL,4,1.0,0);
	//x1786
	pushlhs(t1_6,0,0,1);
	pushrhs(gxhww,0,0,0);
	pushres(initializeanything((size_t []) {s,s,w,w},4),NULL,(size_t []) {s,s,w,w},NULL,4,1.0,0);
	//x1919
	pushlhs(t1_6,0,0,1);
	pushrhs(gxxwc,0,0,0);
	pushres(initializeanything((size_t []) {s,x,w,c},4),NULL,(size_t []) {s,x,w,c},NULL,4,1.0,0);
	//x1931
	pushlhs(t1_2,0,0,0);
	pushrhs(gxxcw,2,1,0);
	pushres(initializeanything((size_t []) {s,x,x,c},4),NULL,(size_t []) {s,x,x,c},NULL,4,1.0,0);
	//x1936
	pushlhs(t1_5,0,0,0);
	pushrhs(gaxxpw,2,1,0);
	pushres(initializeanything((size_t []) {c,x,x,s},4),NULL,(size_t []) {c,x,x,s},NULL,4,-0.5,0);
	//x1994
	pushlhs(t1_5,0,0,0);
	pushrhs(gxhww,2,1,0);
	pushres(initializeanything((size_t []) {c,x,s,w},4),NULL,(size_t []) {c,x,s,w},NULL,4,-1.0,0);
	//x2086
	pushlhs(t1_2,0,0,0);
	pushrhs(gxuww,2,1,0);
	pushres(initializeanything((size_t []) {s,x,u,w},4),NULL,(size_t []) {s,x,u,w},NULL,4,-1.0,0);
	//x2094
	pushlhs(arraytranspose(t2_24,transarray[6],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxww},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,w},4),NULL,(size_t []) {s,s,x,w},NULL,4,1.0,0);
	//x2095
	pushlhs(arraytranspose(t2_21,transarray[6],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxuw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,w},4),NULL,(size_t []) {s,s,x,w},NULL,4,1.0,0);
	//x2096
	pushlhs(arraytranspose(t2_18,transarray[6],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxpw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,w},4),NULL,(size_t []) {s,s,x,w},NULL,4,1.0,0);
	//x2097
	pushlhs(arraytranspose(t2_15,transarray[6],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcww},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,w},4),NULL,(size_t []) {s,s,x,w},NULL,4,1.0,0);
	//x2098
	pushlhs(arraytranspose(t2_2,transarray[8],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhww},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,w},4),NULL,(size_t []) {s,s,x,w},NULL,4,1.0,0);
	//x2104
	pushlhs(t1_6,0,0,1);
	pushrhs(gxxww,0,0,0);
	pushres(initializeanything((size_t []) {s,x,w,w},4),NULL,(size_t []) {s,x,w,w},NULL,4,1.0,0);
	//x2105
	pushlhs(t1_6,0,0,1);
	pushrhs(gxxwu,0,0,0);
	pushres(initializeanything((size_t []) {s,x,w,u},4),NULL,(size_t []) {s,x,w,u},NULL,4,1.0,0);
	//x2106
	pushlhs(t1_6,0,0,1);
	pushrhs(gxxuw,0,0,0);
	pushres(initializeanything((size_t []) {s,x,u,w},4),NULL,(size_t []) {s,x,u,w},NULL,4,1.0,0);
	//x2107
	pushlhs(t1_6,0,0,1);
	pushrhs(gxxwp,0,0,0);
	pushres(initializeanything((size_t []) {s,x,w,s},4),NULL,(size_t []) {s,x,w,s},NULL,4,1.0,0);
	//x2108
	pushlhs(t1_6,0,0,1);
	pushrhs(gxxpw,0,0,0);
	pushres(initializeanything((size_t []) {s,x,s,w},4),NULL,(size_t []) {s,x,s,w},NULL,4,1.0,0);
	//x2114
	pushlhs(t1_2,0,0,0);
	pushrhs(gaxxpw,2,1,0);
	pushres(initializeanything((size_t []) {s,x,x,s},4),NULL,(size_t []) {s,x,x,s},NULL,4,1.0,0);
	//x2115
	pushlhs(t1_2,0,0,0);
	pushrhs(gaxcww,2,1,0);
	pushres(initializeanything((size_t []) {s,x,c,w},4),NULL,(size_t []) {s,x,c,w},NULL,4,1.0,0);
	//x2117
	pushlhs(t1_2,0,0,0);
	pushrhs(gaxhww,2,1,0);
	pushres(initializeanything((size_t []) {s,x,s,w},4),NULL,(size_t []) {s,x,s,w},NULL,4,1.0,0);
	//x2118
	pushlhs(t1_2,0,0,0);
	pushrhs(ghxww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,x,w},4),NULL,(size_t []) {s,s,x,w},NULL,4,1.0,0);
	//x2132
	pushlhs(t1_6,0,0,1);
	pushrhs(gaxxww,0,0,0);
	pushres(initializeanything((size_t []) {s,x,w,w},4),NULL,(size_t []) {s,x,w,w},NULL,4,-1.0,0);
	//x2134
	pushlhs(t1_6,0,0,1);
	pushrhs(gaxxwu,0,0,0);
	pushres(initializeanything((size_t []) {s,x,w,u},4),NULL,(size_t []) {s,x,w,u},NULL,4,-1.0,0);
	//x2136
	pushlhs(t1_6,0,0,1);
	pushrhs(gaxxwp,0,0,0);
	pushres(initializeanything((size_t []) {s,x,w,s},4),NULL,(size_t []) {s,x,w,s},NULL,4,-1.0,0);
	//x2140
	pushlhs(t1_6,0,0,1);
	pushrhs(gaxcww,0,0,0);
	pushres(initializeanything((size_t []) {s,c,w,w},4),NULL,(size_t []) {s,c,w,w},NULL,4,-1.0,0);
	//x2141
	pushlhs(t1_6,0,0,1);
	pushrhs(gxcww,0,0,0);
	pushres(initializeanything((size_t []) {s,c,w,w},4),NULL,(size_t []) {s,c,w,w},NULL,4,-1.0,0);
	//x2145
	pushlhs(t1_6,0,0,1);
	pushrhs(gaxhww,0,0,0);
	pushres(initializeanything((size_t []) {s,s,w,w},4),NULL,(size_t []) {s,s,w,w},NULL,4,-1.0,0);
	//x2268
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(0),gxxhw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,s,x,x},4),NULL,(size_t []) {c,s,x,x},NULL,4,1.0,0);
	//x2274
	pushlhs(t1_5,0,0,0);
	pushrhs(gxxpw,2,1,0);
	pushres(initializeanything((size_t []) {c,x,x,s},4),NULL,(size_t []) {c,x,x,s},NULL,4,1.0,0);
	//x2425
	pushlhs(t2_17,1,0,0);
	pushrhs(gxxww,1,1,0);
	pushres(initializeanything((size_t []) {s,c,x,x},4),NULL,(size_t []) {s,c,x,x},NULL,4,1.0,0);
	//x2426
	pushlhs(t2_14,1,0,0);
	pushrhs(gxxuw,1,1,0);
	pushres(initializeanything((size_t []) {s,c,x,x},4),NULL,(size_t []) {s,c,x,x},NULL,4,1.0,0);
	//x2427
	pushlhs(t2_16,1,0,0);
	pushrhs(gxxwu,1,1,0);
	pushres(initializeanything((size_t []) {s,c,x,x},4),NULL,(size_t []) {s,c,x,x},NULL,4,1.0,0);
	//x2428
	pushlhs(t2_11,1,0,0);
	pushrhs(gxxpw,1,1,0);
	pushres(initializeanything((size_t []) {s,c,x,x},4),NULL,(size_t []) {s,c,x,x},NULL,4,1.0,0);
	//x2429
	pushlhs(t2_15,1,0,0);
	pushrhs(gxxwp,1,1,0);
	pushres(initializeanything((size_t []) {s,c,x,x},4),NULL,(size_t []) {s,c,x,x},NULL,4,1.0,0);
	//x2450
	pushlhs(t1_5,0,0,0);
	pushrhs(gxxww,2,1,0);
	pushres(initializeanything((size_t []) {c,x,x,w},4),NULL,(size_t []) {c,x,x,w},NULL,4,1.0,0);
	//x2451
	pushlhs(t1_5,0,0,0);
	pushrhs(gaxxww,2,1,0);
	pushres(initializeanything((size_t []) {c,x,x,w},4),NULL,(size_t []) {c,x,x,w},NULL,4,1.0,0);
	//x2452
	pushlhs(t1_5,0,0,0);
	pushrhs(gxxww,2,1,0);
	pushres(initializeanything((size_t []) {c,x,x,w},4),NULL,(size_t []) {c,x,x,w},NULL,4,-1.0,0);
	//x2453
	pushlhs(t1_5,0,0,0);
	pushrhs(gxxuw,2,1,0);
	pushres(initializeanything((size_t []) {c,x,x,u},4),NULL,(size_t []) {c,x,x,u},NULL,4,1.0,0);
	//x2454
	pushlhs(t1_5,0,0,0);
	pushrhs(gaxxuw,2,1,0);
	pushres(initializeanything((size_t []) {c,x,x,u},4),NULL,(size_t []) {c,x,x,u},NULL,4,1.0,0);
	//x2455
	pushlhs(t1_5,0,0,0);
	pushrhs(gxxuw,2,1,0);
	pushres(initializeanything((size_t []) {c,x,x,u},4),NULL,(size_t []) {c,x,x,u},NULL,4,1.0,0);
	//x2457
	pushlhs(t1_5,0,0,0);
	pushrhs(gaxxpw,2,1,0);
	pushres(initializeanything((size_t []) {c,x,x,s},4),NULL,(size_t []) {c,x,x,s},NULL,4,1.0,0);
	//x2458
	pushlhs(t1_5,0,0,0);
	pushrhs(gxxpw,2,1,0);
	pushres(initializeanything((size_t []) {c,x,x,s},4),NULL,(size_t []) {c,x,x,s},NULL,4,1.0,0);
	//x2463
	pushlhs(t1_5,0,0,0);
	pushrhs(gxcww,2,1,0);
	pushres(initializeanything((size_t []) {c,x,c,w},4),NULL,(size_t []) {c,x,c,w},NULL,4,1.0,0);
	//x2464
	pushlhs(t1_5,0,0,0);
	pushrhs(gaxcww,2,1,0);
	pushres(initializeanything((size_t []) {c,x,c,w},4),NULL,(size_t []) {c,x,c,w},NULL,4,1.0,0);
	//x2465
	pushlhs(t1_5,0,0,0);
	pushrhs(gcxww,2,1,0);
	pushres(initializeanything((size_t []) {c,c,x,w},4),NULL,(size_t []) {c,c,x,w},NULL,4,-1.0,0);
	//x2472
	pushlhs(t1_5,0,0,0);
	pushrhs(gaxhww,2,1,0);
	pushres(initializeanything((size_t []) {c,x,s,w},4),NULL,(size_t []) {c,x,s,w},NULL,4,1.0,0);
	//x2820
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxpww,retrieveres(2)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[11]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,w,w},4),NULL,(size_t []) {s,s,w,w},NULL,4,1.0,0);
	//x2821
	pushlhs(t1_6,0,0,1);
	pushrhs(gxpww,0,0,0);
	pushres(initializeanything((size_t []) {s,s,w,w},4),NULL,(size_t []) {s,s,w,w},NULL,4,-1.0,0);
	//x2822
	pushlhs(t2_72,1,0,1);
	pushrhs(gxxww,1,0,0);
	pushres(initializeanything((size_t []) {s,s,w,w},4),NULL,(size_t []) {s,s,w,w},NULL,4,1.0,0);
	//x2823
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxcww},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,w,w},4),NULL,(size_t []) {s,s,w,w},NULL,4,1.0,0);
	//x2824
	pushlhs(t2_45,1,0,1);
	pushrhs(gcxww,1,0,0);
	pushres(initializeanything((size_t []) {s,s,w,w},4),NULL,(size_t []) {s,s,w,w},NULL,4,1.0,0);
	//x2825
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxhww},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,w,w},4),NULL,(size_t []) {s,s,w,w},NULL,4,1.0,0);
	//x2826
	pushlhs(t2_18,1,0,1);
	pushrhs(ghxww,1,0,0);
	pushres(initializeanything((size_t []) {s,s,w,w},4),NULL,(size_t []) {s,s,w,w},NULL,4,1.0,0);
	//x2827
	pushlhs(t1_6,0,0,1);
	pushrhs(gxxcw,0,0,0);
	pushres(initializeanything((size_t []) {s,x,c,w},4),NULL,(size_t []) {s,x,c,w},NULL,4,1.0,0);
	//x2849
	pushlhs(t1_6,0,0,1);
	pushrhs(gaxxww,0,0,0);
	pushres(initializeanything((size_t []) {s,x,w,w},4),NULL,(size_t []) {s,x,w,w},NULL,4,-1.0,0);
	//x2852
	pushlhs(t1_6,0,0,1);
	pushrhs(gaxxwu,0,0,0);
	pushres(initializeanything((size_t []) {s,x,w,u},4),NULL,(size_t []) {s,x,w,u},NULL,4,-1.0,0);
	//x2855
	pushlhs(t1_6,0,0,1);
	pushrhs(gaxxwp,0,0,0);
	pushres(initializeanything((size_t []) {s,x,w,s},4),NULL,(size_t []) {s,x,w,s},NULL,4,-1.0,0);
	//x2870
	pushlhs(t1_6,0,0,1);
	pushrhs(gaxcww,0,0,0);
	pushres(initializeanything((size_t []) {s,c,w,w},4),NULL,(size_t []) {s,c,w,w},NULL,4,-1.0,0);
	//x2871
	pushlhs(t1_6,0,0,1);
	pushrhs(gxcww,0,0,0);
	pushres(initializeanything((size_t []) {s,c,w,w},4),NULL,(size_t []) {s,c,w,w},NULL,4,1.0,0);
	//x2876
	pushlhs(t1_6,0,0,1);
	pushrhs(gaxhww,0,0,0);
	pushres(initializeanything((size_t []) {s,s,w,w},4),NULL,(size_t []) {s,s,w,w},NULL,4,-1.0,0);
	//x2877
	pushlhs(t1_6,0,0,1);
	pushrhs(gxhww,0,0,0);
	pushres(initializeanything((size_t []) {s,s,w,w},4),NULL,(size_t []) {s,s,w,w},NULL,4,1.0,0);
	//x2878
	pushlhs(t1_6,0,0,1);
	pushrhs(gxhww,0,0,0);
	pushres(initializeanything((size_t []) {s,s,w,w},4),NULL,(size_t []) {s,s,w,w},NULL,4,1.0,0);
	//x2881
	pushlhs(t1_6,0,0,1);
	pushrhs(gxhww,0,0,0);
	pushres(initializeanything((size_t []) {s,s,w,w},4),NULL,(size_t []) {s,s,w,w},NULL,4,1.0,0);
	//x2959
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxpww,retrieveres(2)},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[11]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,x,s,w},4),NULL,(size_t []) {c,x,s,w},NULL,4,1.0,0);
	//x3045
	pushlhs(t1_5,0,0,0);
	pushrhs(gxhww,2,1,0);
	pushres(initializeanything((size_t []) {c,x,s,w},4),NULL,(size_t []) {c,x,s,w},NULL,4,-1.0,0);
	//x3053
	pushlhs(t1_5,0,0,0);
	pushrhs(ghxww,2,1,0);
	pushres(initializeanything((size_t []) {c,s,x,w},4),NULL,(size_t []) {c,s,x,w},NULL,4,1.0,0);
	//x3178
	pushlhs(t1_6,0,0,1);
	pushrhs(gxuww,0,0,0);
	pushres(initializeanything((size_t []) {s,u,w,w},4),NULL,(size_t []) {s,u,w,w},NULL,4,-1.0,0);
	//x3198
	pushlhs(t1_5,0,0,0);
	pushrhs(gxxuw,2,1,0);
	pushres(initializeanything((size_t []) {c,x,x,u},4),NULL,(size_t []) {c,x,x,u},NULL,4,1.0,0);
	//x3199
	pushlhs(t1_5,0,0,0);
	pushrhs(gxxpw,2,1,0);
	pushres(initializeanything((size_t []) {c,x,x,s},4),NULL,(size_t []) {c,x,x,s},NULL,4,1.0,0);
	//x3200
	pushlhs(t1_5,0,0,0);
	pushrhs(gaxxww,2,1,0);
	pushres(initializeanything((size_t []) {c,x,x,w},4),NULL,(size_t []) {c,x,x,w},NULL,4,1.0,0);
	//x3202
	pushlhs(t1_5,0,0,0);
	pushrhs(gaxxuw,2,1,0);
	pushres(initializeanything((size_t []) {c,x,x,u},4),NULL,(size_t []) {c,x,x,u},NULL,4,1.0,0);
	//x3205
	pushlhs(t1_5,0,0,0);
	pushrhs(gxcww,2,1,0);
	pushres(initializeanything((size_t []) {c,x,c,w},4),NULL,(size_t []) {c,x,c,w},NULL,4,1.0,0);
	//x3206
	pushlhs(t1_5,0,0,0);
	pushrhs(gaxcww,2,1,0);
	pushres(initializeanything((size_t []) {c,x,c,w},4),NULL,(size_t []) {c,x,c,w},NULL,4,1.0,0);
	//x3207
	pushlhs(t1_5,0,0,0);
	pushrhs(gcxww,2,1,0);
	pushres(initializeanything((size_t []) {c,c,x,w},4),NULL,(size_t []) {c,c,x,w},NULL,4,1.0,0);
	//x3208
	pushlhs(t1_5,0,0,0);
	pushrhs(gxhww,2,1,0);
	pushres(initializeanything((size_t []) {c,x,s,w},4),NULL,(size_t []) {c,x,s,w},NULL,4,1.0,0);
	//x3209
	pushlhs(t1_5,0,0,0);
	pushrhs(gaxhww,2,1,0);
	pushres(initializeanything((size_t []) {c,x,s,w},4),NULL,(size_t []) {c,x,s,w},NULL,4,1.0,0);
	//x3230
	pushlhs(t1_5,0,0,0);
	pushrhs(gxxww,2,1,0);
	pushres(initializeanything((size_t []) {c,x,x,w},4),NULL,(size_t []) {c,x,x,w},NULL,4,1.0,0);
	//x3234
	pushlhs(t1_5,0,0,0);
	pushrhs(gxcww,2,1,0);
	pushres(initializeanything((size_t []) {c,x,c,w},4),NULL,(size_t []) {c,x,c,w},NULL,4,1.0,0);
	//x3235
	pushlhs(t1_5,0,0,0);
	pushrhs(gcxww,2,1,0);
	pushres(initializeanything((size_t []) {c,c,x,w},4),NULL,(size_t []) {c,c,x,w},NULL,4,1.0,0);
	//x3240
	pushlhs(t1_5,0,0,0);
	pushrhs(ghxww,2,1,0);
	pushres(initializeanything((size_t []) {c,s,x,w},4),NULL,(size_t []) {c,s,x,w},NULL,4,1.0,0);
	//x3356
	pushlhs(t1_5,0,0,0);
	pushrhs(guxww,2,1,0);
	pushres(initializeanything((size_t []) {c,u,x,w},4),NULL,(size_t []) {c,u,x,w},NULL,4,-1.0,0);
	//x3591
	pushlhs(t2_8,1,0,0);
	pushrhs(gxxww,1,1,0);
	pushres(initializeanything((size_t []) {s,s,x,x},4),NULL,(size_t []) {s,s,x,x},NULL,4,1.0,0);
	//x3592
	pushlhs(t2_5,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxxwu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,x,x},4),NULL,(size_t []) {s,s,x,x},NULL,4,1.0,0);
	//x3593
	pushlhs(t2_5,1,0,0);
	pushrhs(gxxuw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,x,x},4),NULL,(size_t []) {s,s,x,x},NULL,4,1.0,0);
	//x3594
	pushlhs(t2_2,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxxwp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,x,x},4),NULL,(size_t []) {s,s,x,x},NULL,4,1.0,0);
	//x3595
	pushlhs(t2_2,1,0,0);
	pushrhs(gxxpw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,x,x},4),NULL,(size_t []) {s,s,x,x},NULL,4,1.0,0);
	//x3624
	pushlhs(t1_2,0,0,0);
	pushrhs(gxxpw,2,1,0);
	pushres(initializeanything((size_t []) {s,x,x,s},4),NULL,(size_t []) {s,x,x,s},NULL,4,1.0,0);
	//x3950
	pushlhs(t1_5,0,0,0);
	pushrhs(gxuww,2,1,0);
	pushres(initializeanything((size_t []) {c,x,u,w},4),NULL,(size_t []) {c,x,u,w},NULL,4,-1.0,0);
	//x3951
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3),gxxcw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,c,x,x},4),NULL,(size_t []) {c,c,x,x},NULL,4,1.0,0);
	//x3952
	pushlhs(t1_5,0,0,0);
	pushrhs(gxxcw,2,1,0);
	pushres(initializeanything((size_t []) {c,x,x,c},4),NULL,(size_t []) {c,x,x,c},NULL,4,1.0,0);
	//x3953
	pushlhs(t2_44,1,0,0);
	pushrhs(gxxww,1,1,0);
	pushres(initializeanything((size_t []) {c,c,x,x},4),NULL,(size_t []) {c,c,x,x},NULL,4,1.0,0);
	//x3954
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxxwu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,x,x},4),NULL,(size_t []) {c,c,x,x},NULL,4,1.0,0);
	//x3955
	pushlhs(t2_41,1,0,0);
	pushrhs(gxxuw,1,1,0);
	pushres(initializeanything((size_t []) {c,c,x,x},4),NULL,(size_t []) {c,c,x,x},NULL,4,1.0,0);
	//x3956
	pushlhs(t2_38,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxxwp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,x,x},4),NULL,(size_t []) {c,c,x,x},NULL,4,1.0,0);
	//x3957
	pushlhs(t2_38,1,0,0);
	pushrhs(gxxpw,1,1,0);
	pushres(initializeanything((size_t []) {c,c,x,x},4),NULL,(size_t []) {c,c,x,x},NULL,4,1.0,0);
	//x3964
	pushlhs(t1_5,0,0,0);
	pushrhs(gaxxww,2,1,0);
	pushres(initializeanything((size_t []) {c,x,x,w},4),NULL,(size_t []) {c,x,x,w},NULL,4,1.0,0);
	//x3967
	pushlhs(t1_5,0,0,0);
	pushrhs(gaxxuw,2,1,0);
	pushres(initializeanything((size_t []) {c,x,x,u},4),NULL,(size_t []) {c,x,x,u},NULL,4,1.0,0);
	//x3969
	pushlhs(t1_5,0,0,0);
	pushrhs(gxxuw,2,1,0);
	pushres(initializeanything((size_t []) {c,x,x,u},4),NULL,(size_t []) {c,x,x,u},NULL,4,1.0,0);
	//x3970
	pushlhs(t1_5,0,0,0);
	pushrhs(gaxxpw,2,1,0);
	pushres(initializeanything((size_t []) {c,x,x,s},4),NULL,(size_t []) {c,x,x,s},NULL,4,1.0,0);
	//x3972
	pushlhs(t1_5,0,0,0);
	pushrhs(gxxpw,2,1,0);
	pushres(initializeanything((size_t []) {c,x,x,s},4),NULL,(size_t []) {c,x,x,s},NULL,4,1.0,0);
	//x3988
	pushlhs(t1_5,0,0,0);
	pushrhs(gaxcww,2,1,0);
	pushres(initializeanything((size_t []) {c,x,c,w},4),NULL,(size_t []) {c,x,c,w},NULL,4,1.0,0);
	//x3996
	pushlhs(t1_5,0,0,0);
	pushrhs(gaxhww,2,1,0);
	pushres(initializeanything((size_t []) {c,x,s,w},4),NULL,(size_t []) {c,x,s,w},NULL,4,1.0,0);
	//x4001
	pushlhs(t1_5,0,0,0);
	pushrhs(ghxww,2,1,0);
	pushres(initializeanything((size_t []) {c,s,x,w},4),NULL,(size_t []) {c,s,x,w},NULL,4,1.0,0);
	//x4446
	pushlhs(t1_6,0,0,1);
	pushrhs(gxxuw,0,0,0);
	pushres(initializeanything((size_t []) {s,x,u,w},4),NULL,(size_t []) {s,x,u,w},NULL,4,1.0,0);
	//x4447
	pushlhs(t1_6,0,0,1);
	pushrhs(gaxxwu,0,0,0);
	pushres(initializeanything((size_t []) {s,x,w,u},4),NULL,(size_t []) {s,x,w,u},NULL,4,-1.0,0);
	//x4449
	pushlhs(t1_6,0,0,1);
	pushrhs(gxxpw,0,0,0);
	pushres(initializeanything((size_t []) {s,x,s,w},4),NULL,(size_t []) {s,x,s,w},NULL,4,1.0,0);
	//x4450
	pushlhs(t1_6,0,0,1);
	pushrhs(gaxxwp,0,0,0);
	pushres(initializeanything((size_t []) {s,x,w,s},4),NULL,(size_t []) {s,x,w,s},NULL,4,-1.0,0);
	//x4458
	pushlhs(t1_6,0,0,1);
	pushrhs(gaxhww,0,0,0);
	pushres(initializeanything((size_t []) {s,s,w,w},4),NULL,(size_t []) {s,s,w,w},NULL,4,-1.0,0);
	//x4831
	pushlhs(t1_6,0,0,1);
	pushrhs(gxuww,0,0,0);
	pushres(initializeanything((size_t []) {s,u,w,w},4),NULL,(size_t []) {s,u,w,w},NULL,4,-1.0,0);
	//x4832
	pushlhs(t1_6,0,0,1);
	pushrhs(gaxuww,0,0,0);
	pushres(initializeanything((size_t []) {s,u,w,w},4),NULL,(size_t []) {s,u,w,w},NULL,4,1.0,0);
	//x4833
	pushlhs(t1_2,0,0,0);
	pushrhs(guxww,2,1,0);
	pushres(initializeanything((size_t []) {s,u,x,w},4),NULL,(size_t []) {s,u,x,w},NULL,4,-1.0,0);
	//x4834
	pushlhs(t1_2,0,0,0);
	pushrhs(gauxww,2,1,0);
	pushres(initializeanything((size_t []) {s,u,x,w},4),NULL,(size_t []) {s,u,x,w},NULL,4,-1.0,0);
	//x4835
	pushlhs(t1_2,0,0,0);
	pushrhs(gxpww,2,1,0);
	pushres(initializeanything((size_t []) {s,x,s,w},4),NULL,(size_t []) {s,x,s,w},NULL,4,1.0,0);
	//x4836
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4),gxxhw},(double []) {1.0,-1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,x,w},4),NULL,(size_t []) {s,s,x,w},NULL,4,1.0,0);
	//x4837
	pushlhs(t1_2,0,0,0);
	pushrhs(gpxww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,x,w},4),NULL,(size_t []) {s,s,x,w},NULL,4,1.0,0);
	//x4839
	pushlhs(t1_2,0,0,0);
	pushrhs(gpxww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,x,w},4),NULL,(size_t []) {s,s,x,w},NULL,4,-1.0,0);
	//x4840
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5),gxxwh},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[6]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,x,w},4),NULL,(size_t []) {s,s,x,w},NULL,4,1.0,0);
	//x4841
	pushlhs(t1_2,0,0,0);
	pushrhs(gxpww,2,1,0);
	pushres(initializeanything((size_t []) {s,x,s,w},4),NULL,(size_t []) {s,x,s,w},NULL,4,-1.0,0);
	//x4842
	pushlhs(t1_2,0,0,0);
	pushrhs(gxuww,2,1,0);
	pushres(initializeanything((size_t []) {s,x,u,w},4),NULL,(size_t []) {s,x,u,w},NULL,4,1.0,0);
	//x4844
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxpww,retrieveres(6)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[11]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,w,w},4),NULL,(size_t []) {s,s,w,w},NULL,4,1.0,0);
	//x4845
	pushlhs(t1_6,0,0,1);
	pushrhs(gxpww,0,0,0);
	pushres(initializeanything((size_t []) {s,s,w,w},4),NULL,(size_t []) {s,s,w,w},NULL,4,1.0,0);
	//x4846
	pushlhs(t1_6,0,0,1);
	pushrhs(gxxwc,0,0,0);
	pushres(initializeanything((size_t []) {s,x,w,c},4),NULL,(size_t []) {s,x,w,c},NULL,4,-1.0,0);
	//x4847
	pushlhs(t1_8,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxxww,gaxxww},(double []) {-1.0,1.0},(size_t *[]) {transarray[5],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,w},2),NULL,(size_t []) {x,w},NULL,2,1.0,0);
	//x4848
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxxwu,gaxxuw},(double []) {-1.0,1.0},(size_t *[]) {transarray[5],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,w},2),NULL,(size_t []) {x,w},NULL,2,1.0,0);
	//x4849
	pushlhs(t1_6,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxxwp,gaxxpw},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[7]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,w},2),NULL,(size_t []) {x,w},NULL,2,-1.0,0);
	//x4850
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcww,gacxww},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[7]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,w},2),NULL,(size_t []) {x,w},NULL,2,-1.0,0);
	//x4851
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhww,gahxww},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[7]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,w},2),NULL,(size_t []) {x,w},NULL,2,-1.0,0);
	//x4852
	pushlhs(t1_8,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxww,gxxww},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[7]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,w},2),NULL,(size_t []) {x,w},NULL,2,1.0,0);
	//x4853
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxuw,gxxuw},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[7]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,w},2),NULL,(size_t []) {x,w},NULL,2,1.0,0);
	//x4854
	pushlhs(t1_6,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxpw,gxxpw},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[7]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,w},2),NULL,(size_t []) {x,w},NULL,2,1.0,0);
	//x4855
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gacxww,gcxww},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[7]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,w},2),NULL,(size_t []) {x,w},NULL,2,1.0,0);
	//x4856
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gahxww,ghxww},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[7]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,w},2),NULL,(size_t []) {x,w},NULL,2,1.0,0);
	//x4857
	pushlhs(t1_6,0,0,1);
	pushrhs(gxxpw,0,0,0);
	pushres(initializeanything((size_t []) {s,x,s,w},4),NULL,(size_t []) {s,x,s,w},NULL,4,-1.0,0);
	//x4858
	pushlhs(t1_6,0,0,1);
	pushrhs(gxxwp,0,0,0);
	pushres(initializeanything((size_t []) {s,x,w,s},4),NULL,(size_t []) {s,x,w,s},NULL,4,1.0,0);
	//x4859
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxpww,retrieveres(7)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[11]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,x,s,w},6),NULL,(size_t []) {s,s,s,x,s,w},NULL,6,1.0,0);
	//x4860
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxww,retrieveres(8)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,w},6),NULL,(size_t []) {s,s,s,s,x,w},NULL,6,1.0,0);
	//x4861
	leftlookupandpush(18,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4),gxxhw},(double []) {-1.0,1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,w},6),NULL,(size_t []) {s,s,s,s,x,w},NULL,6,1.0,0);
	//x4862
	leftlookupandpush(252,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9),gaxxhw},(double []) {1.0,1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,w},6),NULL,(size_t []) {s,s,s,s,x,w},NULL,6,1.0,0);
	//x4863
	pushlhs(arraytranspose(t3_10,transarray[12],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,w},6),NULL,(size_t []) {s,s,s,s,x,w},NULL,6,-1.0,0);
	//x4864
	leftlookupandpush(254,t3_10,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxxww},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,w},6),NULL,(size_t []) {s,s,s,s,x,w},NULL,6,-1.0,0);
	//x4865
	pushlhs(arraytranspose(t3_9,transarray[12],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxwu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,w},6),NULL,(size_t []) {s,s,s,s,x,w},NULL,6,-1.0,0);
	//x4866
	leftlookupandpush(256,t3_9,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxxuw},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,w},6),NULL,(size_t []) {s,s,s,s,x,w},NULL,6,-1.0,0);
	//x4867
	pushlhs(arraytranspose(t3_1,transarray[12],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,w},6),NULL,(size_t []) {s,s,s,s,x,w},NULL,6,-1.0,0);
	//x4868
	leftlookupandpush(258,t3_1,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gcxww},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,w},6),NULL,(size_t []) {s,s,s,s,x,w},NULL,6,-1.0,0);
	//x4873
	pushlhs(t1_2,0,0,0);
	pushrhs(gapxww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,x,w},4),NULL,(size_t []) {s,s,x,w},NULL,4,1.0,0);
	//x4874
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(10),gaxxhw},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,x,w},4),NULL,(size_t []) {s,s,x,w},NULL,4,1.0,0);
	//x4876
	pushlhs(t1_6,0,0,1);
	pushrhs(gaxxcw,0,0,0);
	pushres(initializeanything((size_t []) {s,x,c,w},4),NULL,(size_t []) {s,x,c,w},NULL,4,-1.0,0);
	//x4878
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxuw,gxxuw},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[7]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,w},2),NULL,(size_t []) {x,w},NULL,2,-1.0,0);
	//x4884
	pushlhs(t1_6,0,0,1);
	pushrhs(gxxuw,0,0,0);
	pushres(initializeanything((size_t []) {s,x,u,w},4),NULL,(size_t []) {s,x,u,w},NULL,4,1.0,0);
	//x4885
	pushlhs(t1_6,0,0,1);
	pushrhs(gxxwu,0,0,0);
	pushres(initializeanything((size_t []) {s,x,w,u},4),NULL,(size_t []) {s,x,w,u},NULL,4,1.0,0);
	//x4886
	pushlhs(t1_6,0,0,1);
	pushrhs(gaxxuw,0,0,0);
	pushres(initializeanything((size_t []) {s,x,u,w},4),NULL,(size_t []) {s,x,u,w},NULL,4,1.0,0);
	//x4888
	pushlhs(t1_6,0,0,1);
	pushrhs(gaxxpw,0,0,0);
	pushres(initializeanything((size_t []) {s,x,s,w},4),NULL,(size_t []) {s,x,s,w},NULL,4,1.0,0);
	//x4889
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4),gxxhw},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,x,x},4),NULL,(size_t []) {s,s,x,x},NULL,4,1.0,0);
	//x4890
	pushlhs(t1_2,0,0,0);
	pushrhs(gxxhw,2,1,0);
	pushres(initializeanything((size_t []) {s,x,x,s},4),NULL,(size_t []) {s,x,x,s},NULL,4,-1.0,0);
	//x4891
	pushlhs(t1_2,0,0,0);
	pushrhs(gxxcw,2,1,0);
	pushres(initializeanything((size_t []) {s,x,x,c},4),NULL,(size_t []) {s,x,x,c},NULL,4,1.0,0);
	//x4893
	pushlhs(t1_2,0,0,0);
	pushrhs(gxxuw,2,1,0);
	pushres(initializeanything((size_t []) {s,x,x,u},4),NULL,(size_t []) {s,x,x,u},NULL,4,1.0,0);
	//x4894
	pushlhs(t1_2,0,0,0);
	pushrhs(gaxxcw,2,1,0);
	pushres(initializeanything((size_t []) {s,x,x,c},4),NULL,(size_t []) {s,x,x,c},NULL,4,1.0,0);
	//x4897
	pushlhs(t1_2,0,0,0);
	pushrhs(gaxxuw,2,1,0);
	pushres(initializeanything((size_t []) {s,x,x,u},4),NULL,(size_t []) {s,x,x,u},NULL,4,-1.0,0);
	//x4898
	pushlhs(t1_2,0,0,0);
	pushrhs(gxxuw,2,1,0);
	pushres(initializeanything((size_t []) {s,x,x,u},4),NULL,(size_t []) {s,x,x,u},NULL,4,1.0,0);
	//x4899
	pushlhs(t1_2,0,0,0);
	pushrhs(gxcww,2,1,0);
	pushres(initializeanything((size_t []) {s,x,c,w},4),NULL,(size_t []) {s,x,c,w},NULL,4,1.0,0);
	//x4900
	pushlhs(t1_2,0,0,0);
	pushrhs(gaxcww,2,1,0);
	pushres(initializeanything((size_t []) {s,x,c,w},4),NULL,(size_t []) {s,x,c,w},NULL,4,1.0,0);
	//x4901
	pushlhs(t1_2,0,0,0);
	pushrhs(gcxww,2,1,0);
	pushres(initializeanything((size_t []) {s,c,x,w},4),NULL,(size_t []) {s,c,x,w},NULL,4,1.0,0);
	//x4902
	pushlhs(t1_2,0,0,0);
	pushrhs(gxhww,2,1,0);
	pushres(initializeanything((size_t []) {s,x,s,w},4),NULL,(size_t []) {s,x,s,w},NULL,4,1.0,0);
	//x4903
	pushlhs(t1_2,0,0,0);
	pushrhs(gaxhww,2,1,0);
	pushres(initializeanything((size_t []) {s,x,s,w},4),NULL,(size_t []) {s,x,s,w},NULL,4,1.0,0);
	//x4908
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11),gxxhw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,x,x},4),NULL,(size_t []) {s,s,x,x},NULL,4,1.0,0);
	//x4909
	pushlhs(t1_2,0,0,0);
	pushrhs(gxxhw,2,1,0);
	pushres(initializeanything((size_t []) {s,x,x,s},4),NULL,(size_t []) {s,x,x,s},NULL,4,1.0,0);
	//x4911
	pushlhs(t1_6,0,0,1);
	pushrhs(gaxxww,0,0,0);
	pushres(initializeanything((size_t []) {s,x,w,w},4),NULL,(size_t []) {s,x,w,w},NULL,4,-1.0,0);
	//x4913
	pushlhs(t1_2,0,0,0);
	pushrhs(gaxxww,2,1,0);
	pushres(initializeanything((size_t []) {s,x,x,w},4),NULL,(size_t []) {s,x,x,w},NULL,4,1.0,0);
	//x4919
	pushlhs(t1_6,0,0,1);
	pushrhs(gaxxwu,0,0,0);
	pushres(initializeanything((size_t []) {s,x,w,u},4),NULL,(size_t []) {s,x,w,u},NULL,4,-1.0,0);
	//x4920
	pushlhs(t1_6,0,0,1);
	pushrhs(gxxwu,0,0,0);
	pushres(initializeanything((size_t []) {s,x,w,u},4),NULL,(size_t []) {s,x,w,u},NULL,4,-1.0,0);
	//x4921
	pushlhs(t1_2,0,0,0);
	pushrhs(gaxxuw,2,1,0);
	pushres(initializeanything((size_t []) {s,x,x,u},4),NULL,(size_t []) {s,x,x,u},NULL,4,1.0,0);
	//x4922
	pushlhs(t1_2,0,0,0);
	pushrhs(gxxuw,2,1,0);
	pushres(initializeanything((size_t []) {s,x,x,u},4),NULL,(size_t []) {s,x,x,u},NULL,4,-1.0,0);
	//x4923
	pushlhs(t1_6,0,0,1);
	pushrhs(gxxwu,0,0,0);
	pushres(initializeanything((size_t []) {s,x,w,u},4),NULL,(size_t []) {s,x,w,u},NULL,4,1.0,0);
	//x4924
	pushlhs(t1_6,0,0,1);
	pushrhs(gaxxwu,0,0,0);
	pushres(initializeanything((size_t []) {s,x,w,u},4),NULL,(size_t []) {s,x,w,u},NULL,4,1.0,0);
	//x4926
	pushlhs(t1_2,0,0,0);
	pushrhs(gaxxuw,2,1,0);
	pushres(initializeanything((size_t []) {s,x,x,u},4),NULL,(size_t []) {s,x,x,u},NULL,4,-1.0,0);
	//x4931
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11),gxxwh},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[6]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,x,w},4),NULL,(size_t []) {s,s,x,w},NULL,4,-1.0,0);
	//x4932
	pushlhs(t1_2,0,0,0);
	pushrhs(gxxcw,2,1,0);
	pushres(initializeanything((size_t []) {s,x,x,c},4),NULL,(size_t []) {s,x,x,c},NULL,4,-1.0,0);
	//x4933
	pushlhs(t1_8,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxxww,gaxxww},(double []) {-1.0,1.0},(size_t *[]) {transarray[5],transarray[6]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,w},2),NULL,(size_t []) {x,w},NULL,2,1.0,0);
	//x4934
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxxwu,gaxxwu},(double []) {-1.0,1.0},(size_t *[]) {transarray[5],transarray[6]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,w},2),NULL,(size_t []) {x,w},NULL,2,1.0,0);
	//x4935
	pushlhs(t1_6,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxxwp,gaxxwp},(double []) {-1.0,1.0},(size_t *[]) {transarray[5],transarray[6]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,w},2),NULL,(size_t []) {x,w},NULL,2,1.0,0);
	//x4936
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcww,gacxww},(double []) {-1.0,1.0},(size_t *[]) {transarray[5],transarray[6]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,w},2),NULL,(size_t []) {x,w},NULL,2,1.0,0);
	//x4938
	pushlhs(t1_2,0,0,0);
	pushrhs(gaxxpw,2,1,0);
	pushres(initializeanything((size_t []) {s,x,x,s},4),NULL,(size_t []) {s,x,x,s},NULL,4,1.0,0);
	//x4939
	pushlhs(t1_2,0,0,0);
	pushrhs(gxxpw,2,1,0);
	pushres(initializeanything((size_t []) {s,x,x,s},4),NULL,(size_t []) {s,x,x,s},NULL,4,1.0,0);
	//x4942
	pushlhs(t1_2,0,0,0);
	pushrhs(gaxxcw,2,1,0);
	pushres(initializeanything((size_t []) {s,x,x,c},4),NULL,(size_t []) {s,x,x,c},NULL,4,-1.0,0);
	//x4943
	pushlhs(t1_8,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxww,gxxww},(double []) {-1.0,1.0},(size_t *[]) {transarray[6],transarray[7]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,w},2),NULL,(size_t []) {x,w},NULL,2,1.0,0);
	//x4944
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxwu,gxxuw},(double []) {-1.0,1.0},(size_t *[]) {transarray[6],transarray[7]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,w},2),NULL,(size_t []) {x,w},NULL,2,1.0,0);
	//x4945
	pushlhs(t1_6,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxwp,gxxpw},(double []) {-1.0,1.0},(size_t *[]) {transarray[6],transarray[7]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,w},2),NULL,(size_t []) {x,w},NULL,2,1.0,0);
	//x4946
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gacxww,gcxww},(double []) {-1.0,1.0},(size_t *[]) {transarray[6],transarray[7]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,w},2),NULL,(size_t []) {x,w},NULL,2,1.0,0);
	//x4948
	pushlhs(t1_2,0,0,0);
	pushrhs(gxxpw,2,1,0);
	pushres(initializeanything((size_t []) {s,x,x,s},4),NULL,(size_t []) {s,x,x,s},NULL,4,-1.0,0);
	//x4949
	pushlhs(t1_2,0,0,0);
	pushrhs(gaxxpw,2,1,0);
	pushres(initializeanything((size_t []) {s,x,x,s},4),NULL,(size_t []) {s,x,x,s},NULL,4,-1.0,0);
	//x4962
	pushlhs(t1_6,0,0,1);
	pushrhs(gaxxwp,0,0,0);
	pushres(initializeanything((size_t []) {s,x,w,s},4),NULL,(size_t []) {s,x,w,s},NULL,4,-1.0,0);
	//x4965
	pushlhs(t1_6,0,0,1);
	pushrhs(gaxcww,0,0,0);
	pushres(initializeanything((size_t []) {s,c,w,w},4),NULL,(size_t []) {s,c,w,w},NULL,4,-1.0,0);
	//x4966
	pushlhs(t1_6,0,0,1);
	pushrhs(gxcww,0,0,0);
	pushres(initializeanything((size_t []) {s,c,w,w},4),NULL,(size_t []) {s,c,w,w},NULL,4,-1.0,0);
	//x4967
	pushlhs(t1_2,0,0,0);
	pushrhs(gacxww,2,1,0);
	pushres(initializeanything((size_t []) {s,c,x,w},4),NULL,(size_t []) {s,c,x,w},NULL,4,-1.0,0);
	//x4968
	pushlhs(t1_2,0,0,0);
	pushrhs(gcxww,2,1,0);
	pushres(initializeanything((size_t []) {s,c,x,w},4),NULL,(size_t []) {s,c,x,w},NULL,4,-1.0,0);
	//x4969
	pushlhs(t1_6,0,0,1);
	pushrhs(gxcww,0,0,0);
	pushres(initializeanything((size_t []) {s,c,w,w},4),NULL,(size_t []) {s,c,w,w},NULL,4,1.0,0);
	//x4970
	pushlhs(t1_6,0,0,1);
	pushrhs(gaxcww,0,0,0);
	pushres(initializeanything((size_t []) {s,c,w,w},4),NULL,(size_t []) {s,c,w,w},NULL,4,1.0,0);
	//x4971
	pushlhs(t1_2,0,0,0);
	pushrhs(gcxww,2,1,0);
	pushres(initializeanything((size_t []) {s,c,x,w},4),NULL,(size_t []) {s,c,x,w},NULL,4,1.0,0);
	//x4972
	pushlhs(t1_2,0,0,0);
	pushrhs(gaxcww,2,1,0);
	pushres(initializeanything((size_t []) {s,x,c,w},4),NULL,(size_t []) {s,x,c,w},NULL,4,-1.0,0);
	//x4973
	pushlhs(t1_6,0,0,1);
	pushrhs(gxcww,0,0,0);
	pushres(initializeanything((size_t []) {s,c,w,w},4),NULL,(size_t []) {s,c,w,w},NULL,4,1.0,0);
	//x4976
	pushlhs(t1_2,0,0,0);
	pushrhs(gxcww,2,1,0);
	pushres(initializeanything((size_t []) {s,x,c,w},4),NULL,(size_t []) {s,x,c,w},NULL,4,1.0,0);
	//x4977
	pushlhs(t1_2,0,0,0);
	pushrhs(gcxww,2,1,0);
	pushres(initializeanything((size_t []) {s,c,x,w},4),NULL,(size_t []) {s,c,x,w},NULL,4,1.0,0);
	//x4978
	pushlhs(t1_2,0,0,0);
	pushrhs(gacxww,2,1,0);
	pushres(initializeanything((size_t []) {s,c,x,w},4),NULL,(size_t []) {s,c,x,w},NULL,4,-1.0,0);
	//x4979
	pushlhs(t1_2,0,0,0);
	pushrhs(gaxhww,2,1,0);
	pushres(initializeanything((size_t []) {s,x,s,w},4),NULL,(size_t []) {s,x,s,w},NULL,4,1.0,0);
	//x4980
	pushlhs(t1_2,0,0,0);
	pushrhs(gxhww,2,1,0);
	pushres(initializeanything((size_t []) {s,x,s,w},4),NULL,(size_t []) {s,x,s,w},NULL,4,-1.0,0);
	//x4981
	pushlhs(t1_2,0,0,0);
	pushrhs(gxhww,2,1,0);
	pushres(initializeanything((size_t []) {s,x,s,w},4),NULL,(size_t []) {s,x,s,w},NULL,4,1.0,0);
	//x4982
	pushlhs(t1_2,0,0,0);
	pushrhs(gaxhww,2,1,0);
	pushres(initializeanything((size_t []) {s,x,s,w},4),NULL,(size_t []) {s,x,s,w},NULL,4,-1.0,0);
	//x4984
	pushlhs(t1_2,0,0,0);
	pushrhs(ghxww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,x,w},4),NULL,(size_t []) {s,s,x,w},NULL,4,1.0,0);
	//x4986
	pushlhs(t1_2,0,0,0);
	pushrhs(gahxww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,x,w},4),NULL,(size_t []) {s,s,x,w},NULL,4,-1.0,0);
	//x5031
	pushlhs(t1_6,0,0,1);
	pushrhs(gxuww,0,0,0);
	pushres(initializeanything((size_t []) {s,u,w,w},4),NULL,(size_t []) {s,u,w,w},NULL,4,-1.0,0);
	//x5179
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxww,retrieveres(6)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,s,x,w},4),NULL,(size_t []) {c,s,x,w},NULL,4,-1.0,0);
	//x5181
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxww,retrieveres(14)},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,s,x,w},4),NULL,(size_t []) {c,s,x,w},NULL,4,1.0,0);
	//x5183
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxpww,retrieveres(12)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[11]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,x,s,w},4),NULL,(size_t []) {c,x,s,w},NULL,4,-1.0,0);
	//x5184
	pushlhs(t1_6,0,0,1);
	pushrhs(gxxcw,0,0,0);
	pushres(initializeanything((size_t []) {s,x,c,w},4),NULL,(size_t []) {s,x,c,w},NULL,4,1.0,0);
	//x5199
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11),gxxhw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,s,x,x},4),NULL,(size_t []) {c,s,x,x},NULL,4,1.0,0);
	//x5201
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9),gaxxhw},(double []) {-0.5,0.5},(size_t *[]) {NULL,transarray[10]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,s,x,x},4),NULL,(size_t []) {c,s,x,x},NULL,4,1.0,0);
	//x5370
	leftlookupandpush(253,t2_18,transarray[3],NULL,2,0);
	pushrhs(gaxuww,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,u,w,w},6),NULL,(size_t []) {s,s,s,u,w,w},NULL,6,0.5,0);
	//x5374
	pushlhs(t1_8,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxww,gxxww},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[7]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,w},2),NULL,(size_t []) {x,w},NULL,2,1.0,0);
	//x5382
	pushlhs(t1_6,0,0,1);
	pushrhs(gxxuw,0,0,0);
	pushres(initializeanything((size_t []) {s,x,u,w},4),NULL,(size_t []) {s,x,u,w},NULL,4,-1.0,0);
	//x5383
	pushlhs(t1_6,0,0,1);
	pushrhs(gaxxuw,0,0,0);
	pushres(initializeanything((size_t []) {s,x,u,w},4),NULL,(size_t []) {s,x,u,w},NULL,4,-1.0,0);
	//x5384
	pushlhs(t1_6,0,0,1);
	pushrhs(gxxwu,0,0,0);
	pushres(initializeanything((size_t []) {s,x,w,u},4),NULL,(size_t []) {s,x,w,u},NULL,4,1.0,0);
	//x5385
	pushlhs(t1_6,0,0,1);
	pushrhs(gxxpw,0,0,0);
	pushres(initializeanything((size_t []) {s,x,s,w},4),NULL,(size_t []) {s,x,s,w},NULL,4,-1.0,0);
	//x5386
	pushlhs(t1_6,0,0,1);
	pushrhs(gaxxpw,0,0,0);
	pushres(initializeanything((size_t []) {s,x,s,w},4),NULL,(size_t []) {s,x,s,w},NULL,4,-1.0,0);
	//x5390
	pushlhs(t1_6,0,0,1);
	pushrhs(gxcww,0,0,0);
	pushres(initializeanything((size_t []) {s,c,w,w},4),NULL,(size_t []) {s,c,w,w},NULL,4,1.0,0);
	//x5393
	pushlhs(t1_6,0,0,1);
	pushrhs(gxhww,0,0,0);
	pushres(initializeanything((size_t []) {s,s,w,w},4),NULL,(size_t []) {s,s,w,w},NULL,4,-1.0,0);
	//x5394
	pushlhs(t1_6,0,0,1);
	pushrhs(gaxhww,0,0,0);
	pushres(initializeanything((size_t []) {s,s,w,w},4),NULL,(size_t []) {s,s,w,w},NULL,4,-1.0,0);
	//x5395
	pushlhs(t1_2,0,0,0);
	pushrhs(ghxww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,x,w},4),NULL,(size_t []) {s,s,x,w},NULL,4,-1.0,0);
	//x5402
	pushlhs(t1_6,0,0,1);
	pushrhs(gaxuww,0,0,0);
	pushres(initializeanything((size_t []) {s,u,w,w},4),NULL,(size_t []) {s,u,w,w},NULL,4,1.0,0);
	//x5403
	leftlookupandpush(332,t2_18,transarray[3],NULL,2,0);
	pushrhs(gaxxcw,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,x,c,w},6),NULL,(size_t []) {s,s,s,x,c,w},NULL,6,-1.0,0);
	//x5407
	leftlookupandpush(344,t2_18,transarray[3],NULL,2,0);
	pushrhs(gaxxww,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,x,w,w},6),NULL,(size_t []) {s,s,s,x,w,w},NULL,6,0.5,0);
	//x5408
	leftlookupandpush(345,t2_18,transarray[3],NULL,2,0);
	pushrhs(gaxxuw,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,x,u,w},6),NULL,(size_t []) {s,s,s,x,u,w},NULL,6,1.0,0);
	//x5421
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4),gxxhw},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,s,x,x},4),NULL,(size_t []) {c,s,x,x},NULL,4,1.0,0);
	//x5422
	pushlhs(t1_5,0,0,0);
	pushrhs(gaxxww,2,1,0);
	pushres(initializeanything((size_t []) {c,x,x,w},4),NULL,(size_t []) {c,x,x,w},NULL,4,1.0,0);
	//x5423
	pushlhs(t1_5,0,0,0);
	pushrhs(gxxww,2,1,0);
	pushres(initializeanything((size_t []) {c,x,x,w},4),NULL,(size_t []) {c,x,x,w},NULL,4,-1.0,0);
	//x5424
	pushlhs(t1_5,0,0,0);
	pushrhs(gaxxuw,2,1,0);
	pushres(initializeanything((size_t []) {c,x,x,u},4),NULL,(size_t []) {c,x,x,u},NULL,4,1.0,0);
	//x5425
	pushlhs(t1_5,0,0,0);
	pushrhs(gxxuw,2,1,0);
	pushres(initializeanything((size_t []) {c,x,x,u},4),NULL,(size_t []) {c,x,x,u},NULL,4,-1.0,0);
	//x5426
	pushlhs(t1_5,0,0,0);
	pushrhs(gaxcww,2,1,0);
	pushres(initializeanything((size_t []) {c,x,c,w},4),NULL,(size_t []) {c,x,c,w},NULL,4,-1.0,0);
	//x5427
	pushlhs(t1_5,0,0,0);
	pushrhs(gcxww,2,1,0);
	pushres(initializeanything((size_t []) {c,c,x,w},4),NULL,(size_t []) {c,c,x,w},NULL,4,-1.0,0);
	//x5429
	pushlhs(t1_5,0,0,0);
	pushrhs(gaxhww,2,1,0);
	pushres(initializeanything((size_t []) {c,x,s,w},4),NULL,(size_t []) {c,x,s,w},NULL,4,-1.0,0);
	//x5437
	leftlookupandpush(346,t2_18,transarray[3],NULL,2,0);
	pushrhs(gxxww,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,x,w,w},6),NULL,(size_t []) {s,s,s,x,w,w},NULL,6,1.0,0);
	//x5445
	leftlookupandpush(355,t2_18,transarray[3],NULL,2,0);
	pushrhs(gxxwu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,x,w,u},6),NULL,(size_t []) {s,s,s,x,w,u},NULL,6,1.0,0);
	//x5449
	leftlookupandpush(356,t2_18,transarray[3],NULL,2,0);
	pushrhs(gaxxwu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,x,w,u},6),NULL,(size_t []) {s,s,s,x,w,u},NULL,6,-1.0,0);
	//x5466
	leftlookupandpush(357,t2_18,transarray[3],NULL,2,0);
	pushrhs(gxcww,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c,w,w},6),NULL,(size_t []) {s,s,s,c,w,w},NULL,6,1.0,0);
	//x5469
	leftlookupandpush(358,t2_18,transarray[3],NULL,2,0);
	pushrhs(gaxcww,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c,w,w},6),NULL,(size_t []) {s,s,s,c,w,w},NULL,6,-1.0,0);
	//x5473
	pushlhs(t1_5,0,0,0);
	pushrhs(gacxww,2,1,0);
	pushres(initializeanything((size_t []) {c,c,x,w},4),NULL,(size_t []) {c,c,x,w},NULL,4,0.5,0);
	//x5474
	pushlhs(t1_6,0,0,1);
	pushrhs(gxhww,0,0,0);
	pushres(initializeanything((size_t []) {s,s,w,w},4),NULL,(size_t []) {s,s,w,w},NULL,4,-1.0,0);
	//x5478
	pushlhs(t1_5,0,0,0);
	pushrhs(gahxww,2,1,0);
	pushres(initializeanything((size_t []) {c,s,x,w},4),NULL,(size_t []) {c,s,x,w},NULL,4,0.5,0);
	//x5784
	pushlhs(t2_2,2,0,0);
	pushrhs(gauxww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u,x,w},6),NULL,(size_t []) {s,s,s,u,x,w},NULL,6,-1.0,0);
	//x5786
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(17),4,1,0);
	pushres(initializeanything((size_t []) {c,s,s,s,x,x},6),NULL,(size_t []) {c,s,s,s,x,x},NULL,6,1.0,0);
	//x5787
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(10),gaxxhw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,x},6),NULL,(size_t []) {s,c,s,s,x,x},NULL,6,-0.5,0);
	//x5788
	pushlhs(t2_2,2,0,0);
	pushrhs(gaxxcw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,x,c},6),NULL,(size_t []) {s,s,s,x,x,c},NULL,6,0.5,0);
	//x5789
	pushlhs(t3_4,3,0,0);
	pushrhs(gaxxww,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,x,x},6),NULL,(size_t []) {s,s,c,s,x,x},NULL,6,-0.25,0);
	//x5790
	pushlhs(t3_3,3,0,0);
	pushrhs(gaxxuw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,x,x},6),NULL,(size_t []) {s,s,c,s,x,x},NULL,6,-0.5,0);
	//x5791
	pushlhs(t3_1,3,0,0);
	pushrhs(gaxxpw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,x,x},6),NULL,(size_t []) {s,s,c,s,x,x},NULL,6,-0.5,0);
	//x5801
	pushlhs(t1_6,0,0,1);
	pushrhs(gxxwp,0,0,0);
	pushres(initializeanything((size_t []) {s,x,w,s},4),NULL,(size_t []) {s,x,w,s},NULL,4,-1.0,0);
	//x5807
	pushlhs(t1_2,0,0,0);
	pushrhs(gxxpw,2,1,0);
	pushres(initializeanything((size_t []) {s,x,x,s},4),NULL,(size_t []) {s,x,x,s},NULL,4,-1.0,0);
	//x5814
	pushlhs(t1_2,0,0,0);
	pushrhs(gacxww,2,1,0);
	pushres(initializeanything((size_t []) {s,c,x,w},4),NULL,(size_t []) {s,c,x,w},NULL,4,1.0,0);
	//x5817
	pushlhs(t1_2,0,0,0);
	pushrhs(gahxww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,x,w},4),NULL,(size_t []) {s,s,x,w},NULL,4,1.0,0);
	//x5822
	pushlhs(t2_2,2,0,0);
	pushrhs(gxxww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,x,w},6),NULL,(size_t []) {s,s,s,x,x,w},NULL,6,1.0,0);
	//x5830
	pushlhs(t2_2,2,0,0);
	pushrhs(gxxuw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,x,u},6),NULL,(size_t []) {s,s,s,x,x,u},NULL,6,1.0,0);
	//x5834
	pushlhs(t2_2,2,0,0);
	pushrhs(gaxxuw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,x,u},6),NULL,(size_t []) {s,s,s,x,x,u},NULL,6,1.0,0);
	//x5845
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(10),gaxxhw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,s,x,x},4),NULL,(size_t []) {c,s,x,x},NULL,4,-1.0,0);
	//x5853
	pushlhs(t1_5,0,0,0);
	pushrhs(gaxxww,2,1,0);
	pushres(initializeanything((size_t []) {c,x,x,w},4),NULL,(size_t []) {c,x,x,w},NULL,4,1.0,0);
	//x5854
	pushlhs(t1_5,0,0,0);
	pushrhs(gxxww,2,1,0);
	pushres(initializeanything((size_t []) {c,x,x,w},4),NULL,(size_t []) {c,x,x,w},NULL,4,-1.0,0);
	//x5855
	pushlhs(t1_5,0,0,0);
	pushrhs(gaxxuw,2,1,0);
	pushres(initializeanything((size_t []) {c,x,x,u},4),NULL,(size_t []) {c,x,x,u},NULL,4,-1.0,0);
	//x5856
	pushlhs(t1_5,0,0,0);
	pushrhs(gxxuw,2,1,0);
	pushres(initializeanything((size_t []) {c,x,x,u},4),NULL,(size_t []) {c,x,x,u},NULL,4,-1.0,0);
	//x5858
	pushlhs(t1_5,0,0,0);
	pushrhs(gaxxpw,2,1,0);
	pushres(initializeanything((size_t []) {c,x,x,s},4),NULL,(size_t []) {c,x,x,s},NULL,4,-1.0,0);
	//x5859
	pushlhs(t2_2,2,0,0);
	pushrhs(gaxxww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,x,w},6),NULL,(size_t []) {s,s,s,x,x,w},NULL,6,-0.5,0);
	//x5863
	pushlhs(t2_2,2,0,0);
	pushrhs(gcxww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,x,w},6),NULL,(size_t []) {s,s,s,c,x,w},NULL,6,1.0,0);
	//x5866
	pushlhs(t2_2,2,0,0);
	pushrhs(gaxcww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,c,w},6),NULL,(size_t []) {s,s,s,x,c,w},NULL,6,1.0,0);
	//x5869
	pushlhs(t1_5,0,0,0);
	pushrhs(gaxcww,2,1,0);
	pushres(initializeanything((size_t []) {c,x,c,w},4),NULL,(size_t []) {c,x,c,w},NULL,4,1.0,0);
	//x5870
	pushlhs(t1_5,0,0,0);
	pushrhs(gcxww,2,1,0);
	pushres(initializeanything((size_t []) {c,c,x,w},4),NULL,(size_t []) {c,c,x,w},NULL,4,-1.0,0);
	//x5871
	pushlhs(t2_2,2,0,0);
	pushrhs(gacxww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,x,w},6),NULL,(size_t []) {s,s,s,c,x,w},NULL,6,-1.0,0);
	//x6160
	leftlookupandpush(359,t2_18,transarray[3],NULL,2,0);
	pushrhs(gxuww,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,u,w,w},6),NULL,(size_t []) {s,s,s,u,w,w},NULL,6,-1.0,0);
	//x6161
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxpww,retrieveres(7)},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[11]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,w,w},4),NULL,(size_t []) {s,s,w,w},NULL,4,1.0,0);
	//x6162
	pushlhs(t1_6,0,0,1);
	pushrhs(gxpww,0,0,0);
	pushres(initializeanything((size_t []) {s,s,w,w},4),NULL,(size_t []) {s,s,w,w},NULL,4,1.0,0);
	//x6163
	pushlhs(t1_6,0,0,1);
	pushrhs(gxxcw,0,0,0);
	pushres(initializeanything((size_t []) {s,x,c,w},4),NULL,(size_t []) {s,x,c,w},NULL,4,-1.0,0);
	//x6168
	pushlhs(t1_8,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxxww,gaxxww},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[7]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,w},2),NULL,(size_t []) {x,w},NULL,2,-1.0,0);
	//x6169
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxxwu,gaxxuw},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[7]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,w},2),NULL,(size_t []) {x,w},NULL,2,-1.0,0);
	//x6173
	pushlhs(t1_6,0,0,1);
	pushrhs(gaxxww,0,0,0);
	pushres(initializeanything((size_t []) {s,x,w,w},4),NULL,(size_t []) {s,x,w,w},NULL,4,-1.0,0);
	//x6176
	pushlhs(t1_6,0,0,1);
	pushrhs(gaxxwu,0,0,0);
	pushres(initializeanything((size_t []) {s,x,w,u},4),NULL,(size_t []) {s,x,w,u},NULL,4,-1.0,0);
	//x6178
	pushlhs(t1_6,0,0,1);
	pushrhs(gxxuw,0,0,0);
	pushres(initializeanything((size_t []) {s,x,u,w},4),NULL,(size_t []) {s,x,u,w},NULL,4,1.0,0);
	//x6179
	pushlhs(t1_6,0,0,1);
	pushrhs(gaxxwp,0,0,0);
	pushres(initializeanything((size_t []) {s,x,w,s},4),NULL,(size_t []) {s,x,w,s},NULL,4,-1.0,0);
	//x6180
	pushlhs(t1_6,0,0,1);
	pushrhs(gxxpw,0,0,0);
	pushres(initializeanything((size_t []) {s,x,s,w},4),NULL,(size_t []) {s,x,s,w},NULL,4,1.0,0);
	//x6185
	pushlhs(t1_2,0,0,0);
	pushrhs(gxcww,2,1,0);
	pushres(initializeanything((size_t []) {s,x,c,w},4),NULL,(size_t []) {s,x,c,w},NULL,4,1.0,0);
	//x6187
	pushlhs(t1_6,0,0,1);
	pushrhs(gaxhww,0,0,0);
	pushres(initializeanything((size_t []) {s,s,w,w},4),NULL,(size_t []) {s,s,w,w},NULL,4,1.0,0);
	//x6188
	pushlhs(t1_6,0,0,1);
	pushrhs(gxhww,0,0,0);
	pushres(initializeanything((size_t []) {s,s,w,w},4),NULL,(size_t []) {s,s,w,w},NULL,4,1.0,0);
	//x6190
	pushlhs(t1_2,0,0,0);
	pushrhs(ghxww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,x,w},4),NULL,(size_t []) {s,s,x,w},NULL,4,1.0,0);
	//x6199
	leftlookupandpush(389,t2_18,transarray[3],NULL,2,0);
	pushrhs(gxxcw,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,x,c,w},6),NULL,(size_t []) {s,s,s,x,c,w},NULL,6,1.0,0);
	//x6200
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxpww,retrieveres(7)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[11]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,x,s,w},4),NULL,(size_t []) {c,x,s,w},NULL,4,1.0,0);
	//x6202
	leftlookupandpush(404,t2_18,transarray[3],NULL,2,0);
	pushrhs(gxxwc,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,x,w,c},6),NULL,(size_t []) {s,s,s,x,w,c},NULL,6,1.0,0);
	//x6207
	leftlookupandpush(406,t2_18,transarray[3],NULL,2,0);
	pushrhs(gxxww,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,x,w,w},6),NULL,(size_t []) {s,s,s,x,w,w},NULL,6,1.0,0);
	//x6208
	leftlookupandpush(407,t2_18,transarray[3],NULL,2,0);
	pushrhs(gxxwu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,x,w,u},6),NULL,(size_t []) {s,s,s,x,w,u},NULL,6,1.0,0);
	//x6209
	leftlookupandpush(408,t2_18,transarray[3],NULL,2,0);
	pushrhs(gxxuw,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,x,u,w},6),NULL,(size_t []) {s,s,s,x,u,w},NULL,6,1.0,0);
	//x6221
	pushlhs(t1_2,0,0,0);
	pushrhs(gxxcw,2,1,0);
	pushres(initializeanything((size_t []) {s,x,x,c},4),NULL,(size_t []) {s,x,x,c},NULL,4,-1.0,0);
	//x6222
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5),gxxhw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,s,x,x},4),NULL,(size_t []) {c,s,x,x},NULL,4,-1.0,0);
	//x6223
	pushlhs(t1_5,0,0,0);
	pushrhs(gxxww,2,1,0);
	pushres(initializeanything((size_t []) {c,x,x,w},4),NULL,(size_t []) {c,x,x,w},NULL,4,1.0,0);
	//x6224
	pushlhs(t1_5,0,0,0);
	pushrhs(gxxuw,2,1,0);
	pushres(initializeanything((size_t []) {c,x,x,u},4),NULL,(size_t []) {c,x,x,u},NULL,4,1.0,0);
	//x6231
	pushlhs(t1_5,0,0,0);
	pushrhs(gxcww,2,1,0);
	pushres(initializeanything((size_t []) {c,x,c,w},4),NULL,(size_t []) {c,x,c,w},NULL,4,1.0,0);
	//x6234
	pushlhs(t1_5,0,0,0);
	pushrhs(gxhww,2,1,0);
	pushres(initializeanything((size_t []) {c,x,s,w},4),NULL,(size_t []) {c,x,s,w},NULL,4,1.0,0);
	//x6236
	pushlhs(t1_2,0,0,0);
	pushrhs(ghxww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,x,w},4),NULL,(size_t []) {s,s,x,w},NULL,4,-1.0,0);
	//x6237
	pushlhs(t1_5,0,0,0);
	pushrhs(ghxww,2,1,0);
	pushres(initializeanything((size_t []) {c,s,x,w},4),NULL,(size_t []) {c,s,x,w},NULL,4,1.0,0);
	//x6242
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(13),gxxhw},(double []) {-1.0,1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,x,w},4),NULL,(size_t []) {s,s,x,w},NULL,4,1.0,0);
	//x6243
	pushlhs(t1_2,0,0,0);
	pushrhs(gxxcw,2,1,0);
	pushres(initializeanything((size_t []) {s,x,x,c},4),NULL,(size_t []) {s,x,x,c},NULL,4,1.0,0);
	//x6245
	leftlookupandpush(409,t2_18,transarray[3],NULL,2,0);
	pushrhs(gaxxww,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,x,w,w},6),NULL,(size_t []) {s,s,s,x,w,w},NULL,6,-1.0,0);
	//x6253
	leftlookupandpush(420,t2_18,transarray[3],NULL,2,0);
	pushrhs(gaxxwu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,x,w,u},6),NULL,(size_t []) {s,s,s,x,w,u},NULL,6,-1.0,0);
	//x6267
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxww,retrieveres(16)},(double []) {1.0,-1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,s,x,w},4),NULL,(size_t []) {c,s,x,w},NULL,4,1.0,0);
	//x6268
	pushlhs(t1_6,0,0,1);
	pushrhs(gxxwc,0,0,0);
	pushres(initializeanything((size_t []) {s,x,w,c},4),NULL,(size_t []) {s,x,w,c},NULL,4,-1.0,0);
	//x6271
	pushlhs(t1_6,0,0,1);
	pushrhs(gxxuw,0,0,0);
	pushres(initializeanything((size_t []) {s,x,u,w},4),NULL,(size_t []) {s,x,u,w},NULL,4,-1.0,0);
	//x6278
	pushlhs(t1_6,0,0,1);
	pushrhs(gaxxwp,0,0,0);
	pushres(initializeanything((size_t []) {s,x,w,s},4),NULL,(size_t []) {s,x,w,s},NULL,4,-1.0,0);
	//x6279
	pushlhs(t1_6,0,0,1);
	pushrhs(gxxpw,0,0,0);
	pushres(initializeanything((size_t []) {s,x,s,w},4),NULL,(size_t []) {s,x,s,w},NULL,4,1.0,0);
	//x6297
	pushlhs(t1_5,0,0,0);
	pushrhs(gxxww,2,1,0);
	pushres(initializeanything((size_t []) {c,x,x,w},4),NULL,(size_t []) {c,x,x,w},NULL,4,1.0,0);
	//x6298
	leftlookupandpush(421,t2_18,transarray[3],NULL,2,0);
	pushrhs(gaxcww,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c,w,w},6),NULL,(size_t []) {s,s,s,c,w,w},NULL,6,-1.0,0);
	//x6302
	leftlookupandpush(428,t2_18,transarray[3],NULL,2,0);
	pushrhs(gxcww,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c,w,w},6),NULL,(size_t []) {s,s,s,c,w,w},NULL,6,1.0,0);
	//x6306
	leftlookupandpush(429,t2_18,transarray[3],NULL,2,0);
	pushrhs(gxcww,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c,w,w},6),NULL,(size_t []) {s,s,s,c,w,w},NULL,6,1.0,0);
	//x6309
	pushlhs(t1_5,0,0,0);
	pushrhs(gxcww,2,1,0);
	pushres(initializeanything((size_t []) {c,x,c,w},4),NULL,(size_t []) {c,x,c,w},NULL,4,1.0,0);
	//x6310
	pushlhs(t1_5,0,0,0);
	pushrhs(gcxww,2,1,0);
	pushres(initializeanything((size_t []) {c,c,x,w},4),NULL,(size_t []) {c,c,x,w},NULL,4,1.0,0);
	//x6312
	pushlhs(t1_6,0,0,1);
	pushrhs(gxhww,0,0,0);
	pushres(initializeanything((size_t []) {s,s,w,w},4),NULL,(size_t []) {s,s,w,w},NULL,4,-1.0,0);
	//x6315
	pushlhs(t1_2,0,0,0);
	pushrhs(gxhww,2,1,0);
	pushres(initializeanything((size_t []) {s,x,s,w},4),NULL,(size_t []) {s,x,s,w},NULL,4,1.0,0);
	//x6316
	pushlhs(t1_5,0,0,0);
	pushrhs(gxhww,2,1,0);
	pushres(initializeanything((size_t []) {c,x,s,w},4),NULL,(size_t []) {c,x,s,w},NULL,4,1.0,0);
	//x6741
	pushlhs(t1_2,0,0,0);
	pushrhs(gxuww,2,1,0);
	pushres(initializeanything((size_t []) {s,x,u,w},4),NULL,(size_t []) {s,x,u,w},NULL,4,1.0,0);
	//x6744
	pushlhs(t1_2,0,0,0);
	pushrhs(guxww,2,1,0);
	pushres(initializeanything((size_t []) {s,u,x,w},4),NULL,(size_t []) {s,u,x,w},NULL,4,-1.0,0);
	//x6750
	pushlhs(t1_6,0,0,1);
	pushrhs(gxuww,0,0,0);
	pushres(initializeanything((size_t []) {s,u,w,w},4),NULL,(size_t []) {s,u,w,w},NULL,4,1.0,0);
	//x6766
	pushlhs(t1_6,0,0,1);
	pushrhs(gxxwp,0,0,0);
	pushres(initializeanything((size_t []) {s,x,w,s},4),NULL,(size_t []) {s,x,w,s},NULL,4,-1.0,0);
	//x6769
	pushlhs(t2_2,2,0,0);
	pushrhs(gxuww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,u,w},6),NULL,(size_t []) {s,s,s,x,u,w},NULL,6,-1.0,0);
	//x6772
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(19),4,1,0);
	pushres(initializeanything((size_t []) {c,s,s,s,x,x},6),NULL,(size_t []) {c,s,s,s,x,x},NULL,6,1.0,0);
	//x6773
	pushlhs(t2hat_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4),gxxhw},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,x},6),NULL,(size_t []) {s,c,s,s,x,x},NULL,6,1.0,0);
	//x6774
	pushlhs(arraytranspose(t2_15,transarray[1],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5),gxxhw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,x},6),NULL,(size_t []) {s,c,s,s,x,x},NULL,6,-1.0,0);
	//x6775
	pushlhs(t2_2,2,0,0);
	pushrhs(gxxcw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,x,c},6),NULL,(size_t []) {s,s,s,x,x,c},NULL,6,1.0,0);
	//x6776
	pushlhs(arraytranspose(t3_8,transarray[13],NULL),3,1,0);
	pushrhs(gxxww,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,x,x},6),NULL,(size_t []) {s,s,c,s,x,x},NULL,6,1.0,0);
	//x6777
	pushlhs(arraytranspose(t3_6,transarray[13],NULL),3,1,0);
	pushrhs(gxxuw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,x,x},6),NULL,(size_t []) {s,s,c,s,x,x},NULL,6,1.0,0);
	//x6778
	pushlhs(arraytranspose(t3_7,transarray[13],NULL),3,1,0);
	pushrhs(gxxwu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,x,x},6),NULL,(size_t []) {s,s,c,s,x,x},NULL,6,1.0,0);
	//x6779
	pushlhs(arraytranspose(t3_1,transarray[13],NULL),3,1,0);
	pushrhs(gxxpw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,x,x},6),NULL,(size_t []) {s,s,c,s,x,x},NULL,6,1.0,0);
	//x6780
	pushlhs(t2_2,2,0,0);
	pushrhs(guxww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u,x,w},6),NULL,(size_t []) {s,s,s,u,x,w},NULL,6,-1.0,0);
	//x6802
	pushlhs(t1_2,0,0,0);
	pushrhs(gxxuw,2,1,0);
	pushres(initializeanything((size_t []) {s,x,x,u},4),NULL,(size_t []) {s,x,x,u},NULL,4,-1.0,0);
	//x6806
	pushlhs(t1_2,0,0,0);
	pushrhs(gxxpw,2,1,0);
	pushres(initializeanything((size_t []) {s,x,x,s},4),NULL,(size_t []) {s,x,x,s},NULL,4,1.0,0);
	//x6807
	pushlhs(t1_2,0,0,0);
	pushrhs(gacxww,2,1,0);
	pushres(initializeanything((size_t []) {s,c,x,w},4),NULL,(size_t []) {s,c,x,w},NULL,4,-1.0,0);
	//x6809
	pushlhs(t1_2,0,0,0);
	pushrhs(gxcww,2,1,0);
	pushres(initializeanything((size_t []) {s,x,c,w},4),NULL,(size_t []) {s,x,c,w},NULL,4,1.0,0);
	//x6810
	pushlhs(t1_2,0,0,0);
	pushrhs(gahxww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,x,w},4),NULL,(size_t []) {s,s,x,w},NULL,4,-1.0,0);
	//x6816
	pushlhs(t2_2,2,0,0);
	pushrhs(gaxxww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,x,w},6),NULL,(size_t []) {s,s,s,x,x,w},NULL,6,1.0,0);
	//x6824
	pushlhs(t2_2,2,0,0);
	pushrhs(gxxww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,x,w},6),NULL,(size_t []) {s,s,s,x,x,w},NULL,6,1.0,0);
	//x6827
	pushlhs(t2_2,2,0,0);
	pushrhs(gaxxuw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,x,u},6),NULL,(size_t []) {s,s,s,x,x,u},NULL,6,1.0,0);
	//x6831
	pushlhs(t2_2,2,0,0);
	pushrhs(gxxuw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,x,u},6),NULL,(size_t []) {s,s,s,x,x,u},NULL,6,1.0,0);
	//x6835
	pushlhs(t2_2,2,0,0);
	pushrhs(gxxuw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,x,u},6),NULL,(size_t []) {s,s,s,x,x,u},NULL,6,1.0,0);
	//x6866
	pushlhs(t1_5,0,0,0);
	pushrhs(gxxpw,2,1,0);
	pushres(initializeanything((size_t []) {c,x,x,s},4),NULL,(size_t []) {c,x,x,s},NULL,4,1.0,0);
	//x6869
	pushlhs(t1_5,0,0,0);
	pushrhs(gxxpw,2,1,0);
	pushres(initializeanything((size_t []) {c,x,x,s},4),NULL,(size_t []) {c,x,x,s},NULL,4,1.0,0);
	//x6874
	pushlhs(t2_2,2,0,0);
	pushrhs(gaxcww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,c,w},6),NULL,(size_t []) {s,s,s,x,c,w},NULL,6,1.0,0);
	//x6878
	pushlhs(t2_2,2,0,0);
	pushrhs(gcxww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,x,w},6),NULL,(size_t []) {s,s,s,c,x,w},NULL,6,1.0,0);
	//x6882
	pushlhs(t2_2,2,0,0);
	pushrhs(gxcww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,c,w},6),NULL,(size_t []) {s,s,s,x,c,w},NULL,6,1.0,0);
	//x6884
	pushlhs(t1_5,0,0,0);
	pushrhs(gxcww,2,1,0);
	pushres(initializeanything((size_t []) {c,x,c,w},4),NULL,(size_t []) {c,x,c,w},NULL,4,1.0,0);
	runbatch();
	//x1815
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(44),gpxhw,retrieveres(81),retrieveres(108),retrieveres(109),retrieveres(110),retrieveres(111),retrieveres(112),retrieveres(113),retrieveres(114),retrieveres(115)},(double []) {1.0,-1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[8],transarray[7],transarray[7],transarray[7],transarray[7],transarray[7],transarray[7],transarray[7],transarray[7]},NULL,11),2,1,1);
	queueremoval(108);
	queueremoval(110);
	queueremoval(112);
	queueremoval(113);
	queueremoval(115);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,1.0,0);
	//x5042
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(250),retrieveres(251),retrieveres(252),retrieveres(253),retrieveres(254),retrieveres(255),retrieveres(256),retrieveres(257),retrieveres(258),retrieveres(259)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[14],transarray[15],transarray[16],transarray[14],transarray[13],transarray[14],transarray[13],transarray[14],transarray[13]},NULL,10),4,1,1);
	queueremoval(251);
	queueremoval(253);
	pushres(initializeanything((size_t []) {c,s,s,s,x,s},6),NULL,(size_t []) {c,s,s,s,x,s},NULL,6,1.0,0);
	//x6967
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(441),retrieveres(442),retrieveres(443),retrieveres(444),retrieveres(445),retrieveres(446),retrieveres(447),retrieveres(448)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[17],transarray[18],transarray[19],transarray[20],transarray[20],transarray[20],transarray[20]},NULL,8),4,1,1);
	queueremoval(441);
	queueremoval(442);
	queueremoval(443);
	queueremoval(444);
	queueremoval(445);
	queueremoval(446);
	queueremoval(447);
	queueremoval(448);
	pushres(initializeanything((size_t []) {u,c,s,s,s,x},6),NULL,(size_t []) {u,c,s,s,s,x},NULL,6,1.0,0);
	//x2519
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(143),retrieveres(116),retrieveres(145),retrieveres(146),retrieveres(147),retrieveres(148),retrieveres(149),gxxhc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[22]},NULL,8),2,1,1);
	queueremoval(145);
	queueremoval(146);
	queueremoval(147);
	queueremoval(148);
	queueremoval(149);
	pushres(initializeanything((size_t []) {u,c,s,x},4),NULL,(size_t []) {u,c,s,x},NULL,4,1.0,0);
	//x2882
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gppww,retrieveres(162),retrieveres(163),retrieveres(164),retrieveres(165),retrieveres(166),retrieveres(167),retrieveres(168)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[11],transarray[11],transarray[1],transarray[11],transarray[1],transarray[11]},NULL,8),2,1,1);
	queueremoval(162);
	queueremoval(163);
	queueremoval(164);
	queueremoval(165);
	queueremoval(166);
	queueremoval(167);
	queueremoval(168);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x3684
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(45),retrieveres(46),retrieveres(197),retrieveres(198),retrieveres(199),retrieveres(200),retrieveres(201),gxxhh},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[11],transarray[1],transarray[11],transarray[1],transarray[11],transarray[22]},NULL,8),2,1,1);
	queueremoval(197);
	queueremoval(198);
	queueremoval(199);
	queueremoval(200);
	queueremoval(201);
	pushres(initializeanything((size_t []) {u,s,s,x},4),NULL,(size_t []) {u,s,s,x},NULL,4,1.0,0);
	//x4084
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(204),retrieveres(205),retrieveres(206),retrieveres(207),retrieveres(208),retrieveres(209),retrieveres(210),gxxcc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[11],transarray[1],transarray[11],transarray[1],transarray[11],transarray[22]},NULL,8),2,1,1);
	queueremoval(204);
	queueremoval(205);
	queueremoval(206);
	queueremoval(207);
	queueremoval(208);
	queueremoval(209);
	queueremoval(210);
	pushres(initializeanything((size_t []) {u,c,c,x},4),NULL,(size_t []) {u,c,c,x},NULL,4,1.0,0);
	//x5916
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(364),retrieveres(365),retrieveres(366),retrieveres(367),retrieveres(368),retrieveres(369)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[23],transarray[24],transarray[25],transarray[25],transarray[25]},NULL,6),0,0,1);
	queueremoval(364);
	queueremoval(365);
	queueremoval(366);
	queueremoval(367);
	queueremoval(368);
	queueremoval(369);
	pushres(initializeanything((size_t []) {u,c,s,s,s,x},6),NULL,(size_t []) {u,c,s,s,s,x},NULL,6,1.0,0);
	//x902
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fxw,retrieveres(29),retrieveres(30),retrieveres(31),retrieveres(32),retrieveres(33)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),0,0,1);
	queueremoval(30);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,1.0,0);
	//x908
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fxw,retrieveres(34),retrieveres(35),retrieveres(36),retrieveres(37),retrieveres(38)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),0,0,1);
	queueremoval(35);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,1.0,0);
	//x933
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fxw,retrieveres(48),retrieveres(49),retrieveres(50),retrieveres(51),retrieveres(33)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),0,1,1);
	queueremoval(51);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,1.0,0);
	//x955
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fxw,retrieveres(58),retrieveres(59),retrieveres(60),retrieveres(61),retrieveres(38)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),0,1,1);
	queueremoval(61);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,1.0,0);
	//x5014
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fxw,retrieveres(238),retrieveres(239),retrieveres(240),retrieveres(241),retrieveres(242)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),0,0,1);
	queueremoval(239);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,1.0,0);
	//x5020
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fxw,retrieveres(243),retrieveres(244),retrieveres(245),retrieveres(246),retrieveres(247)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),0,0,1);
	queueremoval(244);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,1.0,0);
	//x5131
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fxw,retrieveres(293),retrieveres(294),retrieveres(295),retrieveres(296),retrieveres(242)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),0,1,1);
	queueremoval(296);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,1.0,0);
	//x5147
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fxw,retrieveres(300),retrieveres(301),retrieveres(302),retrieveres(303),retrieveres(247)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),0,1,1);
	queueremoval(303);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,1.0,0);
	//x24
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fxw,retrieveres(22),retrieveres(23),retrieveres(24),retrieveres(25),retrieveres(26)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),0,1,1);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,1.0,0);
	//x426
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fxw,retrieveres(22),retrieveres(23),retrieveres(24),retrieveres(27),retrieveres(26)},(double []) {-1.0,1.0,1.0,1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),0,0,1);
	queueremoval(23);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,1.0,0);
	//x223
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fxw,retrieveres(22),retrieveres(28),retrieveres(24),retrieveres(25),retrieveres(26)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),0,1,1);
	queueremoval(25);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,1.0,0);
	//x639
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fxw,retrieveres(22),retrieveres(28),retrieveres(24),retrieveres(27),retrieveres(26)},(double []) {-1.0,1.0,1.0,1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),0,1,1);
	queueremoval(22);
	queueremoval(28);
	queueremoval(24);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,1.0,0);
	//x2939
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fxw,retrieveres(48),retrieveres(49),retrieveres(50),retrieveres(32),retrieveres(33)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),0,1,1);
	queueremoval(48);
	queueremoval(49);
	queueremoval(50);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,1.0,0);
	//x6917
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fxw,retrieveres(238),retrieveres(394),retrieveres(240),retrieveres(241),retrieveres(242)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),0,0,1);
	queueremoval(238);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,1.0,0);
	//x6494
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fxw,retrieveres(293),retrieveres(294),retrieveres(295),retrieveres(241),retrieveres(242)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),0,1,1);
	queueremoval(293);
	queueremoval(294);
	queueremoval(295);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,1.0,0);
	//x5161
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fxw,retrieveres(300),retrieveres(301),retrieveres(302),retrieveres(246),retrieveres(247)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),0,1,1);
	queueremoval(300);
	queueremoval(301);
	queueremoval(302);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-1.0,0);
	//x5484
	leftlookupandpush(430,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fxw,retrieveres(333),retrieveres(263),retrieveres(245),retrieveres(246),retrieveres(247)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x5919
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fxw,retrieveres(333),retrieveres(263),retrieveres(245),retrieveres(246),retrieveres(247)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),0,1,1);
	queueremoval(333);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x6329
	leftlookupandpush(490,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fxw,retrieveres(393),retrieveres(394),retrieveres(240),retrieveres(241),retrieveres(242)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x6981
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fxw,retrieveres(393),retrieveres(394),retrieveres(240),retrieveres(241),retrieveres(242)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),0,1,1);
	queueremoval(393);
	queueremoval(394);
	queueremoval(240);
	queueremoval(241);
	queueremoval(242);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x2174
	leftlookupandpush(443,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fxw,retrieveres(29),retrieveres(106),retrieveres(31),retrieveres(32),retrieveres(33)},(double []) {-1.0,1.0,-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),0,1,1);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,1.0,0);
	//x2476
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fxw,retrieveres(29),retrieveres(106),retrieveres(31),retrieveres(32),retrieveres(33)},(double []) {-1.0,1.0,-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),0,0,1);
	queueremoval(29);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,1.0,0);
	//x1900
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fxw,retrieveres(58),retrieveres(59),retrieveres(60),retrieveres(37),retrieveres(38)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),0,1,1);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,1.0,0);
	//x4499
	leftlookupandpush(492,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fxw,retrieveres(58),retrieveres(59),retrieveres(60),retrieveres(37),retrieveres(38)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),0,0,1);
	queueremoval(58);
	queueremoval(59);
	queueremoval(60);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x1426
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fxw,retrieveres(34),retrieveres(98),retrieveres(36),retrieveres(37),retrieveres(38)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),0,1,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x1817
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fxw,retrieveres(34),retrieveres(98),retrieveres(36),retrieveres(37),retrieveres(38)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),0,1,1);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,1.0,0);
	//x2494
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fxw,retrieveres(34),retrieveres(98),retrieveres(36),retrieveres(37),retrieveres(38)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),0,0,1);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,1.0,0);
	//x3289
	pushlhs(t2_38,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fxw,retrieveres(34),retrieveres(98),retrieveres(36),retrieveres(37),retrieveres(38)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),0,1,1);
	queueremoval(34);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,1.0,0);
	//x5048
	pushlhs(t3_1,4,0,0);
	pushrhs(multisum((struct doublearray *[]) {fxw,retrieveres(243),retrieveres(263),retrieveres(245),retrieveres(246),retrieveres(247)},(double []) {-1.0,-1.0,1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),0,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s,s,x},6),NULL,(size_t []) {s,s,c,s,s,x},NULL,6,1.0,0);
	//x5549
	pushlhs(arraytranspose(t3_19,transarray[26],redarray[0]),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {fxw,retrieveres(243),retrieveres(263),retrieveres(245),retrieveres(246),retrieveres(247)},(double []) {-1.0,-1.0,1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),0,1,1);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,x},5),permarray[0],(size_t []) {s,c,c,s,s,x},redarray[0],6,1.0,0);
	//x5893
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fxw,retrieveres(243),retrieveres(263),retrieveres(245),retrieveres(246),retrieveres(247)},(double []) {-1.0,-1.0,1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),0,0,1);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,1.0,0);
	//x6401
	pushlhs(t3_25,4,0,0);
	pushrhs(multisum((struct doublearray *[]) {fxw,retrieveres(243),retrieveres(263),retrieveres(245),retrieveres(246),retrieveres(247)},(double []) {-1.0,-1.0,1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),0,1,1);
	queueremoval(243);
	queueremoval(263);
	queueremoval(245);
	queueremoval(246);
	queueremoval(247);
	pushres(initializeanything((size_t []) {c,s,c,s,s,x},6),NULL,(size_t []) {c,s,c,s,s,x},NULL,6,1.0,0);
	//x5009
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gppww,retrieveres(235),retrieveres(236)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[11],NULL},NULL,3),2,1,1);
	queueremoval(235);
	queueremoval(236);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x6022
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(377),retrieveres(299),gaxxhc},(double []) {1.0,-1.0,-1.0},(size_t *[]) {transarray[10],transarray[5],transarray[27]},NULL,3),0,0,1);
	queueremoval(377);
	pushres(initializeanything((size_t []) {u,c,s,x},4),NULL,(size_t []) {u,c,s,x},NULL,4,1.0,0);
	//x6320
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gppww,retrieveres(390),retrieveres(391)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[11]},NULL,3),2,1,1);
	queueremoval(390);
	queueremoval(391);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x6404
	pushlhs(arraytranspose(t2_45,transarray[3],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(410),retrieveres(411),gxxch},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[28],transarray[6]},NULL,3),0,0,1);
	queueremoval(411);
	pushres(initializeanything((size_t []) {c,s,s,s,x,c},6),NULL,(size_t []) {c,s,s,s,x,c},NULL,6,1.0,0);
	//x6486
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(422),gxpcw,retrieveres(423)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[21]},NULL,3),2,1,1);
	queueremoval(422);
	queueremoval(423);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,1.0,0);
	//x930
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(45),retrieveres(46),gxxhh},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[22]},NULL,3),2,1,1);
	queueremoval(45);
	queueremoval(46);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x5081
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(280),retrieveres(281),gxxhh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[5],transarray[3]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x5963
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(280),retrieveres(281),gxxhh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[5],transarray[3]},NULL,3),0,0,1);
	queueremoval(280);
	queueremoval(281);
	pushres(initializeanything((size_t []) {u,s,s,x},4),NULL,(size_t []) {u,s,s,x},NULL,4,-1.0,0);
	//x5127
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(230),gxphw,retrieveres(291)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[2]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x6902
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(230),gxphw,retrieveres(291)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[7],transarray[9]},NULL,3),0,0,1);
	queueremoval(291);
	pushres(initializeanything((size_t []) {u,s,s,w},4),NULL,(size_t []) {u,s,s,w},NULL,4,1.0,0);
	//x5552
	leftlookupandpush(509,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(270),gxxhc,retrieveres(347)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[7],transarray[29]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,x,c},6),permarray[1],(size_t []) {c,s,s,s,x,c},NULL,6,1.0,0);
	//x7092
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(347),retrieveres(270),gxxhc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[22]},NULL,3),2,1,1);
	queueremoval(347);
	pushres(initializeanything((size_t []) {u,c,s,x},4),NULL,(size_t []) {u,c,s,x},NULL,4,1.0,0);
	//x6392
	pushlhs(t2hat_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(405),gpxcw,retrieveres(392)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c,x,s},6),NULL,(size_t []) {s,c,s,c,x,s},NULL,6,1.0,0);
	//x6478
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(405),gpxcw,retrieveres(392)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	queueremoval(405);
	pushres(initializeanything((size_t []) {c,c,x,s},4),NULL,(size_t []) {c,c,x,s},NULL,4,1.0,0);
	//x6426
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(233),gpxhw,retrieveres(418)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[8]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,1.0,0);
	//x6906
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(233),gxpwh,retrieveres(418)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[2],transarray[6],transarray[9]},NULL,3),0,0,1);
	queueremoval(418);
	pushres(initializeanything((size_t []) {u,s,s,w},4),NULL,(size_t []) {u,s,s,w},NULL,4,1.0,0);
	//x5056
	leftlookupandpush(516,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(268),retrieveres(269),gxxhh},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,transarray[21],transarray[22]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,x},6),NULL,(size_t []) {c,s,s,s,s,x},NULL,6,1.0,0);
	//x5078
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(268),retrieveres(269),gxxhh},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,transarray[21],transarray[22]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x6978
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(268),retrieveres(269),gxxhh},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,transarray[21],transarray[22]},NULL,3),2,1,1);
	queueremoval(268);
	queueremoval(269);
	pushres(initializeanything((size_t []) {u,s,s,x},4),NULL,(size_t []) {u,s,s,x},NULL,4,1.0,0);
	//x5045
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(260),gapxhw,retrieveres(261)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,x},6),NULL,(size_t []) {s,c,s,s,s,x},NULL,6,1.0,0);
	//x5143
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(260),gapxhw,retrieveres(261)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x6395
	pushlhs(t2_38,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(260),gapxhw,retrieveres(261)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s,s,x},6),NULL,(size_t []) {c,c,s,s,s,x},NULL,6,1.0,0);
	//x6909
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(260),gaxphw,retrieveres(261)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[7],transarray[9]},NULL,3),0,0,1);
	queueremoval(260);
	queueremoval(261);
	pushres(initializeanything((size_t []) {u,s,s,w},4),NULL,(size_t []) {u,s,s,w},NULL,4,1.0,0);
	//x4998
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(228),gxpwh,retrieveres(229)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[6],transarray[9]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x5043
	pushlhs(t2hat_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(228),gpxhw,retrieveres(229)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[8]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,s},6),NULL,(size_t []) {s,c,s,s,x,s},NULL,6,-1.0,0);
	//x5124
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(228),gpxhw,retrieveres(229)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[8]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,-1.0,0);
	//x5544
	pushlhs(arraytranspose(t2hat_11,transarray[0],redarray[1]),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(228),gpxhw,retrieveres(229)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[8]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,x,s},5),permarray[2],(size_t []) {c,c,s,s,x,s},redarray[2],6,-1.0,0);
	//x5880
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(228),gxpwh,retrieveres(229)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[6],transarray[9]},NULL,3),0,0,1);
	queueremoval(229);
	pushres(initializeanything((size_t []) {u,s,s,w},4),NULL,(size_t []) {u,s,s,w},NULL,4,-1.0,0);
	//x5003
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(231),gxphw,retrieveres(232)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[10],transarray[7],transarray[9]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x5044
	leftlookupandpush(494,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(231),gxphw,retrieveres(232)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,transarray[9],transarray[2]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,x},6),NULL,(size_t []) {s,c,s,s,s,x},NULL,6,1.0,0);
	//x5883
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(231),gxphw,retrieveres(232)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[10],transarray[7],transarray[9]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,s,s,w},4),NULL,(size_t []) {u,s,s,w},NULL,4,1.0,0);
	//x6394
	pushlhs(t2_38,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(231),gxphw,retrieveres(232)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,transarray[9],transarray[2]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s,s,x},6),NULL,(size_t []) {c,c,s,s,s,x},NULL,6,1.0,0);
	//x6423
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(231),gxphw,retrieveres(232)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,transarray[9],transarray[2]},NULL,3),2,1,1);
	queueremoval(231);
	queueremoval(232);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x5985
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(17)},(double []) {1.0},(size_t *[]) {transarray[30]},NULL,1),0,0,1);
	queueremoval(17);
	pushres(initializeanything((size_t []) {u,s,s,s,x,w},6),NULL,(size_t []) {u,s,s,s,x,w},NULL,6,-2.0,0);
	//x7040
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(19)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),0,0,1);
	queueremoval(19);
	pushres(initializeanything((size_t []) {u,s,s,s,x,w},6),NULL,(size_t []) {u,s,s,s,x,w},NULL,6,-1.0,0);
	//x4500
	leftlookupandpush(123,t2_24,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxww,retrieveres(2)},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	queueremoval(2);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x1457
	leftlookupandpush(113,t2_11,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(102),gaxchw},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),1,1,1);
	queueremoval(102);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x1467
	leftlookupandpush(115,t2_2,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(104),gaxhhw},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),1,1,1);
	queueremoval(104);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x2177
	pushlhs(t2_16,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxpwu,retrieveres(130)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[11]},NULL,2),1,1,1);
	queueremoval(130);
	pushres(initializeanything((size_t []) {s,c,x,s},4),NULL,(size_t []) {s,c,x,s},NULL,4,1.0,0);
	//x2179
	pushlhs(t2_15,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxpwp,retrieveres(132)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[11]},NULL,2),1,1,1);
	queueremoval(132);
	pushres(initializeanything((size_t []) {s,c,x,s},4),NULL,(size_t []) {s,c,x,s},NULL,4,1.0,0);
	//x2185
	pushlhs(arraytranspose(t2_45,transarray[7],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(133),gaxxhp},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),1,1,1);
	queueremoval(133);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x2193
	pushlhs(arraytranspose(t2_38,transarray[7],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(134),gaxchw},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),1,1,1);
	queueremoval(134);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x2198
	pushlhs(arraytranspose(t2_15,transarray[5],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(135),gaxhhw},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),1,1,1);
	queueremoval(135);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x2250
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxww,retrieveres(137)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	queueremoval(137);
	pushres(initializeanything((size_t []) {c,s,x,w},4),NULL,(size_t []) {c,s,x,w},NULL,4,1.0,0);
	//x2254
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxuw,retrieveres(138)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	queueremoval(138);
	pushres(initializeanything((size_t []) {c,s,x,u},4),NULL,(size_t []) {c,s,x,u},NULL,4,1.0,0);
	//x2258
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpw,retrieveres(139)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	queueremoval(139);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,1.0,0);
	//x2284
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcww,retrieveres(140)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	queueremoval(140);
	pushres(initializeanything((size_t []) {c,s,c,w},4),NULL,(size_t []) {c,s,c,w},NULL,4,1.0,0);
	//x2286
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpww,retrieveres(141)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[11]},NULL,2),2,1,1);
	queueremoval(141);
	pushres(initializeanything((size_t []) {c,c,s,w},4),NULL,(size_t []) {c,c,s,w},NULL,4,1.0,0);
	//x2306
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphww,retrieveres(142)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	queueremoval(142);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x2645
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(151),gaxxcw},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[7]},NULL,2),0,0,1);
	queueremoval(151);
	pushres(initializeanything((size_t []) {u,c,x,w},4),NULL,(size_t []) {u,c,x,w},NULL,4,1.0,0);
	//x2647
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(152),gxxcw},(double []) {1.0,-1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	queueremoval(152);
	pushres(initializeanything((size_t []) {u,c,x,w},4),NULL,(size_t []) {u,c,x,w},NULL,4,1.0,0);
	//x2651
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(154),gaxxcu},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[7]},NULL,2),0,0,1);
	queueremoval(154);
	pushres(initializeanything((size_t []) {u,c,x,u},4),NULL,(size_t []) {u,c,x,u},NULL,4,1.0,0);
	//x2653
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(155),gxxcu},(double []) {1.0,1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	queueremoval(155);
	pushres(initializeanything((size_t []) {u,c,x,u},4),NULL,(size_t []) {u,c,x,u},NULL,4,1.0,0);
	//x2657
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(156),gaxxcp},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[7]},NULL,2),0,0,1);
	queueremoval(156);
	pushres(initializeanything((size_t []) {u,c,x,s},4),NULL,(size_t []) {u,c,x,s},NULL,4,1.0,0);
	//x2659
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(157),gxxcp},(double []) {1.0,1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	queueremoval(157);
	pushres(initializeanything((size_t []) {u,c,x,s},4),NULL,(size_t []) {u,c,x,s},NULL,4,1.0,0);
	//x2699
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(158),gxcwc},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[6]},NULL,2),0,0,1);
	queueremoval(158);
	pushres(initializeanything((size_t []) {u,c,c,w},4),NULL,(size_t []) {u,c,c,w},NULL,4,1.0,0);
	//x2701
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(159),gaxccw},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[7]},NULL,2),0,0,1);
	queueremoval(159);
	pushres(initializeanything((size_t []) {u,c,c,w},4),NULL,(size_t []) {u,c,c,w},NULL,4,1.0,0);
	//x2703
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(160),gxccw},(double []) {1.0,-1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	queueremoval(160);
	pushres(initializeanything((size_t []) {u,c,c,w},4),NULL,(size_t []) {u,c,c,w},NULL,4,1.0,0);
	//x2729
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(161),gaxhcw},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[7]},NULL,2),0,0,1);
	queueremoval(161);
	pushres(initializeanything((size_t []) {u,c,s,w},4),NULL,(size_t []) {u,c,s,w},NULL,4,1.0,0);
	//x2957
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxww,retrieveres(170)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	queueremoval(170);
	pushres(initializeanything((size_t []) {c,s,x,w},4),NULL,(size_t []) {c,s,x,w},NULL,4,1.0,0);
	//x2963
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxuw,retrieveres(171)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	queueremoval(171);
	pushres(initializeanything((size_t []) {c,s,x,u},4),NULL,(size_t []) {c,s,x,u},NULL,4,1.0,0);
	//x2969
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpw,retrieveres(172)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	queueremoval(172);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,1.0,0);
	//x3007
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcww,retrieveres(173)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	queueremoval(173);
	pushres(initializeanything((size_t []) {c,s,c,w},4),NULL,(size_t []) {c,s,c,w},NULL,4,1.0,0);
	//x3019
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphww,retrieveres(175)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	queueremoval(175);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x3023
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphww,retrieveres(177)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(177);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x3029
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpww,retrieveres(178)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[11]},NULL,2),2,1,1);
	queueremoval(178);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x3241
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gupww,retrieveres(182)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[11]},NULL,2),2,1,1);
	queueremoval(182);
	pushres(initializeanything((size_t []) {c,u,s,w},4),NULL,(size_t []) {c,u,s,w},NULL,4,1.0,0);
	//x3303
	pushlhs(arraytranspose(t2_47,transarray[7],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(185),gaxxcw},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),1,1,1);
	queueremoval(185);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x3305
	pushlhs(arraytranspose(t2_46,transarray[7],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(186),gaxxcu},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),1,1,1);
	queueremoval(186);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x3308
	pushlhs(arraytranspose(t2_38,transarray[8],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(187),gcxcw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),1,1,1);
	queueremoval(187);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x3309
	leftlookupandpush(547,t2_38,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(188),gaxccw},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),1,1,1);
	queueremoval(188);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x3310
	pushlhs(arraytranspose(t2hat_11,transarray[8],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(189),gcxwc},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[3]},NULL,2),1,0,1);
	queueremoval(189);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x3311
	pushlhs(arraytranspose(t2_11,transarray[8],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(190),ghxcw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),1,1,1);
	queueremoval(190);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x3312
	leftlookupandpush(548,t2_15,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(191),gaxhcw},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),1,1,1);
	queueremoval(191);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x3739
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(202),gxxhp},(double []) {1.0,1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	queueremoval(202);
	pushres(initializeanything((size_t []) {u,s,x,s},4),NULL,(size_t []) {u,s,x,s},NULL,4,1.0,0);
	//x4129
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(211),gaxxcw},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[7]},NULL,2),0,0,1);
	queueremoval(211);
	pushres(initializeanything((size_t []) {u,c,x,w},4),NULL,(size_t []) {u,c,x,w},NULL,4,1.0,0);
	//x4139
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(212),gaxxcu},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[7]},NULL,2),0,0,1);
	queueremoval(212);
	pushres(initializeanything((size_t []) {u,c,x,u},4),NULL,(size_t []) {u,c,x,u},NULL,4,1.0,0);
	//x4158
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(213),gxxuc},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[6]},NULL,2),0,0,1);
	queueremoval(213);
	pushres(initializeanything((size_t []) {u,c,x,u},4),NULL,(size_t []) {u,c,x,u},NULL,4,1.0,0);
	//x4164
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(214),gaxxcp},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[7]},NULL,2),0,0,1);
	queueremoval(214);
	pushres(initializeanything((size_t []) {u,c,x,s},4),NULL,(size_t []) {u,c,x,s},NULL,4,1.0,0);
	//x4180
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(215),gxxpc},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[6]},NULL,2),0,0,1);
	queueremoval(215);
	pushres(initializeanything((size_t []) {u,c,x,s},4),NULL,(size_t []) {u,c,x,s},NULL,4,1.0,0);
	//x4278
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(216),gaxccw},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[7]},NULL,2),0,0,1);
	queueremoval(216);
	pushres(initializeanything((size_t []) {u,c,c,w},4),NULL,(size_t []) {u,c,c,w},NULL,4,1.0,0);
	//x4321
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(217),gaxhcw},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[7]},NULL,2),0,0,1);
	queueremoval(217);
	pushres(initializeanything((size_t []) {u,c,s,w},4),NULL,(size_t []) {u,c,s,w},NULL,4,1.0,0);
	//x4347
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(218),gxhcw},(double []) {1.0,1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	queueremoval(218);
	pushres(initializeanything((size_t []) {u,c,s,w},4),NULL,(size_t []) {u,c,s,w},NULL,4,1.0,0);
	//x4503
	leftlookupandpush(124,t2_21,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxuw,retrieveres(219)},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	queueremoval(219);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x4504
	leftlookupandpush(110,t2_19,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxwu,retrieveres(220)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),1,0,1);
	queueremoval(220);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x4506
	leftlookupandpush(125,t2_18,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpw,retrieveres(221)},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	queueremoval(221);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x4507
	leftlookupandpush(112,t2_18,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxwp,retrieveres(222)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),1,0,1);
	queueremoval(222);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x5063
	pushlhs(arraytranspose(t3_20,transarray[12],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(273),gaxxhu},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),1,1,1);
	queueremoval(273);
	pushres(initializeanything((size_t []) {s,c,s,s,s,x},6),NULL,(size_t []) {s,c,s,s,s,x},NULL,6,1.0,0);
	//x5070
	pushlhs(arraytranspose(t3_19,transarray[31],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(276),gaxchw},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),1,1,1);
	queueremoval(276);
	pushres(initializeanything((size_t []) {s,c,s,s,s,x},6),NULL,(size_t []) {s,c,s,s,s,x},NULL,6,1.0,0);
	//x5262
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(324),gahxhw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),2,1,1);
	queueremoval(324);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x5480
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(332)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),0,0,1);
	queueremoval(332);
	pushres(initializeanything((size_t []) {c,s,s,s,u,w},6),NULL,(size_t []) {c,s,s,s,u,w},NULL,6,1.0,0);
	//x5488
	leftlookupandpush(589,t2_21,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxuw,retrieveres(334)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	queueremoval(334);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x5489
	leftlookupandpush(590,t2_19,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxuw,retrieveres(335)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	queueremoval(335);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x5490
	leftlookupandpush(111,t2hat_5,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxpuw,retrieveres(336)},(double []) {-1.0,1.0},(size_t *[]) {transarray[7],transarray[5]},NULL,2),1,0,1);
	queueremoval(336);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x5491
	leftlookupandpush(591,t2_18,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpw,retrieveres(337)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	queueremoval(337);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x5492
	leftlookupandpush(592,t2_18,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpw,retrieveres(338)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	queueremoval(338);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x5513
	leftlookupandpush(127,t2_2,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphww,retrieveres(340)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	queueremoval(340);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x5515
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(342)},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	queueremoval(342);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x5535
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapuww,retrieveres(343)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	queueremoval(343);
	pushres(initializeanything((size_t []) {c,s,u,w},4),NULL,(size_t []) {c,s,u,w},NULL,4,1.0,0);
	//x5545
	pushlhs(arraytranspose(t2hat_14,transarray[0],redarray[1]),0,1,0);
	pushrhs(retrieveres(345),3,1,0);
	queueremoval(345);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,s,x},5),permarray[2],(size_t []) {c,c,s,s,s,x},redarray[2],6,1.0,0);
	//x5546
	pushlhs(arraytranspose(t2hat_13,transarray[0],redarray[1]),0,1,0);
	pushrhs(retrieveres(346),3,1,0);
	queueremoval(346);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,s,x},5),permarray[2],(size_t []) {c,c,s,s,s,x},redarray[2],6,1.0,0);
	//x5561
	pushlhs(arraytranspose(t3_1,transarray[31],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxhcw,retrieveres(354)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[32]},NULL,2),1,0,1);
	queueremoval(354);
	pushres(initializeanything((size_t []) {s,c,s,s,x,c},6),permarray[3],(size_t []) {s,c,s,s,x,c},NULL,6,1.0,0);
	//x5578
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(355)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),0,0,1);
	queueremoval(355);
	pushres(initializeanything((size_t []) {c,s,s,s,x,w},6),NULL,(size_t []) {c,s,s,s,x,w},NULL,6,1.0,0);
	//x5602
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(356)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),0,0,1);
	queueremoval(356);
	pushres(initializeanything((size_t []) {c,s,s,s,x,u},6),NULL,(size_t []) {c,s,s,s,x,u},NULL,6,1.0,0);
	//x5614
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(357)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),0,0,1);
	queueremoval(357);
	pushres(initializeanything((size_t []) {c,s,s,s,x,u},6),NULL,(size_t []) {c,s,s,s,x,u},NULL,6,1.0,0);
	//x5664
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(358)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),0,0,1);
	queueremoval(358);
	pushres(initializeanything((size_t []) {c,s,s,s,c,w},6),NULL,(size_t []) {c,s,s,s,c,w},NULL,6,1.0,0);
	//x5675
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(359)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),0,0,1);
	queueremoval(359);
	pushres(initializeanything((size_t []) {c,s,s,s,c,w},6),NULL,(size_t []) {c,s,s,s,c,w},NULL,6,1.0,0);
	//x5687
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gacxcw,retrieveres(360)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[8]},NULL,2),2,1,1);
	queueremoval(360);
	pushres(initializeanything((size_t []) {c,c,x,c},4),permarray[4],(size_t []) {c,c,x,c},NULL,4,1.0,0);
	//x5694
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphww,retrieveres(361)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(361);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x5702
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gahxcw,retrieveres(362)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[8]},NULL,2),2,1,1);
	queueremoval(362);
	pushres(initializeanything((size_t []) {c,s,x,c},4),permarray[4],(size_t []) {c,s,x,c},NULL,4,1.0,0);
	//x5927
	pushlhs(t2_2,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(370)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(370);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x5932
	leftlookupandpush(600,t2_18,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(371),gxxhp},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),1,1,1);
	queueremoval(371);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x5950
	leftlookupandpush(542,t2_11,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(372),gacxhw},(double []) {1.0,-1.0},(size_t *[]) {transarray[5],transarray[27]},NULL,2),1,0,1);
	queueremoval(372);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x5960
	leftlookupandpush(543,t2_2,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(373),gahxhw},(double []) {1.0,-1.0},(size_t *[]) {transarray[5],transarray[27]},NULL,2),1,0,1);
	queueremoval(373);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x5973
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(374)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),0,0,1);
	queueremoval(374);
	pushres(initializeanything((size_t []) {u,s,s,s,x,w},6),NULL,(size_t []) {u,s,s,s,x,w},NULL,6,1.0,0);
	//x5997
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(375)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),0,0,1);
	queueremoval(375);
	pushres(initializeanything((size_t []) {u,s,s,s,x,u},6),NULL,(size_t []) {u,s,s,s,x,u},NULL,6,1.0,0);
	//x6009
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(376)},(double []) {1.0},(size_t *[]) {transarray[30]},NULL,1),0,0,1);
	queueremoval(376);
	pushres(initializeanything((size_t []) {u,s,s,s,x,u},6),NULL,(size_t []) {u,s,s,s,x,u},NULL,6,1.0,0);
	//x6044
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(378),gaxxcw},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[7]},NULL,2),0,0,1);
	queueremoval(378);
	pushres(initializeanything((size_t []) {u,c,x,w},4),NULL,(size_t []) {u,c,x,w},NULL,4,1.0,0);
	//x6046
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(379),gxxcw},(double []) {1.0,-1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	queueremoval(379);
	pushres(initializeanything((size_t []) {u,c,x,w},4),NULL,(size_t []) {u,c,x,w},NULL,4,1.0,0);
	//x6048
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(380),gaxxcu},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[7]},NULL,2),0,0,1);
	queueremoval(380);
	pushres(initializeanything((size_t []) {u,c,x,u},4),NULL,(size_t []) {u,c,x,u},NULL,4,1.0,0);
	//x6050
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(381),gxxcu},(double []) {1.0,-1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	queueremoval(381);
	pushres(initializeanything((size_t []) {u,c,x,u},4),NULL,(size_t []) {u,c,x,u},NULL,4,1.0,0);
	//x6054
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(382),gaxxcp},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[7]},NULL,2),0,0,1);
	queueremoval(382);
	pushres(initializeanything((size_t []) {u,c,x,s},4),NULL,(size_t []) {u,c,x,s},NULL,4,1.0,0);
	//x6055
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(383),4,1,0);
	queueremoval(383);
	pushres(initializeanything((size_t []) {c,s,s,s,x,x},6),NULL,(size_t []) {c,s,s,s,x,x},NULL,6,1.0,0);
	//x6071
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(384)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),0,0,1);
	queueremoval(384);
	pushres(initializeanything((size_t []) {u,s,s,s,c,w},6),NULL,(size_t []) {u,s,s,s,c,w},NULL,6,1.0,0);
	//x6082
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(385)},(double []) {1.0},(size_t *[]) {transarray[30]},NULL,1),0,0,1);
	queueremoval(385);
	pushres(initializeanything((size_t []) {u,s,s,s,c,w},6),NULL,(size_t []) {u,s,s,s,c,w},NULL,6,1.0,0);
	//x6086
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(386),gaxccw},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[7]},NULL,2),0,0,1);
	queueremoval(386);
	pushres(initializeanything((size_t []) {u,c,c,w},4),NULL,(size_t []) {u,c,c,w},NULL,4,1.0,0);
	//x6088
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(387),gxccw},(double []) {1.0,-1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	queueremoval(387);
	pushres(initializeanything((size_t []) {u,c,c,w},4),NULL,(size_t []) {u,c,c,w},NULL,4,1.0,0);
	//x6089
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(388),4,1,0);
	queueremoval(388);
	pushres(initializeanything((size_t []) {c,s,s,s,c,x},6),NULL,(size_t []) {c,s,s,s,c,x},NULL,6,1.0,0);
	//x6318
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(389)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),0,0,1);
	queueremoval(389);
	pushres(initializeanything((size_t []) {c,s,s,s,u,w},6),NULL,(size_t []) {c,s,s,s,u,w},NULL,6,1.0,0);
	//x6330
	leftlookupandpush(108,t2_20,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxww,retrieveres(395)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),1,0,1);
	queueremoval(395);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x6333
	leftlookupandpush(598,t2_19,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxwu,retrieveres(396)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),1,0,1);
	queueremoval(396);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x6335
	leftlookupandpush(597,t2_21,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxpwu,retrieveres(397)},(double []) {-1.0,1.0},(size_t *[]) {transarray[6],transarray[8]},NULL,2),1,0,1);
	queueremoval(397);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x6336
	leftlookupandpush(601,t2_18,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxwp,retrieveres(398)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),1,0,1);
	queueremoval(398);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x6406
	pushlhs(arraytranspose(t3_29,transarray[33],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(412),gxxcw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),1,1,1);
	queueremoval(412);
	pushres(initializeanything((size_t []) {s,c,s,s,c,x},6),NULL,(size_t []) {s,c,s,s,c,x},NULL,6,1.0,0);
	//x6407
	pushlhs(arraytranspose(t3_28,transarray[33],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(413),gxxcu},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),1,1,1);
	queueremoval(413);
	pushres(initializeanything((size_t []) {s,c,s,s,c,x},6),NULL,(size_t []) {s,c,s,s,c,x},NULL,6,1.0,0);
	//x6413
	pushlhs(arraytranspose(t3_25,transarray[33],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(414),gcxcw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),1,1,1);
	queueremoval(414);
	pushres(initializeanything((size_t []) {s,c,s,s,c,x},6),NULL,(size_t []) {s,c,s,s,c,x},NULL,6,1.0,0);
	//x6416
	pushlhs(arraytranspose(t3_1,transarray[33],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(415),ghxcw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),1,1,1);
	queueremoval(415);
	pushres(initializeanything((size_t []) {s,c,s,s,c,x},6),NULL,(size_t []) {s,c,s,s,c,x},NULL,6,1.0,0);
	//x6418
	pushlhs(arraytranspose(t3_25,transarray[31],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(416)},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	queueremoval(416);
	pushres(initializeanything((size_t []) {c,c,s,s,s,x},6),NULL,(size_t []) {c,c,s,s,s,x},NULL,6,1.0,0);
	//x6421
	leftlookupandpush(607,t3_1,transarray[31],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(417),ghxwc},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[3]},NULL,2),1,0,1);
	queueremoval(417);
	pushres(initializeanything((size_t []) {s,c,s,s,c,x},6),NULL,(size_t []) {s,c,s,s,c,x},NULL,6,1.0,0);
	//x6427
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(419),gxxhc},(double []) {1.0,1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	queueremoval(419);
	pushres(initializeanything((size_t []) {s,s,x,c},4),NULL,(size_t []) {s,s,x,c},NULL,4,1.0,0);
	//x6430
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(420)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),0,0,1);
	queueremoval(420);
	pushres(initializeanything((size_t []) {c,s,s,s,x,w},6),NULL,(size_t []) {c,s,s,s,x,w},NULL,6,1.0,0);
	//x6454
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(421)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),0,0,1);
	queueremoval(421);
	pushres(initializeanything((size_t []) {c,s,s,s,x,u},6),NULL,(size_t []) {c,s,s,s,x,u},NULL,6,1.0,0);
	//x6514
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpw,retrieveres(425)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	queueremoval(425);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,1.0,0);
	//x6569
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(427),gxxcw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	queueremoval(427);
	pushres(initializeanything((size_t []) {c,c,x,x},4),NULL,(size_t []) {c,c,x,x},NULL,4,1.0,0);
	//x6574
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(428)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),0,0,1);
	queueremoval(428);
	pushres(initializeanything((size_t []) {c,s,s,s,c,w},6),NULL,(size_t []) {c,s,s,s,c,w},NULL,6,1.0,0);
	//x6586
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(429)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),0,0,1);
	queueremoval(429);
	pushres(initializeanything((size_t []) {c,s,s,s,c,w},6),NULL,(size_t []) {c,s,s,s,c,w},NULL,6,1.0,0);
	//x6599
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(430),4,1,0);
	queueremoval(430);
	pushres(initializeanything((size_t []) {c,s,s,s,c,w},6),NULL,(size_t []) {c,s,s,s,c,w},NULL,6,1.0,0);
	//x6615
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(431),gcxcw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	queueremoval(431);
	pushres(initializeanything((size_t []) {c,c,x,c},4),NULL,(size_t []) {c,c,x,c},NULL,4,1.0,0);
	//x6620
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(432),gxccw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	queueremoval(432);
	pushres(initializeanything((size_t []) {c,c,c,x},4),NULL,(size_t []) {c,c,c,x},NULL,4,1.0,0);
	//x6629
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphww,retrieveres(433)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(433);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x6641
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(435),ghxcw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	queueremoval(435);
	pushres(initializeanything((size_t []) {c,c,x,s},4),NULL,(size_t []) {c,c,x,s},NULL,4,1.0,0);
	//x6911
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gupww,retrieveres(438)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[11]},NULL,2),2,1,1);
	queueremoval(438);
	pushres(initializeanything((size_t []) {c,u,s,w},4),NULL,(size_t []) {c,u,s,w},NULL,4,1.0,0);
	//x7011
	leftlookupandpush(618,t2_11,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(452),gacxhw},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[27]},NULL,2),1,0,1);
	queueremoval(452);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x7013
	leftlookupandpush(126,t2_15,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(453),gxcwh},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),1,1,1);
	queueremoval(453);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x7021
	leftlookupandpush(619,t2_2,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(454),gahxhw},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[27]},NULL,2),1,0,1);
	queueremoval(454);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x7028
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(455)},(double []) {1.0},(size_t *[]) {transarray[30]},NULL,1),0,0,1);
	queueremoval(455);
	pushres(initializeanything((size_t []) {u,s,s,s,x,w},6),NULL,(size_t []) {u,s,s,s,x,w},NULL,6,1.0,0);
	//x7060
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(457)},(double []) {1.0},(size_t *[]) {transarray[30]},NULL,1),0,0,1);
	queueremoval(457);
	pushres(initializeanything((size_t []) {u,s,s,s,x,u},6),NULL,(size_t []) {u,s,s,s,x,u},NULL,6,1.0,0);
	//x7072
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(458)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),0,0,1);
	queueremoval(458);
	pushres(initializeanything((size_t []) {u,s,s,s,x,u},6),NULL,(size_t []) {u,s,s,s,x,u},NULL,6,1.0,0);
	//x7084
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(459)},(double []) {1.0},(size_t *[]) {transarray[30]},NULL,1),0,0,1);
	queueremoval(459);
	pushres(initializeanything((size_t []) {u,s,s,s,x,u},6),NULL,(size_t []) {u,s,s,s,x,u},NULL,6,1.0,0);
	//x7142
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(460),gxxpc},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[6]},NULL,2),0,0,1);
	queueremoval(460);
	pushres(initializeanything((size_t []) {u,c,x,s},4),NULL,(size_t []) {u,c,x,s},NULL,4,1.0,0);
	//x7150
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(461),gxxcp},(double []) {1.0,1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	queueremoval(461);
	pushres(initializeanything((size_t []) {u,c,x,s},4),NULL,(size_t []) {u,c,x,s},NULL,4,1.0,0);
	//x7161
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(462)},(double []) {1.0},(size_t *[]) {transarray[30]},NULL,1),0,0,1);
	queueremoval(462);
	pushres(initializeanything((size_t []) {u,s,s,s,c,w},6),NULL,(size_t []) {u,s,s,s,c,w},NULL,6,1.0,0);
	//x7192
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(465),gxcwc},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[6]},NULL,2),0,0,1);
	queueremoval(465);
	pushres(initializeanything((size_t []) {u,c,c,w},4),NULL,(size_t []) {u,c,c,w},NULL,4,1.0,0);
	//x3300
	pushlhs(arraytranspose(t2_51,transarray[6],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3),gxxcw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x4132
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3),gxxcw},(double []) {1.0,1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	queueremoval(3);
	pushres(initializeanything((size_t []) {u,c,x,w},4),NULL,(size_t []) {u,c,x,w},NULL,4,-1.0,0);
	//x5050
	pushlhs(t3_4,3,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxww,retrieveres(8)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s,s,x},6),NULL,(size_t []) {s,s,c,s,s,x},NULL,6,-0.5,0);
	//x5619
	leftlookupandpush(605,t2hat_14,transarray[0],redarray[1],0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxww,retrieveres(8)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,1,1);
	queueremoval(8);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,x},3),permarray[5],(size_t []) {c,c,s,x},redarray[1],4,-0.5,0);
	//x5487
	leftlookupandpush(109,t2hat_6,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxpww,retrieveres(16)},(double []) {-1.0,1.0},(size_t *[]) {transarray[7],transarray[5]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x7050
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxww,retrieveres(16)},(double []) {1.0,-1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(16);
	pushres(initializeanything((size_t []) {s,s,u,s,x,w},6),NULL,(size_t []) {s,s,u,s,x,w},NULL,6,1.0,0);
	//x5061
	pushlhs(arraytranspose(t3_21,transarray[12],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9),gaxxhw},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,x},6),NULL,(size_t []) {s,c,s,s,s,x},NULL,6,1.0,0);
	//x6056
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9),gaxxhw},(double []) {-0.5,0.5},(size_t *[]) {NULL,transarray[10]},NULL,2),2,1,1);
	queueremoval(9);
	pushres(initializeanything((size_t []) {s,c,s,s,x,x},6),NULL,(size_t []) {s,c,s,s,x,x},NULL,6,1.0,0);
	//x940
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(52),gaxxhw},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,x,w},4),NULL,(size_t []) {s,s,x,w},NULL,4,1.0,0);
	//x2561
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(52),gaxxhw},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[7]},NULL,2),0,0,1);
	queueremoval(52);
	pushres(initializeanything((size_t []) {u,s,x,w},4),NULL,(size_t []) {u,s,x,w},NULL,4,1.0,0);
	//x946
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(53),gaxxhu},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,1.0,0);
	//x2590
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(53),gaxxhu},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[7]},NULL,2),0,0,1);
	queueremoval(53);
	pushres(initializeanything((size_t []) {u,s,x,u},4),NULL,(size_t []) {u,s,x,u},NULL,4,1.0,0);
	//x952
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(56),gaxxhp},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,1.0,0);
	//x2619
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(56),gaxxhp},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[7]},NULL,2),0,0,1);
	queueremoval(56);
	pushres(initializeanything((size_t []) {u,s,x,s},4),NULL,(size_t []) {u,s,x,s},NULL,4,1.0,0);
	//x964
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(63),gaxxhw},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,x,w},4),NULL,(size_t []) {s,s,x,w},NULL,4,1.0,0);
	//x3725
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(63),gaxxhw},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[7]},NULL,2),0,0,1);
	queueremoval(63);
	pushres(initializeanything((size_t []) {u,s,x,w},4),NULL,(size_t []) {u,s,x,w},NULL,4,1.0,0);
	//x966
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(64),gxxhw},(double []) {1.0,-1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,x,w},4),NULL,(size_t []) {s,s,x,w},NULL,4,1.0,0);
	//x3727
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(64),gxxhw},(double []) {1.0,-1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	queueremoval(64);
	pushres(initializeanything((size_t []) {u,s,x,w},4),NULL,(size_t []) {u,s,x,w},NULL,4,1.0,0);
	//x970
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(66),gaxxhu},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,1.0,0);
	//x3731
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(66),gaxxhu},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[7]},NULL,2),0,0,1);
	queueremoval(66);
	pushres(initializeanything((size_t []) {u,s,x,u},4),NULL,(size_t []) {u,s,x,u},NULL,4,1.0,0);
	//x972
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(67),gxxhu},(double []) {1.0,-1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,1.0,0);
	//x3733
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(67),gxxhu},(double []) {-1.0,1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	queueremoval(67);
	pushres(initializeanything((size_t []) {u,s,x,u},4),NULL,(size_t []) {u,s,x,u},NULL,4,1.0,0);
	//x974
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(68),gxxph},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[6]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,1.0,0);
	//x3735
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(68),gxxph},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[6]},NULL,2),0,0,1);
	queueremoval(68);
	pushres(initializeanything((size_t []) {u,s,x,s},4),NULL,(size_t []) {u,s,x,s},NULL,4,1.0,0);
	//x976
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(69),gaxxhp},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,1.0,0);
	//x3737
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(69),gaxxhp},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[7]},NULL,2),0,0,1);
	queueremoval(69);
	pushres(initializeanything((size_t []) {u,s,x,s},4),NULL,(size_t []) {u,s,x,s},NULL,4,1.0,0);
	//x1044
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(70),gaxchw},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,c,w},4),NULL,(size_t []) {s,s,c,w},NULL,4,1.0,0);
	//x2670
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(70),gaxchw},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[7]},NULL,2),0,0,1);
	queueremoval(70);
	pushres(initializeanything((size_t []) {u,s,c,w},4),NULL,(size_t []) {u,s,c,w},NULL,4,1.0,0);
	//x1052
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(74),gaxchw},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,c,w},4),NULL,(size_t []) {s,s,c,w},NULL,4,1.0,0);
	//x3784
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(74),gaxchw},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[7]},NULL,2),0,0,1);
	queueremoval(74);
	pushres(initializeanything((size_t []) {u,s,c,w},4),NULL,(size_t []) {u,s,c,w},NULL,4,1.0,0);
	//x1054
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(75),gxchw},(double []) {1.0,-1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,c,w},4),NULL,(size_t []) {s,s,c,w},NULL,4,1.0,0);
	//x3786
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(75),gxchw},(double []) {1.0,-1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	queueremoval(75);
	pushres(initializeanything((size_t []) {u,s,c,w},4),NULL,(size_t []) {u,s,c,w},NULL,4,1.0,0);
	//x1104
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(76),gaxhhw},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x2721
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(76),gaxhhw},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[7]},NULL,2),0,0,1);
	queueremoval(76);
	pushres(initializeanything((size_t []) {u,s,s,w},4),NULL,(size_t []) {u,s,s,w},NULL,4,1.0,0);
	//x1110
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(79),gaxhhw},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x3816
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(79),gaxhhw},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[7]},NULL,2),0,0,1);
	queueremoval(79);
	pushres(initializeanything((size_t []) {u,s,s,w},4),NULL,(size_t []) {u,s,s,w},NULL,4,1.0,0);
	//x1456
	leftlookupandpush(659,t2_15,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(101),gcxhw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x1836
	leftlookupandpush(575,t2_38,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(101),gcxhw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),1,1,1);
	queueremoval(101);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x1466
	leftlookupandpush(602,t2_2,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(103),ghxhw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x1841
	leftlookupandpush(578,t2_11,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(103),ghxhw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),1,1,1);
	queueremoval(103);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x2175
	pushlhs(t2_17,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxpww,retrieveres(128)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[11]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,c,x,s},4),NULL,(size_t []) {s,c,x,s},NULL,4,1.0,0);
	//x2252
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxpww,retrieveres(128)},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[11]},NULL,2),2,1,1);
	queueremoval(128);
	pushres(initializeanything((size_t []) {c,x,s,w},4),NULL,(size_t []) {c,x,s,w},NULL,4,1.0,0);
	//x2176
	pushlhs(t2_14,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxpuw,retrieveres(129)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[11]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,c,x,s},4),NULL,(size_t []) {s,c,x,s},NULL,4,1.0,0);
	//x2256
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxpuw,retrieveres(129)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[11]},NULL,2),2,1,1);
	queueremoval(129);
	pushres(initializeanything((size_t []) {c,x,s,u},4),NULL,(size_t []) {c,x,s,u},NULL,4,1.0,0);
	//x2178
	pushlhs(t2_11,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxppw,retrieveres(131)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[11]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,c,x,s},4),NULL,(size_t []) {s,c,x,s},NULL,4,1.0,0);
	//x2260
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxppw,retrieveres(131)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[11]},NULL,2),2,1,1);
	queueremoval(131);
	pushres(initializeanything((size_t []) {c,x,s,s},4),NULL,(size_t []) {c,x,s,s},NULL,4,1.0,0);
	//x2643
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(150),gxxwc},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[6]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {u,c,x,w},4),NULL,(size_t []) {u,c,x,w},NULL,4,1.0,0);
	//x3304
	pushlhs(arraytranspose(t2hat_16,transarray[7],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(150),gxxwc},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[3]},NULL,2),1,0,1);
	queueremoval(150);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,-1.0,0);
	//x2649
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(153),gxxuc},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[6]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {u,c,x,u},4),NULL,(size_t []) {u,c,x,u},NULL,4,1.0,0);
	//x3306
	pushlhs(arraytranspose(t2hat_15,transarray[7],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(153),gxxuc},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[3]},NULL,2),1,0,1);
	queueremoval(153);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,-1.0,0);
	//x3009
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpww,retrieveres(174)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[11]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,w},4),NULL,(size_t []) {c,c,s,w},NULL,4,1.0,0);
	//x4513
	leftlookupandpush(705,t2_15,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcww,retrieveres(174)},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	queueremoval(174);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x3021
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpww,retrieveres(176)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[11]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x4528
	leftlookupandpush(707,t2_2,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphww,retrieveres(176)},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	queueremoval(176);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x3301
	pushlhs(arraytranspose(t2_48,transarray[6],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(183),gxxcu},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x4148
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(183),gxxcu},(double []) {1.0,1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	queueremoval(183);
	pushres(initializeanything((size_t []) {u,c,x,u},4),NULL,(size_t []) {u,c,x,u},NULL,4,1.0,0);
	//x3302
	pushlhs(arraytranspose(t2_45,transarray[6],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(184),gxxcp},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x4172
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(184),gxxcp},(double []) {1.0,1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	queueremoval(184);
	pushres(initializeanything((size_t []) {u,c,x,s},4),NULL,(size_t []) {u,c,x,s},NULL,4,1.0,0);
	//x3424
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(192),gxxcw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,c,x,x},4),NULL,(size_t []) {c,c,x,x},NULL,4,1.0,0);
	//x4136
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(192),gxxwc},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[6]},NULL,2),0,0,1);
	queueremoval(192);
	pushres(initializeanything((size_t []) {u,c,x,w},4),NULL,(size_t []) {u,c,x,w},NULL,4,1.0,0);
	//x4987
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gupww,retrieveres(224)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[11]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u,s,w},6),NULL,(size_t []) {s,s,s,u,s,w},NULL,6,1.0,0);
	//x6323
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gupww,retrieveres(224)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[11]},NULL,2),2,1,1);
	queueremoval(224);
	pushres(initializeanything((size_t []) {c,u,s,w},4),NULL,(size_t []) {c,u,s,w},NULL,4,1.0,0);
	//x5038
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxppw,retrieveres(249)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[11]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x5909
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxppw,retrieveres(249)},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[11]},NULL,2),0,0,1);
	queueremoval(249);
	pushres(initializeanything((size_t []) {u,s,s,w},4),NULL,(size_t []) {u,s,s,w},NULL,4,1.0,0);
	//x5052
	leftlookupandpush(447,t3_7,transarray[13],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gpxwu,retrieveres(265)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s,s,x},6),NULL,(size_t []) {s,s,c,s,s,x},NULL,6,1.0,0);
	//x6334
	leftlookupandpush(599,t2hat_5,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxwu,retrieveres(265)},(double []) {1.0,-1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),1,0,1);
	queueremoval(265);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x5053
	pushlhs(t3_3,3,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxuw,retrieveres(266)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s,s,x},6),NULL,(size_t []) {s,s,c,s,s,x},NULL,6,1.0,0);
	//x5620
	leftlookupandpush(606,t2hat_13,transarray[0],redarray[1],0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxuw,retrieveres(266)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,1,1);
	queueremoval(266);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,x},3),permarray[5],(size_t []) {c,c,s,x},redarray[1],4,1.0,0);
	//x5069
	leftlookupandpush(641,t3_25,transarray[33],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(275),gcxhw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,x},6),NULL,(size_t []) {s,c,s,s,s,x},NULL,6,1.0,0);
	//x5949
	leftlookupandpush(720,t2_15,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(275),gcxhw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),1,1,1);
	queueremoval(275);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,-1.0,0);
	//x5071
	pushlhs(arraytranspose(t3_25,transarray[12],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(277),gcxwh},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[3]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,x},6),NULL,(size_t []) {c,s,s,s,s,x},NULL,6,1.0,0);
	//x5951
	leftlookupandpush(114,t2hat_1,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(277),gcxwh},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[3]},NULL,2),1,0,1);
	queueremoval(277);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x5075
	leftlookupandpush(644,t3_1,transarray[31],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(279),gaxhhw},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,x},6),NULL,(size_t []) {s,c,s,s,s,x},NULL,6,1.0,0);
	//x6417
	leftlookupandpush(643,t3_25,transarray[31],NULL,3,0);
	pushrhs(retrieveres(279),1,1,0);
	queueremoval(279);
	pushres(initializeanything((size_t []) {c,c,s,s,s,x},6),NULL,(size_t []) {c,c,s,s,s,x},NULL,6,1.0,0);
	//x5142
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(298),gxxph},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[6]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,1.0,0);
	//x6019
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(298),gxxph},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[6]},NULL,2),0,0,1);
	queueremoval(298);
	pushres(initializeanything((size_t []) {u,s,x,s},4),NULL,(size_t []) {u,s,x,s},NULL,4,-1.0,0);
	//x5145
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(299),gaxxhc},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[7]},NULL,2),0,0,1);
	queueremoval(299);
	pushres(initializeanything((size_t []) {s,s,x,c},4),NULL,(size_t []) {s,s,x,c},NULL,4,1.0,0);
	//x5158
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(304),gxxph},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[6]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,1.0,0);
	//x7108
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(304),gxxph},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[6]},NULL,2),0,0,1);
	queueremoval(304);
	pushres(initializeanything((size_t []) {u,s,x,s},4),NULL,(size_t []) {u,s,x,s},NULL,4,1.0,0);
	//x5193
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpw,retrieveres(306)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,1.0,0);
	//x7145
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(306)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(306);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,1.0,0);
	//x5240
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(317),gxchw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x7012
	leftlookupandpush(740,t2hat_1,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(317),gxchw},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[34]},NULL,2),1,0,1);
	queueremoval(317);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,-1.0,0);
	//x5242
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(318),gacxhw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x6090
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(318),gacxhw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),2,1,1);
	queueremoval(318);
	pushres(initializeanything((size_t []) {s,c,s,s,c,x},6),NULL,(size_t []) {s,c,s,s,c,x},NULL,6,1.0,0);
	//x5247
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(319),gaxhhw},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x7218
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(319),gaxhhw},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[7]},NULL,2),0,0,1);
	queueremoval(319);
	pushres(initializeanything((size_t []) {u,s,s,w},4),NULL,(size_t []) {u,s,s,w},NULL,4,1.0,0);
	//x5254
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(322),gaxhhw},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x6098
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(322),gaxhhw},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[7]},NULL,2),0,0,1);
	queueremoval(322);
	pushres(initializeanything((size_t []) {u,s,s,w},4),NULL,(size_t []) {u,s,s,w},NULL,4,-1.0,0);
	//x5258
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(323),gxhhw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x5701
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(323),gxhhw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	queueremoval(323);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,-1.0,0);
	//x5500
	leftlookupandpush(751,t2hat_1,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcpww,retrieveres(339)},(double []) {-1.0,1.0},(size_t *[]) {transarray[7],transarray[5]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x7183
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcww,retrieveres(339)},(double []) {1.0,-1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(339);
	pushres(initializeanything((size_t []) {s,s,u,s,c,w},6),NULL,(size_t []) {s,s,u,s,c,w},NULL,6,1.0,0);
	//x5514
	leftlookupandpush(660,t2_2,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaphww,retrieveres(341)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x5696
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphww,retrieveres(341)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	queueremoval(341);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x5556
	leftlookupandpush(593,t3_20,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxcu,retrieveres(350)},(double []) {-1.0,1.0},(size_t *[]) {transarray[5],transarray[32]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,c},6),permarray[3],(size_t []) {s,c,s,s,x,c},NULL,6,1.0,0);
	//x6412
	pushlhs(arraytranspose(t3_26,transarray[12],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(350),gaxxcu},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),1,1,1);
	queueremoval(350);
	pushres(initializeanything((size_t []) {c,s,s,s,c,x},6),NULL,(size_t []) {c,s,s,s,c,x},NULL,6,1.0,0);
	//x5558
	leftlookupandpush(594,t3_19,transarray[31],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxccw,retrieveres(352)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[32]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,c},6),permarray[3],(size_t []) {s,c,s,s,x,c},NULL,6,1.0,0);
	//x6415
	leftlookupandpush(739,t3_25,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(352),gaxccw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),1,1,1);
	queueremoval(352);
	pushres(initializeanything((size_t []) {c,s,s,s,c,x},6),NULL,(size_t []) {c,s,s,s,c,x},NULL,6,-1.0,0);
	//x5559
	leftlookupandpush(767,t3_25,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gcxwc,retrieveres(353)},(double []) {-1.0,1.0},(size_t *[]) {transarray[7],transarray[34]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,x,c},6),permarray[1],(size_t []) {c,s,s,s,x,c},NULL,6,1.0,0);
	//x6414
	leftlookupandpush(766,t3_19,transarray[31],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(353),gcxwc},(double []) {-1.0,1.0},(size_t *[]) {transarray[5],transarray[3]},NULL,2),1,0,1);
	queueremoval(353);
	pushres(initializeanything((size_t []) {s,c,s,s,c,x},6),NULL,(size_t []) {s,c,s,s,c,x},NULL,6,1.0,0);
	//x6337
	leftlookupandpush(617,t2_18,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxpwp,retrieveres(399)},(double []) {-1.0,1.0},(size_t *[]) {transarray[6],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x6956
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxpwp,retrieveres(399)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[11]},NULL,2),0,0,1);
	queueremoval(399);
	pushres(initializeanything((size_t []) {u,s,w,s},4),NULL,(size_t []) {u,s,w,s},NULL,4,1.0,0);
	//x6358
	leftlookupandpush(762,t2_2,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaphww,retrieveres(401)},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x6627
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphww,retrieveres(401)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	queueremoval(401);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,-1.0,0);
	//x6359
	leftlookupandpush(722,t2_2,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghpww,retrieveres(402)},(double []) {-1.0,1.0},(size_t *[]) {transarray[6],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x6634
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpww,retrieveres(402)},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[11]},NULL,2),2,1,1);
	queueremoval(402);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x6361
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(403)},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x6638
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(403),gxhhw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	queueremoval(403);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,-1.0,0);
	//x6396
	pushlhs(t2_44,1,0,0);
	pushrhs(retrieveres(407),3,1,0);
	pushres(initializeanything((size_t []) {c,c,s,s,s,x},6),NULL,(size_t []) {c,c,s,s,s,x},NULL,6,1.0,0);
	//x6523
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(407),4,1,0);
	queueremoval(407);
	pushres(initializeanything((size_t []) {c,s,s,s,x,w},6),NULL,(size_t []) {c,s,s,s,x,w},NULL,6,1.0,0);
	//x6397
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(408)},(double []) {1.0},(size_t *[]) {transarray[35]},NULL,1),3,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s,s,x},6),NULL,(size_t []) {c,c,s,s,s,x},NULL,6,1.0,0);
	//x6466
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(408)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),0,0,1);
	queueremoval(408);
	pushres(initializeanything((size_t []) {c,s,s,s,x,u},6),NULL,(size_t []) {c,s,s,s,x,u},NULL,6,1.0,0);
	//x6398
	pushlhs(t2_41,1,0,0);
	pushrhs(retrieveres(409),3,1,0);
	pushres(initializeanything((size_t []) {c,c,s,s,s,x},6),NULL,(size_t []) {c,c,s,s,s,x},NULL,6,1.0,0);
	//x6531
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(409),4,1,0);
	queueremoval(409);
	pushres(initializeanything((size_t []) {c,s,s,s,x,u},6),NULL,(size_t []) {c,s,s,s,x,u},NULL,6,1.0,0);
	//x6424
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(410),gxxch},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[6]},NULL,2),0,0,1);
	queueremoval(410);
	pushres(initializeanything((size_t []) {s,s,x,c},4),NULL,(size_t []) {s,s,x,c},NULL,4,1.0,0);
	//x6516
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpw,retrieveres(426)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,1.0,0);
	//x6989
	pushlhs(t2_2,1,0,0);
	pushrhs(retrieveres(426),1,1,0);
	queueremoval(426);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x6640
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(434),ghxhw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,1.0,0);
	//x7022
	leftlookupandpush(774,t2_2,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(434),gxhwh},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),1,1,1);
	queueremoval(434);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x6905
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(437),gxuhw},(double []) {1.0,-1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,1.0,0);
	//x6961
	leftlookupandpush(535,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(437),gxuhw},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	queueremoval(437);
	pushres(initializeanything((size_t []) {s,c,s,s,u,x},6),NULL,(size_t []) {s,c,s,s,u,x},NULL,6,1.0,0);
	//x6995
	leftlookupandpush(734,t2hat_5,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(450),gxxhu},(double []) {1.0,-1.0},(size_t *[]) {transarray[5],transarray[34]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x7085
	pushlhs(arraytranspose(t2hat_5,transarray[3],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(450),gxxuh},(double []) {-1.0,1.0},(size_t *[]) {transarray[2],transarray[6]},NULL,2),0,0,1);
	queueremoval(450);
	pushres(initializeanything((size_t []) {s,s,u,s,x,u},6),NULL,(size_t []) {s,s,u,s,x,u},NULL,6,1.0,0);
	//x6999
	leftlookupandpush(770,t2_18,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(451),gxxph},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x7110
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(451),gxxhp},(double []) {1.0,1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	queueremoval(451);
	pushres(initializeanything((size_t []) {u,s,x,s},4),NULL,(size_t []) {u,s,x,s},NULL,4,-1.0,0);
	//x7052
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(456)},(double []) {1.0},(size_t *[]) {transarray[30]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {u,s,s,s,x,w},6),NULL,(size_t []) {u,s,s,s,x,w},NULL,6,1.0,0);
	//x7151
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(456),4,1,0);
	queueremoval(456);
	pushres(initializeanything((size_t []) {c,s,s,s,x,x},6),NULL,(size_t []) {c,s,s,s,x,x},NULL,6,1.0,0);
	//x7173
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(463)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {u,s,s,s,c,w},6),NULL,(size_t []) {u,s,s,s,c,w},NULL,6,1.0,0);
	//x7197
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(463),4,1,0);
	queueremoval(463);
	pushres(initializeanything((size_t []) {c,s,s,s,c,x},6),NULL,(size_t []) {c,s,s,s,c,x},NULL,6,1.0,0);
	//x7185
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(464)},(double []) {1.0},(size_t *[]) {transarray[30]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {u,s,s,s,c,w},6),NULL,(size_t []) {u,s,s,s,c,w},NULL,6,1.0,0);
	//x7198
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(464),4,1,0);
	queueremoval(464);
	pushres(initializeanything((size_t []) {c,s,s,s,x,c},6),NULL,(size_t []) {c,s,s,s,x,c},NULL,6,1.0,0);
	//x1437
	leftlookupandpush(541,t2_24,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(0),gxxhw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x1824
	leftlookupandpush(669,t2_51,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(0),gxxhw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x2572
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(0),gxxhw},(double []) {1.0,1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	queueremoval(0);
	pushres(initializeanything((size_t []) {u,s,x,w},4),NULL,(size_t []) {u,s,x,w},NULL,4,-1.0,0);
	//x5062
	pushlhs(arraytranspose(t3_27,transarray[12],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5),gxxwh},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[3]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,x},6),NULL,(size_t []) {c,s,s,s,s,x},NULL,6,1.0,0);
	//x5934
	leftlookupandpush(673,t2hat_6,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5),gxxwh},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[3]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x6525
	leftlookupandpush(522,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5),gxxwh},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[6]},NULL,2),0,0,1);
	queueremoval(5);
	pushres(initializeanything((size_t []) {c,s,s,s,x,w},6),NULL,(size_t []) {c,s,s,s,x,w},NULL,6,-1.0,0);
	//x3465
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(193),gcxcw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,c,x,c},4),NULL,(size_t []) {c,c,x,c},NULL,4,1.0,0);
	//x4289
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(193),gxcwc},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[6]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {u,c,c,w},4),NULL,(size_t []) {u,c,c,w},NULL,4,1.0,0);
	//x4305
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(193),2,1,0);
	queueremoval(193);
	pushres(initializeanything((size_t []) {c,c,x,c},4),NULL,(size_t []) {c,c,x,c},NULL,4,1.0,0);
	//x3470
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(194),gxccw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,c,c,x},4),NULL,(size_t []) {c,c,c,x},NULL,4,1.0,0);
	//x4283
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(194),gxccw},(double []) {1.0,1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {u,c,c,w},4),NULL,(size_t []) {u,c,c,w},NULL,4,1.0,0);
	//x4304
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(194),2,1,0);
	queueremoval(194);
	pushres(initializeanything((size_t []) {c,c,c,x},4),NULL,(size_t []) {c,c,c,x},NULL,4,1.0,0);
	//x3497
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(195),gxhcw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,1.0,0);
	//x4327
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(195),gxhcw},(double []) {1.0,1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {u,c,s,w},4),NULL,(size_t []) {u,c,s,w},NULL,4,1.0,0);
	//x4352
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(195),2,1,0);
	queueremoval(195);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,1.0,0);
	//x5004
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(233),gxpwh},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[6]},NULL,2),0,0,1);
	queueremoval(233);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x5064
	leftlookupandpush(765,t3_26,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(274),gxxuh},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[3]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,x},6),NULL,(size_t []) {c,s,s,s,s,x},NULL,6,1.0,0);
	//x5936
	leftlookupandpush(791,t2hat_5,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(274),gxxuh},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[3]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x6533
	leftlookupandpush(806,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(274),gxxuh},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[6]},NULL,2),0,0,1);
	queueremoval(274);
	pushres(initializeanything((size_t []) {c,s,s,s,x,u},6),NULL,(size_t []) {c,s,s,s,x,u},NULL,6,-1.0,0);
	//x5074
	leftlookupandpush(642,t3_1,transarray[33],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(278),ghxhw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,x},6),NULL,(size_t []) {s,c,s,s,s,x},NULL,6,1.0,0);
	//x5560
	pushlhs(arraytranspose(t3_19,transarray[33],redarray[2]),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(278),ghxhw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,s,x},5),permarray[2],(size_t []) {c,c,s,s,s,x},redarray[2],6,1.0,0);
	//x5959
	leftlookupandpush(788,t2_2,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(278),ghxhw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),1,1,1);
	queueremoval(278);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,-1.0,0);
	//x5140
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(297),gaxxhp},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,1.0,0);
	//x6996
	leftlookupandpush(638,t2_18,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(297),gaxxhp},(double []) {-1.0,1.0},(size_t *[]) {transarray[5],transarray[27]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x7100
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(297),gaxxhp},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[7]},NULL,2),0,0,1);
	queueremoval(297);
	pushres(initializeanything((size_t []) {u,s,x,s},4),NULL,(size_t []) {u,s,x,s},NULL,4,1.0,0);
	//x5160
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(305),gaxxhp},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,1.0,0);
	//x5937
	leftlookupandpush(824,t2_18,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(305),gaxxhp},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[27]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,-1.0,0);
	//x6024
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(305),gaxxhp},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[7]},NULL,2),0,0,1);
	queueremoval(305);
	pushres(initializeanything((size_t []) {u,s,x,s},4),NULL,(size_t []) {u,s,x,s},NULL,4,-1.0,0);
	//x5226
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcww,retrieveres(315)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,s,c,w},4),NULL,(size_t []) {c,s,c,w},NULL,4,1.0,0);
	//x6344
	leftlookupandpush(760,t2hat_1,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcww,retrieveres(315)},(double []) {1.0,-1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x6600
	pushlhs(t2hat_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcww,retrieveres(315)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(315);
	pushres(initializeanything((size_t []) {s,c,s,s,c,w},6),NULL,(size_t []) {s,c,s,s,c,w},NULL,6,1.0,0);
	//x5252
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(321),gxhwh},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[6]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x6360
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(321)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x7222
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(321),gxhwh},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[6]},NULL,2),0,0,1);
	queueremoval(321);
	pushres(initializeanything((size_t []) {u,s,s,w},4),NULL,(size_t []) {u,s,s,w},NULL,4,1.0,0);
	//x5554
	leftlookupandpush(675,t3_21,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxcw,retrieveres(348)},(double []) {-1.0,1.0},(size_t *[]) {transarray[5],transarray[32]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,c},6),permarray[3],(size_t []) {s,c,s,s,x,c},NULL,6,1.0,0);
	//x5652
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxcw,retrieveres(348)},(double []) {-0.5,0.25},(size_t *[]) {NULL,transarray[8]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,x,x,c},4),permarray[4],(size_t []) {c,x,x,c},NULL,4,1.0,0);
	//x6410
	leftlookupandpush(804,t3_27,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(348),gaxxcw},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),1,1,1);
	queueremoval(348);
	pushres(initializeanything((size_t []) {c,s,s,s,c,x},6),NULL,(size_t []) {c,s,s,s,c,x},NULL,6,1.0,0);
	//x5555
	leftlookupandpush(837,t3_27,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxxwc,retrieveres(349)},(double []) {-1.0,1.0},(size_t *[]) {transarray[7],transarray[34]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,x,c},6),permarray[1],(size_t []) {c,s,s,s,x,c},NULL,6,1.0,0);
	//x6409
	leftlookupandpush(835,t3_21,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(349),gxxwc},(double []) {1.0,-1.0},(size_t *[]) {transarray[5],transarray[3]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,x},6),NULL,(size_t []) {s,c,s,s,c,x},NULL,6,1.0,0);
	//x7130
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(349),gxxwc},(double []) {-1.0,1.0},(size_t *[]) {transarray[2],transarray[6]},NULL,2),0,0,1);
	queueremoval(349);
	pushres(initializeanything((size_t []) {u,c,x,w},4),NULL,(size_t []) {u,c,x,w},NULL,4,1.0,0);
	//x5557
	leftlookupandpush(817,t3_26,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxxuc,retrieveres(351)},(double []) {-1.0,1.0},(size_t *[]) {transarray[7],transarray[34]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,x,c},6),permarray[1],(size_t []) {c,s,s,s,x,c},NULL,6,1.0,0);
	//x6411
	leftlookupandpush(764,t3_20,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(351),gxxuc},(double []) {1.0,-1.0},(size_t *[]) {transarray[5],transarray[3]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,x},6),NULL,(size_t []) {s,c,s,s,c,x},NULL,6,1.0,0);
	//x7136
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(351),gxxuc},(double []) {-1.0,1.0},(size_t *[]) {transarray[2],transarray[6]},NULL,2),0,0,1);
	queueremoval(351);
	pushres(initializeanything((size_t []) {u,c,x,u},4),NULL,(size_t []) {u,c,x,u},NULL,4,1.0,0);
	//x6321
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxpwc,retrieveres(392)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[11]},NULL,2),0,0,1);
	queueremoval(392);
	pushres(initializeanything((size_t []) {s,s,w,c},4),NULL,(size_t []) {s,s,w,c},NULL,4,1.0,0);
	//x6346
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(400)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x6601
	leftlookupandpush(819,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(400),gxcwh},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[6]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,w},6),NULL,(size_t []) {c,s,s,s,c,w},NULL,6,-1.0,0);
	//x7203
	leftlookupandpush(790,t2_15,transarray[1],NULL,2,0);
	pushrhs(retrieveres(400),2,1,0);
	queueremoval(400);
	pushres(initializeanything((size_t []) {s,c,s,s,x,c},6),NULL,(size_t []) {s,c,s,s,x,c},NULL,6,-1.0,0);
	//x6491
	pushlhs(t2_41,1,0,0);
	pushrhs(retrieveres(424),1,1,0);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,1.0,0);
	//x6985
	pushlhs(t2_5,1,0,0);
	pushrhs(retrieveres(424),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,-1.0,0);
	//x7082
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxuw,retrieveres(424)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(424);
	pushres(initializeanything((size_t []) {s,s,u,s,x,u},6),NULL,(size_t []) {s,s,u,s,x,u},NULL,6,1.0,0);
	//x6954
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxppw,retrieveres(439)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[11]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {u,s,s,w},4),NULL,(size_t []) {u,s,s,w},NULL,4,1.0,0);
	//x6990
	pushlhs(t2_2,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(439)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,-1.0,0);
	//x7146
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(439)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(439);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,1.0,0);
	//x5485
	leftlookupandpush(801,t2_24,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxww,retrieveres(7)},(double []) {1.0,-1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x5591
	leftlookupandpush(847,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gxpww,retrieveres(7)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[11]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,x,s,w},6),NULL,(size_t []) {s,c,s,x,s,w},NULL,6,1.0,0);
	//x5984
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxpww,retrieveres(7)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[11]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,x,s,w},6),NULL,(size_t []) {s,s,u,x,s,w},NULL,6,1.0,0);
	//x6443
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxpww,retrieveres(7)},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[11]},NULL,2),2,1,1);
	queueremoval(7);
	pushres(initializeanything((size_t []) {s,c,s,x,s,w},6),NULL,(size_t []) {s,c,s,x,s,w},NULL,6,1.0,0);
	//x5493
	pushlhs(t2_72,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11),gxxhw},(double []) {1.0,1.0},(size_t *[]) {transarray[9],NULL},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,-1.0,0);
	//x6993
	leftlookupandpush(805,t2hat_6,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11),gxxhw},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[34]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,-1.0,0);
	//x7053
	leftlookupandpush(792,t2hat_5,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11),gxxwh},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[6]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,x,w},6),NULL,(size_t []) {s,s,u,s,x,w},NULL,6,1.0,0);
	//x7152
	pushlhs(t2hat_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11),gxxhw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	queueremoval(11);
	pushres(initializeanything((size_t []) {s,c,s,s,x,x},6),NULL,(size_t []) {s,c,s,s,x,x},NULL,6,1.0,0);
	//x918
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(40)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,w,u},4),NULL,(size_t []) {s,s,w,u},NULL,4,1.0,0);
	//x1430
	pushlhs(t2_5,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(40)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x2965
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxpuw,retrieveres(40)},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[11]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,x,s,u},4),NULL,(size_t []) {c,x,s,u},NULL,4,1.0,0);
	//x3293
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(40)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(40);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,1.0,0);
	//x924
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(42)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,w,s},4),NULL,(size_t []) {s,s,w,s},NULL,4,1.0,0);
	//x1434
	pushlhs(t2_2,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(42)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x3297
	pushlhs(t2_38,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(42)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,1.0,0);
	//x3382
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxppw,retrieveres(42)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[11]},NULL,2),2,1,1);
	queueremoval(42);
	pushres(initializeanything((size_t []) {c,x,s,s},4),NULL,(size_t []) {c,x,s,s},NULL,4,1.0,0);
	//x948
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(54),gxxhu},(double []) {1.0,-1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,1.0,0);
	//x1438
	leftlookupandpush(637,t2_21,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(54),gxxhu},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x1825
	leftlookupandpush(723,t2_48,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(54),gxxhu},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x2601
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(54),gxxhu},(double []) {-1.0,1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	queueremoval(54);
	pushres(initializeanything((size_t []) {u,s,x,u},4),NULL,(size_t []) {u,s,x,u},NULL,4,1.0,0);
	//x1439
	leftlookupandpush(793,t2_18,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(99),gxxhp},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x1489
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(99),gxxhp},(double []) {1.0,1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,1.0,0);
	//x1826
	leftlookupandpush(725,t2_45,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(99),gxxhp},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x2621
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(99),gxxhp},(double []) {1.0,1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	queueremoval(99);
	pushres(initializeanything((size_t []) {u,s,x,s},4),NULL,(size_t []) {u,s,x,s},NULL,4,1.0,0);
	//x4999
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(230),gxphw},(double []) {1.0,1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x5079
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(230),gxphw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	queueremoval(230);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,-1.0,0);
	//x5055
	pushlhs(t3_1,3,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpw,retrieveres(267)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s,s,x},6),NULL,(size_t []) {s,s,c,s,s,x},NULL,6,1.0,0);
	//x5551
	leftlookupandpush(503,t3_19,transarray[26],redarray[0],2,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpw,retrieveres(267)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,x},5),permarray[0],(size_t []) {s,c,c,s,s,x},redarray[0],6,1.0,0);
	//x6403
	pushlhs(t3_25,3,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpw,retrieveres(267)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s,s,x},6),NULL,(size_t []) {c,s,c,s,s,x},NULL,6,1.0,0);
	//x6957
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gaxppw,retrieveres(267)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),0,0,1);
	queueremoval(267);
	pushres(initializeanything((size_t []) {u,s,s,w},4),NULL,(size_t []) {u,s,s,w},NULL,4,1.0,0);
	//x5057
	leftlookupandpush(497,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(270),gxxhc},(double []) {1.0,1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,c},6),NULL,(size_t []) {s,s,s,s,x,c},NULL,6,1.0,0);
	//x5126
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(270),gxxhc},(double []) {1.0,1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	queueremoval(270);
	pushres(initializeanything((size_t []) {s,s,x,c},4),NULL,(size_t []) {s,s,x,c},NULL,4,1.0,0);
	//x5084
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxww,retrieveres(282)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,w},6),NULL,(size_t []) {s,s,s,s,x,w},NULL,6,1.0,0);
	//x5579
	leftlookupandpush(855,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gapxww,retrieveres(282)},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,w},6),NULL,(size_t []) {s,c,s,s,x,w},NULL,6,1.0,0);
	//x5972
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxww,retrieveres(282)},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s,x,w},6),NULL,(size_t []) {s,s,u,s,x,w},NULL,6,1.0,0);
	//x6431
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxww,retrieveres(282)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	queueremoval(282);
	pushres(initializeanything((size_t []) {s,c,s,s,x,w},6),NULL,(size_t []) {s,c,s,s,x,w},NULL,6,1.0,0);
	//x5104
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxuw,retrieveres(284)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,u},6),NULL,(size_t []) {s,s,s,s,x,u},NULL,6,1.0,0);
	//x5603
	leftlookupandpush(887,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gapxuw,retrieveres(284)},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,u},6),NULL,(size_t []) {s,c,s,s,x,u},NULL,6,1.0,0);
	//x5996
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxuw,retrieveres(284)},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s,x,u},6),NULL,(size_t []) {s,s,u,s,x,u},NULL,6,1.0,0);
	//x6455
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxuw,retrieveres(284)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	queueremoval(284);
	pushres(initializeanything((size_t []) {s,c,s,s,x,u},6),NULL,(size_t []) {s,c,s,s,x,u},NULL,6,1.0,0);
	//x5205
	leftlookupandpush(884,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(309),gaxchw},(double []) {1.0,-1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,c,w},6),NULL,(size_t []) {s,s,s,s,c,w},NULL,6,1.0,0);
	//x5655
	leftlookupandpush(846,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(309),gaxchw},(double []) {-1.0,1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,w},6),NULL,(size_t []) {c,s,s,s,c,w},NULL,6,1.0,0);
	//x6062
	pushlhs(arraytranspose(t2_21,transarray[3],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(309),gaxchw},(double []) {-1.0,1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s,c,w},6),NULL,(size_t []) {s,u,s,s,c,w},NULL,6,1.0,0);
	//x7162
	pushlhs(arraytranspose(t2_19,transarray[3],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(309),gaxchw},(double []) {1.0,-1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	queueremoval(309);
	pushres(initializeanything((size_t []) {s,s,u,s,c,w},6),NULL,(size_t []) {s,s,u,s,c,w},NULL,6,1.0,0);
	//x5216
	leftlookupandpush(894,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(314),gaxchw},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,c,w},6),NULL,(size_t []) {s,s,s,s,c,w},NULL,6,1.0,0);
	//x6084
	leftlookupandpush(897,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(314),gaxchw},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,w},6),NULL,(size_t []) {s,s,u,s,c,w},NULL,6,-1.0,0);
	//x6590
	leftlookupandpush(895,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(314),gaxchw},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,w},6),NULL,(size_t []) {c,s,s,s,c,w},NULL,6,1.0,0);
	//x7175
	leftlookupandpush(896,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(314),gaxchw},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[7]},NULL,2),0,0,1);
	queueremoval(314);
	pushres(initializeanything((size_t []) {s,u,s,s,c,w},6),NULL,(size_t []) {s,u,s,s,c,w},NULL,6,1.0,0);
	//x5238
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(316),gcxhw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,s,x,c},4),NULL,(size_t []) {c,s,x,c},NULL,4,1.0,0);
	//x5502
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(316)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,-1.0,0);
	//x7186
	leftlookupandpush(860,t2hat_5,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(316),gxcwh},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[6]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,w},6),NULL,(size_t []) {s,s,u,s,c,w},NULL,6,1.0,0);
	//x7200
	pushlhs(t2hat_1,2,0,0);
	pushrhs(retrieveres(316),2,1,0);
	queueremoval(316);
	pushres(initializeanything((size_t []) {s,c,s,s,x,c},6),NULL,(size_t []) {s,c,s,s,x,c},NULL,6,1.0,0);
	//x6901
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(436),gxuwh},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[6]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,1.0,0);
	//x6960
	pushlhs(t2hat_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(436),guxhw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,u},6),NULL,(size_t []) {s,c,s,s,x,u},NULL,6,-1.0,0);
	//x6976
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(436),guxhw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,1.0,0);
	//x7090
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(436),guxhw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	queueremoval(436);
	pushres(initializeanything((size_t []) {c,s,x,u},4),NULL,(size_t []) {c,s,x,u},NULL,4,-1.0,0);
	//x5095
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxww,retrieveres(14)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,w},6),NULL,(size_t []) {s,s,s,s,x,w},NULL,6,1.0,0);
	//x5486
	leftlookupandpush(635,t2_20,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxww,retrieveres(14)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x5592
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxww,retrieveres(14)},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,w},6),NULL,(size_t []) {s,c,s,s,x,w},NULL,6,1.0,0);
	//x6444
	leftlookupandpush(891,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gapxww,retrieveres(14)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,w},6),NULL,(size_t []) {s,c,s,s,x,w},NULL,6,1.0,0);
	//x7039
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxww,retrieveres(14)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	queueremoval(14);
	pushres(initializeanything((size_t []) {s,s,u,s,x,w},6),NULL,(size_t []) {s,s,u,s,x,w},NULL,6,1.0,0);
	//x5049
	leftlookupandpush(445,t3_8,transarray[13],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gpxww,retrieveres(6)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s,s,x},6),NULL,(size_t []) {s,s,c,s,s,x},NULL,6,-1.0,0);
	//x5920
	pushlhs(t2_8,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxww,retrieveres(6)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x6331
	leftlookupandpush(859,t2hat_6,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxww,retrieveres(6)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x6480
	pushlhs(t2_44,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxww,retrieveres(6)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,-1.0,0);
	//x6524
	pushlhs(t2hat_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxww,retrieveres(6)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(6);
	pushres(initializeanything((size_t []) {s,c,s,s,x,w},6),NULL,(size_t []) {s,c,s,s,x,w},NULL,6,-1.0,0);
	//x5097
	leftlookupandpush(898,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(10),gaxxhw},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,w},6),NULL,(size_t []) {s,s,s,s,x,w},NULL,6,-1.0,0);
	//x5933
	leftlookupandpush(911,t2_20,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(10),gaxxhw},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[27]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,-1.0,0);
	//x5987
	leftlookupandpush(899,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(10),gaxxhw},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,x,w},6),NULL,(size_t []) {s,s,u,s,x,w},NULL,6,1.0,0);
	//x6446
	leftlookupandpush(900,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(10),gaxxhw},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,x,w},6),NULL,(size_t []) {c,s,s,s,x,w},NULL,6,-1.0,0);
	//x7042
	leftlookupandpush(901,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(10),gaxxhw},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[7]},NULL,2),0,0,1);
	queueremoval(10);
	pushres(initializeanything((size_t []) {s,u,s,s,x,w},6),NULL,(size_t []) {s,u,s,s,x,w},NULL,6,-1.0,0);
	//x5058
	leftlookupandpush(639,t3_29,transarray[33],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4),gxxhw},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,x},6),NULL,(size_t []) {s,c,s,s,s,x},NULL,6,1.0,0);
	//x5593
	leftlookupandpush(923,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4),gxxhw},(double []) {-1.0,1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,x,w},6),NULL,(size_t []) {c,s,s,s,x,w},NULL,6,1.0,0);
	//x5930
	leftlookupandpush(854,t2_24,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4),gxxhw},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x5986
	leftlookupandpush(924,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4),gxxhw},(double []) {-1.0,1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s,x,w},6),NULL,(size_t []) {s,u,s,s,x,w},NULL,6,1.0,0);
	//x7041
	leftlookupandpush(922,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4),gxxhw},(double []) {1.0,-1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	queueremoval(4);
	pushres(initializeanything((size_t []) {s,s,u,s,x,w},6),NULL,(size_t []) {s,s,u,s,x,w},NULL,6,1.0,0);
	//x5051
	leftlookupandpush(446,t3_6,transarray[13],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gpxuw,retrieveres(264)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s,s,x},6),NULL,(size_t []) {s,s,c,s,s,x},NULL,6,1.0,0);
	//x5185
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxuw,retrieveres(264)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,s,x,u},4),NULL,(size_t []) {c,s,x,u},NULL,4,1.0,0);
	//x5924
	pushlhs(t2_5,1,0,0);
	pushrhs(retrieveres(264),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,-1.0,0);
	//x6484
	pushlhs(t2_41,1,0,0);
	pushrhs(retrieveres(264),1,1,0);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,1.0,0);
	//x6532
	pushlhs(t2hat_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxuw,retrieveres(264)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(264);
	pushres(initializeanything((size_t []) {s,c,s,s,x,u},6),NULL,(size_t []) {s,c,s,s,x,u},NULL,6,1.0,0);
	//x5086
	leftlookupandpush(920,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(283),gaxxhw},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,w},6),NULL,(size_t []) {s,s,s,s,x,w},NULL,6,1.0,0);
	//x5581
	leftlookupandpush(926,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(283),gaxxhw},(double []) {-1.0,1.0},(size_t *[]) {transarray[2],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,x,w},6),NULL,(size_t []) {c,s,s,s,x,w},NULL,6,1.0,0);
	//x5974
	leftlookupandpush(928,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(283),gaxxhw},(double []) {-1.0,1.0},(size_t *[]) {transarray[2],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s,x,w},6),NULL,(size_t []) {s,u,s,s,x,w},NULL,6,1.0,0);
	//x6992
	leftlookupandpush(921,t2_20,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(283),gaxxhw},(double []) {-1.0,1.0},(size_t *[]) {transarray[5],transarray[27]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x7029
	leftlookupandpush(929,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(283),gaxxhw},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[7]},NULL,2),0,0,1);
	queueremoval(283);
	pushres(initializeanything((size_t []) {s,s,u,s,x,w},6),NULL,(size_t []) {s,s,u,s,x,w},NULL,6,1.0,0);
	//x5106
	leftlookupandpush(935,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(286),gaxxhu},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,u},6),NULL,(size_t []) {s,s,s,s,x,u},NULL,6,1.0,0);
	//x5605
	leftlookupandpush(936,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(286),gaxxhu},(double []) {-1.0,1.0},(size_t *[]) {transarray[2],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,x,u},6),NULL,(size_t []) {c,s,s,s,x,u},NULL,6,1.0,0);
	//x5998
	leftlookupandpush(937,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(286),gaxxhu},(double []) {-1.0,1.0},(size_t *[]) {transarray[2],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s,x,u},6),NULL,(size_t []) {s,u,s,s,x,u},NULL,6,1.0,0);
	//x6994
	leftlookupandpush(636,t2_19,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(286),gaxxhu},(double []) {-1.0,1.0},(size_t *[]) {transarray[5],transarray[27]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x7061
	leftlookupandpush(939,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(286),gaxxhu},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[7]},NULL,2),0,0,1);
	queueremoval(286);
	pushres(initializeanything((size_t []) {s,s,u,s,x,u},6),NULL,(size_t []) {s,s,u,s,x,u},NULL,6,1.0,0);
	//x5107
	leftlookupandpush(940,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(287),gxxhu},(double []) {1.0,-1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,u},6),NULL,(size_t []) {s,s,s,s,x,u},NULL,6,1.0,0);
	//x5999
	leftlookupandpush(944,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(287),gxxhu},(double []) {-1.0,1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,x,u},6),NULL,(size_t []) {s,s,u,s,x,u},NULL,6,1.0,0);
	//x6458
	leftlookupandpush(941,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(287),gxxhu},(double []) {1.0,-1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,x,u},6),NULL,(size_t []) {c,s,s,s,x,u},NULL,6,1.0,0);
	//x6998
	leftlookupandpush(871,t2_21,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(287),gxxuh},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x7062
	leftlookupandpush(942,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(287),gxxhu},(double []) {1.0,-1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	queueremoval(287);
	pushres(initializeanything((size_t []) {s,u,s,s,x,u},6),NULL,(size_t []) {s,u,s,s,x,u},NULL,6,1.0,0);
	//x5115
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxuw,retrieveres(289)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,u},6),NULL,(size_t []) {s,s,s,s,x,u},NULL,6,1.0,0);
	//x5187
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxuw,retrieveres(289)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,s,x,u},4),NULL,(size_t []) {c,s,x,u},NULL,4,-1.0,0);
	//x5616
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxuw,retrieveres(289)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,u},6),NULL,(size_t []) {s,c,s,s,x,u},NULL,6,-1.0,0);
	//x6468
	leftlookupandpush(913,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gapxuw,retrieveres(289)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,u},6),NULL,(size_t []) {s,c,s,s,x,u},NULL,6,1.0,0);
	//x7071
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxuw,retrieveres(289)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	queueremoval(289);
	pushres(initializeanything((size_t []) {s,s,u,s,x,u},6),NULL,(size_t []) {s,s,u,s,x,u},NULL,6,1.0,0);
	//x5117
	leftlookupandpush(945,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(290),gaxxhu},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,u},6),NULL,(size_t []) {s,s,s,s,x,u},NULL,6,1.0,0);
	//x5935
	leftlookupandpush(943,t2_19,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(290),gaxxhu},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[27]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,-1.0,0);
	//x6011
	leftlookupandpush(946,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(290),gaxxhu},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,x,u},6),NULL,(size_t []) {s,s,u,s,x,u},NULL,6,-1.0,0);
	//x6470
	leftlookupandpush(947,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(290),gaxxhu},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,x,u},6),NULL,(size_t []) {c,s,s,s,x,u},NULL,6,1.0,0);
	//x7074
	leftlookupandpush(949,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(290),gaxxhu},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[7]},NULL,2),0,0,1);
	queueremoval(290);
	pushres(initializeanything((size_t []) {s,u,s,s,x,u},6),NULL,(size_t []) {s,u,s,s,x,u},NULL,6,1.0,0);
	//x5203
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcww,retrieveres(307)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s,c,w},6),NULL,(size_t []) {s,s,s,s,c,w},NULL,6,1.0,0);
	//x5665
	leftlookupandpush(953,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gapcww,retrieveres(307)},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,w},6),NULL,(size_t []) {s,c,s,s,c,w},NULL,6,1.0,0);
	//x6070
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcww,retrieveres(307)},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,w},6),NULL,(size_t []) {s,s,u,s,c,w},NULL,6,1.0,0);
	//x6343
	leftlookupandpush(658,t2_11,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcww,retrieveres(307)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,-1.0,0);
	//x6575
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcww,retrieveres(307)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	queueremoval(307);
	pushres(initializeanything((size_t []) {s,c,s,s,c,w},6),NULL,(size_t []) {s,c,s,s,c,w},NULL,6,1.0,0);
	//x5213
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpww,retrieveres(311)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[11]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c,s,w},6),NULL,(size_t []) {s,s,s,c,s,w},NULL,6,1.0,0);
	//x5498
	leftlookupandpush(738,t2_15,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcww,retrieveres(311)},(double []) {1.0,-1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x5676
	leftlookupandpush(961,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gcpww,retrieveres(311)},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[11]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c,s,w},6),NULL,(size_t []) {s,c,s,c,s,w},NULL,6,1.0,0);
	//x6081
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpww,retrieveres(311)},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[11]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,c,s,w},6),NULL,(size_t []) {s,s,u,c,s,w},NULL,6,1.0,0);
	//x6587
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpww,retrieveres(311)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[11]},NULL,2),2,1,1);
	queueremoval(311);
	pushres(initializeanything((size_t []) {s,c,s,c,s,w},6),NULL,(size_t []) {s,c,s,c,s,w},NULL,6,1.0,0);
	//x5249
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(320),gxhwh},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[6]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x5256
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(320),ghxhw},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,1.0,0);
	//x5260
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(320),ghxhw},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,1.0,0);
	//x5516
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(320)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x6096
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(320),gxhwh},(double []) {-1.0,1.0},(size_t *[]) {transarray[2],transarray[6]},NULL,2),0,0,1);
	queueremoval(320);
	pushres(initializeanything((size_t []) {u,s,s,w},4),NULL,(size_t []) {u,s,s,w},NULL,4,1.0,0);
	//x5076
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(228),gpxhw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	queueremoval(228);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,1.0,0);
	//x5059
	leftlookupandpush(640,t3_28,transarray[33],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(271),gxxhu},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,x},6),NULL,(size_t []) {s,c,s,s,s,x},NULL,6,1.0,0);
	//x5116
	leftlookupandpush(955,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(271),gxxhu},(double []) {1.0,1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,u},6),NULL,(size_t []) {s,s,s,s,x,u},NULL,6,1.0,0);
	//x5617
	leftlookupandpush(958,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(271),gxxhu},(double []) {1.0,1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,x,u},6),NULL,(size_t []) {c,s,s,s,x,u},NULL,6,-1.0,0);
	//x5931
	leftlookupandpush(948,t2_21,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(271),gxxhu},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,-1.0,0);
	//x6010
	leftlookupandpush(959,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(271),gxxhu},(double []) {1.0,1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s,x,u},6),NULL,(size_t []) {s,u,s,s,x,u},NULL,6,-1.0,0);
	//x7073
	leftlookupandpush(957,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(271),gxxhu},(double []) {1.0,1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	queueremoval(271);
	pushres(initializeanything((size_t []) {s,s,u,s,x,u},6),NULL,(size_t []) {s,s,u,s,x,u},NULL,6,1.0,0);
	//x5114
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxpuw,retrieveres(288)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[11]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,x,s,u},6),NULL,(size_t []) {s,s,s,x,s,u},NULL,6,1.0,0);
	//x5615
	leftlookupandpush(967,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gxpuw,retrieveres(288)},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[11]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,x,s,u},6),NULL,(size_t []) {s,c,s,x,s,u},NULL,6,1.0,0);
	//x5923
	pushlhs(t2_5,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(288)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,-1.0,0);
	//x6008
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxpuw,retrieveres(288)},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[11]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,x,s,u},6),NULL,(size_t []) {s,s,u,x,s,u},NULL,6,1.0,0);
	//x6467
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxpuw,retrieveres(288)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[11]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,x,s,u},6),NULL,(size_t []) {s,c,s,x,s,u},NULL,6,1.0,0);
	//x6483
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(288)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(288);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,1.0,0);
	//x5204
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpww,retrieveres(308)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[11]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c,s,w},6),NULL,(size_t []) {s,s,s,c,s,w},NULL,6,1.0,0);
	//x5230
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpww,retrieveres(308)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[11]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,w},4),NULL,(size_t []) {c,c,s,w},NULL,4,-1.0,0);
	//x5666
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpww,retrieveres(308)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[11]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c,s,w},6),NULL,(size_t []) {s,c,s,c,s,w},NULL,6,-1.0,0);
	//x6345
	leftlookupandpush(966,t2_15,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcpww,retrieveres(308)},(double []) {1.0,1.0},(size_t *[]) {transarray[6],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,-1.0,0);
	//x6576
	leftlookupandpush(983,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gcpww,retrieveres(308)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[11]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c,s,w},6),NULL,(size_t []) {s,c,s,c,s,w},NULL,6,1.0,0);
	//x7160
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpww,retrieveres(308)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[11]},NULL,2),2,1,1);
	queueremoval(308);
	pushres(initializeanything((size_t []) {s,s,u,c,s,w},6),NULL,(size_t []) {s,s,u,c,s,w},NULL,6,1.0,0);
	//x5206
	leftlookupandpush(977,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(310),gxchw},(double []) {1.0,-1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,c,w},6),NULL,(size_t []) {s,s,s,s,c,w},NULL,6,1.0,0);
	//x6072
	leftlookupandpush(981,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(310),gxchw},(double []) {-1.0,1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,w},6),NULL,(size_t []) {s,s,u,s,c,w},NULL,6,1.0,0);
	//x6347
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(310)},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,-1.0,0);
	//x6578
	leftlookupandpush(978,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(310),gxchw},(double []) {1.0,-1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,w},6),NULL,(size_t []) {c,s,s,s,c,w},NULL,6,1.0,0);
	//x7163
	leftlookupandpush(980,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(310),gxchw},(double []) {1.0,-1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s,c,w},6),NULL,(size_t []) {s,u,s,s,c,w},NULL,6,1.0,0);
	//x7204
	leftlookupandpush(992,t2_15,transarray[1],NULL,2,0);
	pushrhs(retrieveres(310),2,1,0);
	queueremoval(310);
	pushres(initializeanything((size_t []) {s,c,s,s,c,x},6),NULL,(size_t []) {s,c,s,s,c,x},NULL,6,1.0,0);
	runbatch();
}
