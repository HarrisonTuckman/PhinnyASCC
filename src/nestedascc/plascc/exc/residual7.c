#include <stdio.h>
#include <stdlib.h>
#include "array.h"
#include "batchengine.h"

void residual7(struct doublearray **T,struct doublearray **defT,double **allbras,struct doublearray **hams,size_t **transarray,int **redarray,struct perm **permarray,size_t s,size_t c,size_t u,size_t n,size_t v,size_t x,size_t w){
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
	double *bra3_0__ket0_0=*allbras++;
	double *bra3_2__ket0_0=*allbras++;
	double *bra3_5__ket0_0=*allbras++;
	double *bra3_18__ket0_0=*allbras++;
	double *bra3_24__ket0_0=*allbras++;


	//x41800
	pushlhs(t2_4,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpu,retrieveres(371),retrieveres(372),retrieveres(908)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,s},6),NULL,(size_t []) {s,s,u,s,c,s},NULL,6,1.0,0);
	//x41801
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1244),retrieveres(1245)},(double []) {1.0,1.0},(size_t *[]) {transarray[6],transarray[6]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {u,s,s,s,c,s},6),NULL,(size_t []) {u,s,s,s,c,s},NULL,6,1.0,0);
	//x41802
	leftlookupandpush(6964,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(373),retrieveres(374),gxchp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,s},6),NULL,(size_t []) {s,s,u,s,c,s},NULL,6,1.0,0);
	//x41803
	leftlookupandpush(6354,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(375),retrieveres(376),gaxchp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s,c,s},6),NULL,(size_t []) {s,u,s,s,c,s},NULL,6,1.0,0);
	//x41804
	leftlookupandpush(5963,t3_12,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxcwp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,-1.0,0);
	//x41805
	leftlookupandpush(5964,t3_15,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gacxpw},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,s},6),NULL,(size_t []) {s,s,u,s,c,s},NULL,6,-1.0,0);
	//x41806
	leftlookupandpush(5965,t3_11,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxcup},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x41807
	leftlookupandpush(5966,t3_14,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gacxpu},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,s},6),NULL,(size_t []) {s,s,u,s,c,s},NULL,6,-1.0,0);
	//x41808
	pushlhs(arraytranspose(t3_9,transarray[18],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcpp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x41810
	leftlookupandpush(5967,t3_3,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gccwp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,-1.0,0);
	//x41811
	leftlookupandpush(5968,t3_6,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaccpw},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,s},6),NULL,(size_t []) {s,s,u,s,c,s},NULL,6,-1.0,0);
	//x41812
	leftlookupandpush(5969,t3_2,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gccup},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x41813
	leftlookupandpush(5970,t3_5,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaccpu},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,s},6),NULL,(size_t []) {s,s,u,s,c,s},NULL,6,-1.0,0);
	//x41814
	pushlhs(arraytranspose(t3_0,transarray[18],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccpp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x41817
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpw,retrieveres(331),retrieveres(877)},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,s},6),NULL,(size_t []) {s,s,u,s,c,s},NULL,6,1.0,0);
	//x41818
	pushlhs(t2_2,2,0,0);
	pushrhs(gucpw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,-1.0,0);
	//x41819
	leftlookupandpush(6232,t2_4,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpu,retrieveres(335),retrieveres(878),retrieveres(907)},(double []) {1.0,1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,s},6),NULL,(size_t []) {s,s,u,s,c,s},NULL,6,1.0,0);
	//x41820
	pushlhs(t2_1,2,0,0);
	pushrhs(gucpu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,-1.0,0);
	//x41821
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1250),retrieveres(1251)},(double []) {1.0,1.0},(size_t *[]) {transarray[12],transarray[12]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {u,s,s,s,c,s},6),NULL,(size_t []) {u,s,s,s,c,s},NULL,6,1.0,0);
	//x41822
	leftlookupandpush(6962,t2hat_5,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(389),retrieveres(733),gxcph},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,s},6),NULL,(size_t []) {s,s,u,s,c,s},NULL,6,1.0,0);
	//x41823
	leftlookupandpush(4163,t3_16,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gcxwp},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x41824
	leftlookupandpush(4164,t3_14,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gcxup},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x41825
	leftlookupandpush(4165,t3_9,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gcxpp},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x41826
	leftlookupandpush(4166,t3_7,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gccwp},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x41827
	leftlookupandpush(4167,t3_5,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gccup},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x41828
	pushlhs(arraytranspose(t3_0,transarray[19],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccpp},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x41830
	pushlhs(t1_2,0,0,0);
	pushrhs(gcupw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,-1.0,0);
	//x41831
	pushlhs(t1_1,0,0,0);
	pushrhs(gcupu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,-1.0,0);
	//x41832
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcupp,retrieveres(1239)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x41833
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(373),retrieveres(374),gxchp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x41834
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(377),retrieveres(378),retrieveres(699),gcchp},(double []) {1.0,1.0,-1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[10],transarray[11]},NULL,4),0,0,1);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x41866
	pushlhs(t1_7,0,0,1);
	pushrhs(gxcwp,0,0,0);
	pushres(initializeanything((size_t []) {u,c,w,s},4),NULL,(size_t []) {u,c,w,s},NULL,4,1.0,0);
	//x41869
	pushlhs(t1_7,0,0,1);
	pushrhs(gxcup,0,0,0);
	pushres(initializeanything((size_t []) {u,c,u,s},4),NULL,(size_t []) {u,c,u,s},NULL,4,1.0,0);
	//x41881
	pushlhs(t2_2,2,0,0);
	pushrhs(gccpw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,c,s},6),NULL,(size_t []) {s,s,s,c,c,s},NULL,6,1.0,0);
	//x41882
	pushlhs(t2_1,2,0,0);
	pushrhs(gccpu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,c,s},6),NULL,(size_t []) {s,s,s,c,c,s},NULL,6,1.0,0);
	//x41883
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1253)},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,u,s,s},6),NULL,(size_t []) {s,s,u,u,s,s},NULL,6,1.0,0);
	//x41884
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghupw,retrieveres(1254)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s,u,s},6),NULL,(size_t []) {s,s,u,s,u,s},NULL,6,1.0,0);
	//x41885
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gauhpw,retrieveres(1111)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,u,s,s},6),NULL,(size_t []) {s,s,u,u,s,s},NULL,6,-1.0,0);
	//x41886
	leftlookupandpush(6963,t2_22,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(406),retrieveres(407),gxhhp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s,s,s},6),NULL,(size_t []) {s,u,u,s,s,s},NULL,6,1.0,0);
	//x41887
	leftlookupandpush(7038,t2_22,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(408),retrieveres(409),gaxhhp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s,s,s},6),NULL,(size_t []) {s,u,u,s,s,s},NULL,6,1.0,0);
	//x41888
	pushlhs(arraytranspose(t3_14,transarray[18],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhpp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,u,s,s},6),NULL,(size_t []) {s,s,u,u,s,s},NULL,6,-1.0,0);
	//x41889
	leftlookupandpush(7039,t2_22,transarray[3],NULL,2,0);
	pushrhs(gxhpp,0,0,0);
	pushres(initializeanything((size_t []) {s,u,u,s,s,s},6),NULL,(size_t []) {s,u,u,s,s,s},NULL,6,-1.0,0);
	//x41900
	leftlookupandpush(6413,t2hat_15,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gxupp,retrieveres(1237)},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {c,s,u,u,s,s},6),NULL,(size_t []) {c,s,u,u,s,s},NULL,6,1.0,0);
	//x41901
	leftlookupandpush(1257,t2_49,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gxppp,retrieveres(325),retrieveres(326)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {c,u,u,s,s,s},6),NULL,(size_t []) {c,u,u,s,s,s},NULL,6,-1.0,0);
	//x41902
	leftlookupandpush(6409,t2_46,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gxupp,retrieveres(1056)},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {c,s,u,u,s,s},6),NULL,(size_t []) {c,s,u,u,s,s},NULL,6,1.0,0);
	//x41909
	leftlookupandpush(6839,t2_15,transarray[1],NULL,2,0);
	pushrhs(gxupw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x,u,s},6),NULL,(size_t []) {s,c,s,x,u,s},NULL,6,1.0,0);
	//x41910
	leftlookupandpush(6840,t2_12,transarray[1],NULL,2,0);
	pushrhs(gxupu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x,u,s},6),NULL,(size_t []) {s,c,s,x,u,s},NULL,6,1.0,0);
	//x41912
	leftlookupandpush(7045,t2_15,transarray[1],NULL,2,0);
	pushrhs(guxpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u,x,s},6),NULL,(size_t []) {s,c,s,u,x,s},NULL,6,1.0,0);
	//x41913
	leftlookupandpush(7046,t2_12,transarray[1],NULL,2,0);
	pushrhs(guxpu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u,x,s},6),NULL,(size_t []) {s,c,s,u,x,s},NULL,6,1.0,0);
	//x41920
	leftlookupandpush(6807,t2_24,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxwp},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,1.0,0);
	//x41921
	leftlookupandpush(6808,t2_21,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxup},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,1.0,0);
	//x41922
	leftlookupandpush(6809,t2_18,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxpp},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,1.0,0);
	//x41924
	leftlookupandpush(6810,t2_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcwp},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,1.0,0);
	//x41925
	leftlookupandpush(6811,t2_12,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcup},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,1.0,0);
	//x41926
	leftlookupandpush(6812,t2_9,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcpp},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,1.0,0);
	//x41927
	leftlookupandpush(6813,t2_2,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhwp},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,1.0,0);
	//x41928
	leftlookupandpush(6814,t2_1,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhup},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,1.0,0);
	//x41932
	leftlookupandpush(7003,t2_21,transarray[3],NULL,2,0);
	pushrhs(gxxpw,0,0,0);
	pushres(initializeanything((size_t []) {s,u,s,x,s,w},6),NULL,(size_t []) {s,u,s,x,s,w},NULL,6,-1.0,0);
	//x41933
	leftlookupandpush(7057,t2_21,transarray[3],NULL,2,0);
	pushrhs(gaxxpw,0,0,0);
	pushres(initializeanything((size_t []) {s,u,s,x,s,w},6),NULL,(size_t []) {s,u,s,x,s,w},NULL,6,-1.0,0);
	//x41934
	leftlookupandpush(7058,t2_21,transarray[3],NULL,2,0);
	pushrhs(gxxpu,0,0,0);
	pushres(initializeanything((size_t []) {s,u,s,x,s,u},6),NULL,(size_t []) {s,u,s,x,s,u},NULL,6,-1.0,0);
	//x41935
	leftlookupandpush(7059,t2_21,transarray[3],NULL,2,0);
	pushrhs(gaxxpu,0,0,0);
	pushres(initializeanything((size_t []) {s,u,s,x,s,u},6),NULL,(size_t []) {s,u,s,x,s,u},NULL,6,1.0,0);
	//x41945
	leftlookupandpush(7047,t2_15,transarray[1],NULL,2,0);
	pushrhs(gxxpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x,x,s},6),NULL,(size_t []) {s,c,s,x,x,s},NULL,6,-1.0,0);
	//x41946
	leftlookupandpush(7048,t2_12,transarray[1],NULL,2,0);
	pushrhs(gxxpu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x,x,s},6),NULL,(size_t []) {s,c,s,x,x,s},NULL,6,-1.0,0);
	//x41947
	leftlookupandpush(7060,t2_21,transarray[3],NULL,2,0);
	pushrhs(gxcpw,0,0,0);
	pushres(initializeanything((size_t []) {s,u,s,c,s,w},6),NULL,(size_t []) {s,u,s,c,s,w},NULL,6,-1.0,0);
	//x41948
	leftlookupandpush(7063,t2_21,transarray[3],NULL,2,0);
	pushrhs(gaxcpw,0,0,0);
	pushres(initializeanything((size_t []) {s,u,s,c,s,w},6),NULL,(size_t []) {s,u,s,c,s,w},NULL,6,1.0,0);
	//x41954
	leftlookupandpush(6157,t2_16,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {ghupw,retrieveres(1254)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s,u,s},6),NULL,(size_t []) {s,c,u,s,u,s},NULL,6,-1.0,0);
	//x41955
	pushlhs(t2_14,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gauhpw,retrieveres(1111)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,u,u,s,s},6),NULL,(size_t []) {s,c,u,u,s,s},NULL,6,1.0,0);
	//x41956
	leftlookupandpush(7043,t2_49,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(406),retrieveres(407),gxhhp},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {c,u,u,s,s,s},6),NULL,(size_t []) {c,u,u,s,s,s},NULL,6,1.0,0);
	//x41957
	leftlookupandpush(7041,t2_22,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(433),retrieveres(434),gaxhcp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,u,u,c,s,s},6),NULL,(size_t []) {s,u,u,c,s,s},NULL,6,1.0,0);
	//x41962
	pushlhs(t1_6,0,0,1);
	pushrhs(gxuwu,0,0,0);
	pushres(initializeanything((size_t []) {s,u,w,u},4),NULL,(size_t []) {s,u,w,u},NULL,4,1.0,0);
	//x41965
	pushlhs(t1_2,0,0,0);
	pushrhs(gcuww,2,1,0);
	pushres(initializeanything((size_t []) {s,c,u,w},4),NULL,(size_t []) {s,c,u,w},NULL,4,1.0,0);
	//x41966
	pushlhs(t1_1,0,0,0);
	pushrhs(gcuwu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,u,w},4),NULL,(size_t []) {s,c,u,w},NULL,4,1.0,0);
	//x41967
	pushlhs(t1_6,0,0,1);
	pushrhs(gxuuu,0,0,0);
	pushres(initializeanything((size_t []) {s,u,u,u},4),NULL,(size_t []) {s,u,u,u},NULL,4,1.0,0);
	//x41968
	pushlhs(t1_6,0,0,1);
	pushrhs(gxuup,0,0,0);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x41970
	pushlhs(t1_3,0,0,1);
	pushrhs(gcuup,0,0,0);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x41971
	pushlhs(t1_2,0,0,0);
	pushrhs(gxuuw,2,1,0);
	pushres(initializeanything((size_t []) {s,x,u,u},4),NULL,(size_t []) {s,x,u,u},NULL,4,1.0,0);
	//x41976
	pushlhs(t1_2,0,0,0);
	pushrhs(gcuuw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,u,u},4),NULL,(size_t []) {s,c,u,u},NULL,4,1.0,0);
	//x41977
	pushlhs(t1_1,0,0,0);
	pushrhs(gcuuu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,u,u},4),NULL,(size_t []) {s,c,u,u},NULL,4,1.0,0);
	//x41978
	pushlhs(t1_2,0,0,0);
	pushrhs(ghuuw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x41979
	pushlhs(t1_1,0,0,0);
	pushrhs(ghuuu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x41980
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghuup,retrieveres(1260)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x41981
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(463),retrieveres(767),gxhhu},(double []) {1.0,-1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,s,s,u},4),NULL,(size_t []) {u,s,s,u},NULL,4,1.0,0);
	//x41984
	pushlhs(t1_6,0,0,1);
	pushrhs(gxupp,0,0,0);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,-1.0,0);
	//x41985
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxppp,retrieveres(325),retrieveres(326)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,-1.0,0);
	//x41986
	pushlhs(t1_3,0,0,1);
	pushrhs(gcupp,0,0,0);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,-1.0,0);
	//x42001
	pushlhs(t1_2,0,0,0);
	pushrhs(ghupw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,-1.0,0);
	//x42002
	pushlhs(t1_1,0,0,0);
	pushrhs(ghupu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,-1.0,0);
	//x42003
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghupp,retrieveres(1261)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x42004
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(406),retrieveres(407),gxhhp},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x42013
	pushlhs(t1_6,0,0,1);
	pushrhs(gxuwp,0,0,0);
	pushres(initializeanything((size_t []) {s,u,w,s},4),NULL,(size_t []) {s,u,w,s},NULL,4,1.0,0);
	//x42014
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxppw,retrieveres(500),retrieveres(501)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,s,s,w},4),NULL,(size_t []) {u,s,s,w},NULL,4,1.0,0);
	//x42015
	pushlhs(t1_3,0,0,1);
	pushrhs(gcuwp,0,0,0);
	pushres(initializeanything((size_t []) {s,u,w,s},4),NULL,(size_t []) {s,u,w,s},NULL,4,1.0,0);
	//x42016
	pushlhs(t2hat_1,2,0,0);
	pushrhs(guxpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u,x,s},6),NULL,(size_t []) {s,c,s,u,x,s},NULL,6,-1.0,0);
	//x42017
	pushlhs(t2hat_0,2,0,0);
	pushrhs(guxpu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u,x,s},6),NULL,(size_t []) {s,c,s,u,x,s},NULL,6,-1.0,0);
	//x42019
	pushlhs(t2hat_1,2,0,0);
	pushrhs(gxupw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x,u,s},6),NULL,(size_t []) {s,c,s,x,u,s},NULL,6,-1.0,0);
	//x42020
	pushlhs(t2hat_0,2,0,0);
	pushrhs(gxupu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x,u,s},6),NULL,(size_t []) {s,c,s,x,u,s},NULL,6,-1.0,0);
	//x42021
	pushlhs(t1_2,0,0,0);
	pushrhs(guxpw,2,1,0);
	pushres(initializeanything((size_t []) {s,u,x,s},4),NULL,(size_t []) {s,u,x,s},NULL,4,1.0,0);
	//x42022
	pushlhs(t1_1,0,0,0);
	pushrhs(guxpu,2,1,0);
	pushres(initializeanything((size_t []) {s,u,x,s},4),NULL,(size_t []) {s,u,x,s},NULL,4,1.0,0);
	//x42027
	leftlookupandpush(6850,t2_20,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxpw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,1.0,0);
	//x42028
	leftlookupandpush(6851,t2hat_6,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxpw},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,-1.0,0);
	//x42029
	leftlookupandpush(6852,t2_19,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxpu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,1.0,0);
	//x42030
	leftlookupandpush(6853,t2hat_5,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxpu},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,-1.0,0);
	//x42032
	leftlookupandpush(6855,t2_11,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gacxpw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,1.0,0);
	//x42033
	leftlookupandpush(6856,t2hat_1,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcpw},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,-1.0,0);
	//x42034
	leftlookupandpush(6857,t2_10,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gacxpu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,1.0,0);
	//x42035
	leftlookupandpush(6858,t2hat_0,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcpu},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,-1.0,0);
	//x42036
	leftlookupandpush(6181,t2_2,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahxpw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,1.0,0);
	//x42037
	leftlookupandpush(6182,t2_1,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahxpu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,1.0,0);
	//x42041
	leftlookupandpush(7002,t2_19,transarray[3],NULL,2,0);
	pushrhs(gaxxpw,0,0,0);
	pushres(initializeanything((size_t []) {s,s,u,x,s,w},6),NULL,(size_t []) {s,s,u,x,s,w},NULL,6,-1.0,0);
	//x42042
	leftlookupandpush(7108,t2_19,transarray[3],NULL,2,0);
	pushrhs(gxxpw,0,0,0);
	pushres(initializeanything((size_t []) {s,s,u,x,s,w},6),NULL,(size_t []) {s,s,u,x,s,w},NULL,6,-1.0,0);
	//x42043
	leftlookupandpush(7019,t2hat_5,transarray[3],NULL,2,0);
	pushrhs(gxxwp,0,0,0);
	pushres(initializeanything((size_t []) {s,s,u,x,w,s},6),NULL,(size_t []) {s,s,u,x,w,s},NULL,6,1.0,0);
	//x42044
	leftlookupandpush(7109,t2_19,transarray[3],NULL,2,0);
	pushrhs(gaxxpu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,u,x,s,u},6),NULL,(size_t []) {s,s,u,x,s,u},NULL,6,-1.0,0);
	//x42045
	leftlookupandpush(7111,t2_19,transarray[3],NULL,2,0);
	pushrhs(gxxpu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,u,x,s,u},6),NULL,(size_t []) {s,s,u,x,s,u},NULL,6,1.0,0);
	//x42046
	leftlookupandpush(7110,t2hat_5,transarray[3],NULL,2,0);
	pushrhs(gxxup,0,0,0);
	pushres(initializeanything((size_t []) {s,s,u,x,u,s},6),NULL,(size_t []) {s,s,u,x,u,s},NULL,6,1.0,0);
	//x42047
	pushlhs(t1_5,0,0,0);
	pushrhs(guxpw,2,1,0);
	pushres(initializeanything((size_t []) {c,u,x,s},4),NULL,(size_t []) {c,u,x,s},NULL,4,-1.0,0);
	//x42048
	pushlhs(t1_4,0,0,0);
	pushrhs(guxpu,2,1,0);
	pushres(initializeanything((size_t []) {c,u,x,s},4),NULL,(size_t []) {c,u,x,s},NULL,4,-1.0,0);
	//x42057
	pushlhs(t2hat_1,2,0,0);
	pushrhs(gxxpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x,x,s},6),NULL,(size_t []) {s,c,s,x,x,s},NULL,6,1.0,0);
	//x42058
	pushlhs(t2hat_0,2,0,0);
	pushrhs(gxxpu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x,x,s},6),NULL,(size_t []) {s,c,s,x,x,s},NULL,6,1.0,0);
	//x42059
	leftlookupandpush(7112,t2_19,transarray[3],NULL,2,0);
	pushrhs(gaxcpw,0,0,0);
	pushres(initializeanything((size_t []) {s,s,u,c,s,w},6),NULL,(size_t []) {s,s,u,c,s,w},NULL,6,-1.0,0);
	//x42060
	leftlookupandpush(7118,t2_19,transarray[3],NULL,2,0);
	pushrhs(gxcpw,0,0,0);
	pushres(initializeanything((size_t []) {s,s,u,c,s,w},6),NULL,(size_t []) {s,s,u,c,s,w},NULL,6,1.0,0);
	//x42061
	leftlookupandpush(7113,t2hat_5,transarray[3],NULL,2,0);
	pushrhs(gxcwp,0,0,0);
	pushres(initializeanything((size_t []) {s,s,u,c,w,s},6),NULL,(size_t []) {s,s,u,c,w,s},NULL,6,1.0,0);
	//x42066
	pushlhs(t1_7,0,0,1);
	pushrhs(gaxhpw,0,0,0);
	pushres(initializeanything((size_t []) {u,s,s,w},4),NULL,(size_t []) {u,s,s,w},NULL,4,-1.0,0);
	//x42070
	pushlhs(t1_6,0,0,1);
	pushrhs(gxuuw,0,0,0);
	pushres(initializeanything((size_t []) {s,u,u,w},4),NULL,(size_t []) {s,u,u,w},NULL,4,-1.0,0);
	//x42073
	pushlhs(t1_2,0,0,0);
	pushrhs(gucww,2,1,0);
	pushres(initializeanything((size_t []) {s,u,c,w},4),NULL,(size_t []) {s,u,c,w},NULL,4,-1.0,0);
	//x42074
	pushlhs(t1_1,0,0,0);
	pushrhs(gucwu,2,1,0);
	pushres(initializeanything((size_t []) {s,u,c,w},4),NULL,(size_t []) {s,u,c,w},NULL,4,-1.0,0);
	//x42080
	pushlhs(t1_6,0,0,1);
	pushrhs(gxuuu,0,0,0);
	pushres(initializeanything((size_t []) {s,u,u,u},4),NULL,(size_t []) {s,u,u,u},NULL,4,-1.0,0);
	//x42081
	pushlhs(t1_6,0,0,1);
	pushrhs(gxupu,0,0,0);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,-1.0,0);
	//x42082
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxpup,retrieveres(1234),retrieveres(1235)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,s,u,s},4),NULL,(size_t []) {u,s,u,s},NULL,4,1.0,0);
	//x42083
	pushlhs(t1_3,0,0,1);
	pushrhs(gcupu,0,0,0);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,-1.0,0);
	//x42084
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {ghupu,retrieveres(1264)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x42085
	pushlhs(t1_2,0,0,0);
	pushrhs(guxuw,2,1,0);
	pushres(initializeanything((size_t []) {s,u,x,u},4),NULL,(size_t []) {s,u,x,u},NULL,4,-1.0,0);
	//x42090
	pushlhs(t1_2,0,0,0);
	pushrhs(gucuw,2,1,0);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,-1.0,0);
	//x42091
	pushlhs(t1_1,0,0,0);
	pushrhs(gucuu,2,1,0);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,-1.0,0);
	//x42092
	pushlhs(t1_2,0,0,0);
	pushrhs(guhuw,2,1,0);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,-1.0,0);
	//x42093
	pushlhs(t1_1,0,0,0);
	pushrhs(guhuu,2,1,0);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,-1.0,0);
	//x42094
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(536),retrieveres(967),gxhuh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,s,s,u},4),NULL,(size_t []) {u,s,s,u},NULL,4,1.0,0);
	//x42095
	pushlhs(t1_7,0,0,1);
	pushrhs(gaxhpu,0,0,0);
	pushres(initializeanything((size_t []) {u,s,s,u},4),NULL,(size_t []) {u,s,s,u},NULL,4,1.0,0);
	//x42097
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gaxppu,retrieveres(1049),retrieveres(1050)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,transarray[2],transarray[2]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,s,s,u},4),NULL,(size_t []) {u,s,s,u},NULL,4,1.0,0);
	//x42098
	pushlhs(t1_6,0,0,1);
	pushrhs(gaxupu,0,0,0);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,-1.0,0);
	//x42099
	pushlhs(t1_3,0,0,1);
	pushrhs(gacupu,0,0,0);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,-1.0,0);
	//x42100
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gahupu,retrieveres(1112)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,-1.0,0);
	//x42110
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(768),retrieveres(769),gaxhhu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,s,s,u},4),NULL,(size_t []) {u,s,s,u},NULL,4,-1.0,0);
	//x42112
	pushlhs(t1_6,0,0,1);
	pushrhs(gxuup,0,0,0);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,-1.0,0);
	//x42113
	pushlhs(t1_6,0,0,1);
	pushrhs(gxupp,0,0,0);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,-1.0,0);
	//x42114
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxppp,retrieveres(888),retrieveres(889)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x42115
	pushlhs(t1_3,0,0,1);
	pushrhs(gcupp,0,0,0);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,-1.0,0);
	//x42116
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {ghupp,retrieveres(1265)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x42122
	pushlhs(t1_2,0,0,0);
	pushrhs(gucpw,2,1,0);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,-1.0,0);
	//x42123
	pushlhs(t1_1,0,0,0);
	pushrhs(gucpu,2,1,0);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,-1.0,0);
	//x42130
	pushlhs(t1_2,0,0,0);
	pushrhs(guhpw,2,1,0);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,-1.0,0);
	//x42131
	pushlhs(t1_1,0,0,0);
	pushrhs(guhpu,2,1,0);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,-1.0,0);
	//x42132
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(561),retrieveres(794),gxhph},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x42139
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxupp,retrieveres(1266)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x42140
	pushlhs(t1_7,0,0,1);
	pushrhs(gxupp,0,0,0);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x42141
	pushlhs(t2_76,1,0,1);
	pushrhs(gxxpp,1,0,0);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,-1.0,0);
	//x42142
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxcpp},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,-1.0,0);
	//x42143
	pushlhs(t2_49,1,0,1);
	pushrhs(gcxpp,1,0,0);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,-1.0,0);
	//x42153
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gucpp,retrieveres(1267)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x42154
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(555),retrieveres(690),gxcph},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x42155
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(556),retrieveres(557),retrieveres(1156),gccph},(double []) {-1.0,-1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[2],transarray[8]},NULL,4),0,0,1);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x42166
	pushlhs(t1_0,0,0,0);
	pushrhs(gccpp,2,1,0);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,-1.0,0);
	//x42190
	pushlhs(t1_3,0,0,1);
	pushrhs(gcuww,0,0,0);
	pushres(initializeanything((size_t []) {s,u,w,w},4),NULL,(size_t []) {s,u,w,w},NULL,4,1.0,0);
	//x42192
	pushlhs(t1_3,0,0,1);
	pushrhs(gcuuw,0,0,0);
	pushres(initializeanything((size_t []) {s,u,u,w},4),NULL,(size_t []) {s,u,u,w},NULL,4,1.0,0);
	//x42202
	pushlhs(t1_6,0,0,1);
	pushrhs(gxuwu,0,0,0);
	pushres(initializeanything((size_t []) {s,u,w,u},4),NULL,(size_t []) {s,u,w,u},NULL,4,1.0,0);
	//x42203
	pushlhs(t1_3,0,0,1);
	pushrhs(gcuwu,0,0,0);
	pushres(initializeanything((size_t []) {s,u,w,u},4),NULL,(size_t []) {s,u,w,u},NULL,4,1.0,0);
	//x42205
	pushlhs(t1_3,0,0,1);
	pushrhs(gcuuu,0,0,0);
	pushres(initializeanything((size_t []) {s,u,u,u},4),NULL,(size_t []) {s,u,u,u},NULL,4,1.0,0);
	//x42218
	pushlhs(t1_0,0,0,1);
	pushrhs(ghcuu,0,0,0);
	pushres(initializeanything((size_t []) {s,c,u,u},4),NULL,(size_t []) {s,c,u,u},NULL,4,-1.0,0);
	//x42219
	pushlhs(t1_5,0,0,0);
	pushrhs(guhuw,2,1,0);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x42220
	pushlhs(t1_4,0,0,0);
	pushrhs(guhuu,2,1,0);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x42221
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(974),retrieveres(975),gxhuc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,c,s,u},4),NULL,(size_t []) {u,c,s,u},NULL,4,-1.0,0);
	//x42222
	leftlookupandpush(6657,t2_52,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhuw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,-1.0,0);
	//x42223
	leftlookupandpush(6658,t2_49,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhuu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,-1.0,0);
	//x42224
	leftlookupandpush(6659,t2_41,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchuw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,-1.0,0);
	//x42247
	pushlhs(t1_0,0,0,1);
	pushrhs(ghcuu,0,0,0);
	pushres(initializeanything((size_t []) {s,c,u,u},4),NULL,(size_t []) {s,c,u,u},NULL,4,-1.0,0);
	//x42250
	pushlhs(t1_0,0,0,1);
	pushrhs(gahcuu,0,0,0);
	pushres(initializeanything((size_t []) {s,c,u,u},4),NULL,(size_t []) {s,c,u,u},NULL,4,-1.0,0);
	//x42253
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(972),retrieveres(973),gaxhcu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,c,s,u},4),NULL,(size_t []) {u,c,s,u},NULL,4,1.0,0);
	//x42254
	leftlookupandpush(6067,t2_50,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhwu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,-1.0,0);
	//x42255
	leftlookupandpush(6068,t2hat_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahxuw},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,-1.0,0);
	//x42256
	leftlookupandpush(6069,t2_49,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhuu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,-1.0,0);
	//x42257
	leftlookupandpush(6070,t2hat_17,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahxuu},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x42258
	leftlookupandpush(6072,t2_41,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchwu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,-1.0,0);
	//x42259
	leftlookupandpush(6073,t2hat_13,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahcuw},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x42263
	pushlhs(t1_3,0,0,1);
	pushrhs(gcuup,0,0,0);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x42267
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcppp,retrieveres(548),retrieveres(946),retrieveres(947)},(double []) {1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,transarray[5],transarray[5],transarray[5]},NULL,4),0,0,1);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x42286
	pushlhs(t1_0,0,0,1);
	pushrhs(ghcup,0,0,0);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,-1.0,0);
	//x42287
	pushlhs(t1_5,0,0,0);
	pushrhs(guhpw,2,1,0);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x42288
	pushlhs(t1_4,0,0,0);
	pushrhs(guhpu,2,1,0);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x42289
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(816),retrieveres(817),gxhpc},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,1.0,0);
	//x42290
	leftlookupandpush(7170,t2_52,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhpw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,-1.0,0);
	//x42291
	leftlookupandpush(7171,t2_49,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhpu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,-1.0,0);
	//x42292
	leftlookupandpush(7172,t2_41,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchpw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,-1.0,0);
	//x42295
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghppp,retrieveres(552),retrieveres(553),retrieveres(896)},(double []) {1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,transarray[5],transarray[5],transarray[5]},NULL,4),2,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x42313
	pushlhs(t1_7,0,0,1);
	pushrhs(gaxxpw,0,0,0);
	pushres(initializeanything((size_t []) {u,x,s,w},4),NULL,(size_t []) {u,x,s,w},NULL,4,-1.0,0);
	//x42314
	pushlhs(t1_7,0,0,1);
	pushrhs(gxxpw,0,0,0);
	pushres(initializeanything((size_t []) {u,x,s,w},4),NULL,(size_t []) {u,x,s,w},NULL,4,-1.0,0);
	//x42315
	pushlhs(t1_7,0,0,1);
	pushrhs(gxxwp,0,0,0);
	pushres(initializeanything((size_t []) {u,x,w,s},4),NULL,(size_t []) {u,x,w,s},NULL,4,1.0,0);
	//x42316
	pushlhs(t1_7,0,0,1);
	pushrhs(gaxxpu,0,0,0);
	pushres(initializeanything((size_t []) {u,x,s,u},4),NULL,(size_t []) {u,x,s,u},NULL,4,-1.0,0);
	//x42317
	pushlhs(t1_7,0,0,1);
	pushrhs(gxxpu,0,0,0);
	pushres(initializeanything((size_t []) {u,x,s,u},4),NULL,(size_t []) {u,x,s,u},NULL,4,1.0,0);
	//x42318
	pushlhs(t1_7,0,0,1);
	pushrhs(gxxup,0,0,0);
	pushres(initializeanything((size_t []) {u,x,u,s},4),NULL,(size_t []) {u,x,u,s},NULL,4,1.0,0);
	//x42323
	pushlhs(t1_5,0,0,0);
	pushrhs(gucpw,2,1,0);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,-1.0,0);
	//x42324
	pushlhs(t1_4,0,0,0);
	pushrhs(gucpu,2,1,0);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,-1.0,0);
	//x42325
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(900),retrieveres(901),gxcpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x42326
	leftlookupandpush(7188,t2_52,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcpw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x42327
	leftlookupandpush(7189,t2_49,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcpu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x42328
	leftlookupandpush(6367,t2_46,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcpp},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x42329
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1012),retrieveres(1013),gccpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x42330
	leftlookupandpush(7190,t2_41,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccpw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x42331
	leftlookupandpush(3290,t2_40,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccpu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x42332
	leftlookupandpush(6371,t2_37,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccpp},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x42333
	leftlookupandpush(6372,t2_14,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcpw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x42334
	leftlookupandpush(6373,t2_13,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcpu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x42342
	leftlookupandpush(4559,t2hat_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcxpp},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x42345
	leftlookupandpush(6461,t2_40,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaccpu},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,-1.0,0);
	//x42346
	leftlookupandpush(6462,t2hat_12,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccpu},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,-1.0,0);
	//x42347
	leftlookupandpush(6463,t2hat_10,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccpp},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,-1.0,0);
	//x42348
	leftlookupandpush(6077,t2_16,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gachpw},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,-1.0,0);
	//x42349
	leftlookupandpush(6078,t2hat_3,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchpw},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x42350
	leftlookupandpush(6079,t2_13,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gachpu},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,-1.0,0);
	//x42351
	leftlookupandpush(6464,t2hat_2,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchpu},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,-1.0,0);
	//x42361
	pushlhs(t1_7,0,0,1);
	pushrhs(gaxcpw,0,0,0);
	pushres(initializeanything((size_t []) {u,c,s,w},4),NULL,(size_t []) {u,c,s,w},NULL,4,-1.0,0);
	//x42362
	pushlhs(t1_7,0,0,1);
	pushrhs(gxcpw,0,0,0);
	pushres(initializeanything((size_t []) {u,c,s,w},4),NULL,(size_t []) {u,c,s,w},NULL,4,1.0,0);
	//x42363
	pushlhs(t1_7,0,0,1);
	pushrhs(gxcwp,0,0,0);
	pushres(initializeanything((size_t []) {u,c,w,s},4),NULL,(size_t []) {u,c,w,s},NULL,4,1.0,0);
	//x42364
	pushlhs(t1_7,0,0,1);
	pushrhs(gaxcpu,0,0,0);
	pushres(initializeanything((size_t []) {u,c,s,u},4),NULL,(size_t []) {u,c,s,u},NULL,4,-1.0,0);
	//x42365
	pushlhs(t1_7,0,0,1);
	pushrhs(gxcpu,0,0,0);
	pushres(initializeanything((size_t []) {u,c,s,u},4),NULL,(size_t []) {u,c,s,u},NULL,4,-1.0,0);
	//x42366
	pushlhs(t1_7,0,0,1);
	pushrhs(gxcup,0,0,0);
	pushres(initializeanything((size_t []) {u,c,u,s},4),NULL,(size_t []) {u,c,u,s},NULL,4,1.0,0);
	//x42378
	pushlhs(t1_7,0,0,1);
	pushrhs(gaxhpu,0,0,0);
	pushres(initializeanything((size_t []) {u,s,s,u},4),NULL,(size_t []) {u,s,s,u},NULL,4,-1.0,0);
	//x42379
	pushlhs(t1_7,0,0,1);
	pushrhs(gxhpu,0,0,0);
	pushres(initializeanything((size_t []) {u,s,s,u},4),NULL,(size_t []) {u,s,s,u},NULL,4,-1.0,0);
	//x42382
	pushlhs(t1_4,0,0,1);
	pushrhs(gchpp,0,0,0);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,-1.0,0);
	//x42443
	leftlookupandpush(7067,t2_49,transarray[3],NULL,2,0);
	pushrhs(gxhpp,0,0,0);
	pushres(initializeanything((size_t []) {c,u,u,s,s,s},6),NULL,(size_t []) {c,u,u,s,s,s},NULL,6,1.0,0);
	//x42542
	pushlhs(t2_1,2,0,0);
	pushrhs(gxuwu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,u,w},6),NULL,(size_t []) {s,s,s,x,u,w},NULL,6,-1.0,0);
	//x42543
	pushlhs(t2_2,2,0,0);
	pushrhs(gxuuw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,u,u},6),NULL,(size_t []) {s,s,s,x,u,u},NULL,6,-1.0,0);
	//x42544
	pushlhs(t2_1,2,0,0);
	pushrhs(gxuuu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,u,u},6),NULL,(size_t []) {s,s,s,x,u,u},NULL,6,-1.0,0);
	//x42545
	pushlhs(t1_1,0,0,0);
	pushrhs(gxuwu,2,1,0);
	pushres(initializeanything((size_t []) {s,x,u,w},4),NULL,(size_t []) {s,x,u,w},NULL,4,-1.0,0);
	//x42547
	pushlhs(t1_1,0,0,0);
	pushrhs(gxuuu,2,1,0);
	pushres(initializeanything((size_t []) {s,x,u,u},4),NULL,(size_t []) {s,x,u,u},NULL,4,-1.0,0);
	//x42548
	pushlhs(t1_1,0,0,0);
	pushrhs(guxwu,2,1,0);
	pushres(initializeanything((size_t []) {s,u,x,w},4),NULL,(size_t []) {s,u,x,w},NULL,4,1.0,0);
	//x42550
	pushlhs(t1_1,0,0,0);
	pushrhs(guxuu,2,1,0);
	pushres(initializeanything((size_t []) {s,u,x,u},4),NULL,(size_t []) {s,u,x,u},NULL,4,1.0,0);
	//x42551
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(1268),4,1,0);
	pushres(initializeanything((size_t []) {c,s,s,s,x,x},6),NULL,(size_t []) {c,s,s,s,x,x},NULL,6,1.0,0);
	//x42553
	pushlhs(t2hat_1,2,0,0);
	pushrhs(retrieveres(613),2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,x,x},6),NULL,(size_t []) {s,c,s,s,x,x},NULL,6,1.0,0);
	//x42555
	leftlookupandpush(7061,t2_15,transarray[1],NULL,2,0);
	pushrhs(retrieveres(924),2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,x,x},6),NULL,(size_t []) {s,c,s,s,x,x},NULL,6,-1.0,0);
	//x42557
	pushlhs(t2_1,2,0,0);
	pushrhs(gxxcu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,x,c},6),NULL,(size_t []) {s,s,s,x,x,c},NULL,6,1.0,0);
	//x42558
	leftlookupandpush(5352,t3_5,transarray[23],NULL,3,0);
	pushrhs(gxxuu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,x,x},6),NULL,(size_t []) {s,s,c,s,x,x},NULL,6,1.0,0);
	//x42559
	leftlookupandpush(5354,t3_0,transarray[23],NULL,3,0);
	pushrhs(gxxpu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,x,x},6),NULL,(size_t []) {s,s,c,s,x,x},NULL,6,1.0,0);
	//x42560
	pushlhs(t2_1,2,0,0);
	pushrhs(guxwu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u,x,w},6),NULL,(size_t []) {s,s,s,u,x,w},NULL,6,-1.0,0);
	//x42561
	pushlhs(t2_2,2,0,0);
	pushrhs(guxuw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u,x,u},6),NULL,(size_t []) {s,s,s,u,x,u},NULL,6,-1.0,0);
	//x42562
	pushlhs(t2_1,2,0,0);
	pushrhs(guxuu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u,x,u},6),NULL,(size_t []) {s,s,s,u,x,u},NULL,6,-1.0,0);
	//x42607
	pushlhs(t1_1,0,0,0);
	pushrhs(gaxxpu,2,1,0);
	pushres(initializeanything((size_t []) {s,x,x,s},4),NULL,(size_t []) {s,x,x,s},NULL,4,-1.0,0);
	//x42628
	pushlhs(t1_1,0,0,0);
	pushrhs(gahxwu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,x,w},4),NULL,(size_t []) {s,s,x,w},NULL,4,-1.0,0);
	//x42629
	pushlhs(t1_2,0,0,0);
	pushrhs(gahxuw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,-1.0,0);
	//x42630
	pushlhs(t1_1,0,0,0);
	pushrhs(gahxuu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,-1.0,0);
	//x42640
	pushlhs(t2_1,2,0,0);
	pushrhs(gaxxwu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,x,w},6),NULL,(size_t []) {s,s,s,x,x,w},NULL,6,1.0,0);
	//x42648
	pushlhs(t2_1,2,0,0);
	pushrhs(gxxwu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,x,w},6),NULL,(size_t []) {s,s,s,x,x,w},NULL,6,1.0,0);
	//x42651
	pushlhs(t2_1,2,0,0);
	pushrhs(gaxxuu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,x,u},6),NULL,(size_t []) {s,s,s,x,x,u},NULL,6,1.0,0);
	//x42659
	pushlhs(t2_1,2,0,0);
	pushrhs(gxxuu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,x,u},6),NULL,(size_t []) {s,s,s,x,x,u},NULL,6,1.0,0);
	//x42728
	pushlhs(t2_2,2,0,0);
	pushrhs(gxxuw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,x,u},6),NULL,(size_t []) {s,s,s,x,x,u},NULL,6,1.0,0);
	//x42736
	pushlhs(t2_2,2,0,0);
	pushrhs(gcuww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,u,w},6),NULL,(size_t []) {s,s,s,c,u,w},NULL,6,-1.0,0);
	//x42737
	pushlhs(t2_1,2,0,0);
	pushrhs(gcuwu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,u,w},6),NULL,(size_t []) {s,s,s,c,u,w},NULL,6,-1.0,0);
	//x42738
	pushlhs(t2_2,2,0,0);
	pushrhs(gcuuw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,u,u},6),NULL,(size_t []) {s,s,s,c,u,u},NULL,6,-1.0,0);
	//x42739
	pushlhs(t2_1,2,0,0);
	pushrhs(gcuuu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,u,u},6),NULL,(size_t []) {s,s,s,c,u,u},NULL,6,-1.0,0);
	//x42741
	leftlookupandpush(7237,t2_15,transarray[1],NULL,2,0);
	pushrhs(gcupw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,u,s},6),NULL,(size_t []) {s,c,s,c,u,s},NULL,6,1.0,0);
	//x42742
	pushlhs(t2_14,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpw,retrieveres(369),retrieveres(370)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s,c,s},6),NULL,(size_t []) {s,c,u,s,c,s},NULL,6,-1.0,0);
	//x42743
	leftlookupandpush(7062,t2_12,transarray[1],NULL,2,0);
	pushrhs(gcupu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,u,s},6),NULL,(size_t []) {s,c,s,c,u,s},NULL,6,1.0,0);
	//x42744
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1272),retrieveres(1273)},(double []) {1.0,1.0},(size_t *[]) {transarray[6],transarray[6]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {u,s,c,s,c,s},6),NULL,(size_t []) {u,s,c,s,c,s},NULL,6,1.0,0);
	//x42745
	leftlookupandpush(7044,t2_46,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(373),retrieveres(374),gxchp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {c,s,u,s,c,s},6),NULL,(size_t []) {c,s,u,s,c,s},NULL,6,-1.0,0);
	//x42746
	leftlookupandpush(7064,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(883),retrieveres(884),gaxccp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,u,s,c,c,s},6),NULL,(size_t []) {s,u,s,c,c,s},NULL,6,-1.0,0);
	//x42747
	pushlhs(arraytranspose(t3_26,transarray[18],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcpp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,u,c,s},6),NULL,(size_t []) {c,s,s,u,c,s},NULL,6,-1.0,0);
	//x42749
	leftlookupandpush(6356,t3_6,transarray[20],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gachpw},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,u,s,c,s},6),NULL,(size_t []) {s,c,u,s,c,s},NULL,6,-1.0,0);
	//x42754
	pushlhs(t2hat_1,2,0,0);
	pushrhs(gucpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u,c,s},6),NULL,(size_t []) {s,c,s,u,c,s},NULL,6,-1.0,0);
	//x42755
	pushlhs(t2hat_0,2,0,0);
	pushrhs(gucpu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u,c,s},6),NULL,(size_t []) {s,c,s,u,c,s},NULL,6,-1.0,0);
	//x42756
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1275),retrieveres(1276)},(double []) {1.0,1.0},(size_t *[]) {transarray[12],transarray[12]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {u,s,c,s,c,s},6),NULL,(size_t []) {u,s,c,s,c,s},NULL,6,1.0,0);
	//x42757
	leftlookupandpush(7261,t2_46,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(555),retrieveres(690),gxcph},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {c,s,u,s,c,s},6),NULL,(size_t []) {c,s,u,s,c,s},NULL,6,1.0,0);
	//x42758
	leftlookupandpush(7119,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(900),retrieveres(901),gxcpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,c,c,s},6),NULL,(size_t []) {s,s,u,c,c,s},NULL,6,1.0,0);
	//x42759
	pushlhs(arraytranspose(t3_6,transarray[22],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcpw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,u,s,c,s},6),NULL,(size_t []) {s,c,u,s,c,s},NULL,6,1.0,0);
	//x42773
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(706),retrieveres(707),gahchu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x42774
	leftlookupandpush(5580,t2_0,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcpu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,-1.0,0);
	//x42784
	leftlookupandpush(7268,t2_46,transarray[3],NULL,2,0);
	pushrhs(gxcpp,0,0,0);
	pushres(initializeanything((size_t []) {c,s,u,c,s,s},6),NULL,(size_t []) {c,s,u,c,s,s},NULL,6,-1.0,0);
	//x42808
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1278),retrieveres(1279)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,x},6),NULL,(size_t []) {c,s,s,s,c,x},NULL,6,1.0,0);
	//x42809
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1280),retrieveres(1281)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,x},6),NULL,(size_t []) {c,s,s,s,c,x},NULL,6,1.0,0);
	//x42810
	pushlhs(t2hat_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(440),retrieveres(660),gxchw},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,x},6),NULL,(size_t []) {s,c,s,s,c,x},NULL,6,1.0,0);
	//x42811
	pushlhs(t2hat_0,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(454),retrieveres(672),gxchu},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,x},6),NULL,(size_t []) {s,c,s,s,c,x},NULL,6,1.0,0);
	//x42812
	leftlookupandpush(7257,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(513),retrieveres(944),gcxhw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,c},6),NULL,(size_t []) {s,c,s,s,x,c},NULL,6,-1.0,0);
	//x42813
	leftlookupandpush(7259,t2_12,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(530),retrieveres(945),gcxhu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,c},6),NULL,(size_t []) {s,c,s,s,x,c},NULL,6,-1.0,0);
	//x42814
	pushlhs(t2_2,2,0,0);
	pushrhs(gcxcw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,x,c},6),NULL,(size_t []) {s,s,s,c,x,c},NULL,6,1.0,0);
	//x42815
	pushlhs(t2_1,2,0,0);
	pushrhs(gcxcu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,x,c},6),NULL,(size_t []) {s,s,s,c,x,c},NULL,6,1.0,0);
	//x42816
	leftlookupandpush(5349,t3_8,transarray[23],NULL,3,0);
	pushrhs(gxcww,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,x,c},6),NULL,(size_t []) {s,s,c,s,x,c},NULL,6,1.0,0);
	//x42817
	leftlookupandpush(5350,t3_6,transarray[23],NULL,3,0);
	pushrhs(gxcuw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,x,c},6),NULL,(size_t []) {s,s,c,s,x,c},NULL,6,1.0,0);
	//x42818
	leftlookupandpush(5351,t3_7,transarray[23],NULL,3,0);
	pushrhs(gxcwu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,x,c},6),NULL,(size_t []) {s,s,c,s,x,c},NULL,6,1.0,0);
	//x42819
	leftlookupandpush(7239,t3_5,transarray[23],NULL,3,0);
	pushrhs(gxcuu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,x,c},6),NULL,(size_t []) {s,s,c,s,x,c},NULL,6,1.0,0);
	//x42820
	leftlookupandpush(5353,t3_1,transarray[23],NULL,3,0);
	pushrhs(gxcpw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,x,c},6),NULL,(size_t []) {s,s,c,s,x,c},NULL,6,1.0,0);
	//x42821
	leftlookupandpush(7240,t3_0,transarray[23],NULL,3,0);
	pushrhs(gxcpu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,x,c},6),NULL,(size_t []) {s,s,c,s,x,c},NULL,6,1.0,0);
	//x42850
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1282),retrieveres(1283)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,c},6),NULL,(size_t []) {c,s,s,s,c,c},NULL,6,1.0,0);
	//x42851
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1284),retrieveres(1285)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,c},6),NULL,(size_t []) {c,s,s,s,c,c},NULL,6,1.0,0);
	//x42853
	pushlhs(t2hat_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(441),retrieveres(442),gcchw},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,c},6),NULL,(size_t []) {s,c,s,s,c,c},NULL,6,1.0,0);
	//x42854
	pushlhs(t2hat_0,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(455),retrieveres(456),gcchu},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,c},6),NULL,(size_t []) {s,c,s,s,c,c},NULL,6,1.0,0);
	//x42856
	leftlookupandpush(7278,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(514),retrieveres(515),gcchw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,c},6),NULL,(size_t []) {s,c,s,s,c,c},NULL,6,-1.0,0);
	//x42857
	leftlookupandpush(7279,t2_12,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(531),retrieveres(532),gcchu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,c},6),NULL,(size_t []) {s,c,s,s,c,c},NULL,6,-1.0,0);
	//x42858
	pushlhs(t2_2,2,0,0);
	pushrhs(gcccw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,c,c},6),NULL,(size_t []) {s,s,s,c,c,c},NULL,6,1.0,0);
	//x42859
	pushlhs(t2_1,2,0,0);
	pushrhs(gcccu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,c,c},6),NULL,(size_t []) {s,s,s,c,c,c},NULL,6,1.0,0);
	//x42860
	leftlookupandpush(7282,t3_8,transarray[23],NULL,3,0);
	pushrhs(gccww,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,c,c},6),NULL,(size_t []) {s,s,c,s,c,c},NULL,6,1.0,0);
	//x42861
	leftlookupandpush(7283,t3_6,transarray[23],NULL,3,0);
	pushrhs(gccuw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,c,c},6),NULL,(size_t []) {s,s,c,s,c,c},NULL,6,1.0,0);
	//x42862
	leftlookupandpush(7284,t3_7,transarray[23],NULL,3,0);
	pushrhs(gccwu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,c,c},6),NULL,(size_t []) {s,s,c,s,c,c},NULL,6,1.0,0);
	//x42863
	leftlookupandpush(7285,t3_5,transarray[23],NULL,3,0);
	pushrhs(gccuu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,c,c},6),NULL,(size_t []) {s,s,c,s,c,c},NULL,6,1.0,0);
	//x42864
	leftlookupandpush(7286,t3_1,transarray[23],NULL,3,0);
	pushrhs(gccpw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,c,c},6),NULL,(size_t []) {s,s,c,s,c,c},NULL,6,1.0,0);
	//x42865
	leftlookupandpush(7287,t3_0,transarray[23],NULL,3,0);
	pushrhs(gccpu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,c,c},6),NULL,(size_t []) {s,s,c,s,c,c},NULL,6,1.0,0);
	//x42883
	pushlhs(t2_14,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(704),retrieveres(705),gahchw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s,s,c},6),NULL,(size_t []) {s,c,u,s,s,c},NULL,6,1.0,0);
	//x42885
	pushlhs(t3_6,3,0,0);
	pushrhs(gahcpw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,u,s,c},6),NULL,(size_t []) {s,s,c,u,s,c},NULL,6,1.0,0);
	//x42886
	pushlhs(t2_14,2,0,0);
	pushrhs(ghcpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,u,s,c,s},6),NULL,(size_t []) {s,c,u,s,c,s},NULL,6,-1.0,0);
	//x42897
	pushlhs(t2_2,2,0,0);
	pushrhs(gucww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u,c,w},6),NULL,(size_t []) {s,s,s,u,c,w},NULL,6,-1.0,0);
	//x42898
	pushlhs(t2_1,2,0,0);
	pushrhs(gucwu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u,c,w},6),NULL,(size_t []) {s,s,s,u,c,w},NULL,6,-1.0,0);
	//x42899
	pushlhs(t2_2,2,0,0);
	pushrhs(gucuw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u,c,u},6),NULL,(size_t []) {s,s,s,u,c,u},NULL,6,-1.0,0);
	//x42900
	pushlhs(t2_1,2,0,0);
	pushrhs(gucuu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u,c,u},6),NULL,(size_t []) {s,s,s,u,c,u},NULL,6,-1.0,0);
	//x42902
	leftlookupandpush(7065,t2_16,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpw,retrieveres(331),retrieveres(877)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s,c,s},6),NULL,(size_t []) {s,c,u,s,c,s},NULL,6,1.0,0);
	//x42903
	leftlookupandpush(7292,t2_15,transarray[1],NULL,2,0);
	pushrhs(gucpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u,c,s},6),NULL,(size_t []) {s,c,s,u,c,s},NULL,6,1.0,0);
	//x42904
	leftlookupandpush(7293,t2_12,transarray[1],NULL,2,0);
	pushrhs(gucpu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u,c,s},6),NULL,(size_t []) {s,c,s,u,c,s},NULL,6,1.0,0);
	//x42905
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1291),retrieveres(1292)},(double []) {1.0,1.0},(size_t *[]) {transarray[12],transarray[12]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {u,s,c,s,c,s},6),NULL,(size_t []) {u,s,c,s,c,s},NULL,6,1.0,0);
	//x42906
	leftlookupandpush(7042,t2hat_15,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(389),retrieveres(733),gxcph},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {c,s,u,s,c,s},6),NULL,(size_t []) {c,s,u,s,c,s},NULL,6,1.0,0);
	//x42907
	leftlookupandpush(4248,t3_20,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gcxpp},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,u,c,s},6),NULL,(size_t []) {s,c,s,u,c,s},NULL,6,-1.0,0);
	//x42909
	leftlookupandpush(4249,t3_7,transarray[21],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gchwp},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,u,c,s},6),NULL,(size_t []) {s,c,s,u,c,s},NULL,6,1.0,0);
	//x42922
	leftlookupandpush(5576,t2_0,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchpu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,-1.0,0);
	//x42925
	pushlhs(t2hat_3,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcppw,retrieveres(484),retrieveres(737)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,u,c,s,s},6),NULL,(size_t []) {s,c,u,c,s,s},NULL,6,1.0,0);
	//x42926
	pushlhs(t2hat_1,2,0,0);
	pushrhs(gcupw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,u,s},6),NULL,(size_t []) {s,c,s,c,u,s},NULL,6,-1.0,0);
	//x42927
	pushlhs(t2hat_0,2,0,0);
	pushrhs(gcupu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,u,s},6),NULL,(size_t []) {s,c,s,c,u,s},NULL,6,-1.0,0);
	//x42928
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1296),retrieveres(1297)},(double []) {1.0,1.0},(size_t *[]) {transarray[6],transarray[6]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {u,s,c,s,c,s},6),NULL,(size_t []) {u,s,c,s,c,s},NULL,6,1.0,0);
	//x42929
	leftlookupandpush(7313,t2hat_15,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(559),retrieveres(734),gxchp},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {c,s,u,s,c,s},6),NULL,(size_t []) {c,s,u,s,c,s},NULL,6,1.0,0);
	//x42930
	leftlookupandpush(7120,t2hat_5,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(892),retrieveres(893),gxccp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,c,c,s},6),NULL,(size_t []) {s,s,u,c,c,s},NULL,6,1.0,0);
	//x42931
	pushlhs(arraytranspose(t3_7,transarray[27],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {gachpw},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,u,c,s},6),NULL,(size_t []) {s,c,s,u,c,s},NULL,6,-1.0,0);
	//x42940
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpup,retrieveres(522),retrieveres(1236),retrieveres(1298)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5],transarray[5]},NULL,4),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x42943
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(729),retrieveres(1187),ghchu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x42944
	leftlookupandpush(7272,t2_0,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gachpu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x42947
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpww,retrieveres(576),retrieveres(948)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,w},4),NULL,(size_t []) {c,c,s,w},NULL,4,1.0,0);
	//x42956
	leftlookupandpush(7321,t2hat_15,transarray[3],NULL,2,0);
	pushrhs(gxcpp,0,0,0);
	pushres(initializeanything((size_t []) {c,s,u,c,s,s},6),NULL,(size_t []) {c,s,u,c,s,s},NULL,6,-1.0,0);
	//x42985
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1300),retrieveres(1301)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s,x,c},6),NULL,(size_t []) {c,s,s,s,x,c},NULL,6,1.0,0);
	//x42986
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1302),retrieveres(1303)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s,x,c},6),NULL,(size_t []) {c,s,s,s,x,c},NULL,6,1.0,0);
	//x42987
	pushlhs(t2hat_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(444),retrieveres(964),gcxhw},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,c},6),NULL,(size_t []) {s,c,s,s,x,c},NULL,6,1.0,0);
	//x42988
	pushlhs(t2hat_0,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(458),retrieveres(735),gcxhu},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,c},6),NULL,(size_t []) {s,c,s,s,x,c},NULL,6,1.0,0);
	//x42989
	leftlookupandpush(7310,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(517),retrieveres(950),gxchw},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,x},6),NULL,(size_t []) {s,c,s,s,c,x},NULL,6,1.0,0);
	//x42990
	leftlookupandpush(7311,t2_12,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(534),retrieveres(958),gxchu},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,x},6),NULL,(size_t []) {s,c,s,s,c,x},NULL,6,1.0,0);
	//x42991
	pushlhs(t2_2,2,0,0);
	pushrhs(gxccw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,c,c},6),NULL,(size_t []) {s,s,s,x,c,c},NULL,6,1.0,0);
	//x42992
	pushlhs(t2_1,2,0,0);
	pushrhs(gxccu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,c,c},6),NULL,(size_t []) {s,s,s,x,c,c},NULL,6,1.0,0);
	//x42993
	leftlookupandpush(7296,t3_8,transarray[23],NULL,3,0);
	pushrhs(gcxww,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,c,x},6),NULL,(size_t []) {s,s,c,s,c,x},NULL,6,1.0,0);
	//x42994
	leftlookupandpush(7297,t3_6,transarray[23],NULL,3,0);
	pushrhs(gcxuw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,c,x},6),NULL,(size_t []) {s,s,c,s,c,x},NULL,6,1.0,0);
	//x42995
	leftlookupandpush(7298,t3_7,transarray[23],NULL,3,0);
	pushrhs(gcxwu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,c,x},6),NULL,(size_t []) {s,s,c,s,c,x},NULL,6,1.0,0);
	//x42996
	leftlookupandpush(7299,t3_5,transarray[23],NULL,3,0);
	pushrhs(gcxuu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,c,x},6),NULL,(size_t []) {s,s,c,s,c,x},NULL,6,1.0,0);
	//x42997
	leftlookupandpush(7300,t3_1,transarray[23],NULL,3,0);
	pushrhs(gcxpw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,c,x},6),NULL,(size_t []) {s,s,c,s,c,x},NULL,6,1.0,0);
	//x42998
	leftlookupandpush(7301,t3_0,transarray[23],NULL,3,0);
	pushrhs(gcxpu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,c,x},6),NULL,(size_t []) {s,s,c,s,c,x},NULL,6,1.0,0);
	//x43003
	pushlhs(t2_2,2,0,0);
	pushrhs(gacxww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,x,w},6),NULL,(size_t []) {s,s,s,c,x,w},NULL,6,1.0,0);
	//x43004
	pushlhs(t2_1,2,0,0);
	pushrhs(gacxwu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,x,w},6),NULL,(size_t []) {s,s,s,c,x,w},NULL,6,1.0,0);
	//x43007
	pushlhs(t2_2,2,0,0);
	pushrhs(gacxuw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,x,u},6),NULL,(size_t []) {s,s,s,c,x,u},NULL,6,1.0,0);
	//x43008
	pushlhs(t2_1,2,0,0);
	pushrhs(gacxuu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,x,u},6),NULL,(size_t []) {s,s,s,c,x,u},NULL,6,1.0,0);
	//x43015
	pushlhs(t1_2,0,0,0);
	pushrhs(gacxpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,x,s},4),NULL,(size_t []) {s,c,x,s},NULL,4,1.0,0);
	//x43016
	pushlhs(t1_1,0,0,0);
	pushrhs(gacxpu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,x,s},4),NULL,(size_t []) {s,c,x,s},NULL,4,1.0,0);
	//x43019
	pushlhs(t1_5,0,0,0);
	pushrhs(gcxww,2,1,0);
	pushres(initializeanything((size_t []) {c,c,x,w},4),NULL,(size_t []) {c,c,x,w},NULL,4,1.0,0);
	//x43025
	pushlhs(t2_2,2,0,0);
	pushrhs(gaccww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,c,w},6),NULL,(size_t []) {s,s,s,c,c,w},NULL,6,1.0,0);
	//x43026
	pushlhs(t2_1,2,0,0);
	pushrhs(gaccwu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,c,w},6),NULL,(size_t []) {s,s,s,c,c,w},NULL,6,1.0,0);
	//x43027
	pushlhs(t2_2,2,0,0);
	pushrhs(gccww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,c,w},6),NULL,(size_t []) {s,s,s,c,c,w},NULL,6,1.0,0);
	//x43028
	pushlhs(t2_1,2,0,0);
	pushrhs(gccwu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,c,w},6),NULL,(size_t []) {s,s,s,c,c,w},NULL,6,1.0,0);
	//x43029
	pushlhs(t2_2,2,0,0);
	pushrhs(gaccuw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,c,u},6),NULL,(size_t []) {s,s,s,c,c,u},NULL,6,1.0,0);
	//x43030
	pushlhs(t2_1,2,0,0);
	pushrhs(gaccuu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,c,u},6),NULL,(size_t []) {s,s,s,c,c,u},NULL,6,1.0,0);
	//x43031
	pushlhs(t2_2,2,0,0);
	pushrhs(gccuw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,c,u},6),NULL,(size_t []) {s,s,s,c,c,u},NULL,6,-1.0,0);
	//x43032
	pushlhs(t2_1,2,0,0);
	pushrhs(gccuu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,c,u},6),NULL,(size_t []) {s,s,s,c,c,u},NULL,6,-1.0,0);
	//x43033
	pushlhs(t1_2,0,0,0);
	pushrhs(gaccpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x43034
	pushlhs(t1_1,0,0,0);
	pushrhs(gaccpu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x43038
	pushlhs(t1_5,0,0,0);
	pushrhs(gccww,2,1,0);
	pushres(initializeanything((size_t []) {c,c,c,w},4),NULL,(size_t []) {c,c,c,w},NULL,4,1.0,0);
	//x43039
	pushlhs(t1_4,0,0,0);
	pushrhs(gccwu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,c,w},4),NULL,(size_t []) {c,c,c,w},NULL,4,1.0,0);
	//x43041
	pushlhs(t1_4,0,0,0);
	pushrhs(gccuu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,c,u},4),NULL,(size_t []) {c,c,c,u},NULL,4,1.0,0);
	//x43045
	pushlhs(t1_0,0,0,0);
	pushrhs(retrieveres(1304),4,1,0);
	pushres(initializeanything((size_t []) {s,s,c,u,c,s},6),NULL,(size_t []) {s,s,c,u,c,s},NULL,6,1.0,0);
	//x43046
	leftlookupandpush(7309,t2_16,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1185),retrieveres(1186),ghchw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s,c,s},6),NULL,(size_t []) {s,c,u,s,c,s},NULL,6,1.0,0);
	//x43048
	leftlookupandpush(6159,t3_3,transarray[23],NULL,3,0);
	pushrhs(gchpw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,u,c,s},6),NULL,(size_t []) {s,s,c,u,c,s},NULL,6,-1.0,0);
	//x43049
	leftlookupandpush(6160,t3_7,transarray[25],NULL,3,0);
	pushrhs(gchwp,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,u,c,s},6),NULL,(size_t []) {s,s,c,u,c,s},NULL,6,1.0,0);
	//x43050
	leftlookupandpush(7364,t2_16,transarray[1],NULL,2,0);
	pushrhs(gachpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,u,c,s,s},6),NULL,(size_t []) {s,c,u,c,s,s},NULL,6,1.0,0);
	//x43051
	pushlhs(t1_2,0,0,0);
	pushrhs(gachww,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,w},4),NULL,(size_t []) {s,c,s,w},NULL,4,1.0,0);
	//x43052
	pushlhs(t1_1,0,0,0);
	pushrhs(gachwu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,w},4),NULL,(size_t []) {s,c,s,w},NULL,4,1.0,0);
	//x43053
	pushlhs(t1_2,0,0,0);
	pushrhs(gachuw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x43054
	pushlhs(t1_1,0,0,0);
	pushrhs(gachuu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x43055
	pushlhs(t1_0,0,0,0);
	pushrhs(gachup,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x43061
	pushlhs(t1_0,0,0,0);
	pushrhs(gchup,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x43093
	leftlookupandpush(7049,t2_24,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcxwp},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x43094
	leftlookupandpush(7050,t2_21,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcxup},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x43095
	leftlookupandpush(7051,t2_18,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcxpp},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x43097
	leftlookupandpush(7052,t2_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccwp},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x43098
	leftlookupandpush(7053,t2_12,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccup},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x43099
	leftlookupandpush(7054,t2_9,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccpp},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x43101
	leftlookupandpush(7055,t2_2,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchwp},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x43102
	leftlookupandpush(7056,t2_1,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchup},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x43108
	leftlookupandpush(7098,t2_20,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gacxpw},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,-1.0,0);
	//x43109
	leftlookupandpush(7099,t2hat_6,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcxpw},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,-1.0,0);
	//x43110
	leftlookupandpush(7100,t2_19,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gacxpu},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,-1.0,0);
	//x43111
	leftlookupandpush(7101,t2hat_5,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcxpu},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,-1.0,0);
	//x43113
	leftlookupandpush(7102,t2_11,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaccpw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x43114
	leftlookupandpush(7103,t2hat_1,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccpw},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,-1.0,0);
	//x43115
	leftlookupandpush(7104,t2_10,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaccpu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x43116
	leftlookupandpush(7105,t2hat_0,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccpu},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,-1.0,0);
	//x43117
	leftlookupandpush(7106,t2_2,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahcpw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x43118
	leftlookupandpush(7107,t2_1,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahcpu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x43199
	pushlhs(t2_8,1,0,0);
	pushrhs(gchww,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x43200
	pushlhs(t2_5,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchwu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x43201
	pushlhs(t2_5,1,0,0);
	pushrhs(gchuw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x43202
	pushlhs(t2_4,1,0,0);
	pushrhs(gchuu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x43203
	pushlhs(t2_2,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchwp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x43204
	pushlhs(t2_2,1,0,0);
	pushrhs(gchpw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x43205
	pushlhs(t2_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x43206
	pushlhs(t2_1,1,0,0);
	pushrhs(gchpu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x43207
	pushlhs(t1_2,0,0,0);
	pushrhs(gahcww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,w},4),NULL,(size_t []) {s,s,c,w},NULL,4,-1.0,0);
	//x43208
	pushlhs(t1_1,0,0,0);
	pushrhs(gahcwu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,w},4),NULL,(size_t []) {s,s,c,w},NULL,4,-1.0,0);
	//x43209
	pushlhs(t1_2,0,0,0);
	pushrhs(gahcuw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,-1.0,0);
	//x43210
	pushlhs(t1_1,0,0,0);
	pushrhs(gahcuu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,-1.0,0);
	//x43244
	pushlhs(t2_1,2,0,0);
	pushrhs(gaxcwu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,c,w},6),NULL,(size_t []) {s,s,s,x,c,w},NULL,6,1.0,0);
	//x43254
	leftlookupandpush(7262,t2_21,transarray[3],NULL,2,0);
	pushrhs(gxcpu,0,0,0);
	pushres(initializeanything((size_t []) {s,u,s,c,s,u},6),NULL,(size_t []) {s,u,s,c,s,u},NULL,6,-1.0,0);
	//x43255
	leftlookupandpush(7269,t2_19,transarray[3],NULL,2,0);
	pushrhs(gaxcpu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,u,c,s,u},6),NULL,(size_t []) {s,s,u,c,s,u},NULL,6,-1.0,0);
	//x43258
	pushlhs(t2_2,2,0,0);
	pushrhs(gaxcuw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,c,u},6),NULL,(size_t []) {s,s,s,x,c,u},NULL,6,1.0,0);
	//x43259
	pushlhs(t2_1,2,0,0);
	pushrhs(gaxcuu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,c,u},6),NULL,(size_t []) {s,s,s,x,c,u},NULL,6,1.0,0);
	//x43264
	pushlhs(t2_5,2,0,0);
	pushrhs(gchuw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,u,c,s,u},6),NULL,(size_t []) {s,s,u,c,s,u},NULL,6,-1.0,0);
	//x43265
	leftlookupandpush(7405,t2_21,transarray[3],NULL,2,0);
	pushrhs(gaxcpu,0,0,0);
	pushres(initializeanything((size_t []) {s,u,s,c,s,u},6),NULL,(size_t []) {s,u,s,c,s,u},NULL,6,-1.0,0);
	//x43266
	leftlookupandpush(7406,t2_19,transarray[3],NULL,2,0);
	pushrhs(gxcpu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,u,c,s,u},6),NULL,(size_t []) {s,s,u,c,s,u},NULL,6,-1.0,0);
	//x43275
	pushlhs(t2_5,2,0,0);
	pushrhs(gahcuw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,u,s,c,u},6),NULL,(size_t []) {s,s,u,s,c,u},NULL,6,1.0,0);
	//x43276
	leftlookupandpush(7322,t2hat_5,transarray[3],NULL,2,0);
	pushrhs(gxcup,0,0,0);
	pushres(initializeanything((size_t []) {s,s,u,c,u,s},6),NULL,(size_t []) {s,s,u,c,u,s},NULL,6,1.0,0);
	//x43283
	pushlhs(t2_5,2,0,0);
	pushrhs(ghcuw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,u,s,c,u},6),NULL,(size_t []) {s,s,u,s,c,u},NULL,6,-1.0,0);
	//x43306
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1012),retrieveres(1013),gcccp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,c,c},4),NULL,(size_t []) {s,c,c,c},NULL,4,1.0,0);
	//x43311
	pushlhs(t1_0,0,0,0);
	pushrhs(gccup,2,1,0);
	pushres(initializeanything((size_t []) {s,c,c,u},4),NULL,(size_t []) {s,c,c,u},NULL,4,1.0,0);
	//x43376
	pushlhs(t1_1,0,0,0);
	pushrhs(gaxcpu,2,1,0);
	pushres(initializeanything((size_t []) {s,x,c,s},4),NULL,(size_t []) {s,x,c,s},NULL,4,1.0,0);
	//x43511
	leftlookupandpush(7333,t2_15,transarray[1],NULL,2,0);
	pushrhs(gccpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,c,s},6),NULL,(size_t []) {s,c,s,c,c,s},NULL,6,-1.0,0);
	//x43512
	leftlookupandpush(7334,t2_12,transarray[1],NULL,2,0);
	pushrhs(gccpu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,c,s},6),NULL,(size_t []) {s,c,s,c,c,s},NULL,6,-1.0,0);
	//x43517
	pushlhs(t2hat_1,2,0,0);
	pushrhs(gccpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,c,s},6),NULL,(size_t []) {s,c,s,c,c,s},NULL,6,1.0,0);
	//x43518
	pushlhs(t2hat_0,2,0,0);
	pushrhs(gccpu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,c,s},6),NULL,(size_t []) {s,c,s,c,c,s},NULL,6,1.0,0);
	//x43523
	pushlhs(t2_2,2,0,0);
	pushrhs(ghuww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s,u,w},6),NULL,(size_t []) {s,s,s,s,u,w},NULL,6,-1.0,0);
	//x43524
	pushlhs(t2_1,2,0,0);
	pushrhs(ghuwu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s,u,w},6),NULL,(size_t []) {s,s,s,s,u,w},NULL,6,-1.0,0);
	//x43525
	pushlhs(t2_2,2,0,0);
	pushrhs(ghuuw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s,u,u},6),NULL,(size_t []) {s,s,s,s,u,u},NULL,6,-1.0,0);
	//x43526
	pushlhs(t2_1,2,0,0);
	pushrhs(ghuuu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s,u,u},6),NULL,(size_t []) {s,s,s,s,u,u},NULL,6,-1.0,0);
	//x43528
	pushlhs(t2_2,2,0,0);
	pushrhs(ghupw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s,u,s},6),NULL,(size_t []) {s,s,s,s,u,s},NULL,6,-1.0,0);
	//x43529
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpw,retrieveres(774),retrieveres(775)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s,s,s},6),NULL,(size_t []) {s,s,u,s,s,s},NULL,6,1.0,0);
	//x43530
	pushlhs(t2_1,2,0,0);
	pushrhs(ghupu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s,u,s},6),NULL,(size_t []) {s,s,s,s,u,s},NULL,6,-1.0,0);
	//x43531
	pushlhs(t2_4,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpu,retrieveres(776),retrieveres(777)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s,s,s},6),NULL,(size_t []) {s,s,u,s,s,s},NULL,6,1.0,0);
	//x43534
	leftlookupandpush(7411,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(406),retrieveres(407),gxhhp},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,s,s},6),NULL,(size_t []) {s,s,u,s,s,s},NULL,6,1.0,0);
	//x43535
	leftlookupandpush(7410,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(408),retrieveres(409),gaxhhp},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s,s,s},6),NULL,(size_t []) {s,u,s,s,s,s},NULL,6,1.0,0);
	//x43536
	leftlookupandpush(7004,t3_12,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxhwp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,s,s},6),NULL,(size_t []) {s,s,s,u,s,s},NULL,6,-1.0,0);
	//x43537
	leftlookupandpush(7005,t3_15,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gahxpw},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,s,s},6),NULL,(size_t []) {s,s,u,s,s,s},NULL,6,-1.0,0);
	//x43538
	leftlookupandpush(7006,t3_11,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxhup},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,s,s},6),NULL,(size_t []) {s,s,s,u,s,s},NULL,6,1.0,0);
	//x43539
	leftlookupandpush(7007,t3_14,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gahxpu},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,s,s},6),NULL,(size_t []) {s,s,u,s,s,s},NULL,6,-1.0,0);
	//x43540
	leftlookupandpush(7008,t3_9,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxhpp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,s,s},6),NULL,(size_t []) {s,s,s,u,s,s},NULL,6,1.0,0);
	//x43542
	leftlookupandpush(6234,t2_10,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(477),retrieveres(478),retrieveres(807),gchhp},(double []) {1.0,1.0,-1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[10],transarray[11]},NULL,4),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,s,s},6),NULL,(size_t []) {s,s,u,s,s,s},NULL,6,1.0,0);
	//x43543
	leftlookupandpush(6283,t2_12,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(778),retrieveres(779),gachhp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s,s,s},6),NULL,(size_t []) {s,u,s,s,s,s},NULL,6,1.0,0);
	//x43544
	leftlookupandpush(7009,t3_3,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gchwp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,s,s},6),NULL,(size_t []) {s,s,s,u,s,s},NULL,6,-1.0,0);
	//x43545
	leftlookupandpush(7010,t3_6,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gahcpw},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,s,s},6),NULL,(size_t []) {s,s,u,s,s,s},NULL,6,-1.0,0);
	//x43546
	leftlookupandpush(7011,t3_2,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gchup},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,s,s},6),NULL,(size_t []) {s,s,s,u,s,s},NULL,6,1.0,0);
	//x43547
	leftlookupandpush(7012,t3_5,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gahcpu},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,s,s},6),NULL,(size_t []) {s,s,u,s,s,s},NULL,6,-1.0,0);
	//x43548
	leftlookupandpush(7013,t3_0,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gchpp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,s,s},6),NULL,(size_t []) {s,s,s,u,s,s},NULL,6,1.0,0);
	//x43550
	leftlookupandpush(7418,t2_15,transarray[1],NULL,2,0);
	pushrhs(ghupw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,u,s},6),NULL,(size_t []) {s,c,s,s,u,s},NULL,6,1.0,0);
	//x43551
	pushlhs(t2_14,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpw,retrieveres(774),retrieveres(775)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s,s,s},6),NULL,(size_t []) {s,c,u,s,s,s},NULL,6,-1.0,0);
	//x43552
	leftlookupandpush(7419,t2_12,transarray[1],NULL,2,0);
	pushrhs(ghupu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,u,s},6),NULL,(size_t []) {s,c,s,s,u,s},NULL,6,1.0,0);
	//x43554
	leftlookupandpush(7273,t2_46,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(406),retrieveres(407),gxhhp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {c,s,u,s,s,s},6),NULL,(size_t []) {c,s,u,s,s,s},NULL,6,1.0,0);
	//x43555
	leftlookupandpush(7431,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(433),retrieveres(434),gaxhcp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,u,s,c,s,s},6),NULL,(size_t []) {s,u,s,c,s,s},NULL,6,-1.0,0);
	//x43556
	leftlookupandpush(7263,t3_26,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxhpp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,u,s,s},6),NULL,(size_t []) {c,s,s,u,s,s},NULL,6,-1.0,0);
	//x43557
	pushlhs(t1_2,0,0,0);
	pushrhs(ghuww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,-1.0,0);
	//x43558
	pushlhs(t1_1,0,0,0);
	pushrhs(ghuwu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,-1.0,0);
	//x43561
	pushlhs(t2hat_1,2,0,0);
	pushrhs(guhpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u,s,s},6),NULL,(size_t []) {s,c,s,u,s,s},NULL,6,-1.0,0);
	//x43562
	pushlhs(t2hat_0,2,0,0);
	pushrhs(guhpu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u,s,s},6),NULL,(size_t []) {s,c,s,u,s,s},NULL,6,-1.0,0);
	//x43564
	leftlookupandpush(7447,t2_46,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(561),retrieveres(794),gxhph},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {c,s,u,s,s,s},6),NULL,(size_t []) {c,s,u,s,s,s},NULL,6,1.0,0);
	//x43565
	leftlookupandpush(7430,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(816),retrieveres(817),gxhpc},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,c,s,s},6),NULL,(size_t []) {s,s,u,c,s,s},NULL,6,1.0,0);
	//x43566
	leftlookupandpush(7270,t3_6,transarray[22],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,u,s,s,s},6),NULL,(size_t []) {s,c,u,s,s,s},NULL,6,1.0,0);
	//x43567
	pushlhs(t1_2,0,0,0);
	pushrhs(guhww,2,1,0);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x43568
	pushlhs(t1_1,0,0,0);
	pushrhs(guhwu,2,1,0);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x43583
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {guhpp,retrieveres(1265)},(double []) {1.0,-1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x43585
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(562),retrieveres(563),retrieveres(990),gchph},(double []) {-1.0,-1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[2],transarray[8]},NULL,4),0,0,1);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x43599
	leftlookupandpush(7203,t2_46,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhpp},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x43600
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(905),retrieveres(906),gchpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,1.0,0);
	//x43602
	leftlookupandpush(7206,t2_40,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchpu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x43603
	leftlookupandpush(7207,t2_37,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchpp},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x43604
	leftlookupandpush(7208,t2_14,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x43605
	leftlookupandpush(7209,t2_13,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x43606
	leftlookupandpush(6374,t2_12,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpp},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x43607
	leftlookupandpush(7454,t2_46,transarray[3],NULL,2,0);
	pushrhs(gxhpp,0,0,0);
	pushres(initializeanything((size_t []) {c,s,u,s,s,s},6),NULL,(size_t []) {c,s,u,s,s,s},NULL,6,-1.0,0);
	//x43630
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1318),retrieveres(1319)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,x},6),NULL,(size_t []) {c,s,s,s,s,x},NULL,6,1.0,0);
	//x43631
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1320),retrieveres(1321)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,x},6),NULL,(size_t []) {c,s,s,s,s,x},NULL,6,1.0,0);
	//x43632
	pushlhs(t2hat_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(752),retrieveres(753),gxhhw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,x},6),NULL,(size_t []) {s,c,s,s,s,x},NULL,6,1.0,0);
	//x43633
	pushlhs(t2hat_0,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(463),retrieveres(767),gxhhu},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,x},6),NULL,(size_t []) {s,c,s,s,s,x},NULL,6,1.0,0);
	//x43634
	leftlookupandpush(7444,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(798),retrieveres(966),ghxhw},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,s},6),NULL,(size_t []) {s,c,s,s,x,s},NULL,6,1.0,0);
	//x43635
	leftlookupandpush(7446,t2_12,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(536),retrieveres(967),ghxhu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,s},6),NULL,(size_t []) {s,c,s,s,x,s},NULL,6,-1.0,0);
	//x43636
	pushlhs(t2_2,2,0,0);
	pushrhs(ghxcw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s,x,c},6),NULL,(size_t []) {s,s,s,s,x,c},NULL,6,1.0,0);
	//x43637
	pushlhs(t2_1,2,0,0);
	pushrhs(ghxcu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s,x,c},6),NULL,(size_t []) {s,s,s,s,x,c},NULL,6,1.0,0);
	//x43638
	leftlookupandpush(7337,t3_8,transarray[23],NULL,3,0);
	pushrhs(gxhww,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,x,s},6),NULL,(size_t []) {s,s,c,s,x,s},NULL,6,1.0,0);
	//x43639
	leftlookupandpush(7338,t3_6,transarray[23],NULL,3,0);
	pushrhs(gxhuw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,x,s},6),NULL,(size_t []) {s,s,c,s,x,s},NULL,6,1.0,0);
	//x43640
	leftlookupandpush(7339,t3_7,transarray[23],NULL,3,0);
	pushrhs(gxhwu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,x,s},6),NULL,(size_t []) {s,s,c,s,x,s},NULL,6,1.0,0);
	//x43641
	leftlookupandpush(7340,t3_5,transarray[23],NULL,3,0);
	pushrhs(gxhuu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,x,s},6),NULL,(size_t []) {s,s,c,s,x,s},NULL,6,1.0,0);
	//x43642
	leftlookupandpush(7341,t3_1,transarray[23],NULL,3,0);
	pushrhs(gxhpw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,x,s},6),NULL,(size_t []) {s,s,c,s,x,s},NULL,6,1.0,0);
	//x43643
	leftlookupandpush(7342,t3_0,transarray[23],NULL,3,0);
	pushrhs(gxhpu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,x,s},6),NULL,(size_t []) {s,s,c,s,x,s},NULL,6,1.0,0);
	//x43672
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1322),retrieveres(1323)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,c},6),NULL,(size_t []) {c,s,s,s,s,c},NULL,6,1.0,0);
	//x43673
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1324),retrieveres(1325)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,c},6),NULL,(size_t []) {c,s,s,s,s,c},NULL,6,1.0,0);
	//x43675
	pushlhs(t2hat_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(756),retrieveres(757),gchhw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,c},6),NULL,(size_t []) {s,c,s,s,s,c},NULL,6,1.0,0);
	//x43676
	pushlhs(t2hat_0,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(464),retrieveres(465),gchhu},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,c},6),NULL,(size_t []) {s,c,s,s,s,c},NULL,6,1.0,0);
	//x43678
	leftlookupandpush(7473,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(799),retrieveres(800),ghchw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,s},6),NULL,(size_t []) {s,c,s,s,c,s},NULL,6,1.0,0);
	//x43679
	leftlookupandpush(7474,t2_12,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(537),retrieveres(538),ghchu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,s},6),NULL,(size_t []) {s,c,s,s,c,s},NULL,6,-1.0,0);
	//x43680
	pushlhs(t2_2,2,0,0);
	pushrhs(ghccw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s,c,c},6),NULL,(size_t []) {s,s,s,s,c,c},NULL,6,1.0,0);
	//x43681
	pushlhs(t2_1,2,0,0);
	pushrhs(ghccu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s,c,c},6),NULL,(size_t []) {s,s,s,s,c,c},NULL,6,1.0,0);
	//x43682
	leftlookupandpush(7477,t3_8,transarray[23],NULL,3,0);
	pushrhs(gchww,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,c,s},6),NULL,(size_t []) {s,s,c,s,c,s},NULL,6,1.0,0);
	//x43683
	leftlookupandpush(7478,t3_6,transarray[23],NULL,3,0);
	pushrhs(gchuw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,c,s},6),NULL,(size_t []) {s,s,c,s,c,s},NULL,6,1.0,0);
	//x43684
	leftlookupandpush(7479,t3_7,transarray[23],NULL,3,0);
	pushrhs(gchwu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,c,s},6),NULL,(size_t []) {s,s,c,s,c,s},NULL,6,1.0,0);
	//x43685
	leftlookupandpush(7480,t3_5,transarray[23],NULL,3,0);
	pushrhs(gchuu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,c,s},6),NULL,(size_t []) {s,s,c,s,c,s},NULL,6,1.0,0);
	//x43686
	leftlookupandpush(7481,t3_1,transarray[23],NULL,3,0);
	pushrhs(gchpw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,c,s},6),NULL,(size_t []) {s,s,c,s,c,s},NULL,6,1.0,0);
	//x43687
	leftlookupandpush(7482,t3_0,transarray[23],NULL,3,0);
	pushrhs(gchpu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,c,s},6),NULL,(size_t []) {s,s,c,s,c,s},NULL,6,1.0,0);
	//x43725
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(788),retrieveres(789)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s,s,s},6),NULL,(size_t []) {s,s,c,s,s,s},NULL,6,1.0,0);
	//x43731
	pushlhs(arraytranspose(t2_9,transarray[1],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(564),retrieveres(565),retrieveres(991),ghhhp},(double []) {-1.0,-1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4]},NULL,4),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,s},6),NULL,(size_t []) {s,c,s,s,s,s},NULL,6,1.0,0);
	//x43734
	leftlookupandpush(5100,t2_0,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(595),retrieveres(596),ghhcp},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c,s,s},6),NULL,(size_t []) {s,s,s,c,s,s},NULL,6,1.0,0);
	//x43741
	pushlhs(t2_14,2,0,0);
	pushrhs(ghhpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,u,s,s,s},6),NULL,(size_t []) {s,c,u,s,s,s},NULL,6,-1.0,0);
	//x43749
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(752),retrieveres(753),gxhhw},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,s,s,w},4),NULL,(size_t []) {u,s,s,w},NULL,4,-1.0,0);
	//x43750
	pushlhs(t2hat_3,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {guhpw,retrieveres(1331)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,u,u,s,s},6),NULL,(size_t []) {s,c,u,u,s,s},NULL,6,1.0,0);
	//x43751
	leftlookupandpush(7227,t2_49,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(561),retrieveres(794),gxhph},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {c,u,u,s,s,s},6),NULL,(size_t []) {c,u,u,s,s,s},NULL,6,1.0,0);
	//x43752
	leftlookupandpush(7068,t2_22,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(816),retrieveres(817),gxhpc},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,u,u,c,s,s},6),NULL,(size_t []) {s,u,u,c,s,s},NULL,6,1.0,0);
	//x43755
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(798),retrieveres(966),gxhwh},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,s,s,w},4),NULL,(size_t []) {u,s,s,w},NULL,4,1.0,0);
	//x43758
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(754),retrieveres(755),gaxhhw},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,s,s,w},4),NULL,(size_t []) {u,s,s,w},NULL,4,-1.0,0);
	//x43759
	pushlhs(t1_5,0,0,0);
	pushrhs(guhww,2,1,0);
	pushres(initializeanything((size_t []) {c,u,s,w},4),NULL,(size_t []) {c,u,s,w},NULL,4,1.0,0);
	//x43760
	pushlhs(t1_4,0,0,0);
	pushrhs(guhwu,2,1,0);
	pushres(initializeanything((size_t []) {c,u,s,w},4),NULL,(size_t []) {c,u,s,w},NULL,4,1.0,0);
	//x43761
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(970),retrieveres(971),gxhwc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,c,s,w},4),NULL,(size_t []) {u,c,s,w},NULL,4,-1.0,0);
	//x43764
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(968),retrieveres(969),gaxhcw},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,c,s,w},4),NULL,(size_t []) {u,c,s,w},NULL,4,1.0,0);
	//x43766
	pushlhs(t1_7,0,0,1);
	pushrhs(gxhwp,0,0,0);
	pushres(initializeanything((size_t []) {u,s,w,s},4),NULL,(size_t []) {u,s,w,s},NULL,4,1.0,0);
	//x43772
	pushlhs(t2_8,1,0,0);
	pushrhs(gxhww,1,1,0);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,1.0,0);
	//x43773
	pushlhs(t2_5,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhwu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,1.0,0);
	//x43774
	pushlhs(t2_5,1,0,0);
	pushrhs(gxhuw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,1.0,0);
	//x43775
	pushlhs(t2_4,1,0,0);
	pushrhs(gxhuu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,1.0,0);
	//x43776
	pushlhs(t2_2,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhwp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,1.0,0);
	//x43777
	pushlhs(t2_2,1,0,0);
	pushrhs(gxhpw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,1.0,0);
	//x43778
	pushlhs(t2_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,1.0,0);
	//x43779
	pushlhs(t2_1,1,0,0);
	pushrhs(gxhpu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,1.0,0);
	//x43780
	pushlhs(t2_5,2,0,0);
	pushrhs(gxhww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,u,x,s,w},6),NULL,(size_t []) {s,s,u,x,s,w},NULL,6,-1.0,0);
	//x43781
	pushlhs(t2_5,2,0,0);
	pushrhs(gahxww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,u,s,x,w},6),NULL,(size_t []) {s,s,u,s,x,w},NULL,6,1.0,0);
	//x43782
	pushlhs(t2_5,2,0,0);
	pushrhs(ghxww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,u,s,x,w},6),NULL,(size_t []) {s,s,u,s,x,w},NULL,6,-1.0,0);
	//x43783
	pushlhs(t2_5,2,0,0);
	pushrhs(gxhuw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,u,x,s,u},6),NULL,(size_t []) {s,s,u,x,s,u},NULL,6,-1.0,0);
	//x43784
	pushlhs(t2_5,2,0,0);
	pushrhs(gahxuw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,u,s,x,u},6),NULL,(size_t []) {s,s,u,s,x,u},NULL,6,-1.0,0);
	//x43785
	pushlhs(t2_5,2,0,0);
	pushrhs(ghxuw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,u,s,x,u},6),NULL,(size_t []) {s,s,u,s,x,u},NULL,6,-1.0,0);
	//x43798
	pushlhs(t2_5,2,0,0);
	pushrhs(gchww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,u,c,s,w},6),NULL,(size_t []) {s,s,u,c,s,w},NULL,6,-1.0,0);
	//x43799
	pushlhs(t2_5,2,0,0);
	pushrhs(gahcww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,u,s,c,w},6),NULL,(size_t []) {s,s,u,s,c,w},NULL,6,-1.0,0);
	//x43800
	pushlhs(t2_5,2,0,0);
	pushrhs(ghcww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,u,s,c,w},6),NULL,(size_t []) {s,s,u,s,c,w},NULL,6,-1.0,0);
	//x43808
	leftlookupandpush(7016,t2_4,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gphpu,retrieveres(339),retrieveres(340),retrieveres(912)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s,s,s},6),NULL,(size_t []) {s,s,u,s,s,s},NULL,6,1.0,0);
	//x43810
	leftlookupandpush(7499,t2_0,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {guhpp,retrieveres(344),retrieveres(914)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u,s,s},6),NULL,(size_t []) {s,s,s,u,s,s},NULL,6,1.0,0);
	//x43817
	leftlookupandpush(6282,t2hat_0,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(417),retrieveres(418),retrieveres(419),gchph},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[2],transarray[8]},NULL,4),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,s,s},6),NULL,(size_t []) {s,s,u,s,s,s},NULL,6,1.0,0);
	//x43820
	leftlookupandpush(7025,t3_0,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghcpp},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,s,s},6),NULL,(size_t []) {s,s,s,u,s,s},NULL,6,1.0,0);
	//x43821
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(880)},(double []) {1.0},(size_t *[]) {transarray[12]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,s,s},6),NULL,(size_t []) {s,s,s,u,s,s},NULL,6,1.0,0);
	//x43860
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpup,retrieveres(526),retrieveres(527),retrieveres(894)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5],transarray[5]},NULL,4),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x43863
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(853),retrieveres(895),ghhhu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x43969
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(982),retrieveres(983)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,s},6),NULL,(size_t []) {c,s,s,s,c,s},NULL,6,1.0,0);
	//x43970
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1334),retrieveres(1335)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,s},6),NULL,(size_t []) {c,s,s,s,c,s},NULL,6,1.0,0);
	//x43972
	pushlhs(t2hat_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(830),retrieveres(831),ghchw},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,s},6),NULL,(size_t []) {s,c,s,s,c,s},NULL,6,1.0,0);
	//x43973
	pushlhs(t2hat_0,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(470),retrieveres(471),ghchu},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,s},6),NULL,(size_t []) {s,c,s,s,c,s},NULL,6,1.0,0);
	//x43975
	leftlookupandpush(7487,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(834),retrieveres(835),gchhw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,c},6),NULL,(size_t []) {s,c,s,s,s,c},NULL,6,-1.0,0);
	//x43976
	leftlookupandpush(7488,t2_12,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(543),retrieveres(544),gchhu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,c},6),NULL,(size_t []) {s,c,s,s,s,c},NULL,6,-1.0,0);
	//x43977
	pushlhs(t2_2,2,0,0);
	pushrhs(gchcw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,s,c},6),NULL,(size_t []) {s,s,s,c,s,c},NULL,6,1.0,0);
	//x43978
	pushlhs(t2_1,2,0,0);
	pushrhs(gchcu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,s,c},6),NULL,(size_t []) {s,s,s,c,s,c},NULL,6,1.0,0);
	//x43979
	leftlookupandpush(7491,t3_8,transarray[23],NULL,3,0);
	pushrhs(ghcww,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,s,c},6),NULL,(size_t []) {s,s,c,s,s,c},NULL,6,1.0,0);
	//x43980
	leftlookupandpush(7492,t3_6,transarray[23],NULL,3,0);
	pushrhs(ghcuw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,s,c},6),NULL,(size_t []) {s,s,c,s,s,c},NULL,6,1.0,0);
	//x43981
	leftlookupandpush(7493,t3_7,transarray[23],NULL,3,0);
	pushrhs(ghcwu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,s,c},6),NULL,(size_t []) {s,s,c,s,s,c},NULL,6,1.0,0);
	//x43982
	leftlookupandpush(7494,t3_5,transarray[23],NULL,3,0);
	pushrhs(ghcuu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,s,c},6),NULL,(size_t []) {s,s,c,s,s,c},NULL,6,1.0,0);
	//x43983
	leftlookupandpush(7495,t3_1,transarray[23],NULL,3,0);
	pushrhs(ghcpw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,s,c},6),NULL,(size_t []) {s,s,c,s,s,c},NULL,6,1.0,0);
	//x43984
	leftlookupandpush(7496,t3_0,transarray[23],NULL,3,0);
	pushrhs(ghcpu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,s,c},6),NULL,(size_t []) {s,s,c,s,s,c},NULL,6,1.0,0);
	//x43996
	pushlhs(t2_2,2,0,0);
	pushrhs(gahcuw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s,c,u},6),NULL,(size_t []) {s,s,s,s,c,u},NULL,6,1.0,0);
	//x43997
	pushlhs(t2_1,2,0,0);
	pushrhs(gahcuu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s,c,u},6),NULL,(size_t []) {s,s,s,s,c,u},NULL,6,1.0,0);
	//x44247
	pushlhs(t1_1,0,0,0);
	pushrhs(gaxhwu,2,1,0);
	pushres(initializeanything((size_t []) {s,x,s,w},4),NULL,(size_t []) {s,x,s,w},NULL,4,1.0,0);
	//x44251
	pushlhs(t1_1,0,0,0);
	pushrhs(gaxhuu,2,1,0);
	pushres(initializeanything((size_t []) {s,x,s,u},4),NULL,(size_t []) {s,x,s,u},NULL,4,1.0,0);
	//x44256
	pushlhs(t1_1,0,0,0);
	pushrhs(gaxhpu,2,1,0);
	pushres(initializeanything((size_t []) {s,x,s,s},4),NULL,(size_t []) {s,x,s,s},NULL,4,1.0,0);
	runbatch();
	//x40029
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1434),retrieveres(1435),retrieveres(1343),retrieveres(6722),retrieveres(6723),retrieveres(6724),retrieveres(6725),retrieveres(6726),retrieveres(6727),retrieveres(6728),retrieveres(6729),retrieveres(6730),retrieveres(6731),retrieveres(6732),retrieveres(6733),retrieveres(6734),retrieveres(6735),retrieveres(6736),retrieveres(6737),retrieveres(1436),retrieveres(6738),retrieveres(6739),retrieveres(6740)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[28],transarray[29],transarray[28],transarray[29],transarray[6],transarray[30],transarray[9],transarray[31],transarray[9],transarray[31],transarray[6],transarray[30],transarray[9],transarray[31],transarray[9],transarray[31],transarray[32],transarray[33],transarray[9],transarray[9]},NULL,23),4,1,1);
	queueremoval(1434);
	queueremoval(1435);
	queueremoval(1343);
	queueremoval(6722);
	queueremoval(6723);
	queueremoval(6724);
	queueremoval(6725);
	queueremoval(6726);
	queueremoval(6727);
	queueremoval(6728);
	queueremoval(6729);
	queueremoval(6730);
	queueremoval(6731);
	queueremoval(6732);
	queueremoval(6733);
	queueremoval(6734);
	queueremoval(6735);
	queueremoval(6736);
	queueremoval(6737);
	queueremoval(1436);
	queueremoval(6738);
	queueremoval(6739);
	queueremoval(6740);
	pushres(initializeanything((size_t []) {c,c,s,s,s,s},6),NULL,(size_t []) {c,c,s,s,s,s},NULL,6,1.0,0);
	//x30648
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4855),retrieveres(4856),retrieveres(1534),retrieveres(4857),retrieveres(4858),retrieveres(4859),retrieveres(4860),retrieveres(4861),retrieveres(4862),retrieveres(4863),retrieveres(4864),retrieveres(4865),retrieveres(4866),retrieveres(5597),retrieveres(4867),retrieveres(4868),retrieveres(4869),retrieveres(4870),retrieveres(4871),retrieveres(1376),retrieveres(4872),retrieveres(4873),retrieveres(4874)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[6],transarray[6],transarray[34],transarray[35],transarray[36],transarray[35],transarray[36],transarray[37],transarray[38],transarray[36],transarray[39],transarray[36],transarray[39],transarray[40],transarray[38],transarray[36],transarray[39],transarray[36],transarray[39],transarray[41],transarray[42],transarray[36],transarray[36]},NULL,23),0,0,1);
	queueremoval(5597);
	pushres(initializeanything((size_t []) {u,c,s,s,s,s},6),NULL,(size_t []) {u,c,s,s,s,s},NULL,6,1.0,0);
	//x39063
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6317),retrieveres(6318),retrieveres(6319),retrieveres(6320),retrieveres(6321),retrieveres(6322),retrieveres(6323),retrieveres(6324),retrieveres(6325),retrieveres(6326),retrieveres(6327),retrieveres(6328),retrieveres(6329),retrieveres(6330),retrieveres(6331),retrieveres(6332),retrieveres(6333),retrieveres(6334),retrieveres(1415),retrieveres(1416),retrieveres(6335),retrieveres(6336)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[6],transarray[6],transarray[43],transarray[34],transarray[43],transarray[34],transarray[38],transarray[37],transarray[36],transarray[39],transarray[36],transarray[39],transarray[38],transarray[37],transarray[36],transarray[39],transarray[36],transarray[39],transarray[42],transarray[41],transarray[36],transarray[36]},NULL,22),0,0,1);
	queueremoval(6317);
	queueremoval(6318);
	queueremoval(6319);
	queueremoval(6320);
	queueremoval(6321);
	queueremoval(6322);
	queueremoval(6323);
	queueremoval(6324);
	queueremoval(6325);
	queueremoval(6326);
	queueremoval(6327);
	queueremoval(6328);
	queueremoval(6329);
	queueremoval(6330);
	queueremoval(6331);
	queueremoval(6332);
	queueremoval(6333);
	queueremoval(6334);
	queueremoval(1415);
	queueremoval(1416);
	queueremoval(6335);
	queueremoval(6336);
	pushres(initializeanything((size_t []) {u,c,s,s,s,s},6),NULL,(size_t []) {u,c,s,s,s,s},NULL,6,1.0,0);
	//x45492
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1561),retrieveres(7426),retrieveres(7427),retrieveres(7428),retrieveres(7429),retrieveres(1452),retrieveres(1453),retrieveres(7430),retrieveres(7431),retrieveres(7432),retrieveres(7433),retrieveres(7434),retrieveres(7435),retrieveres(7436),retrieveres(1454),retrieveres(7437),retrieveres(7438),retrieveres(7439),retrieveres(7440),retrieveres(7441),retrieveres(7442),retrieveres(7443)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[28],transarray[31],transarray[28],transarray[31],transarray[23],transarray[32],transarray[12],transarray[30],transarray[9],transarray[31],transarray[9],transarray[31],transarray[9],transarray[32],transarray[12],transarray[30],transarray[9],transarray[31],transarray[9],transarray[31],transarray[9]},NULL,22),4,1,1);
	queueremoval(1561);
	queueremoval(7426);
	queueremoval(7427);
	queueremoval(7428);
	queueremoval(7429);
	queueremoval(1452);
	queueremoval(1453);
	queueremoval(7430);
	queueremoval(7431);
	queueremoval(7432);
	queueremoval(7433);
	queueremoval(7434);
	queueremoval(7435);
	queueremoval(7436);
	queueremoval(1454);
	queueremoval(7437);
	queueremoval(7438);
	queueremoval(7439);
	queueremoval(7440);
	queueremoval(7441);
	queueremoval(7442);
	queueremoval(7443);
	pushres(initializeanything((size_t []) {c,s,s,s,u,s},6),NULL,(size_t []) {c,s,s,s,u,s},NULL,6,1.0,0);
	//x27174
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4855),retrieveres(4856),retrieveres(1534),retrieveres(4857),retrieveres(4858),retrieveres(4859),retrieveres(4860),retrieveres(4861),retrieveres(4862),retrieveres(4863),retrieveres(4864),retrieveres(4865),retrieveres(4866),retrieveres(4867),retrieveres(4868),retrieveres(4869),retrieveres(4870),retrieveres(4871),retrieveres(1376),retrieveres(4872),retrieveres(4873),retrieveres(4874)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[29],transarray[44],transarray[9],transarray[44],transarray[9],transarray[30],transarray[6],transarray[9],transarray[31],transarray[9],transarray[31],transarray[6],transarray[9],transarray[31],transarray[9],transarray[31],transarray[32],transarray[45],transarray[9],transarray[9]},NULL,22),4,1,1);
	queueremoval(4855);
	queueremoval(4856);
	queueremoval(1534);
	queueremoval(4857);
	queueremoval(4858);
	queueremoval(4859);
	queueremoval(4860);
	queueremoval(4861);
	queueremoval(4862);
	queueremoval(4863);
	queueremoval(4864);
	queueremoval(4865);
	queueremoval(4866);
	queueremoval(4867);
	queueremoval(4868);
	queueremoval(4869);
	queueremoval(4870);
	queueremoval(4871);
	queueremoval(1376);
	queueremoval(4872);
	queueremoval(4873);
	queueremoval(4874);
	pushres(initializeanything((size_t []) {s,c,s,s,s,c},6),NULL,(size_t []) {s,c,s,s,s,c},NULL,6,1.0,0);
	//x34875
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4145),retrieveres(4146),retrieveres(4147),retrieveres(6232),retrieveres(4148),retrieveres(1363),retrieveres(4149),retrieveres(4150),retrieveres(4151),retrieveres(4152),retrieveres(4153),retrieveres(4154),retrieveres(1413),retrieveres(6233),retrieveres(6234),retrieveres(4155),retrieveres(4156),retrieveres(4157),retrieveres(4158),retrieveres(1531)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[28],transarray[31],transarray[23],transarray[31],transarray[46],transarray[12],transarray[30],transarray[31],transarray[9],transarray[31],transarray[9],transarray[46],transarray[12],transarray[30],transarray[31],transarray[9],transarray[31],transarray[9],transarray[32]},NULL,20),4,1,1);
	queueremoval(6232);
	queueremoval(1413);
	queueremoval(6233);
	queueremoval(6234);
	pushres(initializeanything((size_t []) {c,s,s,u,s,s},6),NULL,(size_t []) {c,s,s,u,s,s},NULL,6,1.0,0);
	//x44442
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1552),retrieveres(6997),retrieveres(6998),retrieveres(6999),retrieveres(7000),retrieveres(7001),retrieveres(7002),retrieveres(7003),retrieveres(7004),retrieveres(7005),retrieveres(7006),retrieveres(7007),retrieveres(7008),retrieveres(1442),retrieveres(7009),retrieveres(7010),retrieveres(7011),retrieveres(7012),retrieveres(7013),retrieveres(1553)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[6],transarray[43],transarray[39],transarray[43],transarray[39],transarray[41],transarray[47],transarray[37],transarray[36],transarray[39],transarray[36],transarray[39],transarray[36],transarray[41],transarray[36],transarray[39],transarray[36],transarray[39],transarray[36],transarray[48]},NULL,20),0,0,1);
	queueremoval(1552);
	queueremoval(6997);
	queueremoval(6998);
	queueremoval(6999);
	queueremoval(7000);
	queueremoval(7001);
	queueremoval(7002);
	queueremoval(7003);
	queueremoval(7004);
	queueremoval(7005);
	queueremoval(7006);
	queueremoval(7007);
	queueremoval(7008);
	queueremoval(1442);
	queueremoval(7009);
	queueremoval(7010);
	queueremoval(7011);
	queueremoval(7012);
	queueremoval(7013);
	queueremoval(1553);
	pushres(initializeanything((size_t []) {u,s,s,s,u,s},6),NULL,(size_t []) {u,s,s,s,u,s},NULL,6,1.0,0);
	//x27508
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1483),retrieveres(5096),retrieveres(5097),retrieveres(5098),retrieveres(5099),retrieveres(5100),retrieveres(5101),retrieveres(5102),retrieveres(5103),retrieveres(5104),retrieveres(5105),retrieveres(5106),retrieveres(5107),retrieveres(5108),retrieveres(5109),retrieveres(5110),retrieveres(5111),retrieveres(5112),retrieveres(1484),retrieveres(5113)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[28],transarray[31],transarray[28],transarray[31],transarray[23],transarray[12],transarray[30],transarray[31],transarray[9],transarray[31],transarray[9],transarray[12],transarray[30],transarray[31],transarray[9],transarray[31],transarray[9],transarray[32],transarray[33]},NULL,20),4,1,1);
	queueremoval(1483);
	queueremoval(5096);
	queueremoval(5097);
	queueremoval(5098);
	queueremoval(5099);
	queueremoval(5100);
	queueremoval(5101);
	queueremoval(5102);
	queueremoval(5103);
	queueremoval(5104);
	queueremoval(5105);
	queueremoval(5106);
	queueremoval(5107);
	queueremoval(5108);
	queueremoval(5109);
	queueremoval(5110);
	queueremoval(5111);
	queueremoval(5112);
	queueremoval(1484);
	queueremoval(5113);
	pushres(initializeanything((size_t []) {c,s,s,s,s,s},6),NULL,(size_t []) {c,s,s,s,s,s},NULL,6,1.0,0);
	//x31305
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1381),retrieveres(1382),retrieveres(1535),retrieveres(5114),retrieveres(5115),retrieveres(5116),retrieveres(5117),retrieveres(5118),retrieveres(5119),retrieveres(5120),retrieveres(5121),retrieveres(5122),retrieveres(5123),retrieveres(5826),retrieveres(5124),retrieveres(5125),retrieveres(5126),retrieveres(5127),retrieveres(5128),retrieveres(5129)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[29],transarray[44],transarray[9],transarray[44],transarray[9],transarray[30],transarray[6],transarray[9],transarray[31],transarray[9],transarray[31],transarray[49],transarray[6],transarray[9],transarray[31],transarray[9],transarray[31],transarray[45]},NULL,20),4,1,1);
	queueremoval(5826);
	pushres(initializeanything((size_t []) {c,c,s,s,s,s},6),permarray[0],(size_t []) {c,c,s,s,s,s},NULL,6,1.0,0);
	//x45542
	pushlhs(t1_1,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1387),retrieveres(1388),retrieveres(1346),retrieveres(7497),retrieveres(5221),retrieveres(5222),retrieveres(1486),retrieveres(5223),retrieveres(5224),retrieveres(7498),retrieveres(5225),retrieveres(5226),retrieveres(7499),retrieveres(5227),retrieveres(5228),retrieveres(5229),retrieveres(5230),retrieveres(5231),retrieveres(5232)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[50],transarray[29],transarray[29],transarray[51],transarray[52],transarray[52],transarray[52],transarray[53],transarray[53],transarray[54],transarray[51],transarray[51],transarray[51],transarray[51],transarray[51],transarray[51]},NULL,19),4,1,1);
	queueremoval(1346);
	queueremoval(7497);
	queueremoval(1486);
	queueremoval(7498);
	queueremoval(7499);
	pushres(initializeanything((size_t []) {u,c,s,s,s,s},6),NULL,(size_t []) {u,c,s,s,s,s},NULL,6,1.0,0);
	//x26535
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1472),retrieveres(4097),retrieveres(4098),retrieveres(4099),retrieveres(4100),retrieveres(4101),retrieveres(4102),retrieveres(4103),retrieveres(4104),retrieveres(4105),retrieveres(4106),retrieveres(4107),retrieveres(4108),retrieveres(4109),retrieveres(4110),retrieveres(4111),retrieveres(4112),retrieveres(1361),retrieveres(1362)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[6],transarray[43],transarray[39],transarray[43],transarray[39],transarray[47],transarray[37],transarray[39],transarray[36],transarray[39],transarray[36],transarray[47],transarray[37],transarray[39],transarray[36],transarray[39],transarray[36],transarray[48],transarray[41]},NULL,19),0,0,1);
	queueremoval(1472);
	queueremoval(4097);
	queueremoval(4098);
	queueremoval(4099);
	queueremoval(4100);
	queueremoval(4101);
	queueremoval(4102);
	queueremoval(4103);
	queueremoval(4104);
	queueremoval(4105);
	queueremoval(4106);
	queueremoval(4107);
	queueremoval(4108);
	queueremoval(4109);
	queueremoval(4110);
	queueremoval(4111);
	queueremoval(4112);
	queueremoval(1361);
	queueremoval(1362);
	pushres(initializeanything((size_t []) {u,s,s,s,s,s},6),NULL,(size_t []) {u,s,s,s,s,s},NULL,6,1.0,0);
	//x26577
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4207),retrieveres(4208),retrieveres(4209),retrieveres(4210),retrieveres(4211),retrieveres(4212),retrieveres(1516),retrieveres(4213),retrieveres(4214),retrieveres(4215),retrieveres(4216),retrieveres(4217),retrieveres(4218),retrieveres(4219),retrieveres(4220),retrieveres(4221),retrieveres(4222),retrieveres(4223),retrieveres(4224)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[6],transarray[6],transarray[35],transarray[36],transarray[35],transarray[36],transarray[37],transarray[38],transarray[36],transarray[39],transarray[36],transarray[39],transarray[38],transarray[36],transarray[39],transarray[36],transarray[39],transarray[36],transarray[36]},NULL,19),0,0,1);
	queueremoval(4207);
	queueremoval(4208);
	queueremoval(4209);
	queueremoval(4210);
	queueremoval(4211);
	queueremoval(4212);
	queueremoval(1516);
	queueremoval(4213);
	queueremoval(4214);
	queueremoval(4215);
	queueremoval(4216);
	queueremoval(4217);
	queueremoval(4218);
	queueremoval(4219);
	queueremoval(4220);
	queueremoval(4221);
	queueremoval(4222);
	queueremoval(4223);
	queueremoval(4224);
	pushres(initializeanything((size_t []) {u,c,s,s,s,s},6),NULL,(size_t []) {u,c,s,s,s,s},NULL,6,1.0,0);
	//x26830
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4587),retrieveres(4588),gacpcp,retrieveres(4589),retrieveres(4590),retrieveres(4591),retrieveres(4592),retrieveres(4593),retrieveres(4594),retrieveres(4595),retrieveres(4596),retrieveres(4597),retrieveres(4598),retrieveres(4599),retrieveres(4600),retrieveres(4601),retrieveres(4602),retrieveres(4603),retrieveres(4604),retrieveres(4605)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[14],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[14],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,20),0,0,1);
	queueremoval(4590);
	queueremoval(4591);
	queueremoval(4592);
	queueremoval(4593);
	queueremoval(4594);
	queueremoval(4596);
	queueremoval(4597);
	queueremoval(4598);
	queueremoval(4599);
	queueremoval(4600);
	queueremoval(4602);
	queueremoval(4603);
	queueremoval(4604);
	queueremoval(4605);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,1.0,0);
	//x39048
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6288),retrieveres(6289),retrieveres(6290),retrieveres(6291),retrieveres(6292),retrieveres(6293),retrieveres(6294),retrieveres(6295),retrieveres(6296),retrieveres(6297),retrieveres(6298),retrieveres(6299),retrieveres(6300),retrieveres(6301),retrieveres(6302),retrieveres(6303),retrieveres(6304),retrieveres(6305),retrieveres(6306)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[6],transarray[6],transarray[43],transarray[34],transarray[43],transarray[34],transarray[38],transarray[37],transarray[36],transarray[39],transarray[36],transarray[39],transarray[38],transarray[36],transarray[39],transarray[36],transarray[39],transarray[36],transarray[36]},NULL,19),0,0,1);
	queueremoval(6288);
	queueremoval(6289);
	queueremoval(6290);
	queueremoval(6291);
	queueremoval(6292);
	queueremoval(6293);
	queueremoval(6294);
	queueremoval(6295);
	queueremoval(6296);
	queueremoval(6297);
	queueremoval(6298);
	queueremoval(6299);
	queueremoval(6300);
	queueremoval(6301);
	queueremoval(6302);
	queueremoval(6303);
	queueremoval(6304);
	queueremoval(6305);
	queueremoval(6306);
	pushres(initializeanything((size_t []) {u,c,s,s,s,s},6),NULL,(size_t []) {u,c,s,s,s,s},NULL,6,1.0,0);
	//x27509
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1381),retrieveres(1382),retrieveres(1535),retrieveres(5114),retrieveres(5115),retrieveres(5116),retrieveres(5117),retrieveres(5118),retrieveres(5119),retrieveres(5120),retrieveres(5121),retrieveres(5122),retrieveres(5123),retrieveres(5124),retrieveres(5125),retrieveres(5126),retrieveres(5127),retrieveres(5128),retrieveres(5129)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[29],transarray[44],transarray[9],transarray[44],transarray[9],transarray[30],transarray[6],transarray[9],transarray[31],transarray[9],transarray[31],transarray[6],transarray[9],transarray[31],transarray[9],transarray[31],transarray[45]},NULL,19),4,1,1);
	queueremoval(1381);
	queueremoval(1382);
	queueremoval(1535);
	queueremoval(5114);
	queueremoval(5115);
	queueremoval(5116);
	queueremoval(5117);
	queueremoval(5118);
	queueremoval(5119);
	queueremoval(5120);
	queueremoval(5121);
	queueremoval(5122);
	queueremoval(5123);
	queueremoval(5124);
	queueremoval(5125);
	queueremoval(5126);
	queueremoval(5127);
	queueremoval(5128);
	queueremoval(5129);
	pushres(initializeanything((size_t []) {s,c,s,s,s,s},6),NULL,(size_t []) {s,c,s,s,s,s},NULL,6,1.0,0);
	//x34162
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1543),retrieveres(5957),retrieveres(5958),retrieveres(1341),retrieveres(5959),retrieveres(5960),retrieveres(5961),retrieveres(5962),retrieveres(5963),retrieveres(5964),retrieveres(5965),retrieveres(5966),retrieveres(5967),retrieveres(5968),retrieveres(5969),retrieveres(5970),retrieveres(1544),retrieveres(1404)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[6],transarray[43],transarray[39],transarray[12],transarray[39],transarray[48],transarray[47],transarray[37],transarray[39],transarray[36],transarray[39],transarray[36],transarray[39],transarray[36],transarray[39],transarray[36],transarray[41],transarray[48]},NULL,18),0,0,1);
	queueremoval(1543);
	queueremoval(5957);
	queueremoval(5958);
	queueremoval(1341);
	queueremoval(5959);
	queueremoval(5960);
	queueremoval(5961);
	queueremoval(5962);
	queueremoval(5963);
	queueremoval(5964);
	queueremoval(5965);
	queueremoval(5966);
	queueremoval(5967);
	queueremoval(5968);
	queueremoval(5969);
	queueremoval(5970);
	queueremoval(1544);
	queueremoval(1404);
	pushres(initializeanything((size_t []) {u,s,s,u,s,s},6),permarray[10],(size_t []) {u,s,s,u,s,s},NULL,6,1.0,0);
	//x34323
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6064),retrieveres(6065),gacucp,retrieveres(6066),retrieveres(6067),retrieveres(6068),retrieveres(6069),retrieveres(6070),retrieveres(6071),retrieveres(6072),retrieveres(6073),retrieveres(6074),retrieveres(6075),retrieveres(6076),retrieveres(6077),retrieveres(6078),retrieveres(6079),retrieveres(6080),retrieveres(1496)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[4]},NULL,19),0,0,1);
	queueremoval(6066);
	queueremoval(6071);
	queueremoval(6075);
	queueremoval(6076);
	queueremoval(6077);
	queueremoval(6078);
	queueremoval(6079);
	queueremoval(6080);
	queueremoval(1496);
	pushres(initializeanything((size_t []) {u,c,u,s},4),permarray[11],(size_t []) {u,c,u,s},NULL,4,1.0,0);
	//x19010
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3797),retrieveres(3798),gcupc,retrieveres(3799),retrieveres(3800),retrieveres(3801),retrieveres(3802),retrieveres(3803),retrieveres(3804),retrieveres(3805),retrieveres(3806),retrieveres(3807),retrieveres(3808),retrieveres(3809),retrieveres(3810),retrieveres(3811),retrieveres(3812),retrieveres(3813),retrieveres(3814)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,19),0,0,1);
	queueremoval(3800);
	queueremoval(3802);
	queueremoval(3804);
	queueremoval(3805);
	queueremoval(3806);
	queueremoval(3808);
	queueremoval(3810);
	queueremoval(3811);
	queueremoval(3812);
	queueremoval(3813);
	queueremoval(3814);
	pushres(initializeanything((size_t []) {u,c,u,s},4),NULL,(size_t []) {u,c,u,s},NULL,4,1.0,0);
	//x19729
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3904),retrieveres(3905),retrieveres(3906),guhcp,retrieveres(3907),retrieveres(3908),retrieveres(3909),retrieveres(3910),retrieveres(3911),retrieveres(3912),retrieveres(3913),retrieveres(3914),retrieveres(3915),retrieveres(3916),retrieveres(3917),retrieveres(3918),retrieveres(3919),retrieveres(3920),retrieveres(3921)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4],transarray[14],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[14],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11]},NULL,19),2,1,1);
	queueremoval(3906);
	queueremoval(3908);
	queueremoval(3910);
	queueremoval(3912);
	queueremoval(3914);
	queueremoval(3916);
	queueremoval(3918);
	queueremoval(3919);
	queueremoval(3920);
	queueremoval(3921);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x45575
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1570),retrieveres(4159),retrieveres(4160),retrieveres(7529),retrieveres(4161),retrieveres(7530),retrieveres(1364),retrieveres(4162),retrieveres(4163),retrieveres(4164),retrieveres(4165),retrieveres(1459),retrieveres(7531),retrieveres(4166),retrieveres(4167),retrieveres(7532),retrieveres(7533)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[29],transarray[9],transarray[31],transarray[9],NULL,transarray[32],transarray[12],NULL,NULL,NULL,transarray[32],transarray[12],NULL,NULL,NULL,transarray[45]},NULL,17),4,1,1);
	queueremoval(1570);
	queueremoval(7529);
	queueremoval(7530);
	queueremoval(1459);
	queueremoval(7531);
	queueremoval(7532);
	queueremoval(7533);
	pushres(initializeanything((size_t []) {c,s,s,s,u,s},6),NULL,(size_t []) {c,s,s,s,u,s},NULL,6,1.0,0);
	//x39041
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1359),retrieveres(4019),retrieveres(4020),retrieveres(4021),retrieveres(4022),retrieveres(1473),retrieveres(6282),retrieveres(6283),retrieveres(4023),retrieveres(4024),retrieveres(4025),retrieveres(6284),retrieveres(6285),retrieveres(1569),retrieveres(6286),retrieveres(4026),retrieveres(6287)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[6],transarray[55],transarray[34],transarray[47],transarray[56],transarray[6],transarray[55],transarray[34],transarray[47],transarray[56],transarray[56],transarray[56],transarray[42],transarray[57],transarray[56],transarray[56],transarray[56]},NULL,17),0,0,1);
	queueremoval(1473);
	queueremoval(6282);
	queueremoval(6283);
	queueremoval(6284);
	queueremoval(6285);
	queueremoval(6286);
	queueremoval(6287);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,1.0,0);
	//x30668
	pushlhs(arraytranspose(t2_0,transarray[3],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4610),retrieveres(4611),gahucp,retrieveres(1389),retrieveres(4613),retrieveres(4614),retrieveres(4615),retrieveres(4616),retrieveres(4617),retrieveres(1493),retrieveres(4618),retrieveres(4619),retrieveres(5600),retrieveres(5601),retrieveres(5602),retrieveres(4620),retrieveres(5603),retrieveres(5604)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,18),0,0,1);
	queueremoval(1493);
	pushres(initializeanything((size_t []) {s,s,s,c,u,s},6),NULL,(size_t []) {s,s,s,c,u,s},NULL,6,1.0,0);
	//x10994
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2803),retrieveres(2804),retrieveres(3084),gcuph,retrieveres(3085),retrieveres(3086),retrieveres(3087),retrieveres(3088),retrieveres(3089),retrieveres(3090),retrieveres(3091),retrieveres(3092),retrieveres(3093),retrieveres(3094),retrieveres(3095),retrieveres(3096),retrieveres(3097),retrieveres(3098)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[2],transarray[8],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,18),0,0,1);
	queueremoval(3091);
	queueremoval(3096);
	queueremoval(3098);
	pushres(initializeanything((size_t []) {u,s,u,s},4),NULL,(size_t []) {u,s,u,s},NULL,4,1.0,0);
	//x15007
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3540),retrieveres(3541),gcppc,retrieveres(3350),retrieveres(3542),retrieveres(3543),retrieveres(3544),retrieveres(3545),retrieveres(3351),retrieveres(3546),retrieveres(3547),retrieveres(3548),retrieveres(3549),retrieveres(1355),retrieveres(3550),retrieveres(3551),retrieveres(3552),retrieveres(3553)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8],transarray[14],transarray[10],transarray[10],transarray[10],transarray[10],transarray[14],transarray[10],transarray[10],transarray[10],transarray[10],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,18),0,0,1);
	queueremoval(3542);
	queueremoval(3543);
	queueremoval(3544);
	queueremoval(3545);
	queueremoval(3546);
	queueremoval(3547);
	queueremoval(3548);
	queueremoval(3549);
	queueremoval(3550);
	queueremoval(3551);
	queueremoval(3552);
	queueremoval(3553);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,1.0,0);
	//x19066
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3198),retrieveres(3199),gcupc,retrieveres(3200),retrieveres(3201),retrieveres(3202),retrieveres(3203),retrieveres(3204),retrieveres(3205),retrieveres(3206),retrieveres(3207),retrieveres(3825),retrieveres(3287),retrieveres(3826),retrieveres(3208),retrieveres(3209),retrieveres(3827),retrieveres(3828)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,18),0,0,1);
	queueremoval(3825);
	queueremoval(3826);
	queueremoval(3827);
	queueremoval(3828);
	pushres(initializeanything((size_t []) {u,c,u,s},4),NULL,(size_t []) {u,c,u,s},NULL,4,1.0,0);
	//x19777
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2544),retrieveres(2545),guhcp,retrieveres(2546),retrieveres(2547),retrieveres(2548),retrieveres(2549),retrieveres(2550),retrieveres(2551),retrieveres(3944),retrieveres(2552),retrieveres(2553),retrieveres(3945),retrieveres(3946),retrieveres(3947),retrieveres(2554),retrieveres(3948),retrieveres(3949)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[14],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[14],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11]},NULL,18),2,1,1);
	queueremoval(3945);
	queueremoval(3947);
	queueremoval(3948);
	queueremoval(3949);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x26562
	leftlookupandpush(7576,t2_0,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4183),retrieveres(4184),gahuhp,retrieveres(1365),retrieveres(4185),retrieveres(4186),retrieveres(4187),retrieveres(4188),retrieveres(4189),retrieveres(1474),retrieveres(4190),retrieveres(4191),retrieveres(4192),retrieveres(4193),retrieveres(4194),retrieveres(4195),retrieveres(4196),retrieveres(4197)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,18),0,0,1);
	queueremoval(4185);
	queueremoval(4186);
	queueremoval(4187);
	queueremoval(4188);
	queueremoval(4189);
	queueremoval(4190);
	queueremoval(4191);
	queueremoval(4192);
	queueremoval(4193);
	queueremoval(4194);
	queueremoval(4195);
	queueremoval(4196);
	queueremoval(4197);
	pushres(initializeanything((size_t []) {s,s,s,s,u,s},6),NULL,(size_t []) {s,s,s,s,u,s},NULL,6,1.0,0);
	//x26816
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1371),retrieveres(4569),gaxpcp,retrieveres(4231),retrieveres(4570),retrieveres(4571),retrieveres(4572),retrieveres(4573),retrieveres(4574),retrieveres(4232),retrieveres(4575),retrieveres(4576),retrieveres(4577),retrieveres(4578),retrieveres(4579),retrieveres(4580),retrieveres(4581),retrieveres(4582)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[14],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[14],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,18),0,0,1);
	queueremoval(4570);
	queueremoval(4571);
	queueremoval(4572);
	queueremoval(4573);
	queueremoval(4574);
	queueremoval(4575);
	queueremoval(4576);
	queueremoval(4577);
	queueremoval(4578);
	queueremoval(4579);
	queueremoval(4580);
	queueremoval(4581);
	queueremoval(4582);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,1.0,0);
	//x27524
	pushlhs(t2_0,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1385),retrieveres(1386),gaphcp,retrieveres(5178),retrieveres(5179),retrieveres(5180),retrieveres(5181),retrieveres(5182),retrieveres(5183),retrieveres(5184),retrieveres(5185),retrieveres(5186),retrieveres(5187),retrieveres(5188),retrieveres(5189),retrieveres(5190),retrieveres(5191),retrieveres(5192)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[10],NULL,NULL,NULL,NULL,NULL,transarray[10],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,18),2,1,1);
	queueremoval(5179);
	queueremoval(5180);
	queueremoval(5181);
	queueremoval(5182);
	queueremoval(5183);
	queueremoval(5185);
	queueremoval(5186);
	queueremoval(5187);
	queueremoval(5188);
	queueremoval(5189);
	queueremoval(5190);
	queueremoval(5191);
	queueremoval(5192);
	pushres(initializeanything((size_t []) {s,s,s,c,s,s},6),NULL,(size_t []) {s,s,s,c,s,s},NULL,6,1.0,0);
	//x34889
	pushlhs(t2_0,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4610),retrieveres(4611),gauhcp,retrieveres(4612),retrieveres(4613),retrieveres(4614),retrieveres(4615),retrieveres(4616),retrieveres(4617),retrieveres(6236),retrieveres(4618),retrieveres(4619),retrieveres(5600),retrieveres(5601),retrieveres(5602),retrieveres(4620),retrieveres(5603),retrieveres(5604)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[2],NULL,NULL,NULL,NULL,NULL,transarray[2],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,18),2,1,1);
	queueremoval(6236);
	queueremoval(5600);
	queueremoval(5601);
	queueremoval(5602);
	queueremoval(5603);
	queueremoval(5604);
	pushres(initializeanything((size_t []) {s,s,s,c,u,s},6),NULL,(size_t []) {s,s,s,c,u,s},NULL,6,1.0,0);
	//x40035
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1383),retrieveres(1384),retrieveres(6758),retrieveres(5134),retrieveres(5135),retrieveres(5136),retrieveres(5137),retrieveres(5138),retrieveres(5139),retrieveres(6759),retrieveres(5140),retrieveres(5141),retrieveres(5142),retrieveres(1485),retrieveres(6760),retrieveres(5143),retrieveres(5144)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[9],transarray[9],transarray[9],transarray[49],transarray[53],transarray[29],transarray[29],transarray[30],transarray[53],transarray[29],transarray[29],transarray[32],transarray[33],transarray[29],transarray[29]},NULL,17),4,1,1);
	queueremoval(6758);
	queueremoval(6759);
	queueremoval(6760);
	pushres(initializeanything((size_t []) {c,c,s,s,s,s},6),NULL,(size_t []) {c,c,s,s,s,s},NULL,6,1.0,0);
	//x44670
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5792),retrieveres(5793),gcupc,retrieveres(6216),retrieveres(5779),retrieveres(5780),retrieveres(5781),retrieveres(5782),retrieveres(7210),retrieveres(5783),retrieveres(5784),retrieveres(7211),retrieveres(7212),retrieveres(7213),retrieveres(7214),retrieveres(7215),retrieveres(7216),retrieveres(7217)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,18),0,0,1);
	queueremoval(7210);
	queueremoval(7211);
	queueremoval(7213);
	queueremoval(7214);
	queueremoval(7215);
	queueremoval(7216);
	queueremoval(7217);
	pushres(initializeanything((size_t []) {u,c,u,s},4),NULL,(size_t []) {u,c,u,s},NULL,4,1.0,0);
	//x39199
	pushlhs(t2_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4552),retrieveres(4553),ghupc,retrieveres(4554),retrieveres(4555),retrieveres(4556),retrieveres(4557),retrieveres(4558),retrieveres(4559),retrieveres(6460),retrieveres(4560),retrieveres(4561),retrieveres(6461),retrieveres(6462),retrieveres(6463),retrieveres(4562),retrieveres(6464),retrieveres(6465)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,18),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c,u,s},6),NULL,(size_t []) {s,s,s,c,u,s},NULL,6,1.0,0);
	//x45591
	leftlookupandpush(7530,t2_0,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4552),retrieveres(4553),guhcp,retrieveres(4554),retrieveres(4555),retrieveres(4556),retrieveres(4557),retrieveres(4558),retrieveres(4559),retrieveres(6460),retrieveres(4560),retrieveres(4561),retrieveres(6461),retrieveres(6462),retrieveres(6463),retrieveres(4562),retrieveres(6464),retrieveres(6465)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[14],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[14],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11]},NULL,18),2,1,1);
	queueremoval(6460);
	queueremoval(6461);
	queueremoval(6462);
	queueremoval(6463);
	queueremoval(6464);
	queueremoval(6465);
	pushres(initializeanything((size_t []) {s,s,s,c,s,u},6),NULL,(size_t []) {s,s,s,c,s,u},NULL,6,1.0,0);
	//x26515
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4060),retrieveres(4061),retrieveres(4062),retrieveres(4063),retrieveres(1515),retrieveres(4064),retrieveres(4065),retrieveres(4066),retrieveres(4067),retrieveres(4068),retrieveres(4069),retrieveres(1360),retrieveres(4070),retrieveres(4071),retrieveres(4072),retrieveres(4073)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[12],transarray[34],transarray[12],transarray[34],transarray[40],transarray[56],transarray[34],transarray[6],transarray[34],transarray[6],transarray[40],transarray[56],transarray[34],transarray[6],transarray[34],transarray[6]},NULL,16),0,0,1);
	queueremoval(4060);
	queueremoval(4061);
	queueremoval(4062);
	queueremoval(4063);
	queueremoval(1515);
	queueremoval(4064);
	queueremoval(4065);
	queueremoval(4066);
	queueremoval(4067);
	queueremoval(4068);
	queueremoval(4069);
	queueremoval(1360);
	queueremoval(4070);
	queueremoval(4071);
	queueremoval(4072);
	queueremoval(4073);
	pushres(initializeanything((size_t []) {u,s,s,s,s,s},6),NULL,(size_t []) {u,s,s,s,s,s},NULL,6,1.0,0);
	//x27172
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1507),retrieveres(4825),retrieveres(4826),retrieveres(1375),retrieveres(4827),retrieveres(4828),retrieveres(4829),retrieveres(4830),retrieveres(4831),retrieveres(4832),retrieveres(4833),retrieveres(4834),retrieveres(4835),retrieveres(4836),retrieveres(4837),retrieveres(4838)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[58],NULL,transarray[58],transarray[59],transarray[60],transarray[58],transarray[23],transarray[58],transarray[23],transarray[59],transarray[60],transarray[58],transarray[23],transarray[58],transarray[23]},NULL,16),4,1,1);
	queueremoval(1507);
	queueremoval(4825);
	queueremoval(1375);
	queueremoval(4827);
	queueremoval(4828);
	queueremoval(4829);
	queueremoval(4830);
	queueremoval(4831);
	queueremoval(4832);
	queueremoval(4834);
	queueremoval(4835);
	queueremoval(4836);
	pushres(initializeanything((size_t []) {c,s,s,s,c,s},6),NULL,(size_t []) {c,s,s,s,c,s},NULL,6,1.0,0);
	//x27506
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1481),retrieveres(5066),retrieveres(5067),retrieveres(1380),retrieveres(5068),retrieveres(5069),retrieveres(5070),retrieveres(5071),retrieveres(5072),retrieveres(5073),retrieveres(5074),retrieveres(5075),retrieveres(5076),retrieveres(5077),retrieveres(5078),retrieveres(5079)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[58],NULL,transarray[58],transarray[59],transarray[60],transarray[58],transarray[23],transarray[58],transarray[23],transarray[59],transarray[60],transarray[58],transarray[23],transarray[58],transarray[23]},NULL,16),4,1,1);
	queueremoval(1481);
	queueremoval(5066);
	queueremoval(5067);
	queueremoval(1380);
	queueremoval(5068);
	queueremoval(5069);
	queueremoval(5070);
	queueremoval(5071);
	queueremoval(5072);
	queueremoval(5073);
	queueremoval(5074);
	queueremoval(5075);
	queueremoval(5076);
	queueremoval(5077);
	queueremoval(5078);
	queueremoval(5079);
	pushres(initializeanything((size_t []) {c,s,s,s,s,s},6),NULL,(size_t []) {c,s,s,s,s,s},NULL,6,1.0,0);
	//x45063
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7288),retrieveres(7289),retrieveres(1447),retrieveres(7290),retrieveres(7291),retrieveres(1448),retrieveres(7292),retrieveres(7293),retrieveres(7294),retrieveres(7295),retrieveres(7296),retrieveres(7297),retrieveres(7298),retrieveres(7299),retrieveres(7300),retrieveres(7301)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[50],transarray[29],transarray[29],transarray[51],transarray[52],transarray[52],transarray[53],transarray[53],transarray[51],transarray[51],transarray[51],transarray[51],transarray[51],transarray[51]},NULL,16),4,1,1);
	queueremoval(7288);
	queueremoval(7289);
	queueremoval(1447);
	queueremoval(7290);
	queueremoval(7291);
	queueremoval(1448);
	queueremoval(7292);
	queueremoval(7293);
	queueremoval(7294);
	queueremoval(7295);
	queueremoval(7296);
	queueremoval(7297);
	queueremoval(7298);
	queueremoval(7299);
	queueremoval(7300);
	queueremoval(7301);
	pushres(initializeanything((size_t []) {u,c,s,s,s,c},6),NULL,(size_t []) {u,c,s,s,s,c},NULL,6,1.0,0);
	//x45530
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7483),retrieveres(7484),retrieveres(1457),retrieveres(7485),retrieveres(7486),retrieveres(1458),retrieveres(7487),retrieveres(7488),retrieveres(7489),retrieveres(7490),retrieveres(7491),retrieveres(7492),retrieveres(7493),retrieveres(7494),retrieveres(7495),retrieveres(7496)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[50],transarray[29],transarray[29],transarray[51],transarray[52],transarray[52],transarray[53],transarray[53],transarray[51],transarray[51],transarray[51],transarray[51],transarray[51],transarray[51]},NULL,16),4,1,1);
	queueremoval(7483);
	queueremoval(7484);
	queueremoval(1457);
	queueremoval(7485);
	queueremoval(7486);
	queueremoval(1458);
	queueremoval(7487);
	queueremoval(7488);
	queueremoval(7489);
	queueremoval(7490);
	queueremoval(7491);
	queueremoval(7492);
	queueremoval(7493);
	queueremoval(7494);
	queueremoval(7495);
	queueremoval(7496);
	pushres(initializeanything((size_t []) {u,c,s,s,s,s},6),NULL,(size_t []) {u,c,s,s,s,s},NULL,6,1.0,0);
	//x45618
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7536),retrieveres(7537),retrieveres(1460),retrieveres(7538),retrieveres(7539),retrieveres(1461),retrieveres(7540),retrieveres(7541),retrieveres(7542),retrieveres(7543),retrieveres(7544),retrieveres(7545),retrieveres(7546),retrieveres(7547),retrieveres(7548),retrieveres(7549)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[6],transarray[6],transarray[61],transarray[34],transarray[34],transarray[62],transarray[63],transarray[63],transarray[64],transarray[64],transarray[62],transarray[62],transarray[62],transarray[62],transarray[62],transarray[62]},NULL,16),0,0,1);
	queueremoval(7536);
	queueremoval(7537);
	queueremoval(1460);
	queueremoval(7538);
	queueremoval(7539);
	queueremoval(1461);
	queueremoval(7540);
	queueremoval(7541);
	queueremoval(7542);
	queueremoval(7543);
	queueremoval(7544);
	queueremoval(7545);
	queueremoval(7546);
	queueremoval(7547);
	queueremoval(7548);
	queueremoval(7549);
	pushres(initializeanything((size_t []) {u,c,s,s,s,s},6),NULL,(size_t []) {u,c,s,s,s,s},NULL,6,1.0,0);
	//x26993
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4731),retrieveres(4732),retrieveres(4733),retrieveres(4734),retrieveres(1524),retrieveres(4735),retrieveres(4736),retrieveres(4737),retrieveres(4738),retrieveres(4739),retrieveres(4740),retrieveres(4741),retrieveres(4742),retrieveres(4743),retrieveres(4744),retrieveres(4745)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[58],NULL,transarray[58],transarray[59],transarray[60],transarray[58],transarray[23],transarray[58],transarray[23],transarray[59],transarray[60],transarray[58],transarray[23],transarray[58],transarray[23]},NULL,16),4,1,1);
	queueremoval(4731);
	queueremoval(4732);
	queueremoval(4734);
	queueremoval(1524);
	queueremoval(4735);
	queueremoval(4736);
	queueremoval(4737);
	queueremoval(4738);
	queueremoval(4739);
	queueremoval(4741);
	queueremoval(4742);
	queueremoval(4743);
	pushres(initializeanything((size_t []) {c,s,s,s,x,s},6),NULL,(size_t []) {c,s,s,s,x,s},NULL,6,1.0,0);
	//x7397
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1699),retrieveres(2284),gpxhu,retrieveres(1584),retrieveres(2559),retrieveres(2560),retrieveres(2561),retrieveres(2562),retrieveres(2563),retrieveres(2285),retrieveres(2564),retrieveres(2565),retrieveres(2566),retrieveres(2567),retrieveres(2568),retrieveres(2569),retrieveres(2570)},(double []) {1.0,-1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[14],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[14],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11]},NULL,17),2,1,1);
	queueremoval(2559);
	queueremoval(2560);
	queueremoval(2561);
	queueremoval(2562);
	queueremoval(2563);
	queueremoval(2564);
	queueremoval(2565);
	queueremoval(2566);
	queueremoval(2568);
	queueremoval(2569);
	queueremoval(2570);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,1.0,0);
	//x7493
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2017),retrieveres(2307),gpchw,retrieveres(2575),retrieveres(2576),retrieveres(2577),retrieveres(2578),retrieveres(2579),retrieveres(2580),retrieveres(2308),retrieveres(2581),retrieveres(2582),retrieveres(2583),retrieveres(2584),retrieveres(2585),retrieveres(2586),retrieveres(2587)},(double []) {1.0,-1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[14],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[14],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11]},NULL,17),2,1,1);
	queueremoval(2576);
	queueremoval(2577);
	queueremoval(2578);
	queueremoval(2579);
	queueremoval(2580);
	queueremoval(2581);
	queueremoval(2582);
	queueremoval(2583);
	queueremoval(2585);
	queueremoval(2586);
	queueremoval(2587);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x7494
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2018),retrieveres(2019),gpchu,retrieveres(2020),retrieveres(2588),retrieveres(2589),retrieveres(2590),retrieveres(2591),retrieveres(2592),retrieveres(2311),retrieveres(2593),retrieveres(2594),retrieveres(2595),retrieveres(2596),retrieveres(2597),retrieveres(2598),retrieveres(2599)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[14],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[14],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11]},NULL,17),2,1,1);
	queueremoval(2588);
	queueremoval(2590);
	queueremoval(2592);
	queueremoval(2593);
	queueremoval(2595);
	queueremoval(2597);
	queueremoval(2598);
	queueremoval(2599);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x9180
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2834),retrieveres(2835),gxppc,retrieveres(2836),retrieveres(2837),retrieveres(2838),retrieveres(2839),retrieveres(2840),retrieveres(2841),retrieveres(2842),retrieveres(2843),retrieveres(2844),retrieveres(2845),retrieveres(2846),retrieveres(2847),retrieveres(2848),retrieveres(2849)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8],transarray[14],transarray[10],transarray[10],transarray[10],transarray[10],transarray[14],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,17),0,0,1);
	queueremoval(2834);
	queueremoval(2836);
	queueremoval(2837);
	queueremoval(2838);
	queueremoval(2839);
	queueremoval(2840);
	queueremoval(2842);
	queueremoval(2843);
	queueremoval(2844);
	queueremoval(2845);
	queueremoval(2846);
	queueremoval(2847);
	queueremoval(2848);
	queueremoval(2849);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,1.0,0);
	//x9396
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2911),retrieveres(2912),gpccp,retrieveres(2913),retrieveres(2914),retrieveres(2915),retrieveres(2916),retrieveres(2917),retrieveres(2918),retrieveres(2919),retrieveres(2920),retrieveres(2921),retrieveres(2922),retrieveres(2923),retrieveres(2924),retrieveres(2925),retrieveres(2926)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[4],transarray[11],transarray[11],transarray[11],transarray[11],transarray[4],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11]},NULL,17),2,1,1);
	queueremoval(2914);
	queueremoval(2915);
	queueremoval(2916);
	queueremoval(2917);
	queueremoval(2919);
	queueremoval(2920);
	queueremoval(2921);
	queueremoval(2922);
	queueremoval(2923);
	queueremoval(2924);
	queueremoval(2925);
	queueremoval(2926);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x14996
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3523),retrieveres(3524),gxppc,retrieveres(3349),retrieveres(3525),retrieveres(3526),retrieveres(3527),retrieveres(3528),retrieveres(3529),retrieveres(3530),retrieveres(3531),retrieveres(3532),retrieveres(3533),retrieveres(3534),retrieveres(3535),retrieveres(3536),retrieveres(3537)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8],transarray[14],transarray[10],transarray[10],transarray[10],transarray[10],transarray[14],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,17),0,0,1);
	queueremoval(3523);
	queueremoval(3525);
	queueremoval(3526);
	queueremoval(3527);
	queueremoval(3528);
	queueremoval(3530);
	queueremoval(3531);
	queueremoval(3532);
	queueremoval(3533);
	queueremoval(3534);
	queueremoval(3535);
	queueremoval(3536);
	queueremoval(3537);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,1.0,0);
	//x15581
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3353),retrieveres(3354),retrieveres(3613),gphcp,retrieveres(3355),retrieveres(3356),retrieveres(3357),retrieveres(3358),retrieveres(3359),retrieveres(3360),retrieveres(3361),retrieveres(3362),retrieveres(3363),retrieveres(3364),retrieveres(3365),retrieveres(3366),retrieveres(3367)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4],transarray[4],transarray[11],transarray[11],transarray[11],transarray[11],transarray[4],transarray[11],transarray[11],transarray[11],transarray[11],transarray[14],transarray[11],transarray[11]},NULL,17),2,1,1);
	queueremoval(3613);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x27173
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4839),retrieveres(4840),retrieveres(4841),retrieveres(4842),retrieveres(4843),retrieveres(4844),retrieveres(4845),retrieveres(4846),retrieveres(4847),retrieveres(4848),retrieveres(4849),retrieveres(4850),retrieveres(4851),retrieveres(4852),retrieveres(4853),retrieveres(4854)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[58],NULL,transarray[58],transarray[59],transarray[60],transarray[58],transarray[23],transarray[58],transarray[23],transarray[59],transarray[60],transarray[58],transarray[23],transarray[58],transarray[23]},NULL,16),4,1,1);
	queueremoval(4840);
	queueremoval(4842);
	queueremoval(4844);
	queueremoval(4850);
	pushres(initializeanything((size_t []) {c,s,s,s,c,s},6),NULL,(size_t []) {c,s,s,s,c,s},NULL,6,1.0,0);
	//x27507
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5080),retrieveres(5081),retrieveres(5082),retrieveres(5083),retrieveres(5084),retrieveres(5085),retrieveres(5086),retrieveres(5087),retrieveres(5088),retrieveres(5089),retrieveres(5090),retrieveres(5091),retrieveres(5092),retrieveres(5093),retrieveres(5094),retrieveres(5095)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[58],NULL,transarray[58],transarray[59],transarray[60],transarray[58],transarray[23],transarray[58],transarray[23],transarray[59],transarray[60],transarray[58],transarray[23],transarray[58],transarray[23]},NULL,16),4,1,1);
	queueremoval(5080);
	queueremoval(5081);
	queueremoval(5082);
	queueremoval(5083);
	queueremoval(5084);
	queueremoval(5085);
	queueremoval(5086);
	queueremoval(5087);
	queueremoval(5088);
	queueremoval(5089);
	queueremoval(5090);
	queueremoval(5091);
	queueremoval(5092);
	queueremoval(5093);
	queueremoval(5094);
	queueremoval(5095);
	pushres(initializeanything((size_t []) {c,s,s,s,s,s},6),NULL,(size_t []) {c,s,s,s,s,s},NULL,6,1.0,0);
	//x30776
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4275),retrieveres(4276),retrieveres(4277),ghpuh,retrieveres(4278),retrieveres(5629),retrieveres(5630),retrieveres(5631),retrieveres(5632),retrieveres(5633),retrieveres(4279),retrieveres(5634),retrieveres(5635),retrieveres(5636),retrieveres(5637),retrieveres(5638),retrieveres(4280)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[2],transarray[8],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[4]},NULL,17),0,0,1);
	queueremoval(5629);
	queueremoval(5630);
	queueremoval(5631);
	queueremoval(5632);
	queueremoval(5633);
	queueremoval(5634);
	queueremoval(5635);
	queueremoval(5636);
	queueremoval(5637);
	queueremoval(5638);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x34619
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4113),retrieveres(4114),retrieveres(4115),gpchp,retrieveres(4116),retrieveres(6173),retrieveres(6174),retrieveres(6175),retrieveres(6176),retrieveres(4117),retrieveres(6177),retrieveres(6178),retrieveres(6179),retrieveres(6180),retrieveres(4118),retrieveres(6181),retrieveres(6182)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4],transarray[14],transarray[11],transarray[11],transarray[11],transarray[11],transarray[14],transarray[11],transarray[11],transarray[11],transarray[11],transarray[14],transarray[11],transarray[11]},NULL,17),2,1,1);
	queueremoval(6173);
	queueremoval(6174);
	queueremoval(6175);
	queueremoval(6176);
	queueremoval(6177);
	queueremoval(6178);
	queueremoval(6179);
	queueremoval(6180);
	queueremoval(6181);
	queueremoval(6182);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x39179
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4875),retrieveres(4876),retrieveres(6452),retrieveres(4877),retrieveres(4878),retrieveres(4879),retrieveres(4880),retrieveres(4881),retrieveres(4882),retrieveres(6453),retrieveres(4883),retrieveres(4884),retrieveres(4885),retrieveres(1377),retrieveres(4886),retrieveres(4887)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[6],transarray[6],transarray[36],transarray[36],transarray[36],transarray[40],transarray[64],transarray[34],transarray[34],transarray[37],transarray[64],transarray[34],transarray[34],transarray[41],transarray[34],transarray[34]},NULL,16),0,0,1);
	queueremoval(6452);
	queueremoval(6453);
	pushres(initializeanything((size_t []) {u,c,s,s,s,s},6),NULL,(size_t []) {u,c,s,s,s,s},NULL,6,1.0,0);
	//x26558
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4145),retrieveres(4146),retrieveres(4147),retrieveres(4148),retrieveres(1363),retrieveres(4149),retrieveres(4150),retrieveres(4151),retrieveres(4152),retrieveres(4153),retrieveres(4154),retrieveres(4155),retrieveres(4156),retrieveres(4157),retrieveres(4158),retrieveres(1531)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[6],transarray[43],transarray[39],transarray[39],transarray[48],transarray[47],transarray[37],transarray[39],transarray[36],transarray[39],transarray[36],transarray[39],transarray[36],transarray[39],transarray[36],transarray[41]},NULL,16),0,0,1);
	queueremoval(4145);
	queueremoval(4146);
	queueremoval(4147);
	queueremoval(4148);
	queueremoval(1363);
	queueremoval(4149);
	queueremoval(4150);
	queueremoval(4151);
	queueremoval(4152);
	queueremoval(4153);
	queueremoval(4154);
	queueremoval(4155);
	queueremoval(4156);
	queueremoval(4157);
	queueremoval(4158);
	queueremoval(1531);
	pushres(initializeanything((size_t []) {s,s,s,u,s,s},6),NULL,(size_t []) {s,s,s,u,s,s},NULL,6,1.0,0);
	//x5543
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1735),retrieveres(1736),retrieveres(2422),gpchp,retrieveres(1737),retrieveres(2423),retrieveres(2424),retrieveres(2425),retrieveres(2426),retrieveres(1738),retrieveres(2427),retrieveres(2428),retrieveres(2429),retrieveres(2430),retrieveres(2431),retrieveres(2432),retrieveres(2433)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4],transarray[14],transarray[11],transarray[11],transarray[11],transarray[11],transarray[14],transarray[11],transarray[11],transarray[11],transarray[11],transarray[14],transarray[11],transarray[11]},NULL,17),2,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x7245
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1735),retrieveres(1736),retrieveres(2422),gcpph,retrieveres(1737),retrieveres(2423),retrieveres(2424),retrieveres(2425),retrieveres(2426),retrieveres(1738),retrieveres(2427),retrieveres(2428),retrieveres(2429),retrieveres(2430),retrieveres(2431),retrieveres(2432),retrieveres(2433)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[2],transarray[8],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[4],transarray[10],transarray[10]},NULL,17),0,0,1);
	queueremoval(2423);
	queueremoval(2424);
	queueremoval(2425);
	queueremoval(2426);
	queueremoval(2427);
	queueremoval(2428);
	queueremoval(2429);
	queueremoval(2430);
	queueremoval(2432);
	queueremoval(2433);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x19764
	pushlhs(t1_1,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3446),retrieveres(3447),retrieveres(1340),retrieveres(3448),retrieveres(3449),retrieveres(3938),retrieveres(3450),retrieveres(3451),retrieveres(3452),retrieveres(3453),retrieveres(3454),retrieveres(3455),retrieveres(3456),retrieveres(3457),retrieveres(3939),ghhcc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[65],transarray[5],transarray[5],transarray[5],transarray[1],transarray[5],transarray[5],transarray[1],transarray[5],transarray[1],transarray[5],transarray[5],transarray[66]},NULL,16),2,1,1);
	queueremoval(1340);
	queueremoval(3938);
	queueremoval(3939);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x17547
	pushlhs(t1_1,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2158),retrieveres(2159),retrieveres(3773),retrieveres(2160),retrieveres(2161),retrieveres(1466),retrieveres(2162),retrieveres(2163),retrieveres(2164),retrieveres(2165),retrieveres(2166),retrieveres(2167),retrieveres(2168),retrieveres(2169),retrieveres(3774),ghhhh},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[65],transarray[5],transarray[5],transarray[5],transarray[1],transarray[5],transarray[5],transarray[1],transarray[5],transarray[1],transarray[5],transarray[5],transarray[66]},NULL,16),2,1,1);
	queueremoval(3773);
	queueremoval(1466);
	queueremoval(3774);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x9139
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1739),retrieveres(1740),retrieveres(2805),gcphp,retrieveres(1741),retrieveres(2806),retrieveres(2807),retrieveres(2808),retrieveres(2313),retrieveres(2809),retrieveres(2810),retrieveres(2811),retrieveres(2812),retrieveres(2813),retrieveres(2814),retrieveres(2815)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[10],transarray[11],transarray[4],transarray[10],transarray[10],transarray[10],transarray[4],transarray[10],transarray[10],transarray[10],transarray[4],transarray[10],transarray[10],transarray[10]},NULL,16),0,0,1);
	queueremoval(2806);
	queueremoval(2807);
	queueremoval(2808);
	queueremoval(2809);
	queueremoval(2810);
	queueremoval(2811);
	queueremoval(2813);
	queueremoval(2814);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x11582
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2817),retrieveres(2818),retrieveres(2819),guhhp,retrieveres(2820),retrieveres(2821),retrieveres(2822),retrieveres(2823),retrieveres(2824),retrieveres(2825),retrieveres(3243),retrieveres(2826),retrieveres(2827),retrieveres(2828),retrieveres(2829),retrieveres(3244)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4],transarray[14],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[14],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11]},NULL,16),2,1,1);
	queueremoval(3244);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x11619
	pushlhs(t1_1,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2684),retrieveres(2685),retrieveres(3255),retrieveres(2686),retrieveres(2687),retrieveres(3067),retrieveres(2688),retrieveres(2689),retrieveres(2690),retrieveres(2691),retrieveres(2692),retrieveres(2693),retrieveres(2694),retrieveres(2695),retrieveres(3256),ghhhc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[65],transarray[65],transarray[5],transarray[5],transarray[5],transarray[5],transarray[5],transarray[5],transarray[5],transarray[5],transarray[5],transarray[5],transarray[66]},NULL,16),2,1,1);
	queueremoval(3255);
	queueremoval(3256);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,1.0,0);
	//x13022
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpppp,retrieveres(1703),retrieveres(1704),retrieveres(1705),retrieveres(1706),retrieveres(1707),retrieveres(1708),retrieveres(1709),retrieveres(1710),retrieveres(3347),retrieveres(1462),retrieveres(1711),retrieveres(1712),retrieveres(1713),retrieveres(1714),retrieveres(3348)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[5],transarray[5],NULL,transarray[5],transarray[1],transarray[5],transarray[5],NULL,transarray[5],transarray[1],transarray[5],transarray[1],transarray[5],transarray[5]},NULL,16),2,1,1);
	queueremoval(3347);
	queueremoval(3348);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x17282
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2025),retrieveres(2026),retrieveres(3702),retrieveres(2027),retrieveres(2028),retrieveres(3703),retrieveres(3704),retrieveres(3705),retrieveres(3706),retrieveres(3707),retrieveres(3708),retrieveres(3709),retrieveres(3710),retrieveres(3711),retrieveres(3712),gcchh},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[65],transarray[5],transarray[5],transarray[5],transarray[1],transarray[5],transarray[5],transarray[1],transarray[5],transarray[1],transarray[5],transarray[5],transarray[66]},NULL,16),2,1,1);
	queueremoval(3702);
	queueremoval(3703);
	queueremoval(3704);
	queueremoval(3705);
	queueremoval(3706);
	queueremoval(3707);
	queueremoval(3708);
	queueremoval(3709);
	queueremoval(3710);
	queueremoval(3711);
	queueremoval(3712);
	pushres(initializeanything((size_t []) {u,s,s,c},4),NULL,(size_t []) {u,s,s,c},NULL,4,1.0,0);
	//x17530
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2145),retrieveres(2146),retrieveres(2525),retrieveres(2147),retrieveres(2148),retrieveres(2526),retrieveres(3764),retrieveres(3765),retrieveres(3766),retrieveres(3767),retrieveres(3768),retrieveres(3769),retrieveres(3770),retrieveres(3771),retrieveres(2527),gchhh},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[65],transarray[5],transarray[5],transarray[5],transarray[1],transarray[5],transarray[5],transarray[1],transarray[5],transarray[1],transarray[5],transarray[5],transarray[66]},NULL,16),2,1,1);
	queueremoval(3764);
	queueremoval(3765);
	queueremoval(3766);
	queueremoval(3767);
	queueremoval(3768);
	queueremoval(3769);
	queueremoval(3770);
	queueremoval(3771);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x17585
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2208),retrieveres(2209),retrieveres(2522),retrieveres(2210),retrieveres(2211),retrieveres(2523),retrieveres(3775),retrieveres(3776),retrieveres(3777),retrieveres(3778),retrieveres(3779),retrieveres(3780),retrieveres(3781),retrieveres(3782),retrieveres(2524),gchhh},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[10],transarray[15],transarray[67],transarray[67],transarray[67],transarray[65],transarray[67],transarray[67],transarray[65],transarray[67],transarray[65],transarray[67],transarray[67],transarray[3]},NULL,16),0,0,1);
	queueremoval(3775);
	queueremoval(3776);
	queueremoval(3777);
	queueremoval(3778);
	queueremoval(3779);
	queueremoval(3780);
	queueremoval(3781);
	queueremoval(3782);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x13047
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3353),retrieveres(3354),ghppc,retrieveres(3355),retrieveres(3356),retrieveres(3357),retrieveres(3358),retrieveres(3359),retrieveres(3360),retrieveres(3361),retrieveres(3362),retrieveres(3363),retrieveres(3364),retrieveres(3365),retrieveres(3366),retrieveres(3367)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8],transarray[14],transarray[10],transarray[10],transarray[10],transarray[10],transarray[14],transarray[10],transarray[10],transarray[10],transarray[10],transarray[4],transarray[10],transarray[10]},NULL,16),0,0,1);
	queueremoval(3356);
	queueremoval(3357);
	queueremoval(3358);
	queueremoval(3359);
	queueremoval(3361);
	queueremoval(3362);
	queueremoval(3363);
	queueremoval(3364);
	queueremoval(3366);
	queueremoval(3367);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x27227
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1379),retrieveres(4931),retrieveres(4932),retrieveres(4933),retrieveres(4934),retrieveres(4935),retrieveres(4936),retrieveres(4937),retrieveres(4938),retrieveres(4939),retrieveres(4940),retrieveres(4941),retrieveres(4942),retrieveres(4943)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[29],transarray[29],transarray[52],transarray[52],transarray[53],transarray[53],transarray[51],transarray[51],transarray[51],transarray[51],transarray[51],transarray[51]},NULL,14),4,1,1);
	queueremoval(1379);
	queueremoval(4931);
	queueremoval(4932);
	queueremoval(4933);
	queueremoval(4934);
	queueremoval(4935);
	queueremoval(4936);
	queueremoval(4937);
	queueremoval(4938);
	queueremoval(4939);
	queueremoval(4940);
	queueremoval(4941);
	queueremoval(4942);
	queueremoval(4943);
	pushres(initializeanything((size_t []) {s,c,s,s,s,c},6),NULL,(size_t []) {s,c,s,s,s,c},NULL,6,1.0,0);
	//x44443
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1554),retrieveres(7014),retrieveres(7015),retrieveres(7016),retrieveres(7017),retrieveres(7018),retrieveres(7019),retrieveres(7020),retrieveres(7021),retrieveres(7022),retrieveres(7023),retrieveres(7024),retrieveres(7025),retrieveres(1555)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[6],transarray[34],transarray[36],transarray[39],transarray[36],transarray[41],transarray[47],transarray[6],transarray[6],transarray[6],transarray[6],transarray[6],transarray[6],transarray[42]},NULL,14),0,0,1);
	queueremoval(1554);
	queueremoval(7014);
	queueremoval(7015);
	queueremoval(7016);
	queueremoval(7017);
	queueremoval(7018);
	queueremoval(7019);
	queueremoval(7020);
	queueremoval(7021);
	queueremoval(7022);
	queueremoval(7023);
	queueremoval(7024);
	queueremoval(7025);
	queueremoval(1555);
	pushres(initializeanything((size_t []) {u,s,s,s,u,s},6),NULL,(size_t []) {u,s,s,s,u,s},NULL,6,1.0,0);
	//x5233
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1715),retrieveres(2353),gxpph,retrieveres(1716),retrieveres(2354),retrieveres(2355),retrieveres(2356),retrieveres(2357),retrieveres(2358),retrieveres(2359),retrieveres(2360),retrieveres(2361),retrieveres(2362),retrieveres(2363),retrieveres(2364)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,15),0,0,1);
	queueremoval(2354);
	queueremoval(2355);
	queueremoval(2356);
	queueremoval(2357);
	queueremoval(2359);
	queueremoval(2360);
	queueremoval(2361);
	queueremoval(2362);
	queueremoval(2363);
	queueremoval(2364);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x7704
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2094),retrieveres(2641),gphhw,retrieveres(2642),retrieveres(2643),retrieveres(2644),retrieveres(2645),retrieveres(2646),retrieveres(2647),retrieveres(2648),retrieveres(2649),retrieveres(2650),retrieveres(2651),retrieveres(2652),retrieveres(2653)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[14],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[14],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11]},NULL,15),2,1,1);
	queueremoval(2642);
	queueremoval(2643);
	queueremoval(2644);
	queueremoval(2645);
	queueremoval(2646);
	queueremoval(2647);
	queueremoval(2649);
	queueremoval(2650);
	queueremoval(2651);
	queueremoval(2652);
	queueremoval(2653);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x7705
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2095),retrieveres(2096),gphhu,retrieveres(2097),retrieveres(2654),retrieveres(2655),retrieveres(2656),retrieveres(2657),retrieveres(2658),retrieveres(2659),retrieveres(2660),retrieveres(2661),retrieveres(2662),retrieveres(2663),retrieveres(2664)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[14],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[14],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11]},NULL,15),2,1,1);
	queueremoval(2654);
	queueremoval(2655);
	queueremoval(2656);
	queueremoval(2657);
	queueremoval(2658);
	queueremoval(2660);
	queueremoval(2661);
	queueremoval(2662);
	queueremoval(2663);
	queueremoval(2664);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x11625
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2368),retrieveres(2369),retrieveres(2519),ghuhp,retrieveres(2370),retrieveres(2371),retrieveres(2372),retrieveres(2373),retrieveres(2744),retrieveres(2374),retrieveres(2375),retrieveres(3258),retrieveres(2376),retrieveres(3259),retrieveres(3260)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4],transarray[2],NULL,NULL,NULL,transarray[2],NULL,NULL,NULL,NULL,NULL,NULL},NULL,15),2,1,1);
	queueremoval(3258);
	queueremoval(3259);
	queueremoval(3260);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,1.0,0);
	//x14995
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {guppp,retrieveres(2344),retrieveres(2345),retrieveres(2346),retrieveres(3518),retrieveres(2347),retrieveres(2348),retrieveres(2349),retrieveres(3519),retrieveres(2350),retrieveres(2351),retrieveres(2352),retrieveres(3520),retrieveres(3521),retrieveres(3522)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[5],transarray[5],NULL,transarray[5],transarray[5],transarray[1],transarray[5],transarray[5],transarray[5],transarray[1],transarray[5],transarray[1],transarray[5]},NULL,15),2,1,1);
	queueremoval(3518);
	queueremoval(3519);
	queueremoval(3520);
	queueremoval(3521);
	queueremoval(3522);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x15584
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2666),retrieveres(2667),ghpcp,retrieveres(2668),retrieveres(2669),retrieveres(2670),retrieveres(2671),retrieveres(2672),retrieveres(2673),retrieveres(2674),retrieveres(3614),retrieveres(2675),retrieveres(2676),retrieveres(2677),retrieveres(3615)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[65],NULL,NULL,NULL,transarray[65],NULL,NULL,NULL,transarray[2],NULL,NULL,NULL},NULL,15),2,1,1);
	queueremoval(3614);
	queueremoval(3615);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x19774
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3557),retrieveres(3558),retrieveres(3940),ghucp,retrieveres(3559),retrieveres(3560),retrieveres(3561),retrieveres(3562),retrieveres(3648),retrieveres(3563),retrieveres(3649),retrieveres(3941),retrieveres(3564),retrieveres(3942),retrieveres(3943)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4],transarray[2],NULL,NULL,NULL,transarray[2],NULL,NULL,NULL,NULL,NULL,NULL},NULL,15),2,1,1);
	queueremoval(3940);
	queueremoval(3941);
	queueremoval(3942);
	queueremoval(3943);
	pushres(initializeanything((size_t []) {c,c,u,s},4),NULL,(size_t []) {c,c,u,s},NULL,4,1.0,0);
	//x26514
	leftlookupandpush(7588,t2_0,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {guppp,retrieveres(4046),retrieveres(4047),retrieveres(4048),retrieveres(4049),retrieveres(4050),retrieveres(4051),retrieveres(4052),retrieveres(4053),retrieveres(4054),retrieveres(4055),retrieveres(4056),retrieveres(4057),retrieveres(4058),retrieveres(4059)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[5],transarray[5],NULL,transarray[5],transarray[5],transarray[1],transarray[5],transarray[5],transarray[5],transarray[1],transarray[5],transarray[1],transarray[5]},NULL,15),2,1,1);
	queueremoval(4048);
	queueremoval(4049);
	queueremoval(4051);
	queueremoval(4052);
	queueremoval(4053);
	queueremoval(4054);
	queueremoval(4055);
	queueremoval(4056);
	queueremoval(4057);
	queueremoval(4058);
	queueremoval(4059);
	pushres(initializeanything((size_t []) {s,s,s,u,s,s},6),NULL,(size_t []) {s,s,s,u,s,s},NULL,6,1.0,0);
	//x26560
	pushlhs(t2_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4168),retrieveres(4169),retrieveres(4170),ghuhp,retrieveres(4171),retrieveres(4172),retrieveres(4173),retrieveres(4174),retrieveres(4175),retrieveres(4176),retrieveres(4177),retrieveres(4178),retrieveres(4179),retrieveres(4180),retrieveres(4181)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[10],transarray[11],transarray[4],transarray[10],transarray[10],transarray[10],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,15),0,0,1);
	queueremoval(4172);
	queueremoval(4173);
	queueremoval(4174);
	queueremoval(4176);
	queueremoval(4177);
	queueremoval(4178);
	queueremoval(4179);
	queueremoval(4180);
	queueremoval(4181);
	pushres(initializeanything((size_t []) {s,s,s,s,u,s},6),NULL,(size_t []) {s,s,s,s,u,s},NULL,6,1.0,0);
	//x27523
	leftlookupandpush(7630,t2_0,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4500),retrieveres(4501),ghpcp,retrieveres(4502),retrieveres(5169),retrieveres(5170),retrieveres(5171),retrieveres(4503),retrieveres(5172),retrieveres(5173),retrieveres(5174),retrieveres(4504),retrieveres(5175),retrieveres(5176),retrieveres(5177)},(double []) {-1.0,-1.0,-1.0,-1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[65],NULL,NULL,NULL,transarray[65],NULL,NULL,NULL,transarray[2],NULL,NULL,NULL},NULL,15),2,1,1);
	queueremoval(5169);
	queueremoval(5170);
	queueremoval(5171);
	queueremoval(5172);
	queueremoval(5173);
	queueremoval(5174);
	queueremoval(5175);
	queueremoval(5176);
	queueremoval(5177);
	pushres(initializeanything((size_t []) {s,s,s,c,s,s},6),NULL,(size_t []) {s,s,s,c,s,s},NULL,6,1.0,0);
	//x27567
	pushlhs(t2_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5240),retrieveres(5241),retrieveres(5242),retrieveres(5243),retrieveres(5244),retrieveres(5245),retrieveres(5246),retrieveres(5247),retrieveres(5248),retrieveres(5249),retrieveres(5250),retrieveres(5251),retrieveres(5252),retrieveres(5253),ghhhc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[65],transarray[5],transarray[5],transarray[5],transarray[5],transarray[5],transarray[5],transarray[5],transarray[5],transarray[5],transarray[5],transarray[66]},NULL,15),2,1,1);
	queueremoval(5244);
	queueremoval(5245);
	queueremoval(5246);
	queueremoval(5247);
	queueremoval(5248);
	queueremoval(5249);
	queueremoval(5250);
	queueremoval(5251);
	queueremoval(5252);
	queueremoval(5253);
	pushres(initializeanything((size_t []) {s,s,s,c,s,s},6),NULL,(size_t []) {s,s,s,c,s,s},NULL,6,1.0,0);
	//x27633
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5341),retrieveres(5342),retrieveres(5343),retrieveres(5344),retrieveres(5345),retrieveres(5346),retrieveres(5347),retrieveres(5348),retrieveres(5349),retrieveres(5350),retrieveres(5351),retrieveres(5352),retrieveres(5353),retrieveres(5354)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[6],transarray[6],transarray[34],transarray[34],transarray[63],transarray[63],transarray[64],transarray[64],transarray[62],transarray[62],transarray[62],transarray[62],transarray[62],transarray[62]},NULL,14),0,0,1);
	queueremoval(5341);
	queueremoval(5342);
	queueremoval(5343);
	queueremoval(5344);
	queueremoval(5345);
	queueremoval(5346);
	queueremoval(5347);
	queueremoval(5348);
	queueremoval(5349);
	queueremoval(5350);
	queueremoval(5351);
	queueremoval(5352);
	queueremoval(5353);
	queueremoval(5354);
	pushres(initializeanything((size_t []) {u,c,s,s,s,s},6),NULL,(size_t []) {u,c,s,s,s,s},NULL,6,1.0,0);
	//x31340
	leftlookupandpush(5940,t2hat_13,transarray[0],redarray[0],1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5130),retrieveres(5131),gphhw,retrieveres(5132),retrieveres(5853),retrieveres(5854),retrieveres(5855),retrieveres(5856),retrieveres(5857),retrieveres(5133),retrieveres(5858),retrieveres(5859),retrieveres(5860),retrieveres(5861),retrieveres(5862)},(double []) {-1.0,-1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[14],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[14],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11]},NULL,15),2,1,1);
	queueremoval(5853);
	queueremoval(5854);
	queueremoval(5855);
	queueremoval(5856);
	queueremoval(5857);
	queueremoval(5858);
	queueremoval(5859);
	queueremoval(5860);
	queueremoval(5861);
	queueremoval(5862);
	pushres(initializeanything((size_t []) {nchoosek(c,2),u,s,s,s},5),permarray[0],(size_t []) {c,c,u,s,s,s},redarray[1],6,1.0,0);
	//x34184
	leftlookupandpush(6081,t2hat_17,transarray[3],redarray[2],1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4074),retrieveres(4075),gxpph,retrieveres(1589),retrieveres(5988),retrieveres(5989),retrieveres(5990),retrieveres(5991),retrieveres(4076),retrieveres(5992),retrieveres(5993),retrieveres(5994),retrieveres(5995),retrieveres(5996),retrieveres(5997)},(double []) {-1.0,-1.0,1.0,-1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,15),0,0,1);
	queueremoval(5988);
	queueremoval(5989);
	queueremoval(5990);
	queueremoval(5991);
	queueremoval(5992);
	queueremoval(5993);
	queueremoval(5994);
	queueremoval(5995);
	queueremoval(5996);
	queueremoval(5997);
	pushres(initializeanything((size_t []) {c,nchoosek(u,2),s,s,s},5),permarray[1],(size_t []) {c,u,u,s,s,s},redarray[3],6,1.0,0);
	//x39264
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gppup,retrieveres(1577),retrieveres(4389),retrieveres(6481),retrieveres(4390),retrieveres(4391),retrieveres(6482),retrieveres(6483),retrieveres(6484),retrieveres(4392),retrieveres(4393),retrieveres(6485),retrieveres(6486),retrieveres(6487),retrieveres(6488)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],NULL,NULL,transarray[5],NULL,transarray[2],NULL,NULL,transarray[5],NULL,transarray[2],NULL,transarray[2],NULL},NULL,15),2,1,1);
	queueremoval(6481);
	queueremoval(6482);
	queueremoval(6483);
	queueremoval(6484);
	queueremoval(6485);
	queueremoval(6486);
	queueremoval(6487);
	queueremoval(6488);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x39310
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4408),retrieveres(4409),ghpuh,retrieveres(4410),retrieveres(6508),retrieveres(6509),retrieveres(6510),retrieveres(6511),retrieveres(6512),retrieveres(4411),retrieveres(6513),retrieveres(6514),retrieveres(6515),retrieveres(6516),retrieveres(6517)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,15),0,0,1);
	queueremoval(6508);
	queueremoval(6509);
	queueremoval(6510);
	queueremoval(6511);
	queueremoval(6512);
	queueremoval(6513);
	queueremoval(6514);
	queueremoval(6515);
	queueremoval(6516);
	queueremoval(6517);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x40116
	pushlhs(t2_41,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5318),retrieveres(5319),gphhw,retrieveres(5320),retrieveres(6850),retrieveres(6851),retrieveres(6852),retrieveres(6853),retrieveres(6854),retrieveres(5321),retrieveres(6855),retrieveres(6856),retrieveres(6857),retrieveres(6858),retrieveres(6859)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[14],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[14],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11]},NULL,15),2,1,1);
	queueremoval(6850);
	queueremoval(6851);
	queueremoval(6852);
	queueremoval(6853);
	queueremoval(6854);
	queueremoval(6855);
	queueremoval(6856);
	queueremoval(6857);
	queueremoval(6858);
	queueremoval(6859);
	pushres(initializeanything((size_t []) {c,c,u,s,s,s},6),NULL,(size_t []) {c,c,u,s,s,s},NULL,6,1.0,0);
	//x44530
	leftlookupandpush(7503,t2_49,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4334),retrieveres(4335),gxpph,retrieveres(4336),retrieveres(7098),retrieveres(7099),retrieveres(7100),retrieveres(7101),retrieveres(4337),retrieveres(7102),retrieveres(7103),retrieveres(7104),retrieveres(7105),retrieveres(7106),retrieveres(7107)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,15),0,0,1);
	queueremoval(7098);
	queueremoval(7099);
	queueremoval(7100);
	queueremoval(7101);
	queueremoval(7102);
	queueremoval(7103);
	queueremoval(7104);
	queueremoval(7105);
	queueremoval(7106);
	queueremoval(7107);
	pushres(initializeanything((size_t []) {c,u,u,s,s,s},6),NULL,(size_t []) {c,u,u,s,s,s},NULL,6,1.0,0);
	//x45051
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7274),retrieveres(7275),retrieveres(7276),retrieveres(7277),retrieveres(7278),retrieveres(7279),retrieveres(7280),retrieveres(7281),retrieveres(7282),retrieveres(7283),retrieveres(7284),retrieveres(7285),retrieveres(7286),retrieveres(7287)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[29],transarray[29],transarray[52],transarray[52],transarray[53],transarray[53],transarray[51],transarray[51],transarray[51],transarray[51],transarray[51],transarray[51]},NULL,14),4,1,1);
	queueremoval(7274);
	queueremoval(7275);
	queueremoval(7276);
	queueremoval(7277);
	queueremoval(7278);
	queueremoval(7279);
	queueremoval(7280);
	queueremoval(7282);
	queueremoval(7283);
	queueremoval(7284);
	queueremoval(7286);
	pushres(initializeanything((size_t []) {u,c,s,s,s,c},6),NULL,(size_t []) {u,c,s,s,s,c},NULL,6,1.0,0);
	//x45107
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7329),retrieveres(7330),retrieveres(7331),retrieveres(7332),retrieveres(7333),retrieveres(7334),retrieveres(7335),retrieveres(7336),retrieveres(7337),retrieveres(7338),retrieveres(7339),retrieveres(7340),retrieveres(7341),retrieveres(7342)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[6],transarray[6],transarray[34],transarray[34],transarray[63],transarray[63],transarray[64],transarray[64],transarray[62],transarray[62],transarray[62],transarray[62],transarray[62],transarray[62]},NULL,14),0,0,1);
	queueremoval(7329);
	queueremoval(7330);
	queueremoval(7331);
	queueremoval(7332);
	queueremoval(7333);
	queueremoval(7334);
	queueremoval(7335);
	queueremoval(7337);
	queueremoval(7338);
	queueremoval(7339);
	queueremoval(7341);
	pushres(initializeanything((size_t []) {u,c,s,s,s,c},6),NULL,(size_t []) {u,c,s,s,s,c},NULL,6,1.0,0);
	//x45146
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4119),retrieveres(4120),retrieveres(4121),gcphp,retrieveres(4122),retrieveres(7374),retrieveres(7375),retrieveres(7376),retrieveres(4123),retrieveres(7377),retrieveres(7378),retrieveres(7379),retrieveres(4124),retrieveres(7380),retrieveres(7381)},(double []) {-1.0,-1.0,-1.0,-1.0,-1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4],transarray[2],NULL,NULL,NULL,transarray[2],NULL,NULL,NULL,transarray[2],NULL,NULL},NULL,15),2,1,1);
	queueremoval(7374);
	queueremoval(7375);
	queueremoval(7376);
	queueremoval(7377);
	queueremoval(7378);
	queueremoval(7379);
	queueremoval(7380);
	queueremoval(7381);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x45149
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4432),retrieveres(4433),gpchp,retrieveres(4434),retrieveres(7382),retrieveres(7383),retrieveres(7384),retrieveres(7385),retrieveres(4957),retrieveres(7386),retrieveres(7387),retrieveres(7388),retrieveres(7389),retrieveres(7390),retrieveres(7391)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[14],transarray[11],transarray[11],transarray[11],transarray[11],transarray[14],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11]},NULL,15),2,1,1);
	queueremoval(7382);
	queueremoval(7383);
	queueremoval(7384);
	queueremoval(7385);
	queueremoval(7386);
	queueremoval(7387);
	queueremoval(7388);
	queueremoval(7389);
	queueremoval(7390);
	queueremoval(7391);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x45518
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7469),retrieveres(7470),retrieveres(7471),retrieveres(7472),retrieveres(7473),retrieveres(7474),retrieveres(7475),retrieveres(7476),retrieveres(7477),retrieveres(7478),retrieveres(7479),retrieveres(7480),retrieveres(7481),retrieveres(7482)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[29],transarray[29],transarray[52],transarray[52],transarray[53],transarray[53],transarray[51],transarray[51],transarray[51],transarray[51],transarray[51],transarray[51]},NULL,14),4,1,1);
	queueremoval(7469);
	queueremoval(7470);
	queueremoval(7471);
	queueremoval(7472);
	queueremoval(7473);
	queueremoval(7474);
	queueremoval(7475);
	queueremoval(7476);
	queueremoval(7477);
	queueremoval(7478);
	queueremoval(7479);
	queueremoval(7480);
	queueremoval(7481);
	queueremoval(7482);
	pushres(initializeanything((size_t []) {u,c,s,s,s,s},6),NULL,(size_t []) {u,c,s,s,s,s},NULL,6,1.0,0);
	//x27177
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4875),retrieveres(4876),retrieveres(4877),retrieveres(4878),retrieveres(4879),retrieveres(4880),retrieveres(4881),retrieveres(4882),retrieveres(4883),retrieveres(4884),retrieveres(4885),retrieveres(1377),retrieveres(4886),retrieveres(4887)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[9],transarray[9],transarray[49],transarray[53],transarray[29],transarray[29],transarray[53],transarray[29],transarray[29],transarray[32],transarray[29],transarray[29]},NULL,14),4,1,1);
	queueremoval(4875);
	queueremoval(4876);
	queueremoval(4877);
	queueremoval(4878);
	queueremoval(4879);
	queueremoval(4880);
	queueremoval(4881);
	queueremoval(4882);
	queueremoval(4883);
	queueremoval(4884);
	queueremoval(4885);
	queueremoval(1377);
	queueremoval(4886);
	queueremoval(4887);
	pushres(initializeanything((size_t []) {s,c,s,s,s,c},6),NULL,(size_t []) {s,c,s,s,s,c},NULL,6,1.0,0);
	//x27512
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1383),retrieveres(1384),retrieveres(5134),retrieveres(5135),retrieveres(5136),retrieveres(5137),retrieveres(5138),retrieveres(5139),retrieveres(5140),retrieveres(5141),retrieveres(5142),retrieveres(1485),retrieveres(5143),retrieveres(5144)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[9],transarray[9],transarray[49],transarray[53],transarray[29],transarray[29],transarray[53],transarray[29],transarray[29],transarray[32],transarray[29],transarray[29]},NULL,14),4,1,1);
	queueremoval(1383);
	queueremoval(1384);
	queueremoval(5134);
	queueremoval(5135);
	queueremoval(5136);
	queueremoval(5137);
	queueremoval(5138);
	queueremoval(5139);
	queueremoval(5140);
	queueremoval(5141);
	queueremoval(5142);
	queueremoval(1485);
	queueremoval(5143);
	queueremoval(5144);
	pushres(initializeanything((size_t []) {s,c,s,s,s,s},6),NULL,(size_t []) {s,c,s,s,s,s},NULL,6,1.0,0);
	//x27565
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1387),retrieveres(1388),retrieveres(5221),retrieveres(5222),retrieveres(5223),retrieveres(5224),retrieveres(5225),retrieveres(5226),retrieveres(5227),retrieveres(5228),retrieveres(5229),retrieveres(5230),retrieveres(5231),retrieveres(5232)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[29],transarray[29],transarray[52],transarray[52],transarray[53],transarray[53],transarray[51],transarray[51],transarray[51],transarray[51],transarray[51],transarray[51]},NULL,14),4,1,1);
	queueremoval(1387);
	queueremoval(1388);
	queueremoval(5221);
	queueremoval(5222);
	queueremoval(5223);
	queueremoval(5224);
	queueremoval(5225);
	queueremoval(5226);
	queueremoval(5227);
	queueremoval(5228);
	queueremoval(5229);
	queueremoval(5230);
	queueremoval(5231);
	queueremoval(5232);
	pushres(initializeanything((size_t []) {s,c,s,s,s,s},6),NULL,(size_t []) {s,c,s,s,s,s},NULL,6,1.0,0);
	//x9620
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3020),retrieveres(3021),gphcp,retrieveres(3022),retrieveres(3023),retrieveres(3024),retrieveres(3025),retrieveres(3026),retrieveres(3027),retrieveres(3028),retrieveres(3029),retrieveres(3030),retrieveres(3031),retrieveres(3032),retrieveres(3033)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[4],transarray[11],transarray[11],transarray[11],transarray[11],transarray[4],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11]},NULL,15),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x13120
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3020),retrieveres(3021),ghppc,retrieveres(3022),retrieveres(3023),retrieveres(3024),retrieveres(3025),retrieveres(3026),retrieveres(3027),retrieveres(3028),retrieveres(3029),retrieveres(3030),retrieveres(3031),retrieveres(3032),retrieveres(3033)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8],transarray[14],transarray[10],transarray[10],transarray[10],transarray[10],transarray[14],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,15),0,0,1);
	queueremoval(3020);
	queueremoval(3021);
	queueremoval(3022);
	queueremoval(3023);
	queueremoval(3024);
	queueremoval(3025);
	queueremoval(3026);
	queueremoval(3027);
	queueremoval(3028);
	queueremoval(3029);
	queueremoval(3030);
	queueremoval(3031);
	queueremoval(3032);
	queueremoval(3033);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x17250
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2803),retrieveres(2804),retrieveres(3084),guchp,retrieveres(3085),retrieveres(3086),retrieveres(3087),retrieveres(3088),retrieveres(3089),retrieveres(3090),retrieveres(3092),retrieveres(3093),retrieveres(3094),retrieveres(3095),retrieveres(3097)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4],transarray[14],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11]},NULL,15),2,1,1);
	queueremoval(3086);
	queueremoval(3087);
	queueremoval(3088);
	queueremoval(3089);
	queueremoval(3090);
	queueremoval(3092);
	queueremoval(3093);
	queueremoval(3094);
	queueremoval(3095);
	queueremoval(3097);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x2928
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1757),retrieveres(1758),retrieveres(1759),ghpph,retrieveres(1760),retrieveres(1761),retrieveres(1762),retrieveres(1763),retrieveres(1764),retrieveres(1765),retrieveres(1766),retrieveres(1767),retrieveres(1768),retrieveres(1769),retrieveres(1770)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[2],transarray[8],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[4]},NULL,15),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5777
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1757),retrieveres(1758),retrieveres(1759),gphhp,retrieveres(1760),retrieveres(1761),retrieveres(1762),retrieveres(1763),retrieveres(1764),retrieveres(1765),retrieveres(1766),retrieveres(1767),retrieveres(1768),retrieveres(1769),retrieveres(1770)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4],transarray[14],transarray[11],transarray[11],transarray[11],transarray[11],transarray[14],transarray[11],transarray[11],transarray[11],transarray[11],transarray[14]},NULL,15),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x7706
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1757),retrieveres(1758),retrieveres(1759),gphhp,retrieveres(1760),retrieveres(1761),retrieveres(1762),retrieveres(1763),retrieveres(1764),retrieveres(1765),retrieveres(1766),retrieveres(1767),retrieveres(1768),retrieveres(1769),retrieveres(1770)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4],transarray[14],transarray[11],transarray[11],transarray[11],transarray[11],transarray[14],transarray[11],transarray[11],transarray[11],transarray[11],transarray[14]},NULL,15),2,1,1);
	queueremoval(1761);
	queueremoval(1762);
	queueremoval(1763);
	queueremoval(1764);
	queueremoval(1766);
	queueremoval(1767);
	queueremoval(1768);
	queueremoval(1769);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x18997
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {guupp,retrieveres(3068),retrieveres(3069),retrieveres(3070),retrieveres(1356),retrieveres(3789),retrieveres(3071),retrieveres(3072),retrieveres(3790),retrieveres(3073),retrieveres(3074),retrieveres(3791),retrieveres(3792),retrieveres(3793)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[5],transarray[5],NULL,transarray[5],transarray[1],transarray[5],transarray[5],transarray[1],transarray[5],transarray[1],transarray[5],transarray[5]},NULL,14),2,1,1);
	queueremoval(1356);
	queueremoval(3789);
	queueremoval(3790);
	queueremoval(3791);
	queueremoval(3792);
	queueremoval(3793);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x44423
	leftlookupandpush(7632,t2_0,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {guupp,retrieveres(6975),retrieveres(6976),retrieveres(6977),retrieveres(1440),retrieveres(6978),retrieveres(6979),retrieveres(6980),retrieveres(6981),retrieveres(6982),retrieveres(6983),retrieveres(6984),retrieveres(6985),retrieveres(6986)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[5],transarray[5],NULL,transarray[5],transarray[1],transarray[5],transarray[5],transarray[1],transarray[5],transarray[1],transarray[5],transarray[5]},NULL,14),2,1,1);
	queueremoval(6975);
	queueremoval(6976);
	queueremoval(6977);
	queueremoval(1440);
	queueremoval(6978);
	queueremoval(6979);
	queueremoval(6980);
	queueremoval(6981);
	queueremoval(6982);
	queueremoval(6983);
	queueremoval(6984);
	queueremoval(6985);
	queueremoval(6986);
	pushres(initializeanything((size_t []) {s,s,s,u,u,s},6),NULL,(size_t []) {s,s,s,u,u,s},NULL,6,1.0,0);
	//x26649
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4320),retrieveres(4321),retrieveres(4322),retrieveres(4323),retrieveres(1501),retrieveres(4324),retrieveres(4325),retrieveres(4326),retrieveres(4327),retrieveres(4328),retrieveres(4329),retrieveres(4330),retrieveres(4331)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[6],transarray[6],transarray[36],transarray[36],transarray[40],transarray[64],transarray[34],transarray[34],transarray[64],transarray[34],transarray[34],transarray[34],transarray[34]},NULL,13),0,0,1);
	queueremoval(4320);
	queueremoval(4321);
	queueremoval(4322);
	queueremoval(4323);
	queueremoval(1501);
	queueremoval(4324);
	queueremoval(4325);
	queueremoval(4326);
	queueremoval(4327);
	queueremoval(4328);
	queueremoval(4329);
	queueremoval(4330);
	queueremoval(4331);
	pushres(initializeanything((size_t []) {u,c,s,s,s,s},6),NULL,(size_t []) {u,c,s,s,s,s},NULL,6,1.0,0);
	//x5546
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1810),retrieveres(1811),gcphp,retrieveres(1812),retrieveres(2434),retrieveres(2435),retrieveres(2436),retrieveres(1813),retrieveres(2437),retrieveres(2438),retrieveres(2439),retrieveres(1350),retrieveres(2440),retrieveres(2441)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[2],NULL,NULL,NULL,transarray[2],NULL,NULL,NULL,transarray[2],NULL,NULL},NULL,14),2,1,1);
	queueremoval(2434);
	queueremoval(2435);
	queueremoval(2436);
	queueremoval(2437);
	queueremoval(2438);
	queueremoval(2439);
	queueremoval(2440);
	queueremoval(2441);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x9433
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2943),retrieveres(2944),retrieveres(2945),retrieveres(2946),retrieveres(2947),retrieveres(2948),retrieveres(2949),retrieveres(2950),retrieveres(2951),retrieveres(2952),retrieveres(2953),retrieveres(2954),retrieveres(2955),ghcch},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[15],transarray[15],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[3]},NULL,14),0,0,1);
	queueremoval(2943);
	queueremoval(2944);
	queueremoval(2945);
	queueremoval(2946);
	queueremoval(2947);
	queueremoval(2948);
	queueremoval(2949);
	queueremoval(2950);
	queueremoval(2951);
	queueremoval(2952);
	queueremoval(2953);
	queueremoval(2954);
	queueremoval(2955);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,1.0,0);
	//x11303
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3064),retrieveres(3065),retrieveres(2614),retrieveres(2615),retrieveres(3066),retrieveres(3177),retrieveres(3178),retrieveres(3179),retrieveres(3180),retrieveres(3181),retrieveres(3182),retrieveres(3183),retrieveres(3184),gcchc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[65],transarray[5],transarray[5],transarray[5],transarray[5],transarray[5],transarray[5],transarray[5],transarray[5],transarray[5],transarray[66]},NULL,14),2,1,1);
	queueremoval(3177);
	queueremoval(3178);
	queueremoval(3179);
	queueremoval(3180);
	queueremoval(3181);
	queueremoval(3182);
	queueremoval(3183);
	queueremoval(3184);
	pushres(initializeanything((size_t []) {u,c,s,c},4),NULL,(size_t []) {u,c,s,c},NULL,4,1.0,0);
	//x11608
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2761),retrieveres(2762),retrieveres(2682),retrieveres(2683),retrieveres(2763),retrieveres(3246),retrieveres(3247),retrieveres(3248),retrieveres(3249),retrieveres(3250),retrieveres(3251),retrieveres(3252),retrieveres(3253),gchhc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[65],transarray[5],transarray[5],transarray[5],transarray[5],transarray[5],transarray[5],transarray[5],transarray[5],transarray[5],transarray[66]},NULL,14),2,1,1);
	queueremoval(3246);
	queueremoval(3247);
	queueremoval(3248);
	queueremoval(3249);
	queueremoval(3250);
	queueremoval(3251);
	queueremoval(3252);
	queueremoval(3253);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,1.0,0);
	//x11651
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2756),retrieveres(2757),retrieveres(2758),retrieveres(2759),retrieveres(2760),retrieveres(3262),retrieveres(3263),retrieveres(3264),retrieveres(3265),retrieveres(3266),retrieveres(3267),retrieveres(3268),retrieveres(3269),gchch},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[15],transarray[15],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[3]},NULL,14),0,0,1);
	queueremoval(3262);
	queueremoval(3263);
	queueremoval(3264);
	queueremoval(3265);
	queueremoval(3266);
	queueremoval(3267);
	queueremoval(3268);
	queueremoval(3269);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,1.0,0);
	//x15053
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2601),retrieveres(2602),gcpcp,retrieveres(2603),retrieveres(2604),retrieveres(2605),retrieveres(2606),retrieveres(2607),retrieveres(2608),retrieveres(2609),retrieveres(3566),retrieveres(1351),retrieveres(2610),retrieveres(2611)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[15],transarray[10],transarray[10],transarray[10],transarray[15],transarray[10],transarray[10],transarray[10],transarray[4],transarray[10],transarray[10]},NULL,14),0,0,1);
	queueremoval(3566);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,1.0,0);
	//x17308
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2389),retrieveres(2390),guchp,retrieveres(3715),retrieveres(3716),retrieveres(3717),retrieveres(3718),retrieveres(3719),retrieveres(3720),retrieveres(3721),retrieveres(3722),retrieveres(3723),retrieveres(3724),retrieveres(3725)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[14],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11]},NULL,14),2,1,1);
	queueremoval(3716);
	queueremoval(3717);
	queueremoval(3718);
	queueremoval(3719);
	queueremoval(3720);
	queueremoval(3721);
	queueremoval(3722);
	queueremoval(3723);
	queueremoval(3724);
	queueremoval(3725);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x19732
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2978),retrieveres(2979),ghucp,retrieveres(2980),retrieveres(2981),retrieveres(2982),retrieveres(2983),retrieveres(3289),retrieveres(2984),retrieveres(3290),retrieveres(3922),retrieveres(2985),retrieveres(3923),retrieveres(3924)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[2],NULL,NULL,NULL,transarray[2],NULL,NULL,NULL,NULL,NULL,NULL},NULL,14),2,1,1);
	queueremoval(3922);
	queueremoval(3923);
	queueremoval(3924);
	pushres(initializeanything((size_t []) {c,c,u,s},4),NULL,(size_t []) {c,c,u,s},NULL,4,1.0,0);
	//x26779
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4526),retrieveres(4527),gcpcp,retrieveres(4497),retrieveres(4528),retrieveres(4529),retrieveres(4530),retrieveres(4498),retrieveres(4531),retrieveres(4532),retrieveres(4533),retrieveres(4534),retrieveres(4535),retrieveres(4536)},(double []) {1.0,1.0,-1.0,-1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[15],transarray[10],transarray[10],transarray[10],transarray[15],transarray[10],transarray[10],transarray[10],transarray[4],transarray[10],transarray[10]},NULL,14),0,0,1);
	queueremoval(4528);
	queueremoval(4529);
	queueremoval(4530);
	queueremoval(4531);
	queueremoval(4532);
	queueremoval(4533);
	queueremoval(4535);
	queueremoval(4536);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,1.0,0);
	//x27720
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5420),retrieveres(5421),retrieveres(5389),retrieveres(5390),retrieveres(5422),retrieveres(5423),retrieveres(5424),retrieveres(5425),retrieveres(5426),retrieveres(5427),retrieveres(5428),retrieveres(5429),retrieveres(5430),gchch},(double []) {1.0,1.0,-1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[15],transarray[15],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[3]},NULL,14),0,0,1);
	queueremoval(5423);
	queueremoval(5424);
	queueremoval(5425);
	queueremoval(5426);
	queueremoval(5427);
	queueremoval(5428);
	queueremoval(5429);
	queueremoval(5430);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,1.0,0);
	//x30731
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gppup,retrieveres(4263),retrieveres(4264),retrieveres(5616),retrieveres(4265),retrieveres(1575),retrieveres(5617),retrieveres(5618),retrieveres(5619),retrieveres(1476),retrieveres(5620),retrieveres(5621),retrieveres(5622),retrieveres(5623)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[5],transarray[5],NULL,transarray[5],transarray[1],transarray[5],transarray[5],transarray[5],transarray[1],transarray[5],transarray[1],transarray[5]},NULL,14),2,1,1);
	queueremoval(5616);
	queueremoval(5617);
	queueremoval(5618);
	queueremoval(5619);
	queueremoval(5620);
	queueremoval(5621);
	queueremoval(5622);
	queueremoval(5623);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x34622
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4428),retrieveres(4429),gcphp,retrieveres(4430),retrieveres(6183),retrieveres(6184),retrieveres(6185),retrieveres(4431),retrieveres(6186),retrieveres(6187),retrieveres(6188),retrieveres(1370),retrieveres(6189),retrieveres(6190)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[2],NULL,NULL,NULL,transarray[2],NULL,NULL,NULL,transarray[2],NULL,NULL},NULL,14),2,1,1);
	queueremoval(6183);
	queueremoval(6184);
	queueremoval(6185);
	queueremoval(6186);
	queueremoval(6187);
	queueremoval(6188);
	queueremoval(6189);
	queueremoval(6190);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x39082
	pushlhs(t2_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6362),retrieveres(6363),ghucp,retrieveres(6364),retrieveres(6365),retrieveres(6366),retrieveres(6367),retrieveres(6368),retrieveres(6369),retrieveres(6370),retrieveres(6371),retrieveres(6372),retrieveres(6373),retrieveres(6374)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[4],transarray[10],transarray[10],transarray[10],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,14),0,0,1);
	queueremoval(6367);
	queueremoval(6368);
	queueremoval(6370);
	queueremoval(6371);
	queueremoval(6372);
	queueremoval(6373);
	queueremoval(6374);
	pushres(initializeanything((size_t []) {s,s,s,c,u,s},6),NULL,(size_t []) {s,s,s,c,u,s},NULL,6,1.0,0);
	//x39309
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4403),retrieveres(4404),ghphu,retrieveres(4405),retrieveres(6500),retrieveres(6501),retrieveres(6502),retrieveres(4406),retrieveres(6503),retrieveres(6504),retrieveres(6505),retrieveres(4407),retrieveres(6506),retrieveres(6507)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[4],transarray[10],transarray[10],transarray[10],transarray[4],transarray[10],transarray[10],transarray[10],transarray[4],transarray[10],transarray[10]},NULL,14),0,0,1);
	queueremoval(6500);
	queueremoval(6501);
	queueremoval(6502);
	queueremoval(6503);
	queueremoval(6504);
	queueremoval(6505);
	queueremoval(6506);
	queueremoval(6507);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x40080
	pushlhs(t2_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6792),retrieveres(6793),retrieveres(6794),retrieveres(6795),retrieveres(6796),retrieveres(6797),retrieveres(6798),retrieveres(6799),retrieveres(6800),retrieveres(6801),retrieveres(6802),retrieveres(6803),retrieveres(6804),ghhcc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[5],transarray[5],transarray[1],transarray[5],transarray[5],transarray[1],transarray[5],transarray[1],transarray[5],transarray[5],transarray[66]},NULL,14),2,1,1);
	queueremoval(6792);
	queueremoval(6793);
	queueremoval(6794);
	queueremoval(6795);
	queueremoval(6796);
	queueremoval(6797);
	queueremoval(6798);
	queueremoval(6799);
	queueremoval(6800);
	queueremoval(6801);
	queueremoval(6802);
	queueremoval(6803);
	queueremoval(6804);
	pushres(initializeanything((size_t []) {s,s,s,c,c,s},6),NULL,(size_t []) {s,s,s,c,c,s},NULL,6,1.0,0);
	//x45213
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1588),retrieveres(1510),retrieveres(4964),retrieveres(4965),retrieveres(4966),retrieveres(7392),retrieveres(7393),retrieveres(7394),retrieveres(7395),retrieveres(7396),retrieveres(7397),retrieveres(7398),retrieveres(7399),ghchh},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[15],transarray[67],transarray[67],transarray[67],transarray[65],transarray[67],transarray[67],transarray[65],transarray[67],transarray[65],transarray[67],transarray[3]},NULL,14),0,0,1);
	queueremoval(7392);
	queueremoval(7393);
	queueremoval(7394);
	queueremoval(7395);
	queueremoval(7396);
	queueremoval(7397);
	queueremoval(7398);
	queueremoval(7399);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x45506
	leftlookupandpush(7656,t2_0,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7185),retrieveres(7186),ghucp,retrieveres(7187),retrieveres(7188),retrieveres(7189),retrieveres(7461),retrieveres(7462),retrieveres(7190),retrieveres(7463),retrieveres(7464),retrieveres(7465),retrieveres(7466),retrieveres(7467)},(double []) {-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[2],NULL,NULL,NULL,transarray[2],NULL,NULL,NULL,NULL,NULL,NULL},NULL,14),2,1,1);
	queueremoval(7461);
	queueremoval(7462);
	queueremoval(7463);
	queueremoval(7464);
	queueremoval(7465);
	queueremoval(7466);
	queueremoval(7467);
	pushres(initializeanything((size_t []) {s,s,s,c,u,s},6),NULL,(size_t []) {s,s,s,c,u,s},NULL,6,1.0,0);
	//x2885
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpppp,retrieveres(1703),retrieveres(1704),retrieveres(1705),retrieveres(1706),retrieveres(1707),retrieveres(1708),retrieveres(1709),retrieveres(1710),retrieveres(1462),retrieveres(1711),retrieveres(1712),retrieveres(1713),retrieveres(1714)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[5],transarray[5],NULL,transarray[5],transarray[1],transarray[5],transarray[5],transarray[5],transarray[1],transarray[5],transarray[1],transarray[5]},NULL,14),2,1,1);
	queueremoval(1703);
	queueremoval(1704);
	queueremoval(1705);
	queueremoval(1706);
	queueremoval(1707);
	queueremoval(1708);
	queueremoval(1709);
	queueremoval(1710);
	queueremoval(1462);
	queueremoval(1711);
	queueremoval(1712);
	queueremoval(1713);
	queueremoval(1714);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x9155
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2817),retrieveres(2818),retrieveres(2819),ghuph,retrieveres(2820),retrieveres(2821),retrieveres(2822),retrieveres(2823),retrieveres(2824),retrieveres(2825),retrieveres(2826),retrieveres(2827),retrieveres(2828),retrieveres(2829)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[2],transarray[8],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,14),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x17498
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2817),retrieveres(2818),retrieveres(2819),guhhp,retrieveres(2820),retrieveres(2821),retrieveres(2822),retrieveres(2823),retrieveres(2824),retrieveres(2825),retrieveres(2826),retrieveres(2827),retrieveres(2828),retrieveres(2829)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4],transarray[14],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11]},NULL,14),2,1,1);
	queueremoval(2821);
	queueremoval(2822);
	queueremoval(2823);
	queueremoval(2824);
	queueremoval(2825);
	queueremoval(2826);
	queueremoval(2827);
	queueremoval(2828);
	queueremoval(2829);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x34616
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1409),retrieveres(1410),retrieveres(1411),retrieveres(6164),retrieveres(6165),retrieveres(6166),retrieveres(6167),retrieveres(6168),retrieveres(6169),retrieveres(6170),retrieveres(6171),retrieveres(6172)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[6],transarray[6],transarray[42],transarray[34],transarray[34],transarray[64],transarray[64],transarray[61],transarray[61],transarray[61],transarray[61],transarray[61]},NULL,12),0,0,1);
	queueremoval(1409);
	queueremoval(1410);
	queueremoval(1411);
	queueremoval(6164);
	queueremoval(6165);
	queueremoval(6166);
	queueremoval(6167);
	queueremoval(6168);
	queueremoval(6169);
	queueremoval(6170);
	queueremoval(6171);
	queueremoval(6172);
	pushres(initializeanything((size_t []) {u,c,s,s,s,c},6),NULL,(size_t []) {u,c,s,s,s,c},NULL,6,1.0,0);
	//x34918
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6237),retrieveres(6238),retrieveres(1414),retrieveres(6239),retrieveres(6240),retrieveres(6241),retrieveres(6242),retrieveres(6243),retrieveres(6244),retrieveres(6245),retrieveres(6246),retrieveres(6247)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[45],transarray[29],transarray[29],transarray[53],transarray[53],transarray[50],transarray[50],transarray[50],transarray[50],transarray[50]},NULL,12),4,1,1);
	queueremoval(6237);
	queueremoval(6238);
	queueremoval(1414);
	queueremoval(6239);
	queueremoval(6240);
	queueremoval(6241);
	queueremoval(6242);
	queueremoval(6243);
	queueremoval(6244);
	queueremoval(6245);
	queueremoval(6246);
	queueremoval(6247);
	pushres(initializeanything((size_t []) {u,c,s,s,s,s},6),NULL,(size_t []) {u,c,s,s,s,s},NULL,6,1.0,0);
	//x39689
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6587),retrieveres(6588),retrieveres(6589),retrieveres(6590),retrieveres(1428),retrieveres(6591),retrieveres(1429),retrieveres(6592),retrieveres(6593),retrieveres(6594),retrieveres(6595),retrieveres(6596)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[58],NULL,transarray[58],transarray[59],transarray[60],transarray[68],transarray[22],transarray[58],transarray[23],transarray[58],transarray[23]},NULL,12),4,1,1);
	queueremoval(6587);
	queueremoval(6588);
	queueremoval(6589);
	queueremoval(6590);
	queueremoval(1428);
	queueremoval(6591);
	queueremoval(1429);
	queueremoval(6592);
	queueremoval(6593);
	queueremoval(6594);
	queueremoval(6595);
	queueremoval(6596);
	pushres(initializeanything((size_t []) {s,c,c,s,c,s},6),NULL,(size_t []) {s,c,c,s,c,s},NULL,6,1.0,0);
	//x5610
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2452),retrieveres(2453),retrieveres(2454),retrieveres(1528),retrieveres(2455),retrieveres(2456),retrieveres(2457),retrieveres(2458),retrieveres(2459),retrieveres(2460),retrieveres(2461),retrieveres(2462),ghchh},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[5],transarray[5],transarray[1],transarray[5],transarray[5],transarray[1],transarray[5],transarray[1],transarray[5],transarray[66]},NULL,13),2,1,1);
	queueremoval(2452);
	queueremoval(2453);
	queueremoval(2454);
	queueremoval(1528);
	queueremoval(2455);
	queueremoval(2456);
	queueremoval(2457);
	queueremoval(2458);
	queueremoval(2459);
	queueremoval(2460);
	queueremoval(2461);
	queueremoval(2462);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x13080
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gppuw,retrieveres(1568),retrieveres(3383),retrieveres(3384),retrieveres(3385),retrieveres(3386),retrieveres(3387),retrieveres(3388),retrieveres(3389),retrieveres(3390),retrieveres(3391),retrieveres(3392),retrieveres(3393)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],NULL,NULL,transarray[5],NULL,transarray[2],NULL,NULL,transarray[2],NULL,transarray[2],NULL},NULL,13),2,1,1);
	queueremoval(1568);
	queueremoval(3383);
	queueremoval(3384);
	queueremoval(3387);
	queueremoval(3388);
	queueremoval(3390);
	queueremoval(3391);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x3001
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1834),retrieveres(1835),ghpph,retrieveres(1836),retrieveres(1837),retrieveres(1838),retrieveres(1839),retrieveres(1840),retrieveres(1841),retrieveres(1842),retrieveres(1843),retrieveres(1844),retrieveres(1845)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,13),0,0,1);
	queueremoval(1834);
	queueremoval(1835);
	queueremoval(1836);
	queueremoval(1837);
	queueremoval(1838);
	queueremoval(1839);
	queueremoval(1840);
	queueremoval(1841);
	queueremoval(1842);
	queueremoval(1843);
	queueremoval(1844);
	queueremoval(1845);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5271
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1791),retrieveres(2289),gxphp,retrieveres(1565),retrieveres(2379),retrieveres(2380),retrieveres(2381),retrieveres(1349),retrieveres(2382),retrieveres(2383),retrieveres(2384),retrieveres(2385),retrieveres(2386)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[4],transarray[10],transarray[10],transarray[10],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,13),0,0,1);
	queueremoval(2379);
	queueremoval(2380);
	queueremoval(2381);
	queueremoval(2382);
	queueremoval(2383);
	queueremoval(2384);
	queueremoval(2385);
	queueremoval(2386);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x5862
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2197),retrieveres(2481),retrieveres(2198),retrieveres(2482),retrieveres(2483),retrieveres(2484),retrieveres(2485),retrieveres(2486),retrieveres(2487),retrieveres(2488),retrieveres(2489),retrieveres(2490),gxhhh},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[15],transarray[67],transarray[67],transarray[65],transarray[67],transarray[67],transarray[65],transarray[67],transarray[65],transarray[67],transarray[3]},NULL,13),0,0,1);
	queueremoval(2483);
	queueremoval(2484);
	queueremoval(2485);
	queueremoval(2486);
	queueremoval(2487);
	queueremoval(2488);
	queueremoval(2489);
	queueremoval(2490);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x7534
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2616),retrieveres(2617),retrieveres(2618),retrieveres(2619),retrieveres(2620),retrieveres(2621),retrieveres(2622),retrieveres(2623),retrieveres(2624),retrieveres(2625),retrieveres(2626),retrieveres(2627),ghchc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[65],transarray[5],transarray[5],transarray[5],transarray[5],transarray[5],transarray[5],transarray[5],transarray[5],transarray[66]},NULL,13),2,1,1);
	queueremoval(2616);
	queueremoval(2617);
	queueremoval(2618);
	queueremoval(2619);
	queueremoval(2620);
	queueremoval(2621);
	queueremoval(2622);
	queueremoval(2623);
	queueremoval(2624);
	queueremoval(2625);
	queueremoval(2626);
	queueremoval(2627);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,1.0,0);
	//x7765
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2696),retrieveres(2697),retrieveres(2698),retrieveres(2699),retrieveres(2700),retrieveres(2701),retrieveres(2702),retrieveres(2703),retrieveres(2704),retrieveres(2705),retrieveres(2706),retrieveres(2707),gxhch},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[15],transarray[15],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[3]},NULL,13),0,0,1);
	queueremoval(2696);
	queueremoval(2700);
	queueremoval(2701);
	queueremoval(2702);
	queueremoval(2703);
	queueremoval(2704);
	queueremoval(2705);
	queueremoval(2706);
	queueremoval(2707);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,1.0,0);
	//x9126
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1717),retrieveres(2288),gxphp,retrieveres(2794),retrieveres(2795),retrieveres(2796),retrieveres(2797),retrieveres(1348),retrieveres(2798),retrieveres(2799),retrieveres(2800),retrieveres(2801),retrieveres(2802)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[4],transarray[10],transarray[10],transarray[10],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,13),0,0,1);
	queueremoval(2794);
	queueremoval(2795);
	queueremoval(2796);
	queueremoval(2797);
	queueremoval(2798);
	queueremoval(2799);
	queueremoval(2800);
	queueremoval(2801);
	queueremoval(2802);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x9294
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1700),retrieveres(2286),gxphu,retrieveres(2857),retrieveres(2858),retrieveres(2859),retrieveres(2860),retrieveres(2287),retrieveres(2861),retrieveres(2862),retrieveres(2863),retrieveres(2864),retrieveres(2865)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[2],NULL,NULL,NULL,transarray[2],NULL,NULL,NULL,NULL,NULL},NULL,13),2,1,1);
	queueremoval(2857);
	queueremoval(2858);
	queueremoval(2859);
	queueremoval(2860);
	queueremoval(2861);
	queueremoval(2864);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x9392
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2029),retrieveres(2309),gcphw,retrieveres(2893),retrieveres(2894),retrieveres(2895),retrieveres(2896),retrieveres(2310),retrieveres(2897),retrieveres(2898),retrieveres(2899),retrieveres(2900),retrieveres(2901)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[2],NULL,NULL,NULL,transarray[2],NULL,NULL,NULL,NULL,NULL},NULL,13),2,1,1);
	queueremoval(2894);
	queueremoval(2895);
	queueremoval(2896);
	queueremoval(2897);
	queueremoval(2900);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x9598
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2986),retrieveres(2749),retrieveres(2681),retrieveres(2750),retrieveres(2987),retrieveres(2988),retrieveres(2989),retrieveres(2990),retrieveres(2991),retrieveres(2992),retrieveres(2993),retrieveres(2994),gxhhc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[65],transarray[5],transarray[5],transarray[5],transarray[5],transarray[5],transarray[5],transarray[5],transarray[5],transarray[66]},NULL,13),2,1,1);
	queueremoval(2986);
	queueremoval(2987);
	queueremoval(2988);
	queueremoval(2989);
	queueremoval(2990);
	queueremoval(2991);
	queueremoval(2992);
	queueremoval(2993);
	queueremoval(2994);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,1.0,0);
	//x9615
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2170),retrieveres(2337),ghphw,retrieveres(3001),retrieveres(3002),retrieveres(3003),retrieveres(3004),retrieveres(2338),retrieveres(3005),retrieveres(3006),retrieveres(3007),retrieveres(3008),retrieveres(3009)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[2],NULL,NULL,NULL,transarray[2],NULL,NULL,NULL,NULL,NULL},NULL,13),2,1,1);
	queueremoval(3001);
	queueremoval(3002);
	queueremoval(3003);
	queueremoval(3004);
	queueremoval(3005);
	queueremoval(3006);
	queueremoval(3007);
	queueremoval(3008);
	queueremoval(3009);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x9616
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2171),retrieveres(1566),ghphu,retrieveres(2172),retrieveres(3010),retrieveres(3011),retrieveres(3012),retrieveres(2339),retrieveres(3013),retrieveres(3014),retrieveres(3015),retrieveres(3016),retrieveres(3017)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[2],NULL,NULL,NULL,transarray[2],NULL,NULL,NULL,NULL,NULL},NULL,13),2,1,1);
	queueremoval(3010);
	queueremoval(3011);
	queueremoval(3012);
	queueremoval(3013);
	queueremoval(3014);
	queueremoval(3015);
	queueremoval(3016);
	queueremoval(3017);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x10995
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2366),retrieveres(2367),retrieveres(2730),gcuhp,retrieveres(2731),retrieveres(3099),retrieveres(3100),retrieveres(3101),retrieveres(3102),retrieveres(3103),retrieveres(3104),retrieveres(3105),retrieveres(3106)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[10],transarray[11],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,13),0,0,1);
	queueremoval(3104);
	queueremoval(3106);
	pushres(initializeanything((size_t []) {u,s,u,s},4),NULL,(size_t []) {u,s,u,s},NULL,4,1.0,0);
	//x11292
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3160),retrieveres(2737),retrieveres(2613),retrieveres(2738),retrieveres(3161),retrieveres(3162),retrieveres(3163),retrieveres(3164),retrieveres(3165),retrieveres(3166),retrieveres(3167),retrieveres(3168),gxchc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[65],transarray[5],transarray[5],transarray[5],transarray[5],transarray[5],transarray[5],transarray[5],transarray[5],transarray[66]},NULL,13),2,1,1);
	queueremoval(3160);
	queueremoval(3161);
	queueremoval(3162);
	queueremoval(3163);
	queueremoval(3165);
	queueremoval(3166);
	pushres(initializeanything((size_t []) {u,c,s,c},4),NULL,(size_t []) {u,c,s,c},NULL,4,1.0,0);
	//x11335
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3210),retrieveres(2735),retrieveres(2935),retrieveres(2736),retrieveres(3211),retrieveres(3212),retrieveres(3213),retrieveres(3214),retrieveres(3215),retrieveres(3216),retrieveres(3217),retrieveres(3218),gxcch},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[15],transarray[15],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[3]},NULL,13),0,0,1);
	queueremoval(3210);
	queueremoval(3211);
	queueremoval(3212);
	queueremoval(3213);
	queueremoval(3215);
	queueremoval(3216);
	pushres(initializeanything((size_t []) {u,c,s,c},4),NULL,(size_t []) {u,c,s,c},NULL,4,1.0,0);
	//x13006
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gppuw,retrieveres(3299),retrieveres(3300),retrieveres(3301),retrieveres(3302),retrieveres(3303),retrieveres(3304),retrieveres(3305),retrieveres(3306),retrieveres(3307),retrieveres(3308),retrieveres(3309),retrieveres(3310)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[5],transarray[5],NULL,transarray[5],transarray[1],transarray[5],transarray[5],transarray[1],transarray[5],transarray[1],transarray[5]},NULL,13),2,1,1);
	queueremoval(3299);
	queueremoval(3300);
	queueremoval(3301);
	queueremoval(3302);
	queueremoval(3303);
	queueremoval(3304);
	queueremoval(3305);
	queueremoval(3307);
	queueremoval(3308);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x13007
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gppuu,retrieveres(1697),retrieveres(1698),retrieveres(3311),retrieveres(3312),retrieveres(3313),retrieveres(3314),retrieveres(3315),retrieveres(3316),retrieveres(3317),retrieveres(3318),retrieveres(3319),retrieveres(3320)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[5],transarray[5],NULL,transarray[5],transarray[1],transarray[5],transarray[5],transarray[1],transarray[5],transarray[1],transarray[5]},NULL,13),2,1,1);
	queueremoval(3311);
	queueremoval(3312);
	queueremoval(3313);
	queueremoval(3314);
	queueremoval(3315);
	queueremoval(3316);
	queueremoval(3317);
	queueremoval(3318);
	queueremoval(3319);
	queueremoval(3320);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x13020
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpppw,retrieveres(3325),retrieveres(3326),retrieveres(3327),retrieveres(3328),retrieveres(3329),retrieveres(3330),retrieveres(3331),retrieveres(3332),retrieveres(3333),retrieveres(3334),retrieveres(3335),retrieveres(3336)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[5],transarray[5],NULL,transarray[5],transarray[1],transarray[5],transarray[5],transarray[1],transarray[5],transarray[1],transarray[5]},NULL,13),2,1,1);
	queueremoval(3325);
	queueremoval(3326);
	queueremoval(3327);
	queueremoval(3328);
	queueremoval(3329);
	queueremoval(3330);
	queueremoval(3331);
	queueremoval(3332);
	queueremoval(3333);
	queueremoval(3334);
	queueremoval(3335);
	queueremoval(3336);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x13021
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpppu,retrieveres(1701),retrieveres(1702),retrieveres(3337),retrieveres(3338),retrieveres(3339),retrieveres(3340),retrieveres(3341),retrieveres(3342),retrieveres(3343),retrieveres(3344),retrieveres(3345),retrieveres(3346)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[5],transarray[5],NULL,transarray[5],transarray[1],transarray[5],transarray[5],transarray[1],transarray[5],transarray[1],transarray[5]},NULL,13),2,1,1);
	queueremoval(3337);
	queueremoval(3338);
	queueremoval(3339);
	queueremoval(3340);
	queueremoval(3341);
	queueremoval(3342);
	queueremoval(3343);
	queueremoval(3344);
	queueremoval(3345);
	queueremoval(3346);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x13093
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpppw,retrieveres(3394),retrieveres(3395),retrieveres(3396),retrieveres(3397),retrieveres(3398),retrieveres(3399),retrieveres(3400),retrieveres(3401),retrieveres(3402),retrieveres(3403),retrieveres(3404),retrieveres(3405)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],NULL,NULL,transarray[5],NULL,transarray[2],NULL,NULL,transarray[2],NULL,transarray[2],NULL},NULL,13),2,1,1);
	queueremoval(3394);
	queueremoval(3395);
	queueremoval(3396);
	queueremoval(3399);
	queueremoval(3400);
	queueremoval(3401);
	queueremoval(3402);
	queueremoval(3403);
	queueremoval(3404);
	queueremoval(3405);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x13094
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpppu,retrieveres(1789),retrieveres(1790),retrieveres(3406),retrieveres(3407),retrieveres(3408),retrieveres(3409),retrieveres(3410),retrieveres(3411),retrieveres(3412),retrieveres(3413),retrieveres(3414),retrieveres(3415)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],NULL,NULL,transarray[5],NULL,transarray[2],NULL,NULL,transarray[2],NULL,transarray[2],NULL},NULL,13),2,1,1);
	queueremoval(3406);
	queueremoval(3409);
	queueremoval(3410);
	queueremoval(3411);
	queueremoval(3412);
	queueremoval(3413);
	queueremoval(3414);
	queueremoval(3415);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x15383
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3594),retrieveres(3595),retrieveres(3596),retrieveres(3597),retrieveres(3598),retrieveres(3599),retrieveres(3600),retrieveres(3601),retrieveres(3602),retrieveres(3603),retrieveres(3604),retrieveres(3605),ghccc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[5],transarray[5],transarray[1],transarray[5],transarray[5],transarray[1],transarray[5],transarray[1],transarray[5],transarray[66]},NULL,13),2,1,1);
	queueremoval(3594);
	queueremoval(3595);
	queueremoval(3596);
	queueremoval(3597);
	queueremoval(3598);
	queueremoval(3599);
	queueremoval(3600);
	queueremoval(3601);
	queueremoval(3602);
	queueremoval(3603);
	queueremoval(3604);
	queueremoval(3605);
	pushres(initializeanything((size_t []) {s,c,c,c},4),NULL,(size_t []) {s,c,c,c},NULL,4,1.0,0);
	//x15648
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3620),retrieveres(3621),retrieveres(3622),retrieveres(3623),retrieveres(3624),retrieveres(3625),retrieveres(3626),retrieveres(3627),retrieveres(3628),retrieveres(3629),retrieveres(3630),retrieveres(3631),gxhcc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[15],transarray[67],transarray[67],transarray[65],transarray[67],transarray[67],transarray[65],transarray[67],transarray[65],transarray[67],transarray[3]},NULL,13),0,0,1);
	queueremoval(3620);
	queueremoval(3622);
	queueremoval(3624);
	queueremoval(3625);
	queueremoval(3626);
	queueremoval(3628);
	queueremoval(3629);
	queueremoval(3630);
	queueremoval(3631);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x17265
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2023),retrieveres(2516),retrieveres(2024),retrieveres(2517),retrieveres(3694),retrieveres(3695),retrieveres(3696),retrieveres(3697),retrieveres(3698),retrieveres(3699),retrieveres(3700),retrieveres(3701),gxchh},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[5],transarray[5],transarray[1],transarray[5],transarray[5],transarray[1],transarray[5],transarray[1],transarray[5],transarray[66]},NULL,13),2,1,1);
	queueremoval(3694);
	queueremoval(3695);
	queueremoval(3696);
	queueremoval(3698);
	queueremoval(3699);
	pushres(initializeanything((size_t []) {u,s,s,c},4),NULL,(size_t []) {u,s,s,c},NULL,4,1.0,0);
	//x17320
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2035),retrieveres(2514),retrieveres(2036),retrieveres(2515),retrieveres(3726),retrieveres(3727),retrieveres(3728),retrieveres(3729),retrieveres(3730),retrieveres(3731),retrieveres(3732),retrieveres(3733),gxchh},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[15],transarray[67],transarray[67],transarray[65],transarray[67],transarray[67],transarray[65],transarray[67],transarray[65],transarray[67],transarray[3]},NULL,13),0,0,1);
	queueremoval(3726);
	queueremoval(3727);
	queueremoval(3728);
	queueremoval(3730);
	queueremoval(3731);
	pushres(initializeanything((size_t []) {u,s,s,c},4),NULL,(size_t []) {u,s,s,c},NULL,4,1.0,0);
	//x17513
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2134),retrieveres(2520),retrieveres(2135),retrieveres(2521),retrieveres(3756),retrieveres(3757),retrieveres(3758),retrieveres(3759),retrieveres(3760),retrieveres(3761),retrieveres(3762),retrieveres(3763),gxhhh},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[5],transarray[5],transarray[1],transarray[5],transarray[5],transarray[1],transarray[5],transarray[1],transarray[5],transarray[66]},NULL,13),2,1,1);
	queueremoval(3756);
	queueremoval(3757);
	queueremoval(3758);
	queueremoval(3759);
	queueremoval(3760);
	queueremoval(3761);
	queueremoval(3762);
	queueremoval(3763);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x19065
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3152),retrieveres(3153),gcucp,retrieveres(3154),retrieveres(3155),retrieveres(3156),retrieveres(3157),retrieveres(3822),retrieveres(3158),retrieveres(3286),retrieveres(3823),retrieveres(3159),retrieveres(3824)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[4],transarray[10],transarray[10],transarray[10],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,13),0,0,1);
	queueremoval(3822);
	queueremoval(3823);
	queueremoval(3824);
	pushres(initializeanything((size_t []) {u,c,u,s},4),NULL,(size_t []) {u,c,u,s},NULL,4,1.0,0);
	//x19379
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3846),retrieveres(3645),retrieveres(3847),retrieveres(3646),retrieveres(3848),retrieveres(3849),retrieveres(3850),retrieveres(3647),retrieveres(3851),retrieveres(3852),retrieveres(3853),retrieveres(3854),gxccc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[5],transarray[5],transarray[1],transarray[5],transarray[5],transarray[1],transarray[5],transarray[1],transarray[5],transarray[66]},NULL,13),2,1,1);
	queueremoval(3846);
	queueremoval(3847);
	queueremoval(3848);
	queueremoval(3849);
	queueremoval(3850);
	queueremoval(3851);
	queueremoval(3852);
	pushres(initializeanything((size_t []) {u,c,c,c},4),NULL,(size_t []) {u,c,c,c},NULL,4,1.0,0);
	//x19389
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3855),retrieveres(3856),retrieveres(3857),retrieveres(3858),retrieveres(3859),retrieveres(3860),retrieveres(3861),retrieveres(3862),retrieveres(3863),retrieveres(3864),retrieveres(3865),retrieveres(3866),gcccc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[5],transarray[5],transarray[1],transarray[5],transarray[5],transarray[1],transarray[5],transarray[1],transarray[5],transarray[66]},NULL,13),2,1,1);
	queueremoval(3855);
	queueremoval(3856);
	queueremoval(3857);
	queueremoval(3858);
	queueremoval(3859);
	queueremoval(3860);
	queueremoval(3861);
	queueremoval(3862);
	queueremoval(3863);
	queueremoval(3864);
	queueremoval(3865);
	queueremoval(3866);
	pushres(initializeanything((size_t []) {u,c,c,c},4),NULL,(size_t []) {u,c,c,c},NULL,4,1.0,0);
	//x19419
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3868),retrieveres(3642),retrieveres(3869),retrieveres(3643),retrieveres(3870),retrieveres(3871),retrieveres(3872),retrieveres(3644),retrieveres(3873),retrieveres(3874),retrieveres(3875),retrieveres(3876),gxccc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[15],transarray[67],transarray[67],transarray[65],transarray[67],transarray[67],transarray[65],transarray[67],transarray[65],transarray[67],transarray[3]},NULL,13),0,0,1);
	queueremoval(3868);
	queueremoval(3869);
	queueremoval(3870);
	queueremoval(3871);
	queueremoval(3872);
	queueremoval(3873);
	queueremoval(3874);
	pushres(initializeanything((size_t []) {u,c,c,c},4),NULL,(size_t []) {u,c,c,c},NULL,4,1.0,0);
	//x19744
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3925),retrieveres(3650),retrieveres(3926),retrieveres(3651),retrieveres(3927),retrieveres(3928),retrieveres(3929),retrieveres(3652),retrieveres(3930),retrieveres(3931),retrieveres(3932),retrieveres(3933),gxhcc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[5],transarray[5],transarray[1],transarray[5],transarray[5],transarray[1],transarray[5],transarray[1],transarray[5],transarray[66]},NULL,13),2,1,1);
	queueremoval(3925);
	queueremoval(3926);
	queueremoval(3927);
	queueremoval(3928);
	queueremoval(3929);
	queueremoval(3930);
	queueremoval(3931);
	queueremoval(3932);
	queueremoval(3933);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x19754
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3661),retrieveres(3662),retrieveres(3663),retrieveres(3664),retrieveres(3665),retrieveres(3666),retrieveres(3667),retrieveres(3668),retrieveres(3934),retrieveres(3935),retrieveres(3936),retrieveres(3937),gchcc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[5],transarray[5],transarray[1],transarray[5],transarray[5],transarray[1],transarray[5],transarray[1],transarray[5],transarray[66]},NULL,13),2,1,1);
	queueremoval(3934);
	queueremoval(3935);
	queueremoval(3936);
	queueremoval(3937);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x19799
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3653),retrieveres(3654),retrieveres(3655),retrieveres(3656),retrieveres(3657),retrieveres(3658),retrieveres(3659),retrieveres(3660),retrieveres(3950),retrieveres(3951),retrieveres(3952),retrieveres(3953),gchcc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[15],transarray[67],transarray[67],transarray[65],transarray[67],transarray[67],transarray[65],transarray[67],transarray[65],transarray[67],transarray[3]},NULL,13),0,0,1);
	queueremoval(3950);
	queueremoval(3951);
	queueremoval(3952);
	queueremoval(3953);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x27709
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5363),retrieveres(5364),retrieveres(5365),retrieveres(5366),retrieveres(5408),retrieveres(5409),retrieveres(5410),retrieveres(5411),retrieveres(5412),retrieveres(5413),retrieveres(5414),retrieveres(5415),gxhch},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[15],transarray[15],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[3]},NULL,13),0,0,1);
	queueremoval(5408);
	queueremoval(5409);
	queueremoval(5410);
	queueremoval(5411);
	queueremoval(5412);
	queueremoval(5413);
	queueremoval(5414);
	queueremoval(5415);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,1.0,0);
	//x30777
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4281),retrieveres(1576),ghphu,retrieveres(4282),retrieveres(5639),retrieveres(5640),retrieveres(5641),retrieveres(4283),retrieveres(5642),retrieveres(5643),retrieveres(5644),retrieveres(5645),retrieveres(5646)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[4],transarray[10],transarray[10],transarray[10],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,13),0,0,1);
	queueremoval(5639);
	queueremoval(5640);
	queueremoval(5641);
	queueremoval(5642);
	queueremoval(5643);
	queueremoval(5644);
	queueremoval(5645);
	queueremoval(5646);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x30824
	leftlookupandpush(7635,t2hat_13,transarray[0],redarray[0],1,0);
	pushrhs(multisum((struct doublearray *[]) {gpppw,retrieveres(4312),retrieveres(4313),retrieveres(5647),retrieveres(4314),retrieveres(4315),retrieveres(5648),retrieveres(5649),retrieveres(5650),retrieveres(5651),retrieveres(5652),retrieveres(5653),retrieveres(5654)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],NULL,NULL,transarray[5],NULL,transarray[2],NULL,NULL,transarray[2],NULL,transarray[2],NULL},NULL,13),2,1,1);
	queueremoval(5647);
	queueremoval(5648);
	queueremoval(5649);
	queueremoval(5650);
	queueremoval(5651);
	queueremoval(5652);
	queueremoval(5653);
	queueremoval(5654);
	pushres(initializeanything((size_t []) {nchoosek(c,2),u,s,s,s},5),permarray[0],(size_t []) {c,c,u,s,s,s},redarray[1],6,1.0,0);
	//x31358
	leftlookupandpush(7717,t2hat_13,transarray[0],redarray[0],1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5311),retrieveres(1580),ghphw,retrieveres(5312),retrieveres(5892),retrieveres(5893),retrieveres(5894),retrieveres(5313),retrieveres(5895),retrieveres(5896),retrieveres(5897),retrieveres(5898),retrieveres(5899)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[2],NULL,NULL,NULL,transarray[2],NULL,NULL,NULL,NULL,NULL},NULL,13),2,1,1);
	queueremoval(5892);
	queueremoval(5893);
	queueremoval(5894);
	queueremoval(5895);
	queueremoval(5896);
	queueremoval(5897);
	queueremoval(5898);
	queueremoval(5899);
	pushres(initializeanything((size_t []) {nchoosek(c,2),u,s,s,s},5),permarray[0],(size_t []) {c,c,u,s,s,s},redarray[1],6,1.0,0);
	//x34224
	leftlookupandpush(7636,t2hat_17,transarray[3],redarray[2],1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4332),retrieveres(4333),gxphp,retrieveres(1585),retrieveres(6019),retrieveres(6020),retrieveres(6021),retrieveres(1368),retrieveres(6022),retrieveres(6023),retrieveres(6024),retrieveres(6025),retrieveres(6026)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[4],transarray[10],transarray[10],transarray[10],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,13),0,0,1);
	queueremoval(6019);
	queueremoval(6020);
	queueremoval(6021);
	queueremoval(6022);
	queueremoval(6023);
	queueremoval(6024);
	queueremoval(6025);
	queueremoval(6026);
	pushres(initializeanything((size_t []) {c,nchoosek(u,2),s,s,s},5),permarray[1],(size_t []) {c,u,u,s,s,s},redarray[3],6,1.0,0);
	//x34686
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4952),retrieveres(4953),retrieveres(4954),retrieveres(4955),retrieveres(6191),retrieveres(6192),retrieveres(6193),retrieveres(6194),retrieveres(6195),retrieveres(6196),retrieveres(6197),retrieveres(6198),ghchh},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[5],transarray[5],transarray[1],transarray[5],transarray[5],transarray[1],transarray[5],transarray[1],transarray[5],transarray[66]},NULL,13),2,1,1);
	queueremoval(6191);
	queueremoval(6192);
	queueremoval(6193);
	queueremoval(6194);
	queueremoval(6195);
	queueremoval(6196);
	queueremoval(6197);
	queueremoval(6198);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x34943
	leftlookupandpush(7719,t2hat_17,transarray[3],redarray[2],1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5355),retrieveres(5356),retrieveres(5357),retrieveres(5358),retrieveres(6256),retrieveres(6257),retrieveres(6258),retrieveres(6259),retrieveres(6260),retrieveres(6261),retrieveres(6262),retrieveres(6263),gxhhh},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[15],transarray[67],transarray[67],transarray[65],transarray[67],transarray[67],transarray[65],transarray[67],transarray[65],transarray[67],transarray[3]},NULL,13),0,0,1);
	queueremoval(6256);
	queueremoval(6257);
	queueremoval(6258);
	queueremoval(6259);
	queueremoval(6260);
	queueremoval(6261);
	queueremoval(6262);
	queueremoval(6263);
	pushres(initializeanything((size_t []) {c,nchoosek(u,2),s,s,s},5),permarray[1],(size_t []) {c,u,u,s,s,s},redarray[3],6,1.0,0);
	//x39093
	pushlhs(t2_41,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpppw,retrieveres(4027),retrieveres(4028),retrieveres(6377),retrieveres(4029),retrieveres(4030),retrieveres(6378),retrieveres(6379),retrieveres(6380),retrieveres(6381),retrieveres(6382),retrieveres(6383),retrieveres(6384)},(double []) {1.0,-1.0,-1.0,1.0,-1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[5],transarray[5],NULL,transarray[5],transarray[1],transarray[5],transarray[5],transarray[1],transarray[5],transarray[1],transarray[5]},NULL,13),2,1,1);
	queueremoval(6377);
	queueremoval(6378);
	queueremoval(6379);
	queueremoval(6380);
	queueremoval(6381);
	queueremoval(6382);
	queueremoval(6383);
	queueremoval(6384);
	pushres(initializeanything((size_t []) {c,c,u,s,s,s},6),NULL,(size_t []) {c,c,u,s,s,s},NULL,6,1.0,0);
	//x40090
	pushlhs(t2_41,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5145),retrieveres(5146),ghphw,retrieveres(5147),retrieveres(6807),retrieveres(6808),retrieveres(6809),retrieveres(5148),retrieveres(6810),retrieveres(6811),retrieveres(6812),retrieveres(6813),retrieveres(6814)},(double []) {-1.0,-1.0,-1.0,-1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[2],NULL,NULL,NULL,transarray[2],NULL,NULL,NULL,NULL,NULL},NULL,13),2,1,1);
	queueremoval(6807);
	queueremoval(6808);
	queueremoval(6809);
	queueremoval(6810);
	queueremoval(6811);
	queueremoval(6812);
	queueremoval(6813);
	queueremoval(6814);
	pushres(initializeanything((size_t []) {c,c,u,s,s,s},6),NULL,(size_t []) {c,c,u,s,s,s},NULL,6,1.0,0);
	//x40201
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6880),retrieveres(6881),retrieveres(6882),retrieveres(6883),retrieveres(6884),retrieveres(6885),retrieveres(6886),retrieveres(6887),retrieveres(6925),retrieveres(6926),retrieveres(6927),retrieveres(6928),gxhcc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[15],transarray[67],transarray[67],transarray[65],transarray[67],transarray[67],transarray[65],transarray[67],transarray[65],transarray[67],transarray[3]},NULL,13),0,0,1);
	queueremoval(6925);
	queueremoval(6926);
	queueremoval(6927);
	queueremoval(6928);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x40211
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6933),retrieveres(6934),retrieveres(6935),retrieveres(6936),retrieveres(6937),retrieveres(6938),retrieveres(6939),retrieveres(6940),retrieveres(6941),retrieveres(6942),retrieveres(6943),retrieveres(6944),gchcc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[15],transarray[67],transarray[67],transarray[65],transarray[67],transarray[67],transarray[65],transarray[67],transarray[65],transarray[67],transarray[3]},NULL,13),0,0,1);
	queueremoval(6941);
	queueremoval(6942);
	queueremoval(6943);
	queueremoval(6944);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x44479
	leftlookupandpush(7640,t2_49,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4077),retrieveres(4078),gxphp,retrieveres(4079),retrieveres(7049),retrieveres(7050),retrieveres(7051),retrieveres(4080),retrieveres(7052),retrieveres(7053),retrieveres(7054),retrieveres(7055),retrieveres(7056)},(double []) {-1.0,-1.0,-1.0,-1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[4],transarray[10],transarray[10],transarray[10],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,13),0,0,1);
	queueremoval(7049);
	queueremoval(7050);
	queueremoval(7051);
	queueremoval(7052);
	queueremoval(7053);
	queueremoval(7054);
	queueremoval(7055);
	queueremoval(7056);
	pushres(initializeanything((size_t []) {c,u,u,s,s,s},6),NULL,(size_t []) {c,u,u,s,s,s},NULL,6,1.0,0);
	//x44669
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7198),retrieveres(7199),gcucp,retrieveres(7200),retrieveres(7201),retrieveres(7202),retrieveres(7203),retrieveres(7204),retrieveres(7205),retrieveres(7206),retrieveres(7207),retrieveres(7208),retrieveres(7209)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[4],transarray[10],transarray[10],transarray[10],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,13),0,0,1);
	queueremoval(7203);
	queueremoval(7204);
	queueremoval(7207);
	queueremoval(7208);
	queueremoval(7209);
	pushres(initializeanything((size_t []) {u,c,u,s},4),NULL,(size_t []) {u,c,u,s},NULL,4,1.0,0);
	//x45555
	leftlookupandpush(7726,t2_49,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5202),retrieveres(5203),retrieveres(5204),retrieveres(5205),retrieveres(7512),retrieveres(7513),retrieveres(7514),retrieveres(7515),retrieveres(7516),retrieveres(7517),retrieveres(7518),retrieveres(7519),gxhhh},(double []) {-1.0,-1.0,-1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[5],transarray[5],transarray[1],transarray[5],transarray[5],transarray[1],transarray[5],transarray[1],transarray[5],transarray[66]},NULL,13),2,1,1);
	queueremoval(7512);
	queueremoval(7513);
	queueremoval(7514);
	queueremoval(7515);
	queueremoval(7516);
	queueremoval(7517);
	queueremoval(7518);
	queueremoval(7519);
	pushres(initializeanything((size_t []) {c,u,u,s,s,s},6),NULL,(size_t []) {c,u,u,s,s,s},NULL,6,1.0,0);
	//x3593
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2158),retrieveres(2159),retrieveres(2160),retrieveres(2161),retrieveres(2162),retrieveres(2163),retrieveres(2164),retrieveres(2165),retrieveres(2166),retrieveres(2167),retrieveres(2168),retrieveres(2169),ghhhh},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[5],transarray[5],transarray[1],transarray[5],transarray[5],transarray[1],transarray[5],transarray[1],transarray[5],transarray[66]},NULL,13),2,1,1);
	queueremoval(2158);
	queueremoval(2159);
	queueremoval(2160);
	queueremoval(2161);
	queueremoval(2162);
	queueremoval(2163);
	queueremoval(2164);
	queueremoval(2165);
	queueremoval(2166);
	queueremoval(2167);
	queueremoval(2168);
	queueremoval(2169);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5296
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2391),retrieveres(2392),ghuph,retrieveres(2393),retrieveres(2394),retrieveres(2395),retrieveres(2396),retrieveres(2397),retrieveres(2398),retrieveres(2399),retrieveres(2400),retrieveres(2401),retrieveres(2402)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,13),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x17556
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2391),retrieveres(2392),guhhp,retrieveres(2393),retrieveres(2394),retrieveres(2395),retrieveres(2396),retrieveres(2397),retrieveres(2398),retrieveres(2399),retrieveres(2400),retrieveres(2401),retrieveres(2402)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[14],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11]},NULL,13),2,1,1);
	queueremoval(2391);
	queueremoval(2392);
	queueremoval(2393);
	queueremoval(2394);
	queueremoval(2395);
	queueremoval(2396);
	queueremoval(2397);
	queueremoval(2398);
	queueremoval(2399);
	queueremoval(2400);
	queueremoval(2401);
	queueremoval(2402);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x7497
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2601),retrieveres(2602),gcpcp,retrieveres(2603),retrieveres(2604),retrieveres(2605),retrieveres(2606),retrieveres(2607),retrieveres(2608),retrieveres(2609),retrieveres(1351),retrieveres(2610),retrieveres(2611)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[65],NULL,NULL,NULL,transarray[65],NULL,NULL,transarray[2],NULL,NULL},NULL,13),2,1,1);
	queueremoval(2604);
	queueremoval(2605);
	queueremoval(2606);
	queueremoval(2608);
	queueremoval(2609);
	queueremoval(2610);
	queueremoval(2611);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,1.0,0);
	//x7748
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2684),retrieveres(2685),retrieveres(2686),retrieveres(2687),retrieveres(2688),retrieveres(2689),retrieveres(2690),retrieveres(2691),retrieveres(2692),retrieveres(2693),retrieveres(2694),retrieveres(2695),ghhhc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[65],transarray[5],transarray[5],transarray[5],transarray[5],transarray[5],transarray[5],transarray[5],transarray[5],transarray[66]},NULL,13),2,1,1);
	queueremoval(2688);
	queueremoval(2689);
	queueremoval(2690);
	queueremoval(2691);
	queueremoval(2692);
	queueremoval(2693);
	queueremoval(2694);
	queueremoval(2695);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x11324
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3198),retrieveres(3199),guccp,retrieveres(3200),retrieveres(3201),retrieveres(3202),retrieveres(3203),retrieveres(3204),retrieveres(3205),retrieveres(3206),retrieveres(3207),retrieveres(3208),retrieveres(3209)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[14],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11]},NULL,13),2,1,1);
	queueremoval(3201);
	queueremoval(3203);
	queueremoval(3205);
	queueremoval(3206);
	queueremoval(3208);
	queueremoval(3209);
	pushres(initializeanything((size_t []) {s,c,c,u},4),NULL,(size_t []) {s,c,c,u},NULL,4,1.0,0);
	//x13498
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3446),retrieveres(3447),retrieveres(3448),retrieveres(3449),retrieveres(3450),retrieveres(3451),retrieveres(3452),retrieveres(3453),retrieveres(3454),retrieveres(3455),retrieveres(3456),retrieveres(3457),ghhcc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[5],transarray[5],transarray[1],transarray[5],transarray[5],transarray[1],transarray[5],transarray[1],transarray[5],transarray[66]},NULL,13),2,1,1);
	queueremoval(3446);
	queueremoval(3447);
	queueremoval(3448);
	queueremoval(3449);
	queueremoval(3450);
	queueremoval(3451);
	queueremoval(3452);
	queueremoval(3453);
	queueremoval(3454);
	queueremoval(3455);
	queueremoval(3456);
	queueremoval(3457);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x27226
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1378),retrieveres(4921),retrieveres(4922),retrieveres(4923),retrieveres(4924),retrieveres(4925),retrieveres(4926),retrieveres(4927),retrieveres(4928),retrieveres(4929),retrieveres(4930)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[6],transarray[6],transarray[34],transarray[34],transarray[64],transarray[64],transarray[61],transarray[61],transarray[61],transarray[61],transarray[61]},NULL,11),0,0,1);
	queueremoval(1378);
	queueremoval(4921);
	queueremoval(4922);
	queueremoval(4923);
	queueremoval(4924);
	queueremoval(4925);
	queueremoval(4926);
	queueremoval(4927);
	queueremoval(4928);
	queueremoval(4929);
	queueremoval(4930);
	pushres(initializeanything((size_t []) {s,c,s,s,s,c},6),NULL,(size_t []) {s,c,s,s,s,c},NULL,6,1.0,0);
	//x7280
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2531),retrieveres(2532),gxpcp,retrieveres(2533),retrieveres(2534),retrieveres(2535),retrieveres(2536),retrieveres(2537),retrieveres(2538),retrieveres(2539),retrieveres(2540),retrieveres(2541)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[15],transarray[10],transarray[10],transarray[10],transarray[15],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,12),0,0,1);
	queueremoval(2531);
	queueremoval(2534);
	queueremoval(2535);
	queueremoval(2536);
	queueremoval(2538);
	queueremoval(2539);
	queueremoval(2540);
	queueremoval(2541);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,1.0,0);
	//x13048
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3368),retrieveres(3369),ghpcp,retrieveres(3370),retrieveres(3371),retrieveres(3372),retrieveres(3373),retrieveres(3374),retrieveres(3375),retrieveres(3376),retrieveres(3377),retrieveres(3378)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[15],transarray[10],transarray[10],transarray[10],transarray[15],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,12),0,0,1);
	queueremoval(3371);
	queueremoval(3372);
	queueremoval(3373);
	queueremoval(3375);
	queueremoval(3376);
	queueremoval(3377);
	queueremoval(3378);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x19011
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3636),retrieveres(3637),gcucp,retrieveres(3638),retrieveres(3639),retrieveres(3640),retrieveres(3815),retrieveres(3641),retrieveres(3816),retrieveres(3817),retrieveres(3818),retrieveres(3819)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,12),0,0,1);
	queueremoval(3815);
	queueremoval(3817);
	queueremoval(3818);
	queueremoval(3819);
	pushres(initializeanything((size_t []) {u,c,u,s},4),NULL,(size_t []) {u,c,u,s},NULL,4,1.0,0);
	//x26767
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4344),retrieveres(4345),gxpcp,retrieveres(4346),retrieveres(4509),retrieveres(4510),retrieveres(4511),retrieveres(4347),retrieveres(4512),retrieveres(4513),retrieveres(4514),retrieveres(4515)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[15],transarray[10],transarray[10],transarray[10],transarray[15],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,12),0,0,1);
	queueremoval(4509);
	queueremoval(4510);
	queueremoval(4511);
	queueremoval(4512);
	queueremoval(4513);
	queueremoval(4514);
	queueremoval(4515);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,1.0,0);
	//x27590
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5273),retrieveres(5274),retrieveres(5275),retrieveres(5276),retrieveres(5277),retrieveres(5278),retrieveres(5279),retrieveres(5280),retrieveres(5281),retrieveres(5282),retrieveres(5283)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[29],transarray[29],transarray[53],transarray[53],transarray[50],transarray[50],transarray[50],transarray[50],transarray[50]},NULL,11),4,1,1);
	queueremoval(5273);
	queueremoval(5274);
	queueremoval(5275);
	queueremoval(5276);
	queueremoval(5277);
	queueremoval(5278);
	queueremoval(5279);
	queueremoval(5280);
	queueremoval(5281);
	queueremoval(5282);
	queueremoval(5283);
	pushres(initializeanything((size_t []) {u,c,s,s,s,s},6),NULL,(size_t []) {u,c,s,s,s,s},NULL,6,1.0,0);
	//x34583
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6132),retrieveres(6133),retrieveres(6134),retrieveres(6135),retrieveres(6136),retrieveres(6137),retrieveres(6138),retrieveres(6139),retrieveres(6140),retrieveres(6141),retrieveres(6142)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[29],transarray[29],transarray[53],transarray[53],transarray[50],transarray[50],transarray[50],transarray[50],transarray[50]},NULL,11),4,1,1);
	queueremoval(6132);
	queueremoval(6134);
	queueremoval(6136);
	queueremoval(6138);
	queueremoval(6139);
	queueremoval(6141);
	pushres(initializeanything((size_t []) {u,c,s,s,s,c},6),NULL,(size_t []) {u,c,s,s,s,c},NULL,6,1.0,0);
	//x7299
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2544),retrieveres(2545),ghupc,retrieveres(2546),retrieveres(2547),retrieveres(2548),retrieveres(2549),retrieveres(2550),retrieveres(2551),retrieveres(2552),retrieveres(2553),retrieveres(2554)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,12),0,0,1);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x11628
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2544),retrieveres(2545),guhcp,retrieveres(2546),retrieveres(2547),retrieveres(2548),retrieveres(2549),retrieveres(2550),retrieveres(2551),retrieveres(2552),retrieveres(2553),retrieveres(2554)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[14],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11]},NULL,12),2,1,1);
	queueremoval(2547);
	queueremoval(2549);
	queueremoval(2551);
	queueremoval(2552);
	queueremoval(2554);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x26845
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4610),retrieveres(4611),gahucp,retrieveres(4612),retrieveres(4613),retrieveres(4614),retrieveres(4615),retrieveres(4616),retrieveres(4617),retrieveres(4618),retrieveres(4619),retrieveres(4620)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,12),0,0,1);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x27817
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4610),retrieveres(4611),gauhcp,retrieveres(1389),retrieveres(4613),retrieveres(4614),retrieveres(4615),retrieveres(4616),retrieveres(4617),retrieveres(4618),retrieveres(4619),retrieveres(4620)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[2],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,12),2,1,1);
	queueremoval(4617);
	queueremoval(4620);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x26793
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4552),retrieveres(4553),ghupc,retrieveres(4554),retrieveres(4555),retrieveres(4556),retrieveres(4557),retrieveres(4558),retrieveres(4559),retrieveres(4560),retrieveres(4561),retrieveres(4562)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,12),0,0,1);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x27697
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4552),retrieveres(4553),guhcp,retrieveres(4554),retrieveres(4555),retrieveres(4556),retrieveres(4557),retrieveres(4558),retrieveres(4559),retrieveres(4560),retrieveres(4561),retrieveres(4562)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[14],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11]},NULL,12),2,1,1);
	queueremoval(4559);
	queueremoval(4562);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x26992
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4724),retrieveres(4725),retrieveres(4726),retrieveres(1372),retrieveres(4727),retrieveres(4728),retrieveres(1503),retrieveres(1373),retrieveres(4729),retrieveres(4730)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[29],transarray[23],transarray[29],transarray[49],transarray[33],transarray[49],transarray[33],transarray[29],NULL},NULL,10),4,1,1);
	queueremoval(4725);
	queueremoval(1372);
	queueremoval(4728);
	queueremoval(1373);
	pushres(initializeanything((size_t []) {c,s,s,s,s,x},6),NULL,(size_t []) {c,s,s,s,s,x},NULL,6,1.0,0);
	//x39098
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6385),retrieveres(6386),retrieveres(6387),retrieveres(6388),retrieveres(1419),retrieveres(6389),retrieveres(6390),retrieveres(6391),retrieveres(6392),retrieveres(6393)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[12],transarray[34],transarray[12],transarray[34],transarray[40],transarray[56],transarray[34],transarray[6],transarray[34],transarray[6]},NULL,10),0,0,1);
	queueremoval(6385);
	queueremoval(6386);
	queueremoval(6387);
	queueremoval(6388);
	queueremoval(1419);
	queueremoval(6389);
	queueremoval(6390);
	queueremoval(6391);
	queueremoval(6392);
	queueremoval(6393);
	pushres(initializeanything((size_t []) {u,c,c,s,s,s},6),NULL,(size_t []) {u,c,c,s,s,s},NULL,6,1.0,0);
	//x45028
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1557),retrieveres(7257),retrieveres(7258),retrieveres(7259),retrieveres(7260),retrieveres(7261),retrieveres(7262),retrieveres(7263),retrieveres(1558),retrieveres(7264)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[23],transarray[31],transarray[23],transarray[69],transarray[12],transarray[30],transarray[9],transarray[46],transarray[31]},NULL,10),4,1,1);
	queueremoval(1557);
	queueremoval(7257);
	queueremoval(7258);
	queueremoval(7259);
	queueremoval(7260);
	queueremoval(7261);
	queueremoval(7262);
	queueremoval(7263);
	queueremoval(1558);
	queueremoval(7264);
	pushres(initializeanything((size_t []) {s,s,c,s,u,c},6),NULL,(size_t []) {s,s,c,s,u,c},NULL,6,1.0,0);
	//x27839
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1489),retrieveres(1491),retrieveres(5472),retrieveres(5473),retrieveres(1492),retrieveres(5493),retrieveres(5494),retrieveres(5495),retrieveres(5496),retrieveres(5497),gachhc},(double []) {1.0,1.0,-1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[15],transarray[15],transarray[4],transarray[4],transarray[4],transarray[4],transarray[4],transarray[4],transarray[70]},NULL,11),0,0,1);
	queueremoval(5493);
	queueremoval(5494);
	queueremoval(5495);
	queueremoval(5496);
	queueremoval(5497);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,1.0,0);
	//x26507
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1359),retrieveres(4019),retrieveres(4020),retrieveres(4021),retrieveres(4022),retrieveres(4023),retrieveres(4024),retrieveres(4025),retrieveres(1569),retrieveres(4026)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[6],transarray[55],transarray[34],transarray[47],transarray[56],transarray[47],transarray[56],transarray[56],transarray[57],transarray[56]},NULL,10),0,0,1);
	queueremoval(1359);
	queueremoval(4019);
	queueremoval(4020);
	queueremoval(4021);
	queueremoval(4022);
	queueremoval(4023);
	queueremoval(4024);
	queueremoval(4025);
	queueremoval(1569);
	queueremoval(4026);
	pushres(initializeanything((size_t []) {s,u,s,s,s,s},6),NULL,(size_t []) {s,u,s,s,s,s},NULL,6,1.0,0);
	//x26559
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4159),retrieveres(4160),retrieveres(4161),retrieveres(1364),retrieveres(4162),retrieveres(4163),retrieveres(4164),retrieveres(4165),retrieveres(4166),retrieveres(4167)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[6],transarray[39],transarray[39],transarray[48],transarray[37],transarray[34],transarray[34],transarray[34],transarray[34],transarray[34]},NULL,10),0,0,1);
	queueremoval(4159);
	queueremoval(4160);
	queueremoval(4161);
	queueremoval(1364);
	queueremoval(4162);
	queueremoval(4163);
	queueremoval(4164);
	queueremoval(4165);
	queueremoval(4166);
	queueremoval(4167);
	pushres(initializeanything((size_t []) {s,s,s,u,s,s},6),NULL,(size_t []) {s,s,s,u,s,s},NULL,6,1.0,0);
	//x17305
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2366),retrieveres(2367),retrieveres(2730),gcuhp,retrieveres(2731),retrieveres(3099),retrieveres(3100),retrieveres(3101),retrieveres(3102),retrieveres(3103),retrieveres(3105)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4],transarray[2],NULL,NULL,NULL,NULL,NULL,NULL},NULL,11),2,1,1);
	queueremoval(3099);
	queueremoval(3100);
	queueremoval(3101);
	queueremoval(3102);
	queueremoval(3103);
	queueremoval(3105);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x44862
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7235),retrieveres(1446),retrieveres(7236),retrieveres(1527),retrieveres(7237),retrieveres(1519),retrieveres(7238),retrieveres(7239),retrieveres(7240)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[29],transarray[29],transarray[52],transarray[52],transarray[53],transarray[51],transarray[51]},NULL,9),4,1,1);
	queueremoval(7235);
	queueremoval(1446);
	queueremoval(7236);
	queueremoval(1527);
	queueremoval(7237);
	queueremoval(1519);
	queueremoval(7238);
	queueremoval(7239);
	queueremoval(7240);
	pushres(initializeanything((size_t []) {u,c,s,s,s,x},6),NULL,(size_t []) {u,c,s,s,s,x},NULL,6,1.0,0);
	//x34559
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1545),retrieveres(6112),retrieveres(6113),retrieveres(6114),retrieveres(6115),retrieveres(6116),retrieveres(6117),retrieveres(6118),retrieveres(6119)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[23],transarray[31],transarray[31],transarray[46],transarray[12],transarray[30],transarray[69],transarray[31]},NULL,9),4,1,1);
	queueremoval(1545);
	queueremoval(6112);
	queueremoval(6113);
	queueremoval(6114);
	queueremoval(6115);
	queueremoval(6116);
	queueremoval(6117);
	queueremoval(6118);
	queueremoval(6119);
	pushres(initializeanything((size_t []) {s,s,c,u,s,c},6),NULL,(size_t []) {s,s,c,u,s,c},NULL,6,1.0,0);
	//x45080
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1559),retrieveres(7309),retrieveres(7310),retrieveres(7311),retrieveres(7312),retrieveres(7313),retrieveres(7314),retrieveres(1560),retrieveres(7315)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[31],NULL,NULL,transarray[69],transarray[12],NULL,transarray[46],NULL},NULL,9),4,1,1);
	queueremoval(1559);
	queueremoval(7309);
	queueremoval(7310);
	queueremoval(7311);
	queueremoval(7312);
	queueremoval(7313);
	queueremoval(7314);
	queueremoval(1560);
	queueremoval(7315);
	pushres(initializeanything((size_t []) {s,s,c,s,u,c},6),NULL,(size_t []) {s,s,c,s,u,c},NULL,6,1.0,0);
	//x197
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcw,retrieveres(1634),retrieveres(1635),retrieveres(1636),retrieveres(1637),retrieveres(1638),retrieveres(1639),retrieveres(1640),retrieveres(1641),retrieveres(1642)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(1638);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,1.0,0);
	//x198
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcu,retrieveres(1643),retrieveres(1644),retrieveres(1645),retrieveres(1646),retrieveres(1647),retrieveres(1648),retrieveres(1649),retrieveres(1650),retrieveres(1651)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(1647);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,1.0,0);
	//x289
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhw,retrieveres(1652),retrieveres(1653),retrieveres(1654),retrieveres(1655),retrieveres(1656),retrieveres(1657),retrieveres(1658),retrieveres(1659),retrieveres(1660)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(1655);
	queueremoval(1656);
	queueremoval(1657);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x290
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhu,retrieveres(1661),retrieveres(1662),retrieveres(1663),retrieveres(1664),retrieveres(1665),retrieveres(1666),retrieveres(1667),retrieveres(1668),retrieveres(1669)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(1665);
	queueremoval(1666);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x607
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcw,retrieveres(1634),retrieveres(1635),retrieveres(1636),retrieveres(1637),retrieveres(1681),retrieveres(1639),retrieveres(1640),retrieveres(1641),retrieveres(1642)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(1637);
	queueremoval(1681);
	queueremoval(1639);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,1.0,0);
	//x608
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcu,retrieveres(1643),retrieveres(1644),retrieveres(1645),retrieveres(1646),retrieveres(1682),retrieveres(1648),retrieveres(1649),retrieveres(1650),retrieveres(1651)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(1682);
	queueremoval(1648);
	queueremoval(1649);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,1.0,0);
	//x986
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fcw,retrieveres(1634),retrieveres(1635),retrieveres(1636),retrieveres(1687),retrieveres(1688),retrieveres(1675),retrieveres(1640),retrieveres(1641),retrieveres(1642)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	queueremoval(1688);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,1.0,0);
	//x1010
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fcu,retrieveres(1643),retrieveres(1644),retrieveres(1645),retrieveres(1646),retrieveres(1690),retrieveres(1677),retrieveres(1678),retrieveres(1650),retrieveres(1651)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,-1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	queueremoval(1690);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x1200
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhw,retrieveres(1652),retrieveres(1653),retrieveres(1654),retrieveres(1692),retrieveres(1693),retrieveres(1694),retrieveres(1658),retrieveres(1659),retrieveres(1660)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(1652);
	queueremoval(1653);
	queueremoval(1654);
	queueremoval(1692);
	queueremoval(1693);
	queueremoval(1694);
	queueremoval(1658);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1201
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhu,retrieveres(1661),retrieveres(1662),retrieveres(1663),retrieveres(1664),retrieveres(1695),retrieveres(1696),retrieveres(1667),retrieveres(1668),retrieveres(1669)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(1661);
	queueremoval(1662);
	queueremoval(1663);
	queueremoval(1664);
	queueremoval(1695);
	queueremoval(1696);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x3027
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fcw,retrieveres(1854),retrieveres(1855),retrieveres(1856),retrieveres(1857),retrieveres(1858),retrieveres(1859),retrieveres(1860),retrieveres(1861),retrieveres(1862)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	queueremoval(1858);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,1.0,0);
	//x3034
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fcw,retrieveres(1867),retrieveres(1868),retrieveres(1869),retrieveres(1870),retrieveres(1871),retrieveres(1872),retrieveres(1873),retrieveres(1874),retrieveres(1875)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	queueremoval(1871);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,1.0,0);
	//x3042
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fxu,retrieveres(1879),retrieveres(1880),retrieveres(1881),retrieveres(1882),retrieveres(1883),retrieveres(1884),retrieveres(1885),retrieveres(1886),retrieveres(1887)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	queueremoval(1880);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x3046
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fcu,retrieveres(1888),retrieveres(1889),retrieveres(1890),retrieveres(1891),retrieveres(1892),retrieveres(1893),retrieveres(1894),retrieveres(1895),retrieveres(1896)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	queueremoval(1892);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x3054
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fxu,retrieveres(1897),retrieveres(1898),retrieveres(1899),retrieveres(1900),retrieveres(1901),retrieveres(1902),retrieveres(1903),retrieveres(1904),retrieveres(1905)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	queueremoval(1898);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x3058
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fcu,retrieveres(1906),retrieveres(1907),retrieveres(1908),retrieveres(1909),retrieveres(1910),retrieveres(1911),retrieveres(1912),retrieveres(1913),retrieveres(1914)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	queueremoval(1910);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x3080
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fxp,retrieveres(1919),retrieveres(1920),retrieveres(1795),retrieveres(1921),retrieveres(1922),retrieveres(1798),retrieveres(1923),retrieveres(1924),retrieveres(1801)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	queueremoval(1920);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x3089
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fcp,retrieveres(1925),retrieveres(1926),retrieveres(1819),retrieveres(1927),retrieveres(1928),retrieveres(1822),retrieveres(1929),retrieveres(1930),retrieveres(1825)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	queueremoval(1928);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x3129
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fxp,retrieveres(1940),retrieveres(1941),retrieveres(1720),retrieveres(1942),retrieveres(1943),retrieveres(1723),retrieveres(1944),retrieveres(1945),retrieveres(1726)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	queueremoval(1941);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x3138
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fcp,retrieveres(1946),retrieveres(1947),retrieveres(1744),retrieveres(1948),retrieveres(1949),retrieveres(1747),retrieveres(1950),retrieveres(1951),retrieveres(1750)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	queueremoval(1949);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x3220
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fxu,retrieveres(1971),retrieveres(1972),retrieveres(1973),retrieveres(1974),retrieveres(1975),retrieveres(1976),retrieveres(1977),retrieveres(1886),retrieveres(1887)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(1975);
	queueremoval(1976);
	queueremoval(1977);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,1.0,0);
	//x3243
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fxu,retrieveres(1989),retrieveres(1990),retrieveres(1991),retrieveres(1992),retrieveres(1993),retrieveres(1994),retrieveres(1995),retrieveres(1904),retrieveres(1905)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(1993);
	queueremoval(1994);
	queueremoval(1995);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,1.0,0);
	//x3340
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcw,retrieveres(2037),retrieveres(2038),retrieveres(2039),retrieveres(2040),retrieveres(2041),retrieveres(2042),retrieveres(1860),retrieveres(1861),retrieveres(1862)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(2040);
	queueremoval(2041);
	queueremoval(2042);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,1.0,0);
	//x3341
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcu,retrieveres(2043),retrieveres(2044),retrieveres(2045),retrieveres(2046),retrieveres(2047),retrieveres(2048),retrieveres(2049),retrieveres(1895),retrieveres(1896)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(2047);
	queueremoval(2048);
	queueremoval(2049);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,1.0,0);
	//x3378
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcw,retrieveres(2061),retrieveres(2062),retrieveres(2063),retrieveres(2064),retrieveres(2065),retrieveres(2066),retrieveres(1873),retrieveres(1874),retrieveres(1875)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(2064);
	queueremoval(2065);
	queueremoval(2066);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,1.0,0);
	//x3379
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcu,retrieveres(2067),retrieveres(2068),retrieveres(2069),retrieveres(2070),retrieveres(2071),retrieveres(2072),retrieveres(2073),retrieveres(1913),retrieveres(1914)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(2071);
	queueremoval(2072);
	queueremoval(2073);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,1.0,0);
	//x3664
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhw,retrieveres(2225),retrieveres(2226),retrieveres(2227),retrieveres(2228),retrieveres(2229),retrieveres(2230),retrieveres(2181),retrieveres(2182),retrieveres(2183)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(2228);
	queueremoval(2229);
	queueremoval(2230);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x3665
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhu,retrieveres(2231),retrieveres(2232),retrieveres(2233),retrieveres(2234),retrieveres(2235),retrieveres(2236),retrieveres(2192),retrieveres(2193),retrieveres(2194)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(2235);
	queueremoval(2236);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x3755
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhw,retrieveres(2252),retrieveres(2253),retrieveres(2254),retrieveres(2255),retrieveres(2256),retrieveres(2257),retrieveres(2118),retrieveres(2119),retrieveres(2120)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(2255);
	queueremoval(2256);
	queueremoval(2257);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x3756
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhu,retrieveres(2258),retrieveres(2259),retrieveres(2260),retrieveres(2261),retrieveres(2262),retrieveres(2263),retrieveres(2129),retrieveres(2130),retrieveres(2131)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(2262);
	queueremoval(2263);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x5362
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fxp,retrieveres(1940),retrieveres(2403),retrieveres(1720),retrieveres(1942),retrieveres(1943),retrieveres(1723),retrieveres(1944),retrieveres(1945),retrieveres(1726)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	queueremoval(1940);
	queueremoval(2403);
	queueremoval(1942);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x7832
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhw,retrieveres(2252),retrieveres(2253),retrieveres(2254),retrieveres(2719),retrieveres(2720),retrieveres(2721),retrieveres(2118),retrieveres(2119),retrieveres(2120)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(2252);
	queueremoval(2253);
	queueremoval(2254);
	queueremoval(2719);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x9244
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fxp,retrieveres(1919),retrieveres(2850),retrieveres(1795),retrieveres(1921),retrieveres(1922),retrieveres(1798),retrieveres(1923),retrieveres(1924),retrieveres(1801)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	queueremoval(1919);
	queueremoval(2850);
	queueremoval(1921);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x13344
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcw,retrieveres(2037),retrieveres(2038),retrieveres(2039),retrieveres(3423),retrieveres(2510),retrieveres(1859),retrieveres(1860),retrieveres(1861),retrieveres(1862)},(double []) {-1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(2037);
	queueremoval(2038);
	queueremoval(2039);
	queueremoval(3423);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,1.0,0);
	//x13553
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhw,retrieveres(2225),retrieveres(2226),retrieveres(2227),retrieveres(3486),retrieveres(3487),retrieveres(3488),retrieveres(2181),retrieveres(2182),retrieveres(2183)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(2225);
	queueremoval(2226);
	queueremoval(2227);
	queueremoval(3486);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x17253
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3685),retrieveres(3686),gcuhp,retrieveres(3687),retrieveres(3688),retrieveres(3689),retrieveres(3690),retrieveres(3691),retrieveres(3692),retrieveres(3693)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[2],NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),2,1,1);
	queueremoval(3688);
	queueremoval(3689);
	queueremoval(3690);
	queueremoval(3691);
	queueremoval(3692);
	queueremoval(3693);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x17501
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3747),retrieveres(3748),ghuhp,retrieveres(3749),retrieveres(3750),retrieveres(3751),retrieveres(3752),retrieveres(3753),retrieveres(3754),retrieveres(3755)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[2],NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),2,1,1);
	queueremoval(3750);
	queueremoval(3751);
	queueremoval(3752);
	queueremoval(3753);
	queueremoval(3754);
	queueremoval(3755);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x26587
	pushlhs(arraytranspose(t3_20,transarray[71],NULL),4,1,0);
	pushrhs(multisum((struct doublearray *[]) {fxp,retrieveres(4088),retrieveres(4089),retrieveres(4090),retrieveres(4091),retrieveres(4092),retrieveres(4093),retrieveres(4233),retrieveres(4234),retrieveres(4096)},(double []) {1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	queueremoval(4233);
	queueremoval(4234);
	pushres(initializeanything((size_t []) {s,c,s,s,u,s},6),NULL,(size_t []) {s,c,s,s,u,s},NULL,6,1.0,0);
	//x26660
	pushlhs(t3_28,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fxp,retrieveres(4352),retrieveres(4353),retrieveres(4354),retrieveres(4355),retrieveres(4356),retrieveres(4357),retrieveres(4358),retrieveres(4359),retrieveres(4360)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	queueremoval(4358);
	queueremoval(4359);
	pushres(initializeanything((size_t []) {s,c,s,s,u,s},6),NULL,(size_t []) {s,c,s,s,u,s},NULL,6,1.0,0);
	//x26874
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fcw,retrieveres(4625),retrieveres(4626),retrieveres(4627),retrieveres(4628),retrieveres(4629),retrieveres(4630),retrieveres(4631),retrieveres(4632),retrieveres(4633)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	queueremoval(4629);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,1.0,0);
	//x26881
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fcw,retrieveres(4638),retrieveres(4639),retrieveres(4640),retrieveres(4641),retrieveres(4642),retrieveres(4643),retrieveres(4644),retrieveres(4645),retrieveres(4646)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	queueremoval(4642);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,1.0,0);
	//x26893
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fxu,retrieveres(4647),retrieveres(4648),retrieveres(4649),retrieveres(4650),retrieveres(4651),retrieveres(4652),retrieveres(4653),retrieveres(4654),retrieveres(4655)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	queueremoval(4648);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x26897
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fcu,retrieveres(4656),retrieveres(4657),retrieveres(4658),retrieveres(4659),retrieveres(4660),retrieveres(4661),retrieveres(4662),retrieveres(4663),retrieveres(4664)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	queueremoval(4660);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x26906
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fxu,retrieveres(4674),retrieveres(4675),retrieveres(4676),retrieveres(4677),retrieveres(4678),retrieveres(4679),retrieveres(4680),retrieveres(4681),retrieveres(4682)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	queueremoval(4675);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x26910
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fcu,retrieveres(4683),retrieveres(4684),retrieveres(4685),retrieveres(4686),retrieveres(4687),retrieveres(4688),retrieveres(4689),retrieveres(4690),retrieveres(4691)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	queueremoval(4687);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x26935
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fxp,retrieveres(4701),retrieveres(4702),retrieveres(4354),retrieveres(4518),retrieveres(4519),retrieveres(4357),retrieveres(4520),retrieveres(4521),retrieveres(4360)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	queueremoval(4702);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x26939
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fcp,retrieveres(4703),retrieveres(4704),retrieveres(4539),retrieveres(4705),retrieveres(4706),retrieveres(4542),retrieveres(4543),retrieveres(4544),retrieveres(4545)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	queueremoval(4706);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x26948
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fxp,retrieveres(4711),retrieveres(4712),retrieveres(4090),retrieveres(4585),retrieveres(4586),retrieveres(4093),retrieveres(4094),retrieveres(4095),retrieveres(4096)},(double []) {-1.0,1.0,1.0,1.0,-1.0,-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	queueremoval(4712);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x26952
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fcp,retrieveres(4713),retrieveres(4714),retrieveres(4138),retrieveres(4715),retrieveres(4716),retrieveres(4141),retrieveres(4142),retrieveres(4143),retrieveres(4144)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	queueremoval(4716);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x27098
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fxu,retrieveres(4804),retrieveres(4805),retrieveres(4806),retrieveres(4807),retrieveres(4808),retrieveres(4809),retrieveres(4810),retrieveres(4654),retrieveres(4655)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(4808);
	queueremoval(4809);
	queueremoval(4810);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,1.0,0);
	//x27116
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fxu,retrieveres(4818),retrieveres(4819),retrieveres(4820),retrieveres(4821),retrieveres(4822),retrieveres(4823),retrieveres(4824),retrieveres(4681),retrieveres(4682)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(4822);
	queueremoval(4823);
	queueremoval(4824);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,1.0,0);
	//x27347
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcw,retrieveres(5016),retrieveres(5017),retrieveres(5018),retrieveres(5019),retrieveres(5020),retrieveres(5021),retrieveres(4631),retrieveres(4632),retrieveres(4633)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(5019);
	queueremoval(5020);
	queueremoval(5021);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,1.0,0);
	//x27348
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcu,retrieveres(5022),retrieveres(5023),retrieveres(5024),retrieveres(5025),retrieveres(5026),retrieveres(5027),retrieveres(5028),retrieveres(4663),retrieveres(4664)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(5026);
	queueremoval(5027);
	queueremoval(5028);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,1.0,0);
	//x27349
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcp,retrieveres(5029),retrieveres(5030),retrieveres(4539),retrieveres(5031),retrieveres(5032),retrieveres(4542),retrieveres(5033),retrieveres(5034),retrieveres(4545)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(5033);
	queueremoval(5034);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,1.0,0);
	//x27387
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcw,retrieveres(5050),retrieveres(5051),retrieveres(5052),retrieveres(5053),retrieveres(5054),retrieveres(5055),retrieveres(4644),retrieveres(4645),retrieveres(4646)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(5053);
	queueremoval(5054);
	queueremoval(5055);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,1.0,0);
	//x27388
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcu,retrieveres(5056),retrieveres(5057),retrieveres(5058),retrieveres(5059),retrieveres(5060),retrieveres(5061),retrieveres(5062),retrieveres(4690),retrieveres(4691)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(5060);
	queueremoval(5061);
	queueremoval(5062);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,1.0,0);
	//x27389
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcp,retrieveres(4136),retrieveres(4137),retrieveres(4138),retrieveres(4139),retrieveres(4140),retrieveres(4141),retrieveres(5063),retrieveres(5064),retrieveres(4144)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(5063);
	queueremoval(5064);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,1.0,0);
	//x27624
	pushlhs(arraytranspose(t3_7,transarray[72],NULL),4,1,0);
	pushrhs(multisum((struct doublearray *[]) {fhw,retrieveres(5330),retrieveres(5331),retrieveres(5332),retrieveres(5333),retrieveres(5334),retrieveres(5335),retrieveres(5336),retrieveres(5337),retrieveres(5338)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(5330);
	queueremoval(5331);
	queueremoval(5332);
	queueremoval(5333);
	queueremoval(5334);
	queueremoval(5335);
	pushres(initializeanything((size_t []) {s,s,c,s,u,s},6),NULL,(size_t []) {s,s,c,s,u,s},NULL,6,1.0,0);
	//x27759
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhw,retrieveres(5441),retrieveres(5442),retrieveres(5443),retrieveres(5444),retrieveres(5445),retrieveres(5446),retrieveres(5336),retrieveres(5337),retrieveres(5338)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(5444);
	queueremoval(5445);
	queueremoval(5446);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x27760
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhu,retrieveres(5447),retrieveres(5448),retrieveres(5449),retrieveres(5450),retrieveres(5451),retrieveres(5452),retrieveres(4671),retrieveres(4672),retrieveres(4673)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(5451);
	queueremoval(5452);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x27825
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1487),retrieveres(5486),retrieveres(5471),retrieveres(5487),retrieveres(5488),retrieveres(5489),retrieveres(5490),retrieveres(5491),retrieveres(5492),gaxhhc},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[15],transarray[15],transarray[4],transarray[4],transarray[4],transarray[4],transarray[4],transarray[70]},NULL,10),0,0,1);
	queueremoval(5488);
	queueremoval(5489);
	queueremoval(5490);
	queueremoval(5491);
	queueremoval(5492);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,1.0,0);
	//x27879
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhw,retrieveres(5503),retrieveres(5504),retrieveres(5505),retrieveres(5506),retrieveres(5507),retrieveres(5508),retrieveres(5199),retrieveres(5200),retrieveres(5201)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(5506);
	queueremoval(5507);
	queueremoval(5508);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x27880
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhu,retrieveres(5509),retrieveres(5510),retrieveres(5511),retrieveres(5512),retrieveres(5513),retrieveres(5514),retrieveres(4698),retrieveres(4699),retrieveres(4700)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(5513);
	queueremoval(5514);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x40030
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6741),retrieveres(6742),retrieveres(6743),retrieveres(6744),retrieveres(6745),retrieveres(6746),retrieveres(6747),retrieveres(6748),retrieveres(6749)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[58],NULL,transarray[58],transarray[59],transarray[60],transarray[22],transarray[23],transarray[23]},NULL,9),4,1,1);
	queueremoval(6741);
	queueremoval(6742);
	queueremoval(6743);
	queueremoval(6744);
	queueremoval(6745);
	queueremoval(6746);
	queueremoval(6747);
	queueremoval(6748);
	queueremoval(6749);
	pushres(initializeanything((size_t []) {s,c,c,s,s,s},6),NULL,(size_t []) {s,c,c,s,s,s},NULL,6,1.0,0);
	//x44641
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5867),retrieveres(5868),gahucu,retrieveres(7175),retrieveres(7176),retrieveres(7177),retrieveres(7178),retrieveres(7179),retrieveres(7180),retrieveres(7181)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,10),0,0,1);
	queueremoval(7175);
	queueremoval(7176);
	queueremoval(7177);
	queueremoval(7178);
	queueremoval(7179);
	queueremoval(7180);
	queueremoval(7181);
	pushres(initializeanything((size_t []) {s,c,u,u},4),NULL,(size_t []) {s,c,u,u},NULL,4,1.0,0);
	//x80
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fxu,retrieveres(1594),retrieveres(1595),retrieveres(1596),retrieveres(1597),retrieveres(1598),retrieveres(1599),retrieveres(1600),retrieveres(1601),retrieveres(1602)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x1001
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fxu,retrieveres(1594),retrieveres(1595),retrieveres(1596),retrieveres(1597),retrieveres(1672),retrieveres(1673),retrieveres(1689),retrieveres(1601),retrieveres(1602)},(double []) {-1.0,1.0,1.0,1.0,1.0,-1.0,-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	queueremoval(1595);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x562
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fxu,retrieveres(1594),retrieveres(1680),retrieveres(1596),retrieveres(1597),retrieveres(1598),retrieveres(1599),retrieveres(1600),retrieveres(1601),retrieveres(1602)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(1598);
	queueremoval(1599);
	queueremoval(1600);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,1.0,0);
	//x123
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fxp,retrieveres(1603),retrieveres(1604),retrieveres(1605),retrieveres(1606),retrieveres(1607),retrieveres(1608),retrieveres(1609),retrieveres(1610),retrieveres(1611)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x1049
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fxp,retrieveres(1603),retrieveres(1604),retrieveres(1605),retrieveres(1606),retrieveres(1607),retrieveres(1608),retrieveres(1691),retrieveres(1684),retrieveres(1611)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	queueremoval(1604);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x518
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fxp,retrieveres(1603),retrieveres(1679),retrieveres(1605),retrieveres(1606),retrieveres(1607),retrieveres(1608),retrieveres(1609),retrieveres(1610),retrieveres(1611)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	queueremoval(1609);
	queueremoval(1610);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x132
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fcp,retrieveres(1612),retrieveres(1613),retrieveres(1614),retrieveres(1615),retrieveres(1616),retrieveres(1617),retrieveres(1618),retrieveres(1619),retrieveres(1620)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x1058
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fcp,retrieveres(1612),retrieveres(1613),retrieveres(1614),retrieveres(1615),retrieveres(1616),retrieveres(1617),retrieveres(1685),retrieveres(1686),retrieveres(1620)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	queueremoval(1616);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x609
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcp,retrieveres(1612),retrieveres(1613),retrieveres(1614),retrieveres(1615),retrieveres(1683),retrieveres(1617),retrieveres(1618),retrieveres(1619),retrieveres(1620)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(1618);
	queueremoval(1619);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,1.0,0);
	//x1478
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fxp,retrieveres(1603),retrieveres(1679),retrieveres(1605),retrieveres(1606),retrieveres(1607),retrieveres(1608),retrieveres(1691),retrieveres(1684),retrieveres(1611)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	queueremoval(1603);
	queueremoval(1679);
	queueremoval(1605);
	queueremoval(1606);
	queueremoval(1607);
	queueremoval(1691);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x1527
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fxu,retrieveres(1594),retrieveres(1680),retrieveres(1596),retrieveres(1597),retrieveres(1672),retrieveres(1673),retrieveres(1689),retrieveres(1601),retrieveres(1602)},(double []) {-1.0,1.0,1.0,1.0,1.0,-1.0,-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(1594);
	queueremoval(1680);
	queueremoval(1596);
	queueremoval(1597);
	queueremoval(1689);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,1.0,0);
	//x1487
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fcp,retrieveres(1612),retrieveres(1613),retrieveres(1614),retrieveres(1615),retrieveres(1683),retrieveres(1617),retrieveres(1685),retrieveres(1686),retrieveres(1620)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	queueremoval(1612);
	queueremoval(1613);
	queueremoval(1615);
	queueremoval(1683);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x1573
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcw,retrieveres(1634),retrieveres(1635),retrieveres(1636),retrieveres(1687),retrieveres(1674),retrieveres(1675),retrieveres(1640),retrieveres(1641),retrieveres(1642)},(double []) {-1.0,1.0,1.0,1.0,1.0,-1.0,-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(1634);
	queueremoval(1635);
	queueremoval(1636);
	queueremoval(1687);
	queueremoval(1640);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,1.0,0);
	//x2903
	leftlookupandpush(6764,t2_9,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fcp,retrieveres(1742),retrieveres(1743),retrieveres(1744),retrieveres(1745),retrieveres(1746),retrieveres(1747),retrieveres(1748),retrieveres(1749),retrieveres(1750)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5665
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcp,retrieveres(1742),retrieveres(1743),retrieveres(1744),retrieveres(1745),retrieveres(1746),retrieveres(1747),retrieveres(1748),retrieveres(1749),retrieveres(1750)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(1748);
	queueremoval(1749);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,1.0,0);
	//x2976
	leftlookupandpush(7837,t2_9,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fcp,retrieveres(1817),retrieveres(1818),retrieveres(1819),retrieveres(1820),retrieveres(1821),retrieveres(1822),retrieveres(1823),retrieveres(1824),retrieveres(1825)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5623
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcp,retrieveres(1817),retrieveres(1818),retrieveres(1819),retrieveres(1820),retrieveres(1821),retrieveres(1822),retrieveres(1823),retrieveres(1824),retrieveres(1825)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(1823);
	queueremoval(1824);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,1.0,0);
	//x9252
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fcp,retrieveres(1925),retrieveres(1926),retrieveres(1819),retrieveres(1927),retrieveres(2851),retrieveres(1822),retrieveres(1929),retrieveres(1930),retrieveres(1825)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	queueremoval(1925);
	queueremoval(1926);
	queueremoval(1927);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x5371
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fcp,retrieveres(1946),retrieveres(1947),retrieveres(1744),retrieveres(1948),retrieveres(2404),retrieveres(1747),retrieveres(1950),retrieveres(1951),retrieveres(1750)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	queueremoval(1946);
	queueremoval(1947);
	queueremoval(1948);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x13278
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fxu,retrieveres(1971),retrieveres(1972),retrieveres(1973),retrieveres(1974),retrieveres(1883),retrieveres(1884),retrieveres(1885),retrieveres(1886),retrieveres(1887)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(1971);
	queueremoval(1972);
	queueremoval(1973);
	queueremoval(1974);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,1.0,0);
	//x13345
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcu,retrieveres(2043),retrieveres(2044),retrieveres(2045),retrieveres(2046),retrieveres(2317),retrieveres(1893),retrieveres(1894),retrieveres(1895),retrieveres(1896)},(double []) {-1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(2043);
	queueremoval(2044);
	queueremoval(2045);
	queueremoval(2046);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,1.0,0);
	//x13554
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhu,retrieveres(2231),retrieveres(2232),retrieveres(2233),retrieveres(2234),retrieveres(3489),retrieveres(3490),retrieveres(2192),retrieveres(2193),retrieveres(2194)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(2231);
	queueremoval(2232);
	queueremoval(2233);
	queueremoval(2234);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x3666
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhp,retrieveres(2237),retrieveres(2238),retrieveres(1933),retrieveres(2239),retrieveres(2240),retrieveres(1936),retrieveres(1937),retrieveres(1938),retrieveres(1939)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x13555
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhp,retrieveres(2237),retrieveres(2238),retrieveres(1933),retrieveres(2239),retrieveres(2240),retrieveres(1936),retrieveres(1937),retrieveres(1938),retrieveres(1939)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(2237);
	queueremoval(2238);
	queueremoval(2239);
	queueremoval(2240);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x7833
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhu,retrieveres(2258),retrieveres(2259),retrieveres(2260),retrieveres(2261),retrieveres(2722),retrieveres(2723),retrieveres(2129),retrieveres(2130),retrieveres(2131)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(2258);
	queueremoval(2259);
	queueremoval(2260);
	queueremoval(2261);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x5232
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {guppp,retrieveres(2344),retrieveres(2345),retrieveres(2346),retrieveres(2347),retrieveres(2348),retrieveres(2349),retrieveres(2350),retrieveres(2351),retrieveres(2352)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[5],transarray[5],transarray[5],transarray[5],transarray[1],transarray[5],transarray[5],transarray[1]},NULL,10),2,1,1);
	queueremoval(2344);
	queueremoval(2345);
	queueremoval(2346);
	queueremoval(2347);
	queueremoval(2348);
	queueremoval(2349);
	queueremoval(2350);
	queueremoval(2351);
	queueremoval(2352);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x7629
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcw,retrieveres(2061),retrieveres(2062),retrieveres(2063),retrieveres(2638),retrieveres(2442),retrieveres(1872),retrieveres(1873),retrieveres(1874),retrieveres(1875)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,1.0,0);
	//x21231
	leftlookupandpush(7839,t2_9,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fcw,retrieveres(2061),retrieveres(2062),retrieveres(2063),retrieveres(2638),retrieveres(2442),retrieveres(1872),retrieveres(1873),retrieveres(1874),retrieveres(1875)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	queueremoval(2061);
	queueremoval(2062);
	queueremoval(2063);
	queueremoval(2638);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x9298
	leftlookupandpush(7541,t2_12,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fxu,retrieveres(1879),retrieveres(2868),retrieveres(1881),retrieveres(1882),retrieveres(1883),retrieveres(1884),retrieveres(1885),retrieveres(1886),retrieveres(1887)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,1.0,0);
	//x11080
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fxu,retrieveres(1879),retrieveres(2868),retrieveres(1881),retrieveres(1882),retrieveres(1883),retrieveres(1884),retrieveres(1885),retrieveres(1886),retrieveres(1887)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	queueremoval(1879);
	queueremoval(2868);
	queueremoval(1881);
	queueremoval(1882);
	queueremoval(1885);
	pushres(initializeanything((size_t []) {u,u},2),NULL,(size_t []) {u,u},NULL,2,1.0,0);
	//x26641
	leftlookupandpush(7581,t2_0,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fhp,retrieveres(4299),retrieveres(4300),retrieveres(4301),retrieveres(4302),retrieveres(4303),retrieveres(4304),retrieveres(4305),retrieveres(4306),retrieveres(4307)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x27656
	pushlhs(t2_0,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhp,retrieveres(4299),retrieveres(4300),retrieveres(4301),retrieveres(4302),retrieveres(4303),retrieveres(4304),retrieveres(4305),retrieveres(4306),retrieveres(4307)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(4299);
	queueremoval(4300);
	queueremoval(4302);
	queueremoval(4303);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x39174
	pushlhs(t3_28,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fxp,retrieveres(4352),retrieveres(4353),retrieveres(4354),retrieveres(4355),retrieveres(4356),retrieveres(4357),retrieveres(4520),retrieveres(4521),retrieveres(4360)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	queueremoval(4352);
	queueremoval(4353);
	queueremoval(4355);
	queueremoval(4356);
	pushres(initializeanything((size_t []) {s,c,s,s,u,s},6),NULL,(size_t []) {s,c,s,s,u,s},NULL,6,1.0,0);
	//x26716
	pushlhs(t2_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fhp,retrieveres(4444),retrieveres(4445),retrieveres(4446),retrieveres(4447),retrieveres(4448),retrieveres(4449),retrieveres(4450),retrieveres(4451),retrieveres(4452)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x27668
	leftlookupandpush(7674,t2_0,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fhp,retrieveres(4444),retrieveres(4445),retrieveres(4446),retrieveres(4447),retrieveres(4448),retrieveres(4449),retrieveres(4450),retrieveres(4451),retrieveres(4452)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(4444);
	queueremoval(4445);
	queueremoval(4447);
	queueremoval(4448);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x26769
	leftlookupandpush(6408,t2_48,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fxp,retrieveres(4516),retrieveres(4517),retrieveres(4354),retrieveres(4518),retrieveres(4519),retrieveres(4357),retrieveres(4520),retrieveres(4521),retrieveres(4360)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x44659
	leftlookupandpush(7728,t2_49,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fxp,retrieveres(4516),retrieveres(4517),retrieveres(4354),retrieveres(4518),retrieveres(4519),retrieveres(4357),retrieveres(4520),retrieveres(4521),retrieveres(4360)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	queueremoval(4516);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x26781
	pushlhs(t2_37,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fcp,retrieveres(4537),retrieveres(4538),retrieveres(4539),retrieveres(4540),retrieveres(4541),retrieveres(4542),retrieveres(4543),retrieveres(4544),retrieveres(4545)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,1.0,0);
	//x44671
	pushlhs(t2_40,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fcp,retrieveres(4537),retrieveres(4538),retrieveres(4539),retrieveres(4540),retrieveres(4541),retrieveres(4542),retrieveres(4543),retrieveres(4544),retrieveres(4545)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	queueremoval(4537);
	queueremoval(4538);
	queueremoval(4540);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x26818
	leftlookupandpush(7328,t2hat_15,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fxp,retrieveres(4583),retrieveres(4584),retrieveres(4090),retrieveres(4585),retrieveres(4586),retrieveres(4093),retrieveres(4094),retrieveres(4095),retrieveres(4096)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,1.0,0);
	//x34316
	leftlookupandpush(7721,t2hat_17,transarray[3],redarray[2],1,0);
	pushrhs(multisum((struct doublearray *[]) {fxp,retrieveres(4583),retrieveres(4584),retrieveres(4090),retrieveres(4585),retrieveres(4586),retrieveres(4093),retrieveres(4094),retrieveres(4095),retrieveres(4096)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	queueremoval(4583);
	pushres(initializeanything((size_t []) {c,nchoosek(u,2),s},3),permarray[12],(size_t []) {c,u,u,s},redarray[2],4,1.0,0);
	//x26832
	pushlhs(t2hat_10,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fcp,retrieveres(4606),retrieveres(4607),retrieveres(4138),retrieveres(4608),retrieveres(4609),retrieveres(4141),retrieveres(4142),retrieveres(4143),retrieveres(4144)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,1.0,0);
	//x34324
	pushlhs(arraytranspose(t2hat_12,transarray[0],redarray[5]),0,1,1);
	pushrhs(multisum((struct doublearray *[]) {fcp,retrieveres(4606),retrieveres(4607),retrieveres(4138),retrieveres(4608),retrieveres(4609),retrieveres(4141),retrieveres(4142),retrieveres(4143),retrieveres(4144)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	queueremoval(4606);
	queueremoval(4607);
	queueremoval(4608);
	pushres(initializeanything((size_t []) {c,nchoosek(u,2),s},3),permarray[12],(size_t []) {c,u,u,s},redarray[2],4,1.0,0);
	//x45095
	leftlookupandpush(7816,t3_7,transarray[72],NULL,4,0);
	pushrhs(multisum((struct doublearray *[]) {fcw,retrieveres(4625),retrieveres(4626),retrieveres(4627),retrieveres(4628),retrieveres(6475),retrieveres(4630),retrieveres(4631),retrieveres(4632),retrieveres(4633)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(4625);
	queueremoval(4626);
	queueremoval(4627);
	queueremoval(4628);
	pushres(initializeanything((size_t []) {s,s,c,s,u,c},6),NULL,(size_t []) {s,s,c,s,u,c},NULL,6,1.0,0);
	//x44743
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fxu,retrieveres(4647),retrieveres(6490),retrieveres(4649),retrieveres(4650),retrieveres(4651),retrieveres(4652),retrieveres(4653),retrieveres(4654),retrieveres(4655)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	queueremoval(4647);
	pushres(initializeanything((size_t []) {u,u},2),NULL,(size_t []) {u,u},NULL,2,1.0,0);
	//x45097
	pushlhs(arraytranspose(t3_5,transarray[72],NULL),4,1,0);
	pushrhs(multisum((struct doublearray *[]) {fcu,retrieveres(4656),retrieveres(4657),retrieveres(4658),retrieveres(4659),retrieveres(6497),retrieveres(4661),retrieveres(4662),retrieveres(4663),retrieveres(4664)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(4656);
	queueremoval(4657);
	queueremoval(4658);
	queueremoval(4659);
	pushres(initializeanything((size_t []) {s,s,c,s,u,c},6),NULL,(size_t []) {s,s,c,s,u,c},NULL,6,1.0,0);
	//x26901
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fhu,retrieveres(4665),retrieveres(4666),retrieveres(4667),retrieveres(4668),retrieveres(4669),retrieveres(4670),retrieveres(4671),retrieveres(4672),retrieveres(4673)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x45595
	leftlookupandpush(7869,t3_5,transarray[72],NULL,4,0);
	pushrhs(multisum((struct doublearray *[]) {fhu,retrieveres(4665),retrieveres(4666),retrieveres(4667),retrieveres(4668),retrieveres(4669),retrieveres(4670),retrieveres(4671),retrieveres(4672),retrieveres(4673)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(4665);
	queueremoval(4666);
	queueremoval(4667);
	queueremoval(4668);
	queueremoval(4669);
	queueremoval(4670);
	pushres(initializeanything((size_t []) {s,s,c,s,u,s},6),NULL,(size_t []) {s,s,c,s,u,s},NULL,6,1.0,0);
	//x44791
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fxp,retrieveres(4701),retrieveres(4517),retrieveres(4354),retrieveres(4518),retrieveres(4519),retrieveres(4357),retrieveres(4520),retrieveres(4521),retrieveres(4360)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	queueremoval(4701);
	queueremoval(4517);
	queueremoval(4354);
	queueremoval(4518);
	queueremoval(4519);
	queueremoval(4357);
	queueremoval(4520);
	queueremoval(4521);
	queueremoval(4360);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x44799
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fcp,retrieveres(4703),retrieveres(4704),retrieveres(4539),retrieveres(4705),retrieveres(4541),retrieveres(4542),retrieveres(4543),retrieveres(4544),retrieveres(4545)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	queueremoval(4703);
	queueremoval(4704);
	queueremoval(4705);
	queueremoval(4541);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x26943
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fhp,retrieveres(4707),retrieveres(4708),retrieveres(4446),retrieveres(4709),retrieveres(4710),retrieveres(4449),retrieveres(4450),retrieveres(4451),retrieveres(4452)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x44813
	pushlhs(t1_1,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fhp,retrieveres(4707),retrieveres(4708),retrieveres(4446),retrieveres(4709),retrieveres(4710),retrieveres(4449),retrieveres(4450),retrieveres(4451),retrieveres(4452)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	queueremoval(4707);
	queueremoval(4708);
	queueremoval(4709);
	queueremoval(4710);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x34396
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fxp,retrieveres(4711),retrieveres(4584),retrieveres(4090),retrieveres(4585),retrieveres(4586),retrieveres(4093),retrieveres(4094),retrieveres(4095),retrieveres(4096)},(double []) {1.0,-1.0,1.0,-1.0,1.0,1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	queueremoval(4711);
	queueremoval(4584);
	queueremoval(4585);
	queueremoval(4586);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x34401
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fcp,retrieveres(4713),retrieveres(4714),retrieveres(4138),retrieveres(4715),retrieveres(4609),retrieveres(4141),retrieveres(4142),retrieveres(4143),retrieveres(4144)},(double []) {1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	queueremoval(4713);
	queueremoval(4714);
	queueremoval(4715);
	queueremoval(4609);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x26956
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fhp,retrieveres(4717),retrieveres(4718),retrieveres(4301),retrieveres(4719),retrieveres(4720),retrieveres(4304),retrieveres(4305),retrieveres(4306),retrieveres(4307)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x34412
	pushlhs(t1_1,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fhp,retrieveres(4717),retrieveres(4718),retrieveres(4301),retrieveres(4719),retrieveres(4720),retrieveres(4304),retrieveres(4305),retrieveres(4306),retrieveres(4307)},(double []) {1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	queueremoval(4717);
	queueremoval(4718);
	queueremoval(4719);
	queueremoval(4720);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x39624
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fxu,retrieveres(4804),retrieveres(4805),retrieveres(4806),retrieveres(4807),retrieveres(4651),retrieveres(4652),retrieveres(4653),retrieveres(4654),retrieveres(4655)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(4804);
	queueremoval(4805);
	queueremoval(4806);
	queueremoval(4807);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,1.0,0);
	//x27131
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fxu,retrieveres(4818),retrieveres(4819),retrieveres(4820),retrieveres(4821),retrieveres(4678),retrieveres(4679),retrieveres(4680),retrieveres(4681),retrieveres(4682)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(4818);
	queueremoval(4819);
	queueremoval(4820);
	queueremoval(4821);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-1.0,0);
	//x39876
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcw,retrieveres(5016),retrieveres(5017),retrieveres(5018),retrieveres(6474),retrieveres(6475),retrieveres(4630),retrieveres(4631),retrieveres(4632),retrieveres(4633)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(5016);
	queueremoval(5017);
	queueremoval(5018);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,1.0,0);
	//x39877
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcu,retrieveres(5022),retrieveres(5023),retrieveres(5024),retrieveres(5025),retrieveres(6497),retrieveres(4661),retrieveres(4662),retrieveres(4663),retrieveres(4664)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(5022);
	queueremoval(5023);
	queueremoval(5024);
	queueremoval(5025);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,1.0,0);
	//x39190
	pushlhs(t3_24,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fcp,retrieveres(5029),retrieveres(5030),retrieveres(4539),retrieveres(5031),retrieveres(5032),retrieveres(4542),retrieveres(4543),retrieveres(4544),retrieveres(4545)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	queueremoval(5029);
	queueremoval(5030);
	queueremoval(4539);
	queueremoval(5031);
	queueremoval(5032);
	queueremoval(4542);
	queueremoval(4543);
	queueremoval(4544);
	queueremoval(4545);
	pushres(initializeanything((size_t []) {s,c,s,s,u,s},6),NULL,(size_t []) {s,c,s,s,u,s},NULL,6,1.0,0);
	//x27419
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcw,retrieveres(5050),retrieveres(5051),retrieveres(5052),retrieveres(5065),retrieveres(4900),retrieveres(4643),retrieveres(4644),retrieveres(4645),retrieveres(4646)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(5050);
	queueremoval(5051);
	queueremoval(5052);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,1.0,0);
	//x27420
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcu,retrieveres(5056),retrieveres(5057),retrieveres(5058),retrieveres(5059),retrieveres(4901),retrieveres(4688),retrieveres(4689),retrieveres(4690),retrieveres(4691)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(5056);
	queueremoval(5057);
	queueremoval(5058);
	queueremoval(5059);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,1.0,0);
	//x27698
	leftlookupandpush(7367,t2_16,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fhw,retrieveres(5396),retrieveres(5397),retrieveres(5398),retrieveres(5399),retrieveres(5400),retrieveres(5401),retrieveres(5336),retrieveres(5337),retrieveres(5338)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x40190
	pushlhs(t2_41,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhw,retrieveres(5396),retrieveres(5397),retrieveres(5398),retrieveres(5399),retrieveres(5400),retrieveres(5401),retrieveres(5336),retrieveres(5337),retrieveres(5338)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(5396);
	queueremoval(5397);
	queueremoval(5398);
	pushres(initializeanything((size_t []) {c,c,u,s},4),NULL,(size_t []) {c,c,u,s},NULL,4,1.0,0);
	//x27700
	pushlhs(arraytranspose(t2_13,transarray[1],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {fhu,retrieveres(5402),retrieveres(5403),retrieveres(5404),retrieveres(5405),retrieveres(5406),retrieveres(5407),retrieveres(4671),retrieveres(4672),retrieveres(4673)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x40192
	pushlhs(arraytranspose(t2_40,transarray[1],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {fhu,retrieveres(5402),retrieveres(5403),retrieveres(5404),retrieveres(5405),retrieveres(5406),retrieveres(5407),retrieveres(4671),retrieveres(4672),retrieveres(4673)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(5402);
	queueremoval(5403);
	queueremoval(5404);
	queueremoval(5405);
	pushres(initializeanything((size_t []) {c,c,u,s},4),NULL,(size_t []) {c,c,u,s},NULL,4,1.0,0);
	//x40240
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhw,retrieveres(5441),retrieveres(5442),retrieveres(5443),retrieveres(5399),retrieveres(5400),retrieveres(5401),retrieveres(5336),retrieveres(5337),retrieveres(5338)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(5441);
	queueremoval(5442);
	queueremoval(5443);
	queueremoval(5399);
	queueremoval(5400);
	queueremoval(5401);
	queueremoval(5336);
	queueremoval(5337);
	queueremoval(5338);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x40241
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhu,retrieveres(5447),retrieveres(5448),retrieveres(5449),retrieveres(5450),retrieveres(5406),retrieveres(5407),retrieveres(4671),retrieveres(4672),retrieveres(4673)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(5447);
	queueremoval(5448);
	queueremoval(5449);
	queueremoval(5450);
	queueremoval(5406);
	queueremoval(5407);
	queueremoval(4671);
	queueremoval(4672);
	queueremoval(4673);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x27761
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhp,retrieveres(5453),retrieveres(5454),retrieveres(4446),retrieveres(5455),retrieveres(5456),retrieveres(4449),retrieveres(4450),retrieveres(4451),retrieveres(4452)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x40242
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhp,retrieveres(5453),retrieveres(5454),retrieveres(4446),retrieveres(5455),retrieveres(5456),retrieveres(4449),retrieveres(4450),retrieveres(4451),retrieveres(4452)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(5453);
	queueremoval(5454);
	queueremoval(4446);
	queueremoval(5455);
	queueremoval(5456);
	queueremoval(4449);
	queueremoval(4450);
	queueremoval(4451);
	queueremoval(4452);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x27818
	pushlhs(t2hat_3,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhw,retrieveres(5474),retrieveres(5475),retrieveres(5476),retrieveres(5477),retrieveres(5478),retrieveres(5479),retrieveres(5199),retrieveres(5200),retrieveres(5201)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x31457
	leftlookupandpush(7718,t2hat_13,transarray[0],redarray[0],1,0);
	pushrhs(multisum((struct doublearray *[]) {fhw,retrieveres(5474),retrieveres(5475),retrieveres(5476),retrieveres(5477),retrieveres(5478),retrieveres(5479),retrieveres(5199),retrieveres(5200),retrieveres(5201)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(5474);
	queueremoval(5475);
	queueremoval(5476);
	pushres(initializeanything((size_t []) {nchoosek(c,2),u,s},3),permarray[2],(size_t []) {c,c,u,s},redarray[0],4,1.0,0);
	//x27820
	pushlhs(t2hat_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhu,retrieveres(5480),retrieveres(5481),retrieveres(5482),retrieveres(5483),retrieveres(5484),retrieveres(5485),retrieveres(4698),retrieveres(4699),retrieveres(4700)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x31459
	leftlookupandpush(5934,t2hat_12,transarray[0],redarray[0],1,0);
	pushrhs(multisum((struct doublearray *[]) {fhu,retrieveres(5480),retrieveres(5481),retrieveres(5482),retrieveres(5483),retrieveres(5484),retrieveres(5485),retrieveres(4698),retrieveres(4699),retrieveres(4700)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(5480);
	queueremoval(5481);
	queueremoval(5482);
	queueremoval(5483);
	pushres(initializeanything((size_t []) {nchoosek(c,2),u,s},3),permarray[2],(size_t []) {c,c,u,s},redarray[0],4,1.0,0);
	//x31499
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhw,retrieveres(5503),retrieveres(5504),retrieveres(5505),retrieveres(5477),retrieveres(5478),retrieveres(5479),retrieveres(5199),retrieveres(5200),retrieveres(5201)},(double []) {1.0,-1.0,-1.0,-1.0,1.0,1.0,1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(5503);
	queueremoval(5504);
	queueremoval(5505);
	queueremoval(5477);
	queueremoval(5478);
	queueremoval(5479);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x31500
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhu,retrieveres(5509),retrieveres(5510),retrieveres(5511),retrieveres(5512),retrieveres(5484),retrieveres(5485),retrieveres(4698),retrieveres(4699),retrieveres(4700)},(double []) {1.0,-1.0,-1.0,-1.0,-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(5509);
	queueremoval(5510);
	queueremoval(5511);
	queueremoval(5512);
	queueremoval(5484);
	queueremoval(5485);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x27881
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhp,retrieveres(5515),retrieveres(5516),retrieveres(4301),retrieveres(5517),retrieveres(5518),retrieveres(4304),retrieveres(4305),retrieveres(4306),retrieveres(4307)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x31501
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhp,retrieveres(5515),retrieveres(5516),retrieveres(4301),retrieveres(5517),retrieveres(5518),retrieveres(4304),retrieveres(4305),retrieveres(4306),retrieveres(4307)},(double []) {1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(5515);
	queueremoval(5516);
	queueremoval(4301);
	queueremoval(5517);
	queueremoval(5518);
	queueremoval(4304);
	queueremoval(4305);
	queueremoval(4306);
	queueremoval(4307);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x30698
	leftlookupandpush(7851,t2_9,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fcw,retrieveres(5608),retrieveres(5609),retrieveres(5610),retrieveres(5065),retrieveres(4900),retrieveres(4643),retrieveres(4644),retrieveres(4645),retrieveres(4646)},(double []) {1.0,1.0,1.0,1.0,-1.0,-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x34623
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcw,retrieveres(5608),retrieveres(5609),retrieveres(5610),retrieveres(5065),retrieveres(4900),retrieveres(4643),retrieveres(4644),retrieveres(4645),retrieveres(4646)},(double []) {-1.0,-1.0,-1.0,-1.0,1.0,1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(5608);
	queueremoval(5609);
	queueremoval(5610);
	queueremoval(5065);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x30734
	leftlookupandpush(6763,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fxu,retrieveres(5624),retrieveres(4762),retrieveres(4676),retrieveres(4677),retrieveres(4678),retrieveres(4679),retrieveres(4680),retrieveres(4681),retrieveres(4682)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x34445
	pushlhs(t2_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fxu,retrieveres(5624),retrieveres(4762),retrieveres(4676),retrieveres(4677),retrieveres(4678),retrieveres(4679),retrieveres(4680),retrieveres(4681),retrieveres(4682)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(5624);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x30750
	leftlookupandpush(7903,t2_9,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fcu,retrieveres(5625),retrieveres(5626),retrieveres(5627),retrieveres(5628),retrieveres(4901),retrieveres(4688),retrieveres(4689),retrieveres(4690),retrieveres(4691)},(double []) {1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x34625
	pushlhs(t2_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcu,retrieveres(5625),retrieveres(5626),retrieveres(5627),retrieveres(5628),retrieveres(4901),retrieveres(4688),retrieveres(4689),retrieveres(4690),retrieveres(4691)},(double []) {-1.0,-1.0,-1.0,-1.0,-1.0,1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(5625);
	queueremoval(5626);
	queueremoval(5627);
	queueremoval(5628);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x39229
	leftlookupandpush(7907,t2_9,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fcw,retrieveres(6471),retrieveres(6472),retrieveres(6473),retrieveres(6474),retrieveres(6475),retrieveres(4630),retrieveres(4631),retrieveres(4632),retrieveres(4633)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x45150
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcw,retrieveres(6471),retrieveres(6472),retrieveres(6473),retrieveres(6474),retrieveres(6475),retrieveres(4630),retrieveres(4631),retrieveres(4632),retrieveres(4633)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(6471);
	queueremoval(6472);
	queueremoval(6473);
	queueremoval(6474);
	queueremoval(6475);
	queueremoval(4630);
	queueremoval(4631);
	queueremoval(4632);
	queueremoval(4633);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x39267
	leftlookupandpush(7905,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fxu,retrieveres(6489),retrieveres(6490),retrieveres(4649),retrieveres(4650),retrieveres(4651),retrieveres(4652),retrieveres(4653),retrieveres(4654),retrieveres(4655)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x44879
	pushlhs(t2_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fxu,retrieveres(6489),retrieveres(6490),retrieveres(4649),retrieveres(4650),retrieveres(4651),retrieveres(4652),retrieveres(4653),retrieveres(4654),retrieveres(4655)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(6489);
	queueremoval(6490);
	queueremoval(4649);
	queueremoval(4650);
	queueremoval(4651);
	queueremoval(4652);
	queueremoval(4653);
	queueremoval(4654);
	queueremoval(4655);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x39283
	leftlookupandpush(7909,t2_9,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fcu,retrieveres(6493),retrieveres(6494),retrieveres(6495),retrieveres(6496),retrieveres(6497),retrieveres(4661),retrieveres(4662),retrieveres(4663),retrieveres(4664)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x45152
	pushlhs(t2_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcu,retrieveres(6493),retrieveres(6494),retrieveres(6495),retrieveres(6496),retrieveres(6497),retrieveres(4661),retrieveres(4662),retrieveres(4663),retrieveres(4664)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(6493);
	queueremoval(6494);
	queueremoval(6495);
	queueremoval(6496);
	queueremoval(6497);
	queueremoval(4661);
	queueremoval(4662);
	queueremoval(4663);
	queueremoval(4664);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x149
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fhp,retrieveres(1621),retrieveres(1622),retrieveres(1623),retrieveres(1624),retrieveres(1625),retrieveres(1626),retrieveres(1627),retrieveres(1628),retrieveres(1629)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x722
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhp,retrieveres(1621),retrieveres(1622),retrieveres(1623),retrieveres(1624),retrieveres(1625),retrieveres(1626),retrieveres(1627),retrieveres(1628),retrieveres(1629)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x1690
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhp,retrieveres(1621),retrieveres(1622),retrieveres(1623),retrieveres(1624),retrieveres(1625),retrieveres(1626),retrieveres(1627),retrieveres(1628),retrieveres(1629)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(1621);
	queueremoval(1622);
	queueremoval(1624);
	queueremoval(1625);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x2888
	leftlookupandpush(7911,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fxp,retrieveres(1718),retrieveres(1719),retrieveres(1720),retrieveres(1721),retrieveres(1722),retrieveres(1723),retrieveres(1724),retrieveres(1725),retrieveres(1726)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5235
	leftlookupandpush(7455,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fxp,retrieveres(1718),retrieveres(1719),retrieveres(1720),retrieveres(1721),retrieveres(1722),retrieveres(1723),retrieveres(1724),retrieveres(1725),retrieveres(1726)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x16982
	leftlookupandpush(7504,t2_22,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fxp,retrieveres(1718),retrieveres(1719),retrieveres(1720),retrieveres(1721),retrieveres(1722),retrieveres(1723),retrieveres(1724),retrieveres(1725),retrieveres(1726)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	queueremoval(1724);
	queueremoval(1725);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x3106
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fhp,retrieveres(1931),retrieveres(1932),retrieveres(1933),retrieveres(1934),retrieveres(1935),retrieveres(1936),retrieveres(1937),retrieveres(1938),retrieveres(1939)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x9627
	leftlookupandpush(7498,t2_9,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fhp,retrieveres(1931),retrieveres(1932),retrieveres(1933),retrieveres(1934),retrieveres(1935),retrieveres(1936),retrieveres(1937),retrieveres(1938),retrieveres(1939)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x11150
	pushlhs(t1_1,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fhp,retrieveres(1931),retrieveres(1932),retrieveres(1933),retrieveres(1934),retrieveres(1935),retrieveres(1936),retrieveres(1937),retrieveres(1938),retrieveres(1939)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	queueremoval(1931);
	queueremoval(1932);
	queueremoval(1933);
	queueremoval(1934);
	queueremoval(1935);
	queueremoval(1936);
	queueremoval(1937);
	queueremoval(1938);
	queueremoval(1939);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x7464
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fxu,retrieveres(1989),retrieveres(1990),retrieveres(1991),retrieveres(1992),retrieveres(1901),retrieveres(1902),retrieveres(1903),retrieveres(1904),retrieveres(1905)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,1.0,0);
	//x21263
	leftlookupandpush(7918,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fxu,retrieveres(1989),retrieveres(1990),retrieveres(1991),retrieveres(1992),retrieveres(1901),retrieveres(1902),retrieveres(1903),retrieveres(1904),retrieveres(1905)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	queueremoval(1989);
	queueremoval(1990);
	queueremoval(1991);
	queueremoval(1992);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x7630
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcu,retrieveres(2067),retrieveres(2068),retrieveres(2069),retrieveres(2070),retrieveres(2316),retrieveres(1911),retrieveres(1912),retrieveres(1913),retrieveres(1914)},(double []) {-1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,1.0,0);
	//x21279
	leftlookupandpush(7913,t2_9,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fcu,retrieveres(2067),retrieveres(2068),retrieveres(2069),retrieveres(2070),retrieveres(2316),retrieveres(1911),retrieveres(1912),retrieveres(1913),retrieveres(1914)},(double []) {-1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	queueremoval(2067);
	queueremoval(2068);
	queueremoval(2069);
	queueremoval(2070);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x3757
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhp,retrieveres(2264),retrieveres(2265),retrieveres(1954),retrieveres(2266),retrieveres(2267),retrieveres(1957),retrieveres(1958),retrieveres(1959),retrieveres(1960)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x7834
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhp,retrieveres(2264),retrieveres(2265),retrieveres(1954),retrieveres(2266),retrieveres(2267),retrieveres(1957),retrieveres(1958),retrieveres(1959),retrieveres(1960)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x21376
	leftlookupandpush(7854,t2_0,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fhp,retrieveres(2264),retrieveres(2265),retrieveres(1954),retrieveres(2266),retrieveres(2267),retrieveres(1957),retrieveres(1958),retrieveres(1959),retrieveres(1960)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	queueremoval(2264);
	queueremoval(2265);
	queueremoval(2266);
	queueremoval(2267);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x39446
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4610),retrieveres(4611),gahucp,retrieveres(4612),retrieveres(4613),retrieveres(4614),retrieveres(4615),retrieveres(4616),retrieveres(4618),retrieveres(4619)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,10),0,0,1);
	queueremoval(4612);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x39927
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6064),retrieveres(6065),gauccp,retrieveres(1412),retrieveres(6067),retrieveres(6068),retrieveres(6069),retrieveres(6070),retrieveres(6072),retrieveres(6073)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[2],NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),2,1,1);
	pushres(initializeanything((size_t []) {s,c,u,c},4),NULL,(size_t []) {s,c,u,c},NULL,4,1.0,0);
	//x40307
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4610),retrieveres(4611),gauhcp,retrieveres(1389),retrieveres(4613),retrieveres(4614),retrieveres(4615),retrieveres(4616),retrieveres(4618),retrieveres(4619)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[2],NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),2,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x1574
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcu,retrieveres(1643),retrieveres(1644),retrieveres(1645),retrieveres(1646),retrieveres(1676),retrieveres(1677),retrieveres(1678),retrieveres(1650),retrieveres(1651)},(double []) {-1.0,1.0,1.0,1.0,1.0,-1.0,-1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(1643);
	queueremoval(1644);
	queueremoval(1645);
	queueremoval(1646);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,1.0,0);
	//x5429
	pushlhs(t2_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fxu,retrieveres(1897),retrieveres(2406),retrieveres(1899),retrieveres(1900),retrieveres(1901),retrieveres(1902),retrieveres(1903),retrieveres(1904),retrieveres(1905)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x7401
	pushlhs(t2_10,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fxu,retrieveres(1897),retrieveres(2406),retrieveres(1899),retrieveres(1900),retrieveres(1901),retrieveres(1902),retrieveres(1903),retrieveres(1904),retrieveres(1905)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,1.0,0);
	//x11104
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fxu,retrieveres(1897),retrieveres(2406),retrieveres(1899),retrieveres(1900),retrieveres(1901),retrieveres(1902),retrieveres(1903),retrieveres(1904),retrieveres(1905)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {u,u},2),NULL,(size_t []) {u,u},NULL,2,1.0,0);
	//x15226
	pushlhs(t2_37,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fxu,retrieveres(1897),retrieveres(2406),retrieveres(1899),retrieveres(1900),retrieveres(1901),retrieveres(1902),retrieveres(1903),retrieveres(1904),retrieveres(1905)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(1897);
	queueremoval(2406);
	queueremoval(1899);
	queueremoval(1900);
	queueremoval(1903);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,1.0,0);
	//x45320
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5792),retrieveres(5793),guccp,retrieveres(6216),retrieveres(5779),retrieveres(5780),retrieveres(5781),retrieveres(5782),retrieveres(5783),retrieveres(5784)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[14],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11]},NULL,10),2,1,1);
	pushres(initializeanything((size_t []) {s,c,c,u},4),NULL,(size_t []) {s,c,c,u},NULL,4,1.0,0);
	//x13108
	pushlhs(t2_36,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fcp,retrieveres(1817),retrieveres(1818),retrieveres(1819),retrieveres(1820),retrieveres(1821),retrieveres(1822),retrieveres(1929),retrieveres(1930),retrieveres(1825)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x15055
	pushlhs(t2_37,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fcp,retrieveres(1817),retrieveres(1818),retrieveres(1819),retrieveres(1820),retrieveres(1821),retrieveres(1822),retrieveres(1929),retrieveres(1930),retrieveres(1825)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,1.0,0);
	//x19067
	pushlhs(t2_40,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fcp,retrieveres(1817),retrieveres(1818),retrieveres(1819),retrieveres(1820),retrieveres(1821),retrieveres(1822),retrieveres(1929),retrieveres(1930),retrieveres(1825)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	queueremoval(1817);
	queueremoval(1818);
	queueremoval(1820);
	queueremoval(1821);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x9397
	leftlookupandpush(7540,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fcw,retrieveres(1854),retrieveres(1855),retrieveres(1856),retrieveres(1857),retrieveres(2510),retrieveres(1859),retrieveres(1860),retrieveres(1861),retrieveres(1862)},(double []) {-1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,1.0,0);
	//x11325
	leftlookupandpush(7887,t2_16,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fcw,retrieveres(1854),retrieveres(1855),retrieveres(1856),retrieveres(1857),retrieveres(2510),retrieveres(1859),retrieveres(1860),retrieveres(1861),retrieveres(1862)},(double []) {-1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,c,u,c},4),NULL,(size_t []) {s,c,u,c},NULL,4,1.0,0);
	//x17309
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcw,retrieveres(1854),retrieveres(1855),retrieveres(1856),retrieveres(1857),retrieveres(2510),retrieveres(1859),retrieveres(1860),retrieveres(1861),retrieveres(1862)},(double []) {-1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x19409
	pushlhs(t2_41,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcw,retrieveres(1854),retrieveres(1855),retrieveres(1856),retrieveres(1857),retrieveres(2510),retrieveres(1859),retrieveres(1860),retrieveres(1861),retrieveres(1862)},(double []) {-1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(1854);
	queueremoval(1855);
	queueremoval(1856);
	queueremoval(1857);
	queueremoval(1860);
	pushres(initializeanything((size_t []) {c,c,u,c},4),NULL,(size_t []) {c,c,u,c},NULL,4,1.0,0);
	//x9399
	leftlookupandpush(7852,t2_12,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fcu,retrieveres(1888),retrieveres(1889),retrieveres(1890),retrieveres(1891),retrieveres(2317),retrieveres(1893),retrieveres(1894),retrieveres(1895),retrieveres(1896)},(double []) {-1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,1.0,0);
	//x11327
	leftlookupandpush(7889,t2_13,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fcu,retrieveres(1888),retrieveres(1889),retrieveres(1890),retrieveres(1891),retrieveres(2317),retrieveres(1893),retrieveres(1894),retrieveres(1895),retrieveres(1896)},(double []) {-1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,c,u,c},4),NULL,(size_t []) {s,c,u,c},NULL,4,1.0,0);
	//x17311
	leftlookupandpush(7529,t2_4,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fcu,retrieveres(1888),retrieveres(1889),retrieveres(1890),retrieveres(1891),retrieveres(2317),retrieveres(1893),retrieveres(1894),retrieveres(1895),retrieveres(1896)},(double []) {-1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x19411
	leftlookupandpush(7890,t2_40,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fcu,retrieveres(1888),retrieveres(1889),retrieveres(1890),retrieveres(1891),retrieveres(2317),retrieveres(1893),retrieveres(1894),retrieveres(1895),retrieveres(1896)},(double []) {-1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(1888);
	queueremoval(1889);
	queueremoval(1890);
	queueremoval(1891);
	pushres(initializeanything((size_t []) {c,c,u,c},4),NULL,(size_t []) {c,c,u,c},NULL,4,1.0,0);
	//x13097
	leftlookupandpush(6746,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fxp,retrieveres(1793),retrieveres(1794),retrieveres(1795),retrieveres(1796),retrieveres(1797),retrieveres(1798),retrieveres(1923),retrieveres(1924),retrieveres(1801)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x15043
	leftlookupandpush(7859,t2_48,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fxp,retrieveres(1793),retrieveres(1794),retrieveres(1795),retrieveres(1796),retrieveres(1797),retrieveres(1798),retrieveres(1923),retrieveres(1924),retrieveres(1801)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x19055
	leftlookupandpush(7860,t2_49,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fxp,retrieveres(1793),retrieveres(1794),retrieveres(1795),retrieveres(1796),retrieveres(1797),retrieveres(1798),retrieveres(1923),retrieveres(1924),retrieveres(1801)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	queueremoval(1923);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x3155
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fhp,retrieveres(1952),retrieveres(1953),retrieveres(1954),retrieveres(1955),retrieveres(1956),retrieveres(1957),retrieveres(1958),retrieveres(1959),retrieveres(1960)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x5791
	pushlhs(t2_0,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhp,retrieveres(1952),retrieveres(1953),retrieveres(1954),retrieveres(1955),retrieveres(1956),retrieveres(1957),retrieveres(1958),retrieveres(1959),retrieveres(1960)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x7716
	pushlhs(t2_9,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhp,retrieveres(1952),retrieveres(1953),retrieveres(1954),retrieveres(1955),retrieveres(1956),retrieveres(1957),retrieveres(1958),retrieveres(1959),retrieveres(1960)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x11176
	pushlhs(t1_1,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fhp,retrieveres(1952),retrieveres(1953),retrieveres(1954),retrieveres(1955),retrieveres(1956),retrieveres(1957),retrieveres(1958),retrieveres(1959),retrieveres(1960)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x15595
	pushlhs(t2_36,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhp,retrieveres(1952),retrieveres(1953),retrieveres(1954),retrieveres(1955),retrieveres(1956),retrieveres(1957),retrieveres(1958),retrieveres(1959),retrieveres(1960)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(1952);
	queueremoval(1953);
	queueremoval(1955);
	queueremoval(1956);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x27007
	pushlhs(t3_0,4,0,0);
	pushrhs(multisum((struct doublearray *[]) {fxu,retrieveres(4674),retrieveres(4762),retrieveres(4676),retrieveres(4677),retrieveres(4678),retrieveres(4679),retrieveres(4680),retrieveres(4681),retrieveres(4682)},(double []) {-1.0,-1.0,1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s,s,x},6),NULL,(size_t []) {s,s,c,s,s,x},NULL,6,1.0,0);
	//x30986
	leftlookupandpush(5872,t3_18,transarray[26],redarray[3],3,0);
	pushrhs(multisum((struct doublearray *[]) {fxu,retrieveres(4674),retrieveres(4762),retrieveres(4676),retrieveres(4677),retrieveres(4678),retrieveres(4679),retrieveres(4680),retrieveres(4681),retrieveres(4682)},(double []) {-1.0,-1.0,1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,x},5),permarray[1],(size_t []) {s,c,c,s,s,x},redarray[3],6,1.0,0);
	//x34359
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fxu,retrieveres(4674),retrieveres(4762),retrieveres(4676),retrieveres(4677),retrieveres(4678),retrieveres(4679),retrieveres(4680),retrieveres(4681),retrieveres(4682)},(double []) {-1.0,-1.0,1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {u,u},2),NULL,(size_t []) {u,u},NULL,2,1.0,0);
	//x39518
	pushlhs(t3_24,4,0,0);
	pushrhs(multisum((struct doublearray *[]) {fxu,retrieveres(4674),retrieveres(4762),retrieveres(4676),retrieveres(4677),retrieveres(4678),retrieveres(4679),retrieveres(4680),retrieveres(4681),retrieveres(4682)},(double []) {-1.0,-1.0,1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(4674);
	queueremoval(4762);
	queueremoval(4676);
	queueremoval(4677);
	queueremoval(4678);
	queueremoval(4679);
	queueremoval(4680);
	queueremoval(4681);
	queueremoval(4682);
	pushres(initializeanything((size_t []) {c,s,c,s,s,x},6),NULL,(size_t []) {c,s,c,s,s,x},NULL,6,1.0,0);
	//x27526
	pushlhs(t3_1,4,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhw,retrieveres(5193),retrieveres(5194),retrieveres(5195),retrieveres(5196),retrieveres(5197),retrieveres(5198),retrieveres(5199),retrieveres(5200),retrieveres(5201)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s,s,s},6),NULL,(size_t []) {s,s,c,s,s,s},NULL,6,1.0,0);
	//x27582
	pushlhs(t3_3,4,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhw,retrieveres(5193),retrieveres(5194),retrieveres(5195),retrieveres(5196),retrieveres(5197),retrieveres(5198),retrieveres(5199),retrieveres(5200),retrieveres(5201)},(double []) {1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s,u,s},6),NULL,(size_t []) {s,s,c,s,u,s},NULL,6,1.0,0);
	//x31318
	leftlookupandpush(5871,t3_19,transarray[26],redarray[3],3,0);
	pushrhs(multisum((struct doublearray *[]) {fhw,retrieveres(5193),retrieveres(5194),retrieveres(5195),retrieveres(5196),retrieveres(5197),retrieveres(5198),retrieveres(5199),retrieveres(5200),retrieveres(5201)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,s},5),permarray[1],(size_t []) {s,c,c,s,s,s},redarray[3],6,1.0,0);
	//x40054
	pushlhs(t3_25,4,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhw,retrieveres(5193),retrieveres(5194),retrieveres(5195),retrieveres(5196),retrieveres(5197),retrieveres(5198),retrieveres(5199),retrieveres(5200),retrieveres(5201)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s,s,s},6),NULL,(size_t []) {c,s,c,s,s,s},NULL,6,1.0,0);
	//x45508
	pushlhs(t3_6,4,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhw,retrieveres(5193),retrieveres(5194),retrieveres(5195),retrieveres(5196),retrieveres(5197),retrieveres(5198),retrieveres(5199),retrieveres(5200),retrieveres(5201)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(5193);
	queueremoval(5194);
	queueremoval(5195);
	queueremoval(5196);
	queueremoval(5197);
	queueremoval(5198);
	queueremoval(5199);
	queueremoval(5200);
	queueremoval(5201);
	pushres(initializeanything((size_t []) {s,s,c,u,s,s},6),NULL,(size_t []) {s,s,c,u,s,s},NULL,6,1.0,0);
	//x3531
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhw,retrieveres(2112),retrieveres(2113),retrieveres(2114),retrieveres(2115),retrieveres(2116),retrieveres(2117),retrieveres(2118),retrieveres(2119),retrieveres(2120)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x7710
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhw,retrieveres(2112),retrieveres(2113),retrieveres(2114),retrieveres(2115),retrieveres(2116),retrieveres(2117),retrieveres(2118),retrieveres(2119),retrieveres(2120)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x9589
	pushlhs(t2_14,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhw,retrieveres(2112),retrieveres(2113),retrieveres(2114),retrieveres(2115),retrieveres(2116),retrieveres(2117),retrieveres(2118),retrieveres(2119),retrieveres(2120)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x13460
	pushlhs(t2_38,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhw,retrieveres(2112),retrieveres(2113),retrieveres(2114),retrieveres(2115),retrieveres(2116),retrieveres(2117),retrieveres(2118),retrieveres(2119),retrieveres(2120)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x17502
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhw,retrieveres(2112),retrieveres(2113),retrieveres(2114),retrieveres(2115),retrieveres(2116),retrieveres(2117),retrieveres(2118),retrieveres(2119),retrieveres(2120)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x19733
	pushlhs(t2_41,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhw,retrieveres(2112),retrieveres(2113),retrieveres(2114),retrieveres(2115),retrieveres(2116),retrieveres(2117),retrieveres(2118),retrieveres(2119),retrieveres(2120)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(2112);
	queueremoval(2113);
	queueremoval(2114);
	queueremoval(2115);
	queueremoval(2116);
	queueremoval(2117);
	queueremoval(2118);
	pushres(initializeanything((size_t []) {c,c,u,s},4),NULL,(size_t []) {c,c,u,s},NULL,4,1.0,0);
	//x3600
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhw,retrieveres(2175),retrieveres(2176),retrieveres(2177),retrieveres(2178),retrieveres(2179),retrieveres(2180),retrieveres(2181),retrieveres(2182),retrieveres(2183)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5853
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhw,retrieveres(2175),retrieveres(2176),retrieveres(2177),retrieveres(2178),retrieveres(2179),retrieveres(2180),retrieveres(2181),retrieveres(2182),retrieveres(2183)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x7756
	leftlookupandpush(7944,t2_16,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fhw,retrieveres(2175),retrieveres(2176),retrieveres(2177),retrieveres(2178),retrieveres(2179),retrieveres(2180),retrieveres(2181),retrieveres(2182),retrieveres(2183)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x9621
	leftlookupandpush(7943,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fhw,retrieveres(2175),retrieveres(2176),retrieveres(2177),retrieveres(2178),retrieveres(2179),retrieveres(2180),retrieveres(2181),retrieveres(2182),retrieveres(2183)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x13509
	pushlhs(t2_38,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhw,retrieveres(2175),retrieveres(2176),retrieveres(2177),retrieveres(2178),retrieveres(2179),retrieveres(2180),retrieveres(2181),retrieveres(2182),retrieveres(2183)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x15639
	pushlhs(t2_41,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhw,retrieveres(2175),retrieveres(2176),retrieveres(2177),retrieveres(2178),retrieveres(2179),retrieveres(2180),retrieveres(2181),retrieveres(2182),retrieveres(2183)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(2175);
	queueremoval(2176);
	queueremoval(2177);
	queueremoval(2178);
	queueremoval(2179);
	queueremoval(2180);
	queueremoval(2181);
	pushres(initializeanything((size_t []) {c,c,u,s},4),NULL,(size_t []) {c,c,u,s},NULL,4,1.0,0);
	//x26521
	pushlhs(arraytranspose(t3_9,transarray[71],NULL),4,1,0);
	pushrhs(multisum((struct doublearray *[]) {fxp,retrieveres(4088),retrieveres(4089),retrieveres(4090),retrieveres(4091),retrieveres(4092),retrieveres(4093),retrieveres(4094),retrieveres(4095),retrieveres(4096)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,u,s},6),NULL,(size_t []) {s,s,s,s,u,s},NULL,6,1.0,0);
	//x30641
	leftlookupandpush(7796,t3_20,transarray[71],NULL,4,0);
	pushrhs(multisum((struct doublearray *[]) {fxp,retrieveres(4088),retrieveres(4089),retrieveres(4090),retrieveres(4091),retrieveres(4092),retrieveres(4093),retrieveres(4094),retrieveres(4095),retrieveres(4096)},(double []) {1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,u,s},6),NULL,(size_t []) {s,c,s,s,u,s},NULL,6,1.0,0);
	//x34155
	pushlhs(arraytranspose(t3_11,transarray[71],redarray[6]),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {fxp,retrieveres(4088),retrieveres(4089),retrieveres(4090),retrieveres(4091),retrieveres(4092),retrieveres(4093),retrieveres(4094),retrieveres(4095),retrieveres(4096)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,nchoosek(u,2),s},5),permarray[13],(size_t []) {s,s,s,u,u,s},redarray[6],6,1.0,0);
	//x39056
	pushlhs(arraytranspose(t3_26,transarray[71],NULL),4,1,0);
	pushrhs(multisum((struct doublearray *[]) {fxp,retrieveres(4088),retrieveres(4089),retrieveres(4090),retrieveres(4091),retrieveres(4092),retrieveres(4093),retrieveres(4094),retrieveres(4095),retrieveres(4096)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,u,s},6),NULL,(size_t []) {c,s,s,s,u,s},NULL,6,1.0,0);
	//x44431
	pushlhs(arraytranspose(t3_14,transarray[71],NULL),4,1,0);
	pushrhs(multisum((struct doublearray *[]) {fxp,retrieveres(4088),retrieveres(4089),retrieveres(4090),retrieveres(4091),retrieveres(4092),retrieveres(4093),retrieveres(4094),retrieveres(4095),retrieveres(4096)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	queueremoval(4088);
	queueremoval(4089);
	queueremoval(4090);
	queueremoval(4091);
	queueremoval(4092);
	queueremoval(4093);
	queueremoval(4094);
	queueremoval(4095);
	queueremoval(4096);
	pushres(initializeanything((size_t []) {s,s,u,s,u,s},6),NULL,(size_t []) {s,s,u,s,u,s},NULL,6,1.0,0);
	//x26541
	pushlhs(arraytranspose(t3_0,transarray[71],NULL),4,1,0);
	pushrhs(multisum((struct doublearray *[]) {fcp,retrieveres(4136),retrieveres(4137),retrieveres(4138),retrieveres(4139),retrieveres(4140),retrieveres(4141),retrieveres(4142),retrieveres(4143),retrieveres(4144)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,u,s},6),NULL,(size_t []) {s,s,s,s,u,s},NULL,6,1.0,0);
	//x30658
	pushlhs(arraytranspose(t3_18,transarray[73],NULL),4,1,0);
	pushrhs(multisum((struct doublearray *[]) {fcp,retrieveres(4136),retrieveres(4137),retrieveres(4138),retrieveres(4139),retrieveres(4140),retrieveres(4141),retrieveres(4142),retrieveres(4143),retrieveres(4144)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,u,s},6),NULL,(size_t []) {s,c,s,s,u,s},NULL,6,1.0,0);
	//x34166
	pushlhs(arraytranspose(t3_2,transarray[71],redarray[6]),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {fcp,retrieveres(4136),retrieveres(4137),retrieveres(4138),retrieveres(4139),retrieveres(4140),retrieveres(4141),retrieveres(4142),retrieveres(4143),retrieveres(4144)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,nchoosek(u,2),s},5),permarray[13],(size_t []) {s,s,s,u,u,s},redarray[6],6,1.0,0);
	//x39071
	pushlhs(arraytranspose(t3_24,transarray[71],NULL),4,1,0);
	pushrhs(multisum((struct doublearray *[]) {fcp,retrieveres(4136),retrieveres(4137),retrieveres(4138),retrieveres(4139),retrieveres(4140),retrieveres(4141),retrieveres(4142),retrieveres(4143),retrieveres(4144)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,u,s},6),NULL,(size_t []) {c,s,s,s,u,s},NULL,6,1.0,0);
	//x44449
	pushlhs(arraytranspose(t3_5,transarray[71],NULL),4,1,0);
	pushrhs(multisum((struct doublearray *[]) {fcp,retrieveres(4136),retrieveres(4137),retrieveres(4138),retrieveres(4139),retrieveres(4140),retrieveres(4141),retrieveres(4142),retrieveres(4143),retrieveres(4144)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	queueremoval(4136);
	queueremoval(4137);
	queueremoval(4138);
	queueremoval(4139);
	queueremoval(4140);
	queueremoval(4141);
	queueremoval(4142);
	queueremoval(4143);
	queueremoval(4144);
	pushres(initializeanything((size_t []) {s,s,u,s,u,s},6),NULL,(size_t []) {s,s,u,s,u,s},NULL,6,1.0,0);
	//x27187
	pushlhs(t3_1,4,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcw,retrieveres(4638),retrieveres(4639),retrieveres(4640),retrieveres(4641),retrieveres(4900),retrieveres(4643),retrieveres(4644),retrieveres(4645),retrieveres(4646)},(double []) {-1.0,-1.0,-1.0,-1.0,-1.0,1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s,s,c},6),NULL,(size_t []) {s,s,c,s,s,c},NULL,6,1.0,0);
	//x31102
	leftlookupandpush(7965,t3_19,transarray[26],redarray[3],3,0);
	pushrhs(multisum((struct doublearray *[]) {fcw,retrieveres(4638),retrieveres(4639),retrieveres(4640),retrieveres(4641),retrieveres(4900),retrieveres(4643),retrieveres(4644),retrieveres(4645),retrieveres(4646)},(double []) {-1.0,-1.0,-1.0,-1.0,-1.0,1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,c},5),permarray[1],(size_t []) {s,c,c,s,s,c},redarray[3],6,1.0,0);
	//x34572
	pushlhs(t3_3,4,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcw,retrieveres(4638),retrieveres(4639),retrieveres(4640),retrieveres(4641),retrieveres(4900),retrieveres(4643),retrieveres(4644),retrieveres(4645),retrieveres(4646)},(double []) {1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s,u,c},6),NULL,(size_t []) {s,s,c,s,u,c},NULL,6,1.0,0);
	//x39708
	pushlhs(t3_25,4,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcw,retrieveres(4638),retrieveres(4639),retrieveres(4640),retrieveres(4641),retrieveres(4900),retrieveres(4643),retrieveres(4644),retrieveres(4645),retrieveres(4646)},(double []) {-1.0,-1.0,-1.0,-1.0,-1.0,1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s,s,c},6),NULL,(size_t []) {c,s,c,s,s,c},NULL,6,1.0,0);
	//x45041
	pushlhs(t3_6,4,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcw,retrieveres(4638),retrieveres(4639),retrieveres(4640),retrieveres(4641),retrieveres(4900),retrieveres(4643),retrieveres(4644),retrieveres(4645),retrieveres(4646)},(double []) {-1.0,-1.0,-1.0,-1.0,-1.0,1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(4638);
	queueremoval(4639);
	queueremoval(4640);
	queueremoval(4641);
	queueremoval(4900);
	queueremoval(4643);
	queueremoval(4644);
	queueremoval(4645);
	queueremoval(4646);
	pushres(initializeanything((size_t []) {s,s,c,u,s,c},6),NULL,(size_t []) {s,s,c,u,s,c},NULL,6,1.0,0);
	//x27190
	pushlhs(t3_0,4,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcu,retrieveres(4683),retrieveres(4684),retrieveres(4685),retrieveres(4686),retrieveres(4901),retrieveres(4688),retrieveres(4689),retrieveres(4690),retrieveres(4691)},(double []) {-1.0,-1.0,-1.0,-1.0,-1.0,1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s,s,c},6),NULL,(size_t []) {s,s,c,s,s,c},NULL,6,1.0,0);
	//x31103
	leftlookupandpush(7960,t3_18,transarray[26],redarray[3],3,0);
	pushrhs(multisum((struct doublearray *[]) {fcu,retrieveres(4683),retrieveres(4684),retrieveres(4685),retrieveres(4686),retrieveres(4901),retrieveres(4688),retrieveres(4689),retrieveres(4690),retrieveres(4691)},(double []) {-1.0,-1.0,-1.0,-1.0,-1.0,1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,c},5),permarray[1],(size_t []) {s,c,c,s,s,c},redarray[3],6,1.0,0);
	//x34574
	pushlhs(t3_2,4,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcu,retrieveres(4683),retrieveres(4684),retrieveres(4685),retrieveres(4686),retrieveres(4901),retrieveres(4688),retrieveres(4689),retrieveres(4690),retrieveres(4691)},(double []) {1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s,u,c},6),NULL,(size_t []) {s,s,c,s,u,c},NULL,6,1.0,0);
	//x39709
	pushlhs(t3_24,4,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcu,retrieveres(4683),retrieveres(4684),retrieveres(4685),retrieveres(4686),retrieveres(4901),retrieveres(4688),retrieveres(4689),retrieveres(4690),retrieveres(4691)},(double []) {-1.0,-1.0,-1.0,-1.0,-1.0,1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s,s,c},6),NULL,(size_t []) {c,s,c,s,s,c},NULL,6,1.0,0);
	//x45043
	pushlhs(t3_5,4,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcu,retrieveres(4683),retrieveres(4684),retrieveres(4685),retrieveres(4686),retrieveres(4901),retrieveres(4688),retrieveres(4689),retrieveres(4690),retrieveres(4691)},(double []) {-1.0,-1.0,-1.0,-1.0,-1.0,1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(4683);
	queueremoval(4684);
	queueremoval(4685);
	queueremoval(4686);
	queueremoval(4901);
	queueremoval(4688);
	queueremoval(4689);
	queueremoval(4690);
	queueremoval(4691);
	pushres(initializeanything((size_t []) {s,s,c,u,s,c},6),NULL,(size_t []) {s,s,c,u,s,c},NULL,6,1.0,0);
	runbatch();
}
