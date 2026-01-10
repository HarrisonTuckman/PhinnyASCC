#include <stdio.h>
#include <stdlib.h>
#include "array.h"
#include "batchengine.h"

void residual9(struct doublearray **T,struct doublearray **defT,double **allbras,struct doublearray **hams,size_t **transarray,int **redarray,struct perm **permarray,size_t s,size_t c,size_t u,size_t n,size_t v,size_t x,size_t w){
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


	//x67414
	leftlookupandpush(8952,t2_19,transarray[3],NULL,2,0);
	pushrhs(gxhup,0,0,0);
	pushres(initializeanything((size_t []) {s,s,u,s,u,s},6),NULL,(size_t []) {s,s,u,s,u,s},NULL,6,1.0,0);
	//x67415
	leftlookupandpush(8887,t2hat_5,transarray[3],NULL,2,0);
	pushrhs(gaxhpu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,u,s,s,u},6),NULL,(size_t []) {s,s,u,s,s,u},NULL,6,-1.0,0);
	//x67417
	leftlookupandpush(7671,t2_10,transarray[3],NULL,2,0);
	pushrhs(gchpp,0,0,0);
	pushres(initializeanything((size_t []) {s,s,u,s,s,s},6),NULL,(size_t []) {s,s,u,s,s,s},NULL,6,1.0,0);
	//x67427
	pushlhs(t2_5,2,0,0);
	pushrhs(gahcpw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,u,s,c,s},6),NULL,(size_t []) {s,s,u,s,c,s},NULL,6,-1.0,0);
	//x67428
	pushlhs(t2_4,2,0,0);
	pushrhs(gahcpu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,u,s,c,s},6),NULL,(size_t []) {s,s,u,s,c,s},NULL,6,-1.0,0);
	//x67446
	leftlookupandpush(7960,t2hat_15,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gxupp,retrieveres(1308)},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {c,s,u,u,s,s},6),NULL,(size_t []) {c,s,u,u,s,s},NULL,6,1.0,0);
	//x67447
	leftlookupandpush(1319,t2_49,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gxppp,retrieveres(325),retrieveres(326)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {c,u,u,s,s,s},6),NULL,(size_t []) {c,u,u,s,s,s},NULL,6,-1.0,0);
	//x67448
	leftlookupandpush(8835,t2_46,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gxupp,retrieveres(1170)},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {c,s,u,u,s,s},6),NULL,(size_t []) {c,s,u,u,s,s},NULL,6,1.0,0);
	//x67463
	leftlookupandpush(8838,t2_15,transarray[1],NULL,2,0);
	pushrhs(gxupw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x,u,s},6),NULL,(size_t []) {s,c,s,x,u,s},NULL,6,1.0,0);
	//x67464
	leftlookupandpush(8839,t2_12,transarray[1],NULL,2,0);
	pushrhs(gxupu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x,u,s},6),NULL,(size_t []) {s,c,s,x,u,s},NULL,6,1.0,0);
	//x67466
	leftlookupandpush(9008,t2_15,transarray[1],NULL,2,0);
	pushrhs(guxpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u,x,s},6),NULL,(size_t []) {s,c,s,u,x,s},NULL,6,1.0,0);
	//x67467
	leftlookupandpush(9009,t2_12,transarray[1],NULL,2,0);
	pushrhs(guxpu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u,x,s},6),NULL,(size_t []) {s,c,s,u,x,s},NULL,6,1.0,0);
	//x67502
	leftlookupandpush(8997,t2_21,transarray[3],NULL,2,0);
	pushrhs(gxxpw,0,0,0);
	pushres(initializeanything((size_t []) {s,u,s,x,s,w},6),NULL,(size_t []) {s,u,s,x,s,w},NULL,6,-1.0,0);
	//x67503
	leftlookupandpush(9012,t2_21,transarray[3],NULL,2,0);
	pushrhs(gaxxpw,0,0,0);
	pushres(initializeanything((size_t []) {s,u,s,x,s,w},6),NULL,(size_t []) {s,u,s,x,s,w},NULL,6,-1.0,0);
	//x67504
	leftlookupandpush(9013,t2_21,transarray[3],NULL,2,0);
	pushrhs(gxxpu,0,0,0);
	pushres(initializeanything((size_t []) {s,u,s,x,s,u},6),NULL,(size_t []) {s,u,s,x,s,u},NULL,6,-1.0,0);
	//x67505
	leftlookupandpush(9014,t2_21,transarray[3],NULL,2,0);
	pushrhs(gaxxpu,0,0,0);
	pushres(initializeanything((size_t []) {s,u,s,x,s,u},6),NULL,(size_t []) {s,u,s,x,s,u},NULL,6,1.0,0);
	//x67506
	leftlookupandpush(9015,t2_21,transarray[3],NULL,2,0);
	pushrhs(gxxpp,0,0,0);
	pushres(initializeanything((size_t []) {s,u,s,x,s,s},6),NULL,(size_t []) {s,u,s,x,s,s},NULL,6,-1.0,0);
	//x67531
	leftlookupandpush(9016,t2_21,transarray[3],NULL,2,0);
	pushrhs(gxcpw,0,0,0);
	pushres(initializeanything((size_t []) {s,u,s,c,s,w},6),NULL,(size_t []) {s,u,s,c,s,w},NULL,6,-1.0,0);
	//x67532
	leftlookupandpush(9017,t2_21,transarray[3],NULL,2,0);
	pushrhs(gaxcpw,0,0,0);
	pushres(initializeanything((size_t []) {s,u,s,c,s,w},6),NULL,(size_t []) {s,u,s,c,s,w},NULL,6,1.0,0);
	//x67538
	leftlookupandpush(7736,t2_16,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {ghupw,retrieveres(1316)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s,u,s},6),NULL,(size_t []) {s,c,u,s,u,s},NULL,6,-1.0,0);
	//x67539
	pushlhs(t2_14,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gauhpw,retrieveres(1207)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,u,u,s,s},6),NULL,(size_t []) {s,c,u,u,s,s},NULL,6,1.0,0);
	//x67540
	leftlookupandpush(9006,t2_49,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(406),retrieveres(407),gxhhp},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {c,u,u,s,s,s},6),NULL,(size_t []) {c,u,u,s,s,s},NULL,6,1.0,0);
	//x67541
	leftlookupandpush(8999,t2_22,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(433),retrieveres(434),gaxhcp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,u,u,c,s,s},6),NULL,(size_t []) {s,u,u,c,s,s},NULL,6,1.0,0);
	//x67542
	leftlookupandpush(9018,t2_21,transarray[3],NULL,2,0);
	pushrhs(gxhpw,0,0,0);
	pushres(initializeanything((size_t []) {s,u,s,s,s,w},6),NULL,(size_t []) {s,u,s,s,s,w},NULL,6,-1.0,0);
	//x67543
	leftlookupandpush(9023,t2_21,transarray[3],NULL,2,0);
	pushrhs(gaxhpw,0,0,0);
	pushres(initializeanything((size_t []) {s,u,s,s,s,w},6),NULL,(size_t []) {s,u,s,s,s,w},NULL,6,1.0,0);
	//x67552
	pushlhs(t1_6,0,0,1);
	pushrhs(gxuwu,0,0,0);
	pushres(initializeanything((size_t []) {s,u,w,u},4),NULL,(size_t []) {s,u,w,u},NULL,4,1.0,0);
	//x67569
	pushlhs(t1_2,0,0,0);
	pushrhs(gcuww,2,1,0);
	pushres(initializeanything((size_t []) {s,c,u,w},4),NULL,(size_t []) {s,c,u,w},NULL,4,1.0,0);
	//x67570
	pushlhs(t1_1,0,0,0);
	pushrhs(gcuwu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,u,w},4),NULL,(size_t []) {s,c,u,w},NULL,4,1.0,0);
	//x67582
	pushlhs(t1_6,0,0,1);
	pushrhs(gxuuu,0,0,0);
	pushres(initializeanything((size_t []) {s,u,u,u},4),NULL,(size_t []) {s,u,u,u},NULL,4,1.0,0);
	//x67583
	pushlhs(t1_6,0,0,1);
	pushrhs(gxuup,0,0,0);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x67584
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxppu,retrieveres(1305),retrieveres(1306)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,s,s,u},4),NULL,(size_t []) {u,s,s,u},NULL,4,1.0,0);
	//x67585
	pushlhs(t2_73,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxxpu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,-1.0,0);
	//x67586
	pushlhs(t1_3,0,0,1);
	pushrhs(gcuup,0,0,0);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x67587
	pushlhs(t2_46,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxcpu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,-1.0,0);
	//x67588
	pushlhs(t2_48,1,0,1);
	pushrhs(gcxpu,1,0,0);
	pushres(initializeanything((size_t []) {u,s,s,u},4),NULL,(size_t []) {u,s,s,u},NULL,4,-1.0,0);
	//x67589
	pushlhs(t2_19,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxhpu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,-1.0,0);
	//x67590
	pushlhs(t2_21,1,0,1);
	pushrhs(ghxpu,1,0,0);
	pushres(initializeanything((size_t []) {u,s,s,u},4),NULL,(size_t []) {u,s,s,u},NULL,4,-1.0,0);
	//x67591
	pushlhs(t1_2,0,0,0);
	pushrhs(gxuuw,2,1,0);
	pushres(initializeanything((size_t []) {s,x,u,u},4),NULL,(size_t []) {s,x,u,u},NULL,4,1.0,0);
	//x67627
	pushlhs(t1_2,0,0,0);
	pushrhs(gcuuw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,u,u},4),NULL,(size_t []) {s,c,u,u},NULL,4,1.0,0);
	//x67628
	pushlhs(t1_1,0,0,0);
	pushrhs(gcuuu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,u,u},4),NULL,(size_t []) {s,c,u,u},NULL,4,1.0,0);
	//x67641
	pushlhs(t1_2,0,0,0);
	pushrhs(ghuuw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x67642
	pushlhs(t1_1,0,0,0);
	pushrhs(ghuuu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x67643
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghuup,retrieveres(1320)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x67644
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(463),retrieveres(767),gxhhu},(double []) {1.0,-1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,s,s,u},4),NULL,(size_t []) {u,s,s,u},NULL,4,1.0,0);
	//x67645
	leftlookupandpush(8971,t2_23,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahxwu},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,-1.0,0);
	//x67646
	leftlookupandpush(8972,t2hat_8,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhwu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x67647
	leftlookupandpush(8973,t2_22,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahxuu},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,-1.0,0);
	//x67648
	leftlookupandpush(8974,t2hat_7,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhuu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,-1.0,0);
	//x67649
	leftlookupandpush(7740,t2_21,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahxpu},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,-1.0,0);
	//x67650
	leftlookupandpush(8975,t2hat_5,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhpu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,-1.0,0);
	//x67651
	leftlookupandpush(8977,t2_14,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahcwu},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,-1.0,0);
	//x67652
	leftlookupandpush(8978,t2hat_3,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchwu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x67653
	leftlookupandpush(8979,t2_13,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahcuu},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,-1.0,0);
	//x67654
	leftlookupandpush(8980,t2hat_2,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchuu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,-1.0,0);
	//x67665
	pushlhs(t1_6,0,0,1);
	pushrhs(gxupp,0,0,0);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,-1.0,0);
	//x67666
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxppp,retrieveres(325),retrieveres(326)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,-1.0,0);
	//x67667
	pushlhs(t2_73,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxxpp},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x67668
	pushlhs(t1_3,0,0,1);
	pushrhs(gcupp,0,0,0);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,-1.0,0);
	//x67669
	pushlhs(t2_46,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxcpp},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x67670
	pushlhs(t2_48,1,0,1);
	pushrhs(gcxpp,1,0,0);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x67671
	pushlhs(t2_19,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxhpp},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x67672
	pushlhs(t2_21,1,0,1);
	pushrhs(ghxpp,1,0,0);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x67751
	pushlhs(t1_2,0,0,0);
	pushrhs(ghupw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,-1.0,0);
	//x67752
	pushlhs(t1_1,0,0,0);
	pushrhs(ghupu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,-1.0,0);
	//x67753
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghupp,retrieveres(1321)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x67754
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(406),retrieveres(407),gxhhp},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x67755
	leftlookupandpush(9044,t2_23,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahxwp},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x67756
	leftlookupandpush(9045,t2hat_8,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhwp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,-1.0,0);
	//x67757
	leftlookupandpush(9046,t2_22,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahxup},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x67758
	leftlookupandpush(9047,t2hat_7,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhup},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x67759
	leftlookupandpush(9049,t2hat_5,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhpp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x67760
	leftlookupandpush(9050,t2_14,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahcwp},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x67761
	leftlookupandpush(9051,t2hat_3,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchwp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,-1.0,0);
	//x67762
	leftlookupandpush(9052,t2_13,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahcup},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x67763
	leftlookupandpush(9053,t2hat_2,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchup},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x67806
	pushlhs(t1_6,0,0,1);
	pushrhs(gxuwp,0,0,0);
	pushres(initializeanything((size_t []) {s,u,w,s},4),NULL,(size_t []) {s,u,w,s},NULL,4,1.0,0);
	//x67807
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxppw,retrieveres(500),retrieveres(501)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,s,s,w},4),NULL,(size_t []) {u,s,s,w},NULL,4,1.0,0);
	//x67808
	pushlhs(t2_73,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxxpw},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,-1.0,0);
	//x67809
	pushlhs(t1_3,0,0,1);
	pushrhs(gcuwp,0,0,0);
	pushres(initializeanything((size_t []) {s,u,w,s},4),NULL,(size_t []) {s,u,w,s},NULL,4,1.0,0);
	//x67810
	pushlhs(t2_46,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxcpw},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,-1.0,0);
	//x67811
	pushlhs(t2_48,1,0,1);
	pushrhs(gcxpw,1,0,0);
	pushres(initializeanything((size_t []) {u,s,s,w},4),NULL,(size_t []) {u,s,s,w},NULL,4,-1.0,0);
	//x67812
	pushlhs(t2_19,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxhpw},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,-1.0,0);
	//x67813
	pushlhs(t2_21,1,0,1);
	pushrhs(ghxpw,1,0,0);
	pushres(initializeanything((size_t []) {u,s,s,w},4),NULL,(size_t []) {u,s,s,w},NULL,4,-1.0,0);
	//x67814
	pushlhs(t2hat_1,2,0,0);
	pushrhs(guxpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u,x,s},6),NULL,(size_t []) {s,c,s,u,x,s},NULL,6,-1.0,0);
	//x67815
	pushlhs(t2hat_0,2,0,0);
	pushrhs(guxpu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u,x,s},6),NULL,(size_t []) {s,c,s,u,x,s},NULL,6,-1.0,0);
	//x67817
	pushlhs(t2hat_1,2,0,0);
	pushrhs(gxupw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x,u,s},6),NULL,(size_t []) {s,c,s,x,u,s},NULL,6,-1.0,0);
	//x67818
	pushlhs(t2hat_0,2,0,0);
	pushrhs(gxupu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x,u,s},6),NULL,(size_t []) {s,c,s,x,u,s},NULL,6,-1.0,0);
	//x67819
	pushlhs(t1_2,0,0,0);
	pushrhs(guxpw,2,1,0);
	pushres(initializeanything((size_t []) {s,u,x,s},4),NULL,(size_t []) {s,u,x,s},NULL,4,1.0,0);
	//x67820
	pushlhs(t1_1,0,0,0);
	pushrhs(guxpu,2,1,0);
	pushres(initializeanything((size_t []) {s,u,x,s},4),NULL,(size_t []) {s,u,x,s},NULL,4,1.0,0);
	//x67821
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(492),retrieveres(493),gxxph},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,s,x,s},4),NULL,(size_t []) {u,s,x,s},NULL,4,1.0,0);
	//x67822
	leftlookupandpush(7681,t2_25,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxpw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,x,s},4),NULL,(size_t []) {s,u,x,s},NULL,4,-1.0,0);
	//x67823
	leftlookupandpush(7682,t2_22,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxpu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,x,s},4),NULL,(size_t []) {s,u,x,s},NULL,4,-1.0,0);
	//x67824
	leftlookupandpush(7683,t2_19,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxpp},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,x,s},4),NULL,(size_t []) {s,u,x,s},NULL,4,-1.0,0);
	//x67825
	leftlookupandpush(7684,t2_16,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcxpw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,x,s},4),NULL,(size_t []) {s,u,x,s},NULL,4,-1.0,0);
	//x67826
	leftlookupandpush(7685,t2_13,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcxpu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,x,s},4),NULL,(size_t []) {s,u,x,s},NULL,4,-1.0,0);
	//x67827
	leftlookupandpush(7686,t2_5,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghxpw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,x,s},4),NULL,(size_t []) {s,u,x,s},NULL,4,-1.0,0);
	//x67855
	leftlookupandpush(9000,t2_19,transarray[3],NULL,2,0);
	pushrhs(gaxxpw,0,0,0);
	pushres(initializeanything((size_t []) {s,s,u,x,s,w},6),NULL,(size_t []) {s,s,u,x,s,w},NULL,6,-1.0,0);
	//x67856
	leftlookupandpush(9096,t2_19,transarray[3],NULL,2,0);
	pushrhs(gxxpw,0,0,0);
	pushres(initializeanything((size_t []) {s,s,u,x,s,w},6),NULL,(size_t []) {s,s,u,x,s,w},NULL,6,-1.0,0);
	//x67857
	leftlookupandpush(9001,t2hat_5,transarray[3],NULL,2,0);
	pushrhs(gxxwp,0,0,0);
	pushres(initializeanything((size_t []) {s,s,u,x,w,s},6),NULL,(size_t []) {s,s,u,x,w,s},NULL,6,1.0,0);
	//x67858
	leftlookupandpush(9097,t2_19,transarray[3],NULL,2,0);
	pushrhs(gaxxpu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,u,x,s,u},6),NULL,(size_t []) {s,s,u,x,s,u},NULL,6,-1.0,0);
	//x67859
	leftlookupandpush(9099,t2_19,transarray[3],NULL,2,0);
	pushrhs(gxxpu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,u,x,s,u},6),NULL,(size_t []) {s,s,u,x,s,u},NULL,6,1.0,0);
	//x67860
	leftlookupandpush(9098,t2hat_5,transarray[3],NULL,2,0);
	pushrhs(gxxup,0,0,0);
	pushres(initializeanything((size_t []) {s,s,u,x,u,s},6),NULL,(size_t []) {s,s,u,x,u,s},NULL,6,1.0,0);
	//x67861
	leftlookupandpush(9100,t2_19,transarray[3],NULL,2,0);
	pushrhs(gxxpp,0,0,0);
	pushres(initializeanything((size_t []) {s,s,u,x,s,s},6),NULL,(size_t []) {s,s,u,x,s,s},NULL,6,1.0,0);
	//x67862
	leftlookupandpush(9101,t2hat_5,transarray[3],NULL,2,0);
	pushrhs(gxxpp,0,0,0);
	pushres(initializeanything((size_t []) {s,s,u,x,s,s},6),NULL,(size_t []) {s,s,u,x,s,s},NULL,6,1.0,0);
	//x67863
	pushlhs(t1_5,0,0,0);
	pushrhs(guxpw,2,1,0);
	pushres(initializeanything((size_t []) {c,u,x,s},4),NULL,(size_t []) {c,u,x,s},NULL,4,-1.0,0);
	//x67864
	pushlhs(t1_4,0,0,0);
	pushrhs(guxpu,2,1,0);
	pushres(initializeanything((size_t []) {c,u,x,s},4),NULL,(size_t []) {c,u,x,s},NULL,4,-1.0,0);
	//x67865
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1128),retrieveres(1129),gxxpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,c,x,s},4),NULL,(size_t []) {u,c,x,s},NULL,4,1.0,0);
	//x67887
	leftlookupandpush(9102,t2_19,transarray[3],NULL,2,0);
	pushrhs(gaxcpw,0,0,0);
	pushres(initializeanything((size_t []) {s,s,u,c,s,w},6),NULL,(size_t []) {s,s,u,c,s,w},NULL,6,-1.0,0);
	//x67888
	leftlookupandpush(9107,t2_19,transarray[3],NULL,2,0);
	pushrhs(gxcpw,0,0,0);
	pushres(initializeanything((size_t []) {s,s,u,c,s,w},6),NULL,(size_t []) {s,s,u,c,s,w},NULL,6,1.0,0);
	//x67889
	leftlookupandpush(9103,t2hat_5,transarray[3],NULL,2,0);
	pushrhs(gxcwp,0,0,0);
	pushres(initializeanything((size_t []) {s,s,u,c,w,s},6),NULL,(size_t []) {s,s,u,c,w,s},NULL,6,1.0,0);
	//x67894
	leftlookupandpush(9108,t2_19,transarray[3],NULL,2,0);
	pushrhs(gaxhpw,0,0,0);
	pushres(initializeanything((size_t []) {s,s,u,s,s,w},6),NULL,(size_t []) {s,s,u,s,s,w},NULL,6,-1.0,0);
	//x67895
	leftlookupandpush(9110,t2_19,transarray[3],NULL,2,0);
	pushrhs(gxhpw,0,0,0);
	pushres(initializeanything((size_t []) {s,s,u,s,s,w},6),NULL,(size_t []) {s,s,u,s,s,w},NULL,6,1.0,0);
	//x67896
	leftlookupandpush(9109,t2hat_5,transarray[3],NULL,2,0);
	pushrhs(gxhwp,0,0,0);
	pushres(initializeanything((size_t []) {s,s,u,s,w,s},6),NULL,(size_t []) {s,s,u,s,w,s},NULL,6,1.0,0);
	//x67897
	pushlhs(t1_7,0,0,1);
	pushrhs(gaxhpw,0,0,0);
	pushres(initializeanything((size_t []) {u,s,s,w},4),NULL,(size_t []) {u,s,s,w},NULL,4,-1.0,0);
	//x67905
	pushlhs(t1_6,0,0,1);
	pushrhs(gxuuw,0,0,0);
	pushres(initializeanything((size_t []) {s,u,u,w},4),NULL,(size_t []) {s,u,u,w},NULL,4,-1.0,0);
	//x67908
	leftlookupandpush(8693,t2_10,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcwu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,w},4),NULL,(size_t []) {s,s,x,w},NULL,4,-1.0,0);
	//x67910
	leftlookupandpush(8694,t2_9,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcwp},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,w},4),NULL,(size_t []) {s,s,x,w},NULL,4,-1.0,0);
	//x67911
	leftlookupandpush(8346,t2_1,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxhuw},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,w},4),NULL,(size_t []) {s,s,x,w},NULL,4,1.0,0);
	//x67920
	pushlhs(t1_2,0,0,0);
	pushrhs(gucww,2,1,0);
	pushres(initializeanything((size_t []) {s,u,c,w},4),NULL,(size_t []) {s,u,c,w},NULL,4,-1.0,0);
	//x67921
	pushlhs(t1_1,0,0,0);
	pushrhs(gucwu,2,1,0);
	pushres(initializeanything((size_t []) {s,u,c,w},4),NULL,(size_t []) {s,u,c,w},NULL,4,-1.0,0);
	//x67946
	pushlhs(t1_3,0,0,1);
	pushrhs(gacxwp,0,0,0);
	pushres(initializeanything((size_t []) {s,x,w,s},4),NULL,(size_t []) {s,x,w,s},NULL,4,-1.0,0);
	//x67959
	pushlhs(t1_6,0,0,1);
	pushrhs(gxuuu,0,0,0);
	pushres(initializeanything((size_t []) {s,u,u,u},4),NULL,(size_t []) {s,u,u,u},NULL,4,-1.0,0);
	//x67960
	pushlhs(t1_6,0,0,1);
	pushrhs(gxupu,0,0,0);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,-1.0,0);
	//x67961
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxpup,retrieveres(983),retrieveres(984)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,s,u,s},4),NULL,(size_t []) {u,s,u,s},NULL,4,1.0,0);
	//x67962
	pushlhs(t2_73,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxxup},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x67963
	pushlhs(t1_3,0,0,1);
	pushrhs(gcupu,0,0,0);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,-1.0,0);
	//x67964
	pushlhs(t2_46,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxcup},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x67965
	pushlhs(t2_48,1,0,1);
	pushrhs(gcxup,1,0,0);
	pushres(initializeanything((size_t []) {u,s,u,s},4),NULL,(size_t []) {u,s,u,s},NULL,4,1.0,0);
	//x67966
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {ghupu,retrieveres(1324)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x67967
	pushlhs(t2_19,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxhup},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x67968
	pushlhs(t2_21,1,0,1);
	pushrhs(ghxup,1,0,0);
	pushres(initializeanything((size_t []) {u,s,u,s},4),NULL,(size_t []) {u,s,u,s},NULL,4,1.0,0);
	//x67969
	pushlhs(t1_2,0,0,0);
	pushrhs(guxuw,2,1,0);
	pushres(initializeanything((size_t []) {s,u,x,u},4),NULL,(size_t []) {s,u,x,u},NULL,4,-1.0,0);
	//x67973
	leftlookupandpush(8334,t2_20,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxuw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,-1.0,0);
	//x67975
	leftlookupandpush(8336,t2_19,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxuu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,-1.0,0);
	//x67977
	leftlookupandpush(8338,t2_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxup},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,-1.0,0);
	//x67979
	leftlookupandpush(8692,t2_11,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcuw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,-1.0,0);
	//x67981
	leftlookupandpush(9115,t2_10,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcuu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,-1.0,0);
	//x67983
	leftlookupandpush(9116,t2_9,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcup},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,-1.0,0);
	//x67984
	leftlookupandpush(8345,t2_2,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxhwu},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,1.0,0);
	//x67985
	leftlookupandpush(9117,t2_1,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxhuu},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,1.0,0);
	//x68003
	pushlhs(t1_2,0,0,0);
	pushrhs(gucuw,2,1,0);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,-1.0,0);
	//x68004
	pushlhs(t1_1,0,0,0);
	pushrhs(gucuu,2,1,0);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,-1.0,0);
	//x68013
	pushlhs(t1_2,0,0,0);
	pushrhs(guhuw,2,1,0);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,-1.0,0);
	//x68014
	pushlhs(t1_1,0,0,0);
	pushrhs(guhuu,2,1,0);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,-1.0,0);
	//x68015
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(536),retrieveres(992),gxhuh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,s,s,u},4),NULL,(size_t []) {u,s,s,u},NULL,4,1.0,0);
	//x68016
	leftlookupandpush(9090,t2_25,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhuw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x68017
	leftlookupandpush(9091,t2_22,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhuu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x68018
	leftlookupandpush(9092,t2_19,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhup},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x68019
	leftlookupandpush(9093,t2_16,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchuw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x68020
	leftlookupandpush(9094,t2_13,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchuu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x68021
	leftlookupandpush(9095,t2_5,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhuw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x68026
	pushlhs(t1_0,0,0,1);
	pushrhs(ghhuu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x68027
	pushlhs(t1_7,0,0,1);
	pushrhs(gaxhpu,0,0,0);
	pushres(initializeanything((size_t []) {u,s,s,u},4),NULL,(size_t []) {u,s,s,u},NULL,4,1.0,0);
	//x68033
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gaxppu,retrieveres(936),retrieveres(937)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,transarray[2],transarray[2]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,s,s,u},4),NULL,(size_t []) {u,s,s,u},NULL,4,1.0,0);
	//x68034
	pushlhs(t1_6,0,0,1);
	pushrhs(gaxupu,0,0,0);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,-1.0,0);
	//x68035
	pushlhs(t2hat_20,1,0,1);
	pushrhs(gaxxpu,1,0,0);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,0.5,0);
	//x68036
	pushlhs(t1_3,0,0,1);
	pushrhs(gacupu,0,0,0);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,-1.0,0);
	//x68037
	pushlhs(t2hat_15,1,0,1);
	pushrhs(gacxpu,1,0,0);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x68038
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gahupu,retrieveres(1208)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,-1.0,0);
	//x68039
	pushlhs(t2hat_5,1,0,1);
	pushrhs(gahxpu,1,0,0);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x68076
	pushlhs(t1_6,0,0,1);
	pushrhs(gaxxup,0,0,0);
	pushres(initializeanything((size_t []) {s,x,u,s},4),NULL,(size_t []) {s,x,u,s},NULL,4,-1.0,0);
	//x68077
	pushlhs(t1_3,0,0,1);
	pushrhs(gacxup,0,0,0);
	pushres(initializeanything((size_t []) {s,x,u,s},4),NULL,(size_t []) {s,x,u,s},NULL,4,-1.0,0);
	//x68094
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(768),retrieveres(769),gaxhhu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,s,s,u},4),NULL,(size_t []) {u,s,s,u},NULL,4,-1.0,0);
	//x68096
	leftlookupandpush(9067,t2hat_8,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahxuw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x68098
	leftlookupandpush(9069,t2hat_7,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahxuu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,-1.0,0);
	//x68100
	leftlookupandpush(9070,t2hat_5,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahxup},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,-1.0,0);
	//x68102
	leftlookupandpush(9072,t2hat_3,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahcuw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x68104
	leftlookupandpush(9074,t2hat_2,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahcuu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,-1.0,0);
	//x68110
	pushlhs(t1_0,0,0,1);
	pushrhs(ghhuu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x68114
	pushlhs(t1_6,0,0,1);
	pushrhs(gxuup,0,0,0);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,-1.0,0);
	//x68115
	pushlhs(t1_6,0,0,1);
	pushrhs(gxupp,0,0,0);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,-1.0,0);
	//x68116
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxppp,retrieveres(954),retrieveres(955)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x68117
	pushlhs(t2_73,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxxpp},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x68118
	pushlhs(t1_3,0,0,1);
	pushrhs(gcupp,0,0,0);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,-1.0,0);
	//x68119
	pushlhs(t2_46,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxcpp},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x68120
	pushlhs(t2_48,1,0,1);
	pushrhs(gcxpp,1,0,0);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x68121
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {ghupp,retrieveres(1325)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x68122
	pushlhs(t2_19,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxhpp},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x68123
	pushlhs(t2_21,1,0,1);
	pushrhs(ghxpp,1,0,0);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x68128
	leftlookupandpush(9132,t2_20,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxpw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,-1.0,0);
	//x68130
	leftlookupandpush(9133,t2_19,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxpu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,-1.0,0);
	//x68133
	leftlookupandpush(9135,t2_11,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcpw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,-1.0,0);
	//x68135
	leftlookupandpush(9136,t2_10,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcpu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,-1.0,0);
	//x68137
	leftlookupandpush(9138,t2_2,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxhwp},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,1.0,0);
	//x68138
	leftlookupandpush(9139,t2_1,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxhup},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,1.0,0);
	//x68156
	pushlhs(t1_2,0,0,0);
	pushrhs(gucpw,2,1,0);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,-1.0,0);
	//x68157
	pushlhs(t1_1,0,0,0);
	pushrhs(gucpu,2,1,0);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,-1.0,0);
	//x68167
	leftlookupandpush(9181,t2_11,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaccpw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,-1.0,0);
	//x68169
	leftlookupandpush(9182,t2_10,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaccpu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,-1.0,0);
	//x68172
	leftlookupandpush(9183,t2_2,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gachwp},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x68173
	leftlookupandpush(9184,t2_1,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gachup},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x68197
	pushlhs(t1_2,0,0,0);
	pushrhs(guhpw,2,1,0);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,-1.0,0);
	//x68198
	pushlhs(t1_1,0,0,0);
	pushrhs(guhpu,2,1,0);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,-1.0,0);
	//x68199
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(561),retrieveres(794),gxhph},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x68200
	leftlookupandpush(9145,t2_25,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhpw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x68201
	leftlookupandpush(9146,t2_22,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhpu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x68202
	leftlookupandpush(9147,t2_19,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhpp},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x68203
	leftlookupandpush(9148,t2_16,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchpw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x68204
	leftlookupandpush(9149,t2_13,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchpu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x68205
	leftlookupandpush(9150,t2_5,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x68250
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxupp,retrieveres(1326)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x68251
	pushlhs(t1_7,0,0,1);
	pushrhs(gxupp,0,0,0);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x68252
	pushlhs(t2_76,1,0,1);
	pushrhs(gxxpp,1,0,0);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,-1.0,0);
	//x68253
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxcpp},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,-1.0,0);
	//x68254
	pushlhs(t2_49,1,0,1);
	pushrhs(gcxpp,1,0,0);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,-1.0,0);
	//x68255
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxhpp},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,-1.0,0);
	//x68256
	pushlhs(t2_22,1,0,1);
	pushrhs(ghxpp,1,0,0);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,-1.0,0);
	//x68271
	pushlhs(t1_7,0,0,1);
	pushrhs(gaxxpw,0,0,0);
	pushres(initializeanything((size_t []) {u,x,s,w},4),NULL,(size_t []) {u,x,s,w},NULL,4,1.0,0);
	//x68272
	pushlhs(t1_7,0,0,1);
	pushrhs(gxxpw,0,0,0);
	pushres(initializeanything((size_t []) {u,x,s,w},4),NULL,(size_t []) {u,x,s,w},NULL,4,1.0,0);
	//x68273
	pushlhs(t1_7,0,0,1);
	pushrhs(gxxwp,0,0,0);
	pushres(initializeanything((size_t []) {u,x,w,s},4),NULL,(size_t []) {u,x,w,s},NULL,4,-1.0,0);
	//x68274
	pushlhs(t1_7,0,0,1);
	pushrhs(gaxxpu,0,0,0);
	pushres(initializeanything((size_t []) {u,x,s,u},4),NULL,(size_t []) {u,x,s,u},NULL,4,1.0,0);
	//x68275
	pushlhs(t1_7,0,0,1);
	pushrhs(gxxpu,0,0,0);
	pushres(initializeanything((size_t []) {u,x,s,u},4),NULL,(size_t []) {u,x,s,u},NULL,4,-1.0,0);
	//x68276
	pushlhs(t1_7,0,0,1);
	pushrhs(gxxup,0,0,0);
	pushres(initializeanything((size_t []) {u,x,u,s},4),NULL,(size_t []) {u,x,u,s},NULL,4,-1.0,0);
	//x68283
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gucpp,retrieveres(1327)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x68284
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(555),retrieveres(690),gxcph},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x68285
	leftlookupandpush(9194,t2_25,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcpw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,-1.0,0);
	//x68286
	leftlookupandpush(9195,t2_22,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcpu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,-1.0,0);
	//x68287
	leftlookupandpush(9196,t2_19,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcpp},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,-1.0,0);
	//x68288
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(556),retrieveres(557),retrieveres(1071),gccph},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[2],transarray[8]},NULL,4),0,0,1);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,-1.0,0);
	//x68289
	leftlookupandpush(9197,t2_16,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccpw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,-1.0,0);
	//x68290
	leftlookupandpush(9198,t2_13,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccpu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,-1.0,0);
	//x68291
	leftlookupandpush(6866,t2_10,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccpp},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,-1.0,0);
	//x68292
	leftlookupandpush(9199,t2_5,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcpw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,-1.0,0);
	//x68293
	pushlhs(arraytranspose(t2_4,transarray[13],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcpu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,-1.0,0);
	//x68303
	leftlookupandpush(9071,t2_14,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaccpw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x68305
	leftlookupandpush(9073,t2_13,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaccpu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x68308
	leftlookupandpush(8982,t2_5,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gachwp},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,-1.0,0);
	//x68309
	leftlookupandpush(8071,t2_4,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gachup},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,-1.0,0);
	//x68319
	pushlhs(t1_7,0,0,1);
	pushrhs(gaxcpw,0,0,0);
	pushres(initializeanything((size_t []) {u,c,s,w},4),NULL,(size_t []) {u,c,s,w},NULL,4,1.0,0);
	//x68320
	pushlhs(t1_7,0,0,1);
	pushrhs(gxcpw,0,0,0);
	pushres(initializeanything((size_t []) {u,c,s,w},4),NULL,(size_t []) {u,c,s,w},NULL,4,1.0,0);
	//x68321
	pushlhs(t1_7,0,0,1);
	pushrhs(gxcwp,0,0,0);
	pushres(initializeanything((size_t []) {u,c,w,s},4),NULL,(size_t []) {u,c,w,s},NULL,4,-1.0,0);
	//x68322
	pushlhs(t1_7,0,0,1);
	pushrhs(gaxcpu,0,0,0);
	pushres(initializeanything((size_t []) {u,c,s,u},4),NULL,(size_t []) {u,c,s,u},NULL,4,1.0,0);
	//x68323
	pushlhs(t1_7,0,0,1);
	pushrhs(gxcpu,0,0,0);
	pushres(initializeanything((size_t []) {u,c,s,u},4),NULL,(size_t []) {u,c,s,u},NULL,4,-1.0,0);
	//x68324
	pushlhs(t1_7,0,0,1);
	pushrhs(gxcup,0,0,0);
	pushres(initializeanything((size_t []) {u,c,u,s},4),NULL,(size_t []) {u,c,u,s},NULL,4,-1.0,0);
	//x68334
	pushlhs(t1_7,0,0,1);
	pushrhs(gaxhwp,0,0,0);
	pushres(initializeanything((size_t []) {u,s,w,s},4),NULL,(size_t []) {u,s,w,s},NULL,4,-1.0,0);
	//x68336
	pushlhs(t1_7,0,0,1);
	pushrhs(gaxhup,0,0,0);
	pushres(initializeanything((size_t []) {u,s,u,s},4),NULL,(size_t []) {u,s,u,s},NULL,4,-1.0,0);
	//x68483
	leftlookupandpush(9111,t2_19,transarray[3],NULL,2,0);
	pushrhs(gxcpp,0,0,0);
	pushres(initializeanything((size_t []) {s,s,u,c,s,s},6),NULL,(size_t []) {s,s,u,c,s,s},NULL,6,1.0,0);
	//x68486
	pushlhs(t1_4,0,0,1);
	pushrhs(gccpp,0,0,0);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,1.0,0);
	//x68492
	leftlookupandpush(9022,t2_22,transarray[3],NULL,2,0);
	pushrhs(gxhpp,0,0,0);
	pushres(initializeanything((size_t []) {s,u,u,s,s,s},6),NULL,(size_t []) {s,u,u,s,s,s},NULL,6,-1.0,0);
	//x68493
	pushlhs(t1_3,0,0,1);
	pushrhs(gcuww,0,0,0);
	pushres(initializeanything((size_t []) {s,u,w,w},4),NULL,(size_t []) {s,u,w,w},NULL,4,1.0,0);
	//x68495
	pushlhs(t1_3,0,0,1);
	pushrhs(gcuuw,0,0,0);
	pushres(initializeanything((size_t []) {s,u,u,w},4),NULL,(size_t []) {s,u,u,w},NULL,4,1.0,0);
	//x68499
	leftlookupandpush(8766,t2_37,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcwu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,w},4),NULL,(size_t []) {c,s,x,w},NULL,4,1.0,0);
	//x68501
	leftlookupandpush(8253,t2_12,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxhwu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,w},4),NULL,(size_t []) {c,s,x,w},NULL,4,1.0,0);
	//x68521
	pushlhs(t1_6,0,0,1);
	pushrhs(gxuwu,0,0,0);
	pushres(initializeanything((size_t []) {s,u,w,u},4),NULL,(size_t []) {s,u,w,u},NULL,4,1.0,0);
	//x68522
	pushlhs(t1_3,0,0,1);
	pushrhs(gcuwu,0,0,0);
	pushres(initializeanything((size_t []) {s,u,w,u},4),NULL,(size_t []) {s,u,w,u},NULL,4,1.0,0);
	//x68524
	pushlhs(t1_3,0,0,1);
	pushrhs(gcuuu,0,0,0);
	pushres(initializeanything((size_t []) {s,u,u,u},4),NULL,(size_t []) {s,u,u,u},NULL,4,1.0,0);
	//x68528
	leftlookupandpush(8763,t2_47,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxuw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,u},4),NULL,(size_t []) {c,s,x,u},NULL,4,1.0,0);
	//x68529
	leftlookupandpush(8536,t2hat_16,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxuw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,u},4),NULL,(size_t []) {c,s,x,u},NULL,4,1.0,0);
	//x68530
	leftlookupandpush(8764,t2_46,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxuu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,u},4),NULL,(size_t []) {c,s,x,u},NULL,4,1.0,0);
	//x68531
	leftlookupandpush(8538,t2hat_15,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxuu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,u},4),NULL,(size_t []) {c,s,x,u},NULL,4,1.0,0);
	//x68532
	leftlookupandpush(8539,t2_45,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxup},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,u},4),NULL,(size_t []) {c,s,x,u},NULL,4,1.0,0);
	//x68534
	leftlookupandpush(8765,t2_38,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcuw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,u},4),NULL,(size_t []) {c,s,x,u},NULL,4,1.0,0);
	//x68535
	leftlookupandpush(8542,t2hat_11,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcuw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,u},4),NULL,(size_t []) {c,s,x,u},NULL,4,-1.0,0);
	//x68536
	leftlookupandpush(9241,t2_37,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcuu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,u},4),NULL,(size_t []) {c,s,x,u},NULL,4,1.0,0);
	//x68538
	leftlookupandpush(8251,t2_15,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxhuw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,u},4),NULL,(size_t []) {c,s,x,u},NULL,4,1.0,0);
	//x68539
	leftlookupandpush(8545,t2hat_1,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhuw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,u},4),NULL,(size_t []) {c,s,x,u},NULL,4,-1.0,0);
	//x68540
	leftlookupandpush(9242,t2_12,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxhuu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,u},4),NULL,(size_t []) {c,s,x,u},NULL,4,1.0,0);
	//x68557
	pushlhs(t1_5,0,0,0);
	pushrhs(gxxuw,2,1,0);
	pushres(initializeanything((size_t []) {c,x,x,u},4),NULL,(size_t []) {c,x,x,u},NULL,4,-1.0,0);
	//x68563
	pushlhs(t1_0,0,0,1);
	pushrhs(ghcuu,0,0,0);
	pushres(initializeanything((size_t []) {s,c,u,u},4),NULL,(size_t []) {s,c,u,u},NULL,4,-1.0,0);
	//x68564
	pushlhs(t1_7,0,0,1);
	pushrhs(gaxcup,0,0,0);
	pushres(initializeanything((size_t []) {u,c,u,s},4),NULL,(size_t []) {u,c,u,s},NULL,4,1.0,0);
	//x68569
	pushlhs(t1_5,0,0,0);
	pushrhs(guhuw,2,1,0);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x68570
	pushlhs(t1_4,0,0,0);
	pushrhs(guhuu,2,1,0);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x68571
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1098),retrieveres(1099),gxhuc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,c,s,u},4),NULL,(size_t []) {u,c,s,u},NULL,4,-1.0,0);
	//x68572
	leftlookupandpush(8369,t2_52,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhuw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,-1.0,0);
	//x68573
	leftlookupandpush(8370,t2_49,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhuu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,-1.0,0);
	//x68574
	leftlookupandpush(8371,t2_46,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhup},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,-1.0,0);
	//x68575
	leftlookupandpush(8372,t2_41,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchuw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,-1.0,0);
	//x68576
	leftlookupandpush(8373,t2_14,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhuw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,-1.0,0);
	//x68636
	pushlhs(t1_0,0,0,1);
	pushrhs(ghcuu,0,0,0);
	pushres(initializeanything((size_t []) {s,c,u,u},4),NULL,(size_t []) {s,c,u,u},NULL,4,-1.0,0);
	//x68639
	pushlhs(t1_0,0,0,1);
	pushrhs(gahcuu,0,0,0);
	pushres(initializeanything((size_t []) {s,c,u,u},4),NULL,(size_t []) {s,c,u,u},NULL,4,-1.0,0);
	//x68640
	pushlhs(t1_7,0,0,1);
	pushrhs(gxcup,0,0,0);
	pushres(initializeanything((size_t []) {u,c,u,s},4),NULL,(size_t []) {u,c,u,s},NULL,4,1.0,0);
	//x68645
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1096),retrieveres(1097),gaxhcu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,c,s,u},4),NULL,(size_t []) {u,c,s,u},NULL,4,1.0,0);
	//x68646
	leftlookupandpush(7486,t2_50,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhwu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,-1.0,0);
	//x68647
	leftlookupandpush(7487,t2hat_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahxuw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,-1.0,0);
	//x68648
	leftlookupandpush(7488,t2_49,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhuu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,-1.0,0);
	//x68649
	leftlookupandpush(7489,t2hat_17,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahxuu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x68650
	leftlookupandpush(7490,t2_48,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhpu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,-1.0,0);
	//x68651
	leftlookupandpush(7476,t2hat_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahxup},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x68652
	leftlookupandpush(7491,t2_41,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchwu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,-1.0,0);
	//x68653
	leftlookupandpush(7492,t2hat_13,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahcuw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x68654
	leftlookupandpush(7496,t2_16,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhwu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,-1.0,0);
	//x68669
	pushlhs(t1_3,0,0,1);
	pushrhs(gcuup,0,0,0);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x68674
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcppp,retrieveres(548),retrieveres(995),retrieveres(1002)},(double []) {1.0,-1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9],transarray[9]},NULL,4),0,0,1);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x68677
	pushlhs(t2_37,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gccpp},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,-1.0,0);
	//x68681
	pushlhs(t2_10,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gchpp},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,-1.0,0);
	//x68682
	pushlhs(t2_12,1,0,1);
	pushrhs(ghcpp,1,0,0);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,-1.0,0);
	//x68683
	pushlhs(t2_1,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {ghhpp},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,-1.0,0);
	//x68692
	leftlookupandpush(9251,t2_38,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcpw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,1.0,0);
	//x68694
	leftlookupandpush(9253,t2_37,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcpu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,1.0,0);
	//x68696
	leftlookupandpush(9254,t2_15,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxhpw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,1.0,0);
	//x68698
	leftlookupandpush(9256,t2_12,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxhpu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,1.0,0);
	//x68730
	leftlookupandpush(9289,t2_15,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gachpw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x68732
	leftlookupandpush(9290,t2_12,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gachpu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x68747
	pushlhs(t1_0,0,0,1);
	pushrhs(ghcup,0,0,0);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,-1.0,0);
	//x68757
	pushlhs(t1_5,0,0,0);
	pushrhs(guhpw,2,1,0);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x68758
	pushlhs(t1_4,0,0,0);
	pushrhs(guhpu,2,1,0);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x68759
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(816),retrieveres(817),gxhpc},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,1.0,0);
	//x68760
	leftlookupandpush(9263,t2_52,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhpw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,-1.0,0);
	//x68761
	leftlookupandpush(9264,t2_49,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhpu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,-1.0,0);
	//x68762
	leftlookupandpush(9265,t2_46,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhpp},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,-1.0,0);
	//x68763
	leftlookupandpush(9266,t2_41,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchpw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,-1.0,0);
	//x68764
	leftlookupandpush(9267,t2_14,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,-1.0,0);
	//x68767
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghppp,retrieveres(552),retrieveres(553),retrieveres(996)},(double []) {1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,transarray[9],transarray[9],transarray[9]},NULL,4),2,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x68823
	pushlhs(t1_5,0,0,0);
	pushrhs(gucpw,2,1,0);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,-1.0,0);
	//x68824
	pushlhs(t1_4,0,0,0);
	pushrhs(gucpu,2,1,0);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,-1.0,0);
	//x68825
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1007),retrieveres(1008),gxcpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x68826
	leftlookupandpush(9297,t2_52,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcpw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x68827
	leftlookupandpush(9298,t2_49,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcpu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x68828
	leftlookupandpush(9299,t2_46,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcpp},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x68829
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1137),retrieveres(1138),gccpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x68830
	leftlookupandpush(9300,t2_41,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccpw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x68831
	leftlookupandpush(3199,t2_40,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccpu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x68832
	leftlookupandpush(7909,t2_37,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccpp},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x68833
	leftlookupandpush(9301,t2_14,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcpw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x68834
	leftlookupandpush(7911,t2_13,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcpu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x68845
	leftlookupandpush(8080,t2_40,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaccpu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,-1.0,0);
	//x68846
	leftlookupandpush(8081,t2hat_12,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccpu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,-1.0,0);
	//x68847
	leftlookupandpush(8082,t2hat_10,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccpp},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,-1.0,0);
	//x68848
	leftlookupandpush(9280,t2_16,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gachpw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,-1.0,0);
	//x68850
	leftlookupandpush(7498,t2_13,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gachpu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,-1.0,0);
	//x68851
	leftlookupandpush(8083,t2hat_2,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchpu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,-1.0,0);
	//x68878
	pushlhs(t1_7,0,0,1);
	pushrhs(gaxhpu,0,0,0);
	pushres(initializeanything((size_t []) {u,s,s,u},4),NULL,(size_t []) {u,s,s,u},NULL,4,-1.0,0);
	//x68879
	pushlhs(t1_7,0,0,1);
	pushrhs(gxhpu,0,0,0);
	pushres(initializeanything((size_t []) {u,s,s,u},4),NULL,(size_t []) {u,s,s,u},NULL,4,-1.0,0);
	//x68882
	pushlhs(t1_4,0,0,1);
	pushrhs(gchpp,0,0,0);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,-1.0,0);
	//x69033
	leftlookupandpush(9021,t2_49,transarray[3],NULL,2,0);
	pushrhs(gxhpp,0,0,0);
	pushres(initializeanything((size_t []) {c,u,u,s,s,s},6),NULL,(size_t []) {c,u,u,s,s,s},NULL,6,1.0,0);
	//x69132
	pushlhs(t2_1,2,0,0);
	pushrhs(gxuwu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,u,w},6),NULL,(size_t []) {s,s,s,x,u,w},NULL,6,-1.0,0);
	//x69133
	pushlhs(t2_2,2,0,0);
	pushrhs(gxuuw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,u,u},6),NULL,(size_t []) {s,s,s,x,u,u},NULL,6,-1.0,0);
	//x69134
	pushlhs(t2_1,2,0,0);
	pushrhs(gxuuu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,u,u},6),NULL,(size_t []) {s,s,s,x,u,u},NULL,6,-1.0,0);
	//x69135
	pushlhs(t1_1,0,0,0);
	pushrhs(gxuwu,2,1,0);
	pushres(initializeanything((size_t []) {s,x,u,w},4),NULL,(size_t []) {s,x,u,w},NULL,4,-1.0,0);
	//x69137
	pushlhs(t1_1,0,0,0);
	pushrhs(gxuuu,2,1,0);
	pushres(initializeanything((size_t []) {s,x,u,u},4),NULL,(size_t []) {s,x,u,u},NULL,4,-1.0,0);
	//x69138
	pushlhs(t1_1,0,0,0);
	pushrhs(guxwu,2,1,0);
	pushres(initializeanything((size_t []) {s,u,x,w},4),NULL,(size_t []) {s,u,x,w},NULL,4,1.0,0);
	//x69140
	pushlhs(t1_1,0,0,0);
	pushrhs(guxuu,2,1,0);
	pushres(initializeanything((size_t []) {s,u,x,u},4),NULL,(size_t []) {s,u,x,u},NULL,4,1.0,0);
	//x69141
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(1025),4,1,0);
	pushres(initializeanything((size_t []) {c,s,s,s,x,x},6),NULL,(size_t []) {c,s,s,s,x,x},NULL,6,1.0,0);
	//x69143
	pushlhs(t2hat_1,2,0,0);
	pushrhs(retrieveres(613),2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,x,x},6),NULL,(size_t []) {s,c,s,s,x,x},NULL,6,1.0,0);
	//x69144
	pushlhs(t2hat_0,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(452),retrieveres(626),gxxhu},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,x},6),NULL,(size_t []) {s,c,s,s,x,x},NULL,6,1.0,0);
	//x69145
	leftlookupandpush(9010,t2_15,transarray[1],NULL,2,0);
	pushrhs(retrieveres(1028),2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,x,x},6),NULL,(size_t []) {s,c,s,s,x,x},NULL,6,-1.0,0);
	//x69146
	leftlookupandpush(9011,t2_12,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(528),retrieveres(1029),gxxhu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,x},6),NULL,(size_t []) {s,c,s,s,x,x},NULL,6,-1.0,0);
	//x69147
	pushlhs(t2_1,2,0,0);
	pushrhs(gxxcu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,x,c},6),NULL,(size_t []) {s,s,s,x,x,c},NULL,6,1.0,0);
	//x69148
	leftlookupandpush(6832,t3_5,transarray[22],NULL,3,0);
	pushrhs(gxxuu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,x,x},6),NULL,(size_t []) {s,s,c,s,x,x},NULL,6,1.0,0);
	//x69149
	leftlookupandpush(6834,t3_0,transarray[22],NULL,3,0);
	pushrhs(gxxpu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,x,x},6),NULL,(size_t []) {s,s,c,s,x,x},NULL,6,1.0,0);
	//x69151
	pushlhs(t2_2,2,0,0);
	pushrhs(guxuw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u,x,u},6),NULL,(size_t []) {s,s,s,u,x,u},NULL,6,-1.0,0);
	//x69284
	pushlhs(t2_1,2,0,0);
	pushrhs(gaxxwu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,x,w},6),NULL,(size_t []) {s,s,s,x,x,w},NULL,6,1.0,0);
	//x69295
	pushlhs(t2_1,2,0,0);
	pushrhs(gaxxuu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,x,u},6),NULL,(size_t []) {s,s,s,x,x,u},NULL,6,1.0,0);
	//x69306
	pushlhs(t2_1,2,0,0);
	pushrhs(gaxxpu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,x,s},6),NULL,(size_t []) {s,s,s,x,x,s},NULL,6,1.0,0);
	//x69415
	leftlookupandpush(9336,t2_12,transarray[1],NULL,2,0);
	pushrhs(gaxxwu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x,x,w},6),NULL,(size_t []) {s,c,s,x,x,w},NULL,6,-1.0,0);
	//x69416
	leftlookupandpush(9344,t2_12,transarray[1],NULL,2,0);
	pushrhs(gxxwu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x,x,w},6),NULL,(size_t []) {s,c,s,x,x,w},NULL,6,1.0,0);
	//x69417
	leftlookupandpush(9345,t2_12,transarray[1],NULL,2,0);
	pushrhs(gxxwu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x,x,w},6),NULL,(size_t []) {s,c,s,x,x,w},NULL,6,-1.0,0);
	//x69418
	leftlookupandpush(9346,t2_12,transarray[1],NULL,2,0);
	pushrhs(gaxxuu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x,x,u},6),NULL,(size_t []) {s,c,s,x,x,u},NULL,6,-1.0,0);
	//x69419
	leftlookupandpush(9347,t2_12,transarray[1],NULL,2,0);
	pushrhs(gxxuu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x,x,u},6),NULL,(size_t []) {s,c,s,x,x,u},NULL,6,-1.0,0);
	//x69420
	leftlookupandpush(9348,t2_12,transarray[1],NULL,2,0);
	pushrhs(gxxuu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x,x,u},6),NULL,(size_t []) {s,c,s,x,x,u},NULL,6,-1.0,0);
	//x69421
	leftlookupandpush(9349,t2_12,transarray[1],NULL,2,0);
	pushrhs(gaxxpu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x,x,s},6),NULL,(size_t []) {s,c,s,x,x,s},NULL,6,-1.0,0);
	//x69508
	pushlhs(t2hat_0,2,0,0);
	pushrhs(gxxwu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x,x,w},6),NULL,(size_t []) {s,c,s,x,x,w},NULL,6,1.0,0);
	//x69509
	pushlhs(t2hat_0,2,0,0);
	pushrhs(gaxxwu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x,x,w},6),NULL,(size_t []) {s,c,s,x,x,w},NULL,6,1.0,0);
	//x69510
	pushlhs(t2hat_0,2,0,0);
	pushrhs(gxxwu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x,x,w},6),NULL,(size_t []) {s,c,s,x,x,w},NULL,6,-1.0,0);
	//x69511
	pushlhs(t2hat_0,2,0,0);
	pushrhs(gxxuu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x,x,u},6),NULL,(size_t []) {s,c,s,x,x,u},NULL,6,1.0,0);
	//x69512
	pushlhs(t2hat_0,2,0,0);
	pushrhs(gaxxuu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x,x,u},6),NULL,(size_t []) {s,c,s,x,x,u},NULL,6,1.0,0);
	//x69513
	pushlhs(t2hat_0,2,0,0);
	pushrhs(gxxuu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x,x,u},6),NULL,(size_t []) {s,c,s,x,x,u},NULL,6,1.0,0);
	//x69515
	pushlhs(t2hat_0,2,0,0);
	pushrhs(gaxxpu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x,x,s},6),NULL,(size_t []) {s,c,s,x,x,s},NULL,6,1.0,0);
	//x69555
	pushlhs(t2_2,2,0,0);
	pushrhs(gcuww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,u,w},6),NULL,(size_t []) {s,s,s,c,u,w},NULL,6,-1.0,0);
	//x69556
	pushlhs(t2_1,2,0,0);
	pushrhs(gcuwu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,u,w},6),NULL,(size_t []) {s,s,s,c,u,w},NULL,6,-1.0,0);
	//x69557
	pushlhs(t2_2,2,0,0);
	pushrhs(gcuuw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,u,u},6),NULL,(size_t []) {s,s,s,c,u,u},NULL,6,-1.0,0);
	//x69558
	pushlhs(t2_1,2,0,0);
	pushrhs(gcuuu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,u,u},6),NULL,(size_t []) {s,s,s,c,u,u},NULL,6,-1.0,0);
	//x69560
	leftlookupandpush(9335,t2_15,transarray[1],NULL,2,0);
	pushrhs(gcupw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,u,s},6),NULL,(size_t []) {s,c,s,c,u,s},NULL,6,1.0,0);
	//x69561
	pushlhs(t2_14,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpw,retrieveres(369),retrieveres(370)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s,c,s},6),NULL,(size_t []) {s,c,u,s,c,s},NULL,6,-1.0,0);
	//x69562
	leftlookupandpush(9350,t2_12,transarray[1],NULL,2,0);
	pushrhs(gcupu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,u,s},6),NULL,(size_t []) {s,c,s,c,u,s},NULL,6,1.0,0);
	//x69563
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(913),retrieveres(914)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {u,s,c,s,c,s},6),NULL,(size_t []) {u,s,c,s,c,s},NULL,6,1.0,0);
	//x69564
	leftlookupandpush(9007,t2_46,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(373),retrieveres(374),gxchp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {c,s,u,s,c,s},6),NULL,(size_t []) {c,s,u,s,c,s},NULL,6,-1.0,0);
	//x69565
	leftlookupandpush(9024,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(915),retrieveres(916),gaxccp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,u,s,c,c,s},6),NULL,(size_t []) {s,u,s,c,c,s},NULL,6,-1.0,0);
	//x69566
	pushlhs(arraytranspose(t3_26,transarray[17],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcpp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,u,c,s},6),NULL,(size_t []) {c,s,s,u,c,s},NULL,6,-1.0,0);
	//x69568
	leftlookupandpush(7893,t3_6,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gachpw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,u,s,c,s},6),NULL,(size_t []) {s,c,u,s,c,s},NULL,6,-1.0,0);
	//x69573
	pushlhs(t2hat_1,2,0,0);
	pushrhs(gucpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u,c,s},6),NULL,(size_t []) {s,c,s,u,c,s},NULL,6,-1.0,0);
	//x69574
	pushlhs(t2hat_0,2,0,0);
	pushrhs(gucpu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u,c,s},6),NULL,(size_t []) {s,c,s,u,c,s},NULL,6,-1.0,0);
	//x69575
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(960),retrieveres(961)},(double []) {1.0,1.0},(size_t *[]) {transarray[12],transarray[12]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {u,s,c,s,c,s},6),NULL,(size_t []) {u,s,c,s,c,s},NULL,6,1.0,0);
	//x69576
	leftlookupandpush(9366,t2_46,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(555),retrieveres(690),gxcph},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {c,s,u,s,c,s},6),NULL,(size_t []) {c,s,u,s,c,s},NULL,6,1.0,0);
	//x69577
	leftlookupandpush(9236,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1007),retrieveres(1008),gxcpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,c,c,s},6),NULL,(size_t []) {s,s,u,c,c,s},NULL,6,1.0,0);
	//x69578
	pushlhs(arraytranspose(t3_6,transarray[21],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcpw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,u,s,c,s},6),NULL,(size_t []) {s,c,u,s,c,s},NULL,6,1.0,0);
	//x69601
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcup,retrieveres(945),retrieveres(946),retrieveres(1304)},(double []) {1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,transarray[1],transarray[1],transarray[1]},NULL,4),2,1,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x69614
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(706),retrieveres(707),gahchu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x69617
	leftlookupandpush(6777,t2_0,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcpu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,-1.0,0);
	//x69648
	leftlookupandpush(7270,t2_36,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccpu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x69649
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1141),retrieveres(1142),gahccu},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,c,c,u},4),NULL,(size_t []) {s,c,c,u},NULL,4,1.0,0);
	//x69654
	leftlookupandpush(9373,t2_46,transarray[3],NULL,2,0);
	pushrhs(gxcpp,0,0,0);
	pushres(initializeanything((size_t []) {c,s,u,c,s,s},6),NULL,(size_t []) {c,s,u,c,s,s},NULL,6,-1.0,0);
	//x69678
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1048),retrieveres(1049)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,x},6),NULL,(size_t []) {c,s,s,s,c,x},NULL,6,1.0,0);
	//x69680
	pushlhs(t2hat_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(440),retrieveres(660),gxchw},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,x},6),NULL,(size_t []) {s,c,s,s,c,x},NULL,6,1.0,0);
	//x69682
	leftlookupandpush(9362,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(513),retrieveres(972),gcxhw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,c},6),NULL,(size_t []) {s,c,s,s,x,c},NULL,6,-1.0,0);
	//x69684
	pushlhs(t2_2,2,0,0);
	pushrhs(gcxcw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,x,c},6),NULL,(size_t []) {s,s,s,c,x,c},NULL,6,1.0,0);
	//x69686
	leftlookupandpush(6829,t3_8,transarray[22],NULL,3,0);
	pushrhs(gxcww,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,x,c},6),NULL,(size_t []) {s,s,c,s,x,c},NULL,6,1.0,0);
	//x69687
	leftlookupandpush(6830,t3_6,transarray[22],NULL,3,0);
	pushrhs(gxcuw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,x,c},6),NULL,(size_t []) {s,s,c,s,x,c},NULL,6,1.0,0);
	//x69688
	leftlookupandpush(6831,t3_7,transarray[22],NULL,3,0);
	pushrhs(gxcwu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,x,c},6),NULL,(size_t []) {s,s,c,s,x,c},NULL,6,1.0,0);
	//x69690
	leftlookupandpush(6833,t3_1,transarray[22],NULL,3,0);
	pushrhs(gxcpw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,x,c},6),NULL,(size_t []) {s,s,c,s,x,c},NULL,6,1.0,0);
	//x69722
	leftlookupandpush(9384,t2_15,transarray[1],NULL,2,0);
	pushrhs(gcxww,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,x,w},6),NULL,(size_t []) {s,c,s,c,x,w},NULL,6,-1.0,0);
	//x69723
	leftlookupandpush(9364,t2_12,transarray[1],NULL,2,0);
	pushrhs(gcxwu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,x,w},6),NULL,(size_t []) {s,c,s,c,x,w},NULL,6,-1.0,0);
	//x69724
	leftlookupandpush(9390,t2_15,transarray[1],NULL,2,0);
	pushrhs(gcxuw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,x,u},6),NULL,(size_t []) {s,c,s,c,x,u},NULL,6,-1.0,0);
	//x69725
	leftlookupandpush(9391,t2_12,transarray[1],NULL,2,0);
	pushrhs(gcxuu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,x,u},6),NULL,(size_t []) {s,c,s,c,x,u},NULL,6,-1.0,0);
	//x69737
	pushlhs(t2hat_1,2,0,0);
	pushrhs(gacxww,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,x,w},6),NULL,(size_t []) {s,c,s,c,x,w},NULL,6,1.0,0);
	//x69738
	pushlhs(t2hat_0,2,0,0);
	pushrhs(gacxwu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,x,w},6),NULL,(size_t []) {s,c,s,c,x,w},NULL,6,1.0,0);
	//x69739
	pushlhs(t2hat_1,2,0,0);
	pushrhs(gxcww,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x,c,w},6),NULL,(size_t []) {s,c,s,x,c,w},NULL,6,-1.0,0);
	//x69740
	pushlhs(t2hat_0,2,0,0);
	pushrhs(gxcwu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x,c,w},6),NULL,(size_t []) {s,c,s,x,c,w},NULL,6,-1.0,0);
	//x69741
	pushlhs(t2hat_1,2,0,0);
	pushrhs(gacxuw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,x,u},6),NULL,(size_t []) {s,c,s,c,x,u},NULL,6,1.0,0);
	//x69742
	pushlhs(t2hat_0,2,0,0);
	pushrhs(gacxuu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,x,u},6),NULL,(size_t []) {s,c,s,c,x,u},NULL,6,1.0,0);
	//x69743
	pushlhs(t2hat_1,2,0,0);
	pushrhs(gxcuw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x,c,u},6),NULL,(size_t []) {s,c,s,x,c,u},NULL,6,1.0,0);
	//x69744
	pushlhs(t2hat_0,2,0,0);
	pushrhs(gxcuu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x,c,u},6),NULL,(size_t []) {s,c,s,x,c,u},NULL,6,1.0,0);
	//x69745
	pushlhs(t2hat_1,2,0,0);
	pushrhs(gacxpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,x,s},6),NULL,(size_t []) {s,c,s,c,x,s},NULL,6,1.0,0);
	//x69761
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1054),retrieveres(1055)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,c},6),NULL,(size_t []) {c,s,s,s,c,c},NULL,6,1.0,0);
	//x69762
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1056),retrieveres(1057)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,c},6),NULL,(size_t []) {c,s,s,s,c,c},NULL,6,1.0,0);
	//x69763
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1161),retrieveres(1162)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s,c,c},6),NULL,(size_t []) {s,s,c,s,c,c},NULL,6,1.0,0);
	//x69764
	pushlhs(t2hat_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(441),retrieveres(442),gcchw},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,c},6),NULL,(size_t []) {s,c,s,s,c,c},NULL,6,1.0,0);
	//x69765
	pushlhs(t2hat_0,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(455),retrieveres(456),gcchu},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,c},6),NULL,(size_t []) {s,c,s,s,c,c},NULL,6,1.0,0);
	//x69766
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1331),retrieveres(1332)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s,c,c},6),NULL,(size_t []) {s,s,c,s,c,c},NULL,6,1.0,0);
	//x69767
	leftlookupandpush(9392,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(514),retrieveres(515),gcchw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,c},6),NULL,(size_t []) {s,c,s,s,c,c},NULL,6,-1.0,0);
	//x69768
	leftlookupandpush(9393,t2_12,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(531),retrieveres(532),gcchu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,c},6),NULL,(size_t []) {s,c,s,s,c,c},NULL,6,-1.0,0);
	//x69769
	pushlhs(t2_2,2,0,0);
	pushrhs(gcccw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,c,c},6),NULL,(size_t []) {s,s,s,c,c,c},NULL,6,1.0,0);
	//x69770
	pushlhs(t2_1,2,0,0);
	pushrhs(gcccu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,c,c},6),NULL,(size_t []) {s,s,s,c,c,c},NULL,6,1.0,0);
	//x69771
	leftlookupandpush(9386,t3_8,transarray[22],NULL,3,0);
	pushrhs(gccww,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,c,c},6),NULL,(size_t []) {s,s,c,s,c,c},NULL,6,1.0,0);
	//x69772
	leftlookupandpush(9387,t3_6,transarray[22],NULL,3,0);
	pushrhs(gccuw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,c,c},6),NULL,(size_t []) {s,s,c,s,c,c},NULL,6,1.0,0);
	//x69773
	leftlookupandpush(9388,t3_7,transarray[22],NULL,3,0);
	pushrhs(gccwu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,c,c},6),NULL,(size_t []) {s,s,c,s,c,c},NULL,6,1.0,0);
	//x69774
	leftlookupandpush(9338,t3_5,transarray[22],NULL,3,0);
	pushrhs(gccuu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,c,c},6),NULL,(size_t []) {s,s,c,s,c,c},NULL,6,1.0,0);
	//x69775
	leftlookupandpush(9389,t3_1,transarray[22],NULL,3,0);
	pushrhs(gccpw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,c,c},6),NULL,(size_t []) {s,s,c,s,c,c},NULL,6,1.0,0);
	//x69776
	leftlookupandpush(9339,t3_0,transarray[22],NULL,3,0);
	pushrhs(gccpu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,c,c},6),NULL,(size_t []) {s,s,c,s,c,c},NULL,6,1.0,0);
	//x69781
	pushlhs(t2_5,2,0,0);
	pushrhs(gccpw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,u,c,c,s},6),NULL,(size_t []) {s,s,u,c,c,s},NULL,6,1.0,0);
	//x69784
	leftlookupandpush(9409,t2_15,transarray[1],NULL,2,0);
	pushrhs(gccww,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,c,w},6),NULL,(size_t []) {s,c,s,c,c,w},NULL,6,-1.0,0);
	//x69785
	leftlookupandpush(9410,t2_12,transarray[1],NULL,2,0);
	pushrhs(gccwu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,c,w},6),NULL,(size_t []) {s,c,s,c,c,w},NULL,6,-1.0,0);
	//x69786
	leftlookupandpush(9420,t2_15,transarray[1],NULL,2,0);
	pushrhs(gccuw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,c,u},6),NULL,(size_t []) {s,c,s,c,c,u},NULL,6,-1.0,0);
	//x69787
	leftlookupandpush(9421,t2_12,transarray[1],NULL,2,0);
	pushrhs(gccuu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,c,u},6),NULL,(size_t []) {s,c,s,c,c,u},NULL,6,-1.0,0);
	//x69790
	pushlhs(t2hat_1,2,0,0);
	pushrhs(gaccww,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,c,w},6),NULL,(size_t []) {s,c,s,c,c,w},NULL,6,1.0,0);
	//x69791
	pushlhs(t2hat_0,2,0,0);
	pushrhs(gaccwu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,c,w},6),NULL,(size_t []) {s,c,s,c,c,w},NULL,6,1.0,0);
	//x69792
	pushlhs(t2hat_1,2,0,0);
	pushrhs(gccww,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,c,w},6),NULL,(size_t []) {s,c,s,c,c,w},NULL,6,-1.0,0);
	//x69793
	pushlhs(t2hat_0,2,0,0);
	pushrhs(gccwu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,c,w},6),NULL,(size_t []) {s,c,s,c,c,w},NULL,6,-1.0,0);
	//x69794
	pushlhs(t2hat_1,2,0,0);
	pushrhs(gaccuw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,c,u},6),NULL,(size_t []) {s,c,s,c,c,u},NULL,6,1.0,0);
	//x69795
	pushlhs(t2hat_0,2,0,0);
	pushrhs(gaccuu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,c,u},6),NULL,(size_t []) {s,c,s,c,c,u},NULL,6,1.0,0);
	//x69796
	pushlhs(t2hat_1,2,0,0);
	pushrhs(gccuw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,c,u},6),NULL,(size_t []) {s,c,s,c,c,u},NULL,6,1.0,0);
	//x69797
	pushlhs(t2hat_0,2,0,0);
	pushrhs(gccuu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,c,u},6),NULL,(size_t []) {s,c,s,c,c,u},NULL,6,1.0,0);
	//x69815
	pushlhs(t2_14,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(704),retrieveres(705),gahchw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s,s,c},6),NULL,(size_t []) {s,c,u,s,s,c},NULL,6,1.0,0);
	//x69816
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1139),retrieveres(1140),gahccw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,c,s,c},6),NULL,(size_t []) {s,s,u,c,s,c},NULL,6,1.0,0);
	//x69817
	pushlhs(t3_6,3,0,0);
	pushrhs(gahcpw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,u,s,c},6),NULL,(size_t []) {s,s,c,u,s,c},NULL,6,1.0,0);
	//x69822
	leftlookupandpush(9422,t2_15,transarray[1],NULL,2,0);
	pushrhs(gchww,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,s,w},6),NULL,(size_t []) {s,c,s,c,s,w},NULL,6,-1.0,0);
	//x69823
	leftlookupandpush(9423,t2_12,transarray[1],NULL,2,0);
	pushrhs(gchwu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,s,w},6),NULL,(size_t []) {s,c,s,c,s,w},NULL,6,-1.0,0);
	//x69826
	pushlhs(t2_14,2,0,0);
	pushrhs(ghcpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,u,s,c,s},6),NULL,(size_t []) {s,c,u,s,c,s},NULL,6,-1.0,0);
	//x69832
	pushlhs(t2hat_1,2,0,0);
	pushrhs(gachww,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,s,w},6),NULL,(size_t []) {s,c,s,c,s,w},NULL,6,1.0,0);
	//x69833
	pushlhs(t2hat_0,2,0,0);
	pushrhs(gachwu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,s,w},6),NULL,(size_t []) {s,c,s,c,s,w},NULL,6,1.0,0);
	//x69834
	pushlhs(t2hat_1,2,0,0);
	pushrhs(gachuw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,s,u},6),NULL,(size_t []) {s,c,s,c,s,u},NULL,6,1.0,0);
	//x69835
	pushlhs(t2hat_0,2,0,0);
	pushrhs(gachuu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,s,u},6),NULL,(size_t []) {s,c,s,c,s,u},NULL,6,1.0,0);
	//x69841
	pushlhs(t2_2,2,0,0);
	pushrhs(gucww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u,c,w},6),NULL,(size_t []) {s,s,s,u,c,w},NULL,6,-1.0,0);
	//x69870
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcup,retrieveres(449),retrieveres(1307)},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x69879
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(727),retrieveres(728),retrieveres(1163),ghcuh},(double []) {-1.0,-1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[2],transarray[8]},NULL,4),0,0,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x69882
	leftlookupandpush(6767,t2_0,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchpu},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,-1.0,0);
	//x69885
	pushlhs(t2hat_3,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcppw,retrieveres(484),retrieveres(737)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,u,c,s,s},6),NULL,(size_t []) {s,c,u,c,s,s},NULL,6,1.0,0);
	//x69886
	pushlhs(t2hat_1,2,0,0);
	pushrhs(gcupw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,u,s},6),NULL,(size_t []) {s,c,s,c,u,s},NULL,6,-1.0,0);
	//x69887
	pushlhs(t2hat_0,2,0,0);
	pushrhs(gcupu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,u,s},6),NULL,(size_t []) {s,c,s,c,u,s},NULL,6,-1.0,0);
	//x69888
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(958),retrieveres(959)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {u,s,c,s,c,s},6),NULL,(size_t []) {u,s,c,s,c,s},NULL,6,1.0,0);
	//x69889
	leftlookupandpush(9005,t2hat_15,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(559),retrieveres(734),gxchp},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {c,s,u,s,c,s},6),NULL,(size_t []) {c,s,u,s,c,s},NULL,6,1.0,0);
	//x69890
	leftlookupandpush(9112,t2hat_5,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(962),retrieveres(963),gxccp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,c,c,s},6),NULL,(size_t []) {s,s,u,c,c,s},NULL,6,1.0,0);
	//x69891
	pushlhs(arraytranspose(t3_7,transarray[27],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {gachpw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,u,c,s},6),NULL,(size_t []) {s,c,s,u,c,s},NULL,6,-1.0,0);
	//x69901
	leftlookupandpush(9187,t2_11,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaccww},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,w},4),NULL,(size_t []) {s,s,c,w},NULL,4,-1.0,0);
	//x69903
	leftlookupandpush(9188,t2_10,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaccwu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,w},4),NULL,(size_t []) {s,s,c,w},NULL,4,-1.0,0);
	//x69905
	leftlookupandpush(9137,t2_9,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaccwp},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,w},4),NULL,(size_t []) {s,s,c,w},NULL,4,-1.0,0);
	//x69906
	leftlookupandpush(9189,t2_2,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gachww},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,w},4),NULL,(size_t []) {s,s,c,w},NULL,4,1.0,0);
	//x69907
	leftlookupandpush(9190,t2_1,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gachuw},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,w},4),NULL,(size_t []) {s,s,c,w},NULL,4,1.0,0);
	//x69912
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpup,retrieveres(522),retrieveres(987),retrieveres(1003)},(double []) {-1.0,1.0,1.0,-1.0},(size_t *[]) {NULL,transarray[9],transarray[9],transarray[9]},NULL,4),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x69920
	leftlookupandpush(9453,t2_11,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaccuw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,-1.0,0);
	//x69922
	leftlookupandpush(9454,t2_10,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaccuu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,-1.0,0);
	//x69924
	leftlookupandpush(9455,t2_9,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaccup},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,-1.0,0);
	//x69925
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(729),retrieveres(1065),ghchu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x69926
	leftlookupandpush(9456,t2_2,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gachwu},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x69927
	leftlookupandpush(9457,t2_1,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gachuu},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x69928
	leftlookupandpush(9378,t2_0,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gachpu},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x69931
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpww,retrieveres(576),retrieveres(970)},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,w},4),NULL,(size_t []) {c,c,s,w},NULL,4,1.0,0);
	//x69934
	leftlookupandpush(9246,t2_47,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gacxww},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,w},4),NULL,(size_t []) {c,s,c,w},NULL,4,1.0,0);
	//x69935
	leftlookupandpush(9247,t2hat_16,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcxww},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,w},4),NULL,(size_t []) {c,s,c,w},NULL,4,1.0,0);
	//x69936
	leftlookupandpush(9248,t2_46,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gacxwu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,w},4),NULL,(size_t []) {c,s,c,w},NULL,4,1.0,0);
	//x69937
	leftlookupandpush(9249,t2hat_15,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcxwu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,w},4),NULL,(size_t []) {c,s,c,w},NULL,4,1.0,0);
	//x69938
	leftlookupandpush(9250,t2_45,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gacxwp},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,w},4),NULL,(size_t []) {c,s,c,w},NULL,4,1.0,0);
	//x69940
	leftlookupandpush(9287,t2_38,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaccww},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,w},4),NULL,(size_t []) {c,s,c,w},NULL,4,1.0,0);
	//x69941
	leftlookupandpush(9252,t2hat_11,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccww},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,w},4),NULL,(size_t []) {c,s,c,w},NULL,4,-1.0,0);
	//x69942
	leftlookupandpush(9288,t2_37,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaccwu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,w},4),NULL,(size_t []) {c,s,c,w},NULL,4,1.0,0);
	//x69944
	leftlookupandpush(9291,t2_15,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gachww},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,w},4),NULL,(size_t []) {c,s,c,w},NULL,4,1.0,0);
	//x69945
	leftlookupandpush(9255,t2hat_1,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchww},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,w},4),NULL,(size_t []) {c,s,c,w},NULL,4,-1.0,0);
	//x69946
	leftlookupandpush(9292,t2_12,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gachwu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,w},4),NULL,(size_t []) {c,s,c,w},NULL,4,1.0,0);
	//x69951
	leftlookupandpush(9467,t2_47,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gacxuw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x69953
	leftlookupandpush(9469,t2_46,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gacxuu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x69955
	leftlookupandpush(9471,t2_45,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gacxup},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x69957
	leftlookupandpush(9472,t2_38,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaccuw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x69959
	leftlookupandpush(9474,t2_37,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaccuu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x69961
	leftlookupandpush(9379,t2_36,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaccup},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x69962
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1166),retrieveres(1167),ghccu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,c,c,u},4),NULL,(size_t []) {s,c,c,u},NULL,4,-1.0,0);
	//x69963
	leftlookupandpush(9475,t2_15,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gachuw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x69965
	leftlookupandpush(9477,t2_12,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gachuu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x69967
	leftlookupandpush(9450,t2hat_15,transarray[3],NULL,2,0);
	pushrhs(gxcpp,0,0,0);
	pushres(initializeanything((size_t []) {c,s,u,c,s,s},6),NULL,(size_t []) {c,s,u,c,s,s},NULL,6,-1.0,0);
	//x69996
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1333),retrieveres(1072)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s,x,c},6),NULL,(size_t []) {c,s,s,s,x,c},NULL,6,1.0,0);
	//x69998
	pushlhs(t2hat_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(444),retrieveres(926),gcxhw},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,c},6),NULL,(size_t []) {s,c,s,s,x,c},NULL,6,1.0,0);
	//x70000
	leftlookupandpush(9435,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(517),retrieveres(973),gxchw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,x},6),NULL,(size_t []) {s,c,s,s,c,x},NULL,6,-1.0,0);
	//x70002
	pushlhs(t2_2,2,0,0);
	pushrhs(gxccw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,c,c},6),NULL,(size_t []) {s,s,s,x,c,c},NULL,6,1.0,0);
	//x70004
	leftlookupandpush(9413,t3_8,transarray[22],NULL,3,0);
	pushrhs(gcxww,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,c,x},6),NULL,(size_t []) {s,s,c,s,c,x},NULL,6,1.0,0);
	//x70005
	leftlookupandpush(9414,t3_6,transarray[22],NULL,3,0);
	pushrhs(gcxuw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,c,x},6),NULL,(size_t []) {s,s,c,s,c,x},NULL,6,1.0,0);
	//x70006
	leftlookupandpush(9415,t3_7,transarray[22],NULL,3,0);
	pushrhs(gcxwu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,c,x},6),NULL,(size_t []) {s,s,c,s,c,x},NULL,6,1.0,0);
	//x70008
	leftlookupandpush(9417,t3_1,transarray[22],NULL,3,0);
	pushrhs(gcxpw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,c,x},6),NULL,(size_t []) {s,s,c,s,c,x},NULL,6,1.0,0);
	//x70022
	pushlhs(t2_2,2,0,0);
	pushrhs(gacxww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,x,w},6),NULL,(size_t []) {s,s,s,c,x,w},NULL,6,1.0,0);
	//x70023
	pushlhs(t2_1,2,0,0);
	pushrhs(gacxwu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,x,w},6),NULL,(size_t []) {s,s,s,c,x,w},NULL,6,1.0,0);
	//x70026
	pushlhs(t2_2,2,0,0);
	pushrhs(gacxuw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,x,u},6),NULL,(size_t []) {s,s,s,c,x,u},NULL,6,1.0,0);
	//x70027
	pushlhs(t2_1,2,0,0);
	pushrhs(gacxuu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,x,u},6),NULL,(size_t []) {s,s,s,c,x,u},NULL,6,1.0,0);
	//x70030
	pushlhs(t2_2,2,0,0);
	pushrhs(gacxpw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,x,s},6),NULL,(size_t []) {s,s,s,c,x,s},NULL,6,1.0,0);
	//x70031
	pushlhs(t2_1,2,0,0);
	pushrhs(gacxpu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,x,s},6),NULL,(size_t []) {s,s,s,c,x,s},NULL,6,1.0,0);
	//x70046
	leftlookupandpush(9490,t2_15,transarray[1],NULL,2,0);
	pushrhs(gacxww,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,x,w},6),NULL,(size_t []) {s,c,s,c,x,w},NULL,6,-1.0,0);
	//x70047
	leftlookupandpush(9436,t2_12,transarray[1],NULL,2,0);
	pushrhs(gacxwu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,x,w},6),NULL,(size_t []) {s,c,s,c,x,w},NULL,6,-1.0,0);
	//x70048
	leftlookupandpush(9502,t2_15,transarray[1],NULL,2,0);
	pushrhs(gxcww,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x,c,w},6),NULL,(size_t []) {s,c,s,x,c,w},NULL,6,1.0,0);
	//x70049
	leftlookupandpush(9503,t2_12,transarray[1],NULL,2,0);
	pushrhs(gxcwu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x,c,w},6),NULL,(size_t []) {s,c,s,x,c,w},NULL,6,1.0,0);
	//x70050
	leftlookupandpush(9504,t2_15,transarray[1],NULL,2,0);
	pushrhs(gacxuw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,x,u},6),NULL,(size_t []) {s,c,s,c,x,u},NULL,6,-1.0,0);
	//x70051
	leftlookupandpush(9505,t2_12,transarray[1],NULL,2,0);
	pushrhs(gacxuu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,x,u},6),NULL,(size_t []) {s,c,s,c,x,u},NULL,6,-1.0,0);
	//x70052
	leftlookupandpush(9506,t2_15,transarray[1],NULL,2,0);
	pushrhs(gxcuw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x,c,u},6),NULL,(size_t []) {s,c,s,x,c,u},NULL,6,-1.0,0);
	//x70053
	leftlookupandpush(9507,t2_12,transarray[1],NULL,2,0);
	pushrhs(gxcuu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x,c,u},6),NULL,(size_t []) {s,c,s,x,c,u},NULL,6,-1.0,0);
	//x70054
	leftlookupandpush(9508,t2_15,transarray[1],NULL,2,0);
	pushrhs(gacxpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,x,s},6),NULL,(size_t []) {s,c,s,c,x,s},NULL,6,-1.0,0);
	//x70055
	leftlookupandpush(9509,t2_12,transarray[1],NULL,2,0);
	pushrhs(gacxpu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,x,s},6),NULL,(size_t []) {s,c,s,c,x,s},NULL,6,-1.0,0);
	//x70060
	pushlhs(t2hat_1,2,0,0);
	pushrhs(gcxww,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,x,w},6),NULL,(size_t []) {s,c,s,c,x,w},NULL,6,1.0,0);
	//x70061
	pushlhs(t2hat_0,2,0,0);
	pushrhs(gcxwu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,x,w},6),NULL,(size_t []) {s,c,s,c,x,w},NULL,6,1.0,0);
	//x70062
	pushlhs(t2hat_1,2,0,0);
	pushrhs(gcxuw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,x,u},6),NULL,(size_t []) {s,c,s,c,x,u},NULL,6,1.0,0);
	//x70063
	pushlhs(t2hat_0,2,0,0);
	pushrhs(gcxuu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,x,u},6),NULL,(size_t []) {s,c,s,c,x,u},NULL,6,1.0,0);
	//x70074
	pushlhs(t2_2,2,0,0);
	pushrhs(gaccww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,c,w},6),NULL,(size_t []) {s,s,s,c,c,w},NULL,6,1.0,0);
	//x70075
	pushlhs(t2_1,2,0,0);
	pushrhs(gaccwu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,c,w},6),NULL,(size_t []) {s,s,s,c,c,w},NULL,6,1.0,0);
	//x70078
	pushlhs(t2_2,2,0,0);
	pushrhs(gaccuw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,c,u},6),NULL,(size_t []) {s,s,s,c,c,u},NULL,6,1.0,0);
	//x70079
	pushlhs(t2_1,2,0,0);
	pushrhs(gaccuu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,c,u},6),NULL,(size_t []) {s,s,s,c,c,u},NULL,6,1.0,0);
	//x70082
	pushlhs(t2_2,2,0,0);
	pushrhs(gaccpw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,c,s},6),NULL,(size_t []) {s,s,s,c,c,s},NULL,6,1.0,0);
	//x70083
	pushlhs(t2_1,2,0,0);
	pushrhs(gaccpu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,c,s},6),NULL,(size_t []) {s,s,s,c,c,s},NULL,6,1.0,0);
	//x70086
	pushlhs(t2_5,2,0,0);
	pushrhs(gaccpw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,u,c,c,s},6),NULL,(size_t []) {s,s,u,c,c,s},NULL,6,-1.0,0);
	//x70087
	leftlookupandpush(9510,t2_15,transarray[1],NULL,2,0);
	pushrhs(gaccww,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,c,w},6),NULL,(size_t []) {s,c,s,c,c,w},NULL,6,-1.0,0);
	//x70088
	leftlookupandpush(9511,t2_12,transarray[1],NULL,2,0);
	pushrhs(gaccwu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,c,w},6),NULL,(size_t []) {s,c,s,c,c,w},NULL,6,-1.0,0);
	//x70089
	leftlookupandpush(9523,t2_15,transarray[1],NULL,2,0);
	pushrhs(gccww,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,c,w},6),NULL,(size_t []) {s,c,s,c,c,w},NULL,6,1.0,0);
	//x70090
	leftlookupandpush(9524,t2_12,transarray[1],NULL,2,0);
	pushrhs(gccwu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,c,w},6),NULL,(size_t []) {s,c,s,c,c,w},NULL,6,1.0,0);
	//x70091
	leftlookupandpush(9525,t2_15,transarray[1],NULL,2,0);
	pushrhs(gaccuw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,c,u},6),NULL,(size_t []) {s,c,s,c,c,u},NULL,6,-1.0,0);
	//x70092
	leftlookupandpush(9526,t2_12,transarray[1],NULL,2,0);
	pushrhs(gaccuu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,c,u},6),NULL,(size_t []) {s,c,s,c,c,u},NULL,6,-1.0,0);
	//x70093
	leftlookupandpush(9527,t2_15,transarray[1],NULL,2,0);
	pushrhs(gccuw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,c,u},6),NULL,(size_t []) {s,c,s,c,c,u},NULL,6,-1.0,0);
	//x70094
	leftlookupandpush(9528,t2_12,transarray[1],NULL,2,0);
	pushrhs(gccuu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,c,u},6),NULL,(size_t []) {s,c,s,c,c,u},NULL,6,-1.0,0);
	//x70095
	leftlookupandpush(9529,t2_15,transarray[1],NULL,2,0);
	pushrhs(gaccpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,c,s},6),NULL,(size_t []) {s,c,s,c,c,s},NULL,6,-1.0,0);
	//x70096
	leftlookupandpush(9530,t2_12,transarray[1],NULL,2,0);
	pushrhs(gaccpu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,c,s},6),NULL,(size_t []) {s,c,s,c,c,s},NULL,6,-1.0,0);
	//x70101
	pushlhs(t2hat_1,2,0,0);
	pushrhs(gccww,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,c,w},6),NULL,(size_t []) {s,c,s,c,c,w},NULL,6,1.0,0);
	//x70102
	pushlhs(t2hat_0,2,0,0);
	pushrhs(gccwu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,c,w},6),NULL,(size_t []) {s,c,s,c,c,w},NULL,6,1.0,0);
	//x70103
	pushlhs(t2hat_1,2,0,0);
	pushrhs(gccuw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,c,u},6),NULL,(size_t []) {s,c,s,c,c,u},NULL,6,1.0,0);
	//x70104
	pushlhs(t2hat_0,2,0,0);
	pushrhs(gccuu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,c,u},6),NULL,(size_t []) {s,c,s,c,c,u},NULL,6,1.0,0);
	//x70116
	pushlhs(t2hat_3,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(726),retrieveres(739),gchhw},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s,s,c},6),NULL,(size_t []) {s,c,u,s,s,c},NULL,6,1.0,0);
	//x70117
	pushlhs(t1_0,0,0,0);
	pushrhs(retrieveres(1334),4,1,0);
	pushres(initializeanything((size_t []) {s,s,c,u,c,s},6),NULL,(size_t []) {s,s,c,u,c,s},NULL,6,1.0,0);
	//x70118
	leftlookupandpush(9019,t2_16,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1063),retrieveres(1064),ghchw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s,c,s},6),NULL,(size_t []) {s,c,u,s,c,s},NULL,6,1.0,0);
	//x70119
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1164),retrieveres(1165),ghccw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,c,c,s},6),NULL,(size_t []) {s,s,u,c,c,s},NULL,6,-1.0,0);
	//x70120
	leftlookupandpush(7586,t3_3,transarray[22],NULL,3,0);
	pushrhs(gchpw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,u,c,s},6),NULL,(size_t []) {s,s,c,u,c,s},NULL,6,-1.0,0);
	//x70121
	leftlookupandpush(7587,t3_7,transarray[24],NULL,3,0);
	pushrhs(gchwp,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,u,c,s},6),NULL,(size_t []) {s,s,c,u,c,s},NULL,6,1.0,0);
	//x70122
	pushlhs(t2_2,2,0,0);
	pushrhs(gachww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,s,w},6),NULL,(size_t []) {s,s,s,c,s,w},NULL,6,1.0,0);
	//x70123
	pushlhs(t2_1,2,0,0);
	pushrhs(gachwu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,s,w},6),NULL,(size_t []) {s,s,s,c,s,w},NULL,6,1.0,0);
	//x70124
	pushlhs(t2_2,2,0,0);
	pushrhs(ghcww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s,c,w},6),NULL,(size_t []) {s,s,s,s,c,w},NULL,6,1.0,0);
	//x70125
	pushlhs(t2_1,2,0,0);
	pushrhs(ghcwu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s,c,w},6),NULL,(size_t []) {s,s,s,s,c,w},NULL,6,1.0,0);
	//x70126
	pushlhs(t2_2,2,0,0);
	pushrhs(gachuw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,s,u},6),NULL,(size_t []) {s,s,s,c,s,u},NULL,6,1.0,0);
	//x70127
	pushlhs(t2_1,2,0,0);
	pushrhs(gachuu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,s,u},6),NULL,(size_t []) {s,s,s,c,s,u},NULL,6,1.0,0);
	//x70128
	pushlhs(t2_2,2,0,0);
	pushrhs(ghcuw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s,c,u},6),NULL,(size_t []) {s,s,s,s,c,u},NULL,6,-1.0,0);
	//x70129
	pushlhs(t2_1,2,0,0);
	pushrhs(ghcuu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s,c,u},6),NULL,(size_t []) {s,s,s,s,c,u},NULL,6,-1.0,0);
	//x70130
	leftlookupandpush(9531,t2_15,transarray[1],NULL,2,0);
	pushrhs(gachww,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,s,w},6),NULL,(size_t []) {s,c,s,c,s,w},NULL,6,-1.0,0);
	//x70131
	leftlookupandpush(9532,t2_12,transarray[1],NULL,2,0);
	pushrhs(gachwu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,s,w},6),NULL,(size_t []) {s,c,s,c,s,w},NULL,6,-1.0,0);
	//x70132
	leftlookupandpush(9551,t2_15,transarray[1],NULL,2,0);
	pushrhs(gachuw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,s,u},6),NULL,(size_t []) {s,c,s,c,s,u},NULL,6,-1.0,0);
	//x70133
	leftlookupandpush(9552,t2_12,transarray[1],NULL,2,0);
	pushrhs(gachuu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,s,u},6),NULL,(size_t []) {s,c,s,c,s,u},NULL,6,-1.0,0);
	//x70134
	leftlookupandpush(9539,t2_16,transarray[1],NULL,2,0);
	pushrhs(gachpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,u,c,s,s},6),NULL,(size_t []) {s,c,u,c,s,s},NULL,6,1.0,0);
	//x70135
	pushlhs(t1_2,0,0,0);
	pushrhs(gachww,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,w},4),NULL,(size_t []) {s,c,s,w},NULL,4,1.0,0);
	//x70136
	pushlhs(t1_1,0,0,0);
	pushrhs(gachwu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,w},4),NULL,(size_t []) {s,c,s,w},NULL,4,1.0,0);
	//x70137
	pushlhs(t1_2,0,0,0);
	pushrhs(gachuw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x70138
	pushlhs(t1_1,0,0,0);
	pushrhs(gachuu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x70139
	pushlhs(t1_0,0,0,0);
	pushrhs(gachup,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x70140
	pushlhs(t2hat_1,2,0,0);
	pushrhs(gchww,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,s,w},6),NULL,(size_t []) {s,c,s,c,s,w},NULL,6,1.0,0);
	//x70141
	pushlhs(t2hat_0,2,0,0);
	pushrhs(gchwu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,s,w},6),NULL,(size_t []) {s,c,s,c,s,w},NULL,6,1.0,0);
	//x70142
	pushlhs(t2hat_1,2,0,0);
	pushrhs(gchuw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,s,u},6),NULL,(size_t []) {s,c,s,c,s,u},NULL,6,1.0,0);
	//x70143
	pushlhs(t2hat_0,2,0,0);
	pushrhs(gchuu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,s,u},6),NULL,(size_t []) {s,c,s,c,s,u},NULL,6,1.0,0);
	//x70270
	pushlhs(t1_0,0,0,0);
	pushrhs(gahcup,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,-1.0,0);
	//x70528
	pushlhs(t2_1,2,0,0);
	pushrhs(gaxcwu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,c,w},6),NULL,(size_t []) {s,s,s,x,c,w},NULL,6,1.0,0);
	//x70538
	leftlookupandpush(9367,t2_21,transarray[3],NULL,2,0);
	pushrhs(gxcpu,0,0,0);
	pushres(initializeanything((size_t []) {s,u,s,c,s,u},6),NULL,(size_t []) {s,u,s,c,s,u},NULL,6,-1.0,0);
	//x70539
	leftlookupandpush(9374,t2_19,transarray[3],NULL,2,0);
	pushrhs(gaxcpu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,u,c,s,u},6),NULL,(size_t []) {s,s,u,c,s,u},NULL,6,-1.0,0);
	//x70542
	pushlhs(t2_2,2,0,0);
	pushrhs(gaxcuw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,c,u},6),NULL,(size_t []) {s,s,s,x,c,u},NULL,6,1.0,0);
	//x70543
	pushlhs(t2_1,2,0,0);
	pushrhs(gaxcuu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,c,u},6),NULL,(size_t []) {s,s,s,x,c,u},NULL,6,1.0,0);
	//x70548
	pushlhs(t2_5,2,0,0);
	pushrhs(gchuw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,u,c,s,u},6),NULL,(size_t []) {s,s,u,c,s,u},NULL,6,-1.0,0);
	//x70549
	leftlookupandpush(9567,t2_21,transarray[3],NULL,2,0);
	pushrhs(gaxcpu,0,0,0);
	pushres(initializeanything((size_t []) {s,u,s,c,s,u},6),NULL,(size_t []) {s,u,s,c,s,u},NULL,6,-1.0,0);
	//x70550
	leftlookupandpush(9568,t2_19,transarray[3],NULL,2,0);
	pushrhs(gxcpu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,u,c,s,u},6),NULL,(size_t []) {s,s,u,c,s,u},NULL,6,-1.0,0);
	//x70559
	pushlhs(t2_5,2,0,0);
	pushrhs(gahcuw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,u,s,c,u},6),NULL,(size_t []) {s,s,u,s,c,u},NULL,6,1.0,0);
	//x70560
	leftlookupandpush(9451,t2hat_5,transarray[3],NULL,2,0);
	pushrhs(gxcup,0,0,0);
	pushres(initializeanything((size_t []) {s,s,u,c,u,s},6),NULL,(size_t []) {s,s,u,c,u,s},NULL,6,1.0,0);
	//x70567
	pushlhs(t2_5,2,0,0);
	pushrhs(ghcuw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,u,s,c,u},6),NULL,(size_t []) {s,s,u,s,c,u},NULL,6,-1.0,0);
	//x70568
	leftlookupandpush(9572,t2_21,transarray[3],NULL,2,0);
	pushrhs(gxcpp,0,0,0);
	pushres(initializeanything((size_t []) {s,u,s,c,s,s},6),NULL,(size_t []) {s,u,s,c,s,s},NULL,6,-1.0,0);
	//x70574
	pushlhs(t2_2,2,0,0);
	pushrhs(gaxcpw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,c,s},6),NULL,(size_t []) {s,s,s,x,c,s},NULL,6,1.0,0);
	//x70575
	pushlhs(t2_1,2,0,0);
	pushrhs(gaxcpu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,c,s},6),NULL,(size_t []) {s,s,s,x,c,s},NULL,6,1.0,0);
	//x70580
	pushlhs(t2_5,2,0,0);
	pushrhs(gchpw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,u,c,s,s},6),NULL,(size_t []) {s,s,u,c,s,s},NULL,6,-1.0,0);
	//x70586
	pushlhs(t1_0,0,0,1);
	pushrhs(gahcup,0,0,0);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,-1.0,0);
	//x70594
	leftlookupandpush(9238,t2_22,transarray[3],NULL,2,0);
	pushrhs(gxcpp,0,0,0);
	pushres(initializeanything((size_t []) {s,u,u,c,s,s},6),NULL,(size_t []) {s,u,u,c,s,s},NULL,6,1.0,0);
	//x70595
	pushlhs(t1_7,0,0,1);
	pushrhs(gaxcwp,0,0,0);
	pushres(initializeanything((size_t []) {u,c,w,s},4),NULL,(size_t []) {u,c,w,s},NULL,4,1.0,0);
	//x70676
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1137),retrieveres(1138),gcccp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,c,c},4),NULL,(size_t []) {s,c,c,c},NULL,4,1.0,0);
	//x70689
	pushlhs(t1_0,0,0,0);
	pushrhs(gccup,2,1,0);
	pushres(initializeanything((size_t []) {s,c,c,u},4),NULL,(size_t []) {s,c,c,u},NULL,4,1.0,0);
	//x70947
	leftlookupandpush(9554,t2_12,transarray[1],NULL,2,0);
	pushrhs(gaxcwu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x,c,w},6),NULL,(size_t []) {s,c,s,x,c,w},NULL,6,-1.0,0);
	//x70950
	leftlookupandpush(9553,t2_15,transarray[1],NULL,2,0);
	pushrhs(gaxcuw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x,c,u},6),NULL,(size_t []) {s,c,s,x,c,u},NULL,6,-1.0,0);
	//x70951
	leftlookupandpush(9586,t2_12,transarray[1],NULL,2,0);
	pushrhs(gaxcuu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x,c,u},6),NULL,(size_t []) {s,c,s,x,c,u},NULL,6,-1.0,0);
	//x70961
	leftlookupandpush(9587,t2_15,transarray[1],NULL,2,0);
	pushrhs(gaxcpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x,c,s},6),NULL,(size_t []) {s,c,s,x,c,s},NULL,6,-1.0,0);
	//x70962
	leftlookupandpush(9588,t2_12,transarray[1],NULL,2,0);
	pushrhs(gaxcpu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x,c,s},6),NULL,(size_t []) {s,c,s,x,c,s},NULL,6,-1.0,0);
	//x70967
	pushlhs(t2_14,2,0,0);
	pushrhs(gchpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,u,c,s,s},6),NULL,(size_t []) {s,c,u,c,s,s},NULL,6,1.0,0);
	//x70993
	pushlhs(t1_1,0,0,0);
	pushrhs(gaxcpu,2,1,0);
	pushres(initializeanything((size_t []) {s,x,c,s},4),NULL,(size_t []) {s,x,c,s},NULL,4,1.0,0);
	//x71235
	pushlhs(t2hat_0,2,0,0);
	pushrhs(gaxcwu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x,c,w},6),NULL,(size_t []) {s,c,s,x,c,w},NULL,6,1.0,0);
	//x71239
	pushlhs(t2hat_1,2,0,0);
	pushrhs(gaxcuw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x,c,u},6),NULL,(size_t []) {s,c,s,x,c,u},NULL,6,1.0,0);
	//x71240
	pushlhs(t2hat_0,2,0,0);
	pushrhs(gaxcuu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x,c,u},6),NULL,(size_t []) {s,c,s,x,c,u},NULL,6,1.0,0);
	//x71342
	pushlhs(t2_14,2,0,0);
	pushrhs(gaccpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,u,c,c,s},6),NULL,(size_t []) {s,c,u,c,c,s},NULL,6,0.5,0);
	//x71368
	leftlookupandpush(9555,t2_16,transarray[1],NULL,2,0);
	pushrhs(gccpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,u,c,c,s},6),NULL,(size_t []) {s,c,u,c,c,s},NULL,6,1.0,0);
	//x71374
	pushlhs(t2hat_3,2,0,0);
	pushrhs(gccpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,u,c,c,s},6),NULL,(size_t []) {s,c,u,c,c,s},NULL,6,-1.0,0);
	//x71384
	pushlhs(t2_2,2,0,0);
	pushrhs(ghuww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s,u,w},6),NULL,(size_t []) {s,s,s,s,u,w},NULL,6,-1.0,0);
	//x71385
	pushlhs(t2_1,2,0,0);
	pushrhs(ghuwu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s,u,w},6),NULL,(size_t []) {s,s,s,s,u,w},NULL,6,-1.0,0);
	//x71386
	pushlhs(t2_2,2,0,0);
	pushrhs(ghuuw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s,u,u},6),NULL,(size_t []) {s,s,s,s,u,u},NULL,6,-1.0,0);
	//x71387
	pushlhs(t2_1,2,0,0);
	pushrhs(ghuuu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s,u,u},6),NULL,(size_t []) {s,s,s,s,u,u},NULL,6,-1.0,0);
	//x71388
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1335)},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,s,s},6),NULL,(size_t []) {s,s,s,u,s,s},NULL,6,1.0,0);
	//x71389
	pushlhs(t2_2,2,0,0);
	pushrhs(ghupw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s,u,s},6),NULL,(size_t []) {s,s,s,s,u,s},NULL,6,-1.0,0);
	//x71390
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpw,retrieveres(774),retrieveres(775)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s,s,s},6),NULL,(size_t []) {s,s,u,s,s,s},NULL,6,1.0,0);
	//x71391
	pushlhs(t2_1,2,0,0);
	pushrhs(ghupu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s,u,s},6),NULL,(size_t []) {s,s,s,s,u,s},NULL,6,-1.0,0);
	//x71392
	pushlhs(t2_4,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpu,retrieveres(776),retrieveres(777)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s,s,s},6),NULL,(size_t []) {s,s,u,s,s,s},NULL,6,1.0,0);
	//x71394
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(898),retrieveres(899)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {u,s,s,s,s,s},6),NULL,(size_t []) {u,s,s,s,s,s},NULL,6,1.0,0);
	//x71395
	leftlookupandpush(9573,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(406),retrieveres(407),gxhhp},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,s,s},6),NULL,(size_t []) {s,s,u,s,s,s},NULL,6,1.0,0);
	//x71396
	leftlookupandpush(9577,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(408),retrieveres(409),gaxhhp},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s,s,s},6),NULL,(size_t []) {s,u,s,s,s,s},NULL,6,1.0,0);
	//x71397
	leftlookupandpush(8954,t3_12,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxhwp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,s,s},6),NULL,(size_t []) {s,s,s,u,s,s},NULL,6,-1.0,0);
	//x71398
	leftlookupandpush(8955,t3_15,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gahxpw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,s,s},6),NULL,(size_t []) {s,s,u,s,s,s},NULL,6,-1.0,0);
	//x71399
	leftlookupandpush(8956,t3_11,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxhup},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,s,s},6),NULL,(size_t []) {s,s,s,u,s,s},NULL,6,1.0,0);
	//x71400
	leftlookupandpush(8957,t3_14,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gahxpu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,s,s},6),NULL,(size_t []) {s,s,u,s,s,s},NULL,6,-1.0,0);
	//x71401
	leftlookupandpush(8958,t3_9,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxhpp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,s,s},6),NULL,(size_t []) {s,s,s,u,s,s},NULL,6,1.0,0);
	//x71402
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(904),retrieveres(905)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {u,s,s,s,s,s},6),NULL,(size_t []) {u,s,s,s,s,s},NULL,6,1.0,0);
	//x71403
	leftlookupandpush(9002,t2_10,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(477),retrieveres(478),retrieveres(807),gchhp},(double []) {1.0,1.0,-1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[10],transarray[11]},NULL,4),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,s,s},6),NULL,(size_t []) {s,s,u,s,s,s},NULL,6,1.0,0);
	//x71404
	leftlookupandpush(8998,t2_12,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(778),retrieveres(779),gachhp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s,s,s},6),NULL,(size_t []) {s,u,s,s,s,s},NULL,6,1.0,0);
	//x71405
	leftlookupandpush(8960,t3_3,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gchwp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,s,s},6),NULL,(size_t []) {s,s,s,u,s,s},NULL,6,-1.0,0);
	//x71406
	leftlookupandpush(8961,t3_6,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gahcpw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,s,s},6),NULL,(size_t []) {s,s,u,s,s,s},NULL,6,-1.0,0);
	//x71407
	leftlookupandpush(8962,t3_2,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gchup},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,s,s},6),NULL,(size_t []) {s,s,s,u,s,s},NULL,6,1.0,0);
	//x71408
	leftlookupandpush(8963,t3_5,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gahcpu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,s,s},6),NULL,(size_t []) {s,s,u,s,s,s},NULL,6,-1.0,0);
	//x71409
	leftlookupandpush(8964,t3_0,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gchpp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,s,s},6),NULL,(size_t []) {s,s,s,u,s,s},NULL,6,1.0,0);
	//x71411
	leftlookupandpush(9589,t2_15,transarray[1],NULL,2,0);
	pushrhs(ghupw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,u,s},6),NULL,(size_t []) {s,c,s,s,u,s},NULL,6,1.0,0);
	//x71412
	pushlhs(t2_14,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpw,retrieveres(774),retrieveres(775)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s,s,s},6),NULL,(size_t []) {s,c,u,s,s,s},NULL,6,-1.0,0);
	//x71413
	leftlookupandpush(9590,t2_12,transarray[1],NULL,2,0);
	pushrhs(ghupu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,u,s},6),NULL,(size_t []) {s,c,s,s,u,s},NULL,6,1.0,0);
	//x71414
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(917),retrieveres(918)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {u,s,c,s,s,s},6),NULL,(size_t []) {u,s,c,s,s,s},NULL,6,1.0,0);
	//x71415
	leftlookupandpush(9381,t2_46,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(406),retrieveres(407),gxhhp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {c,s,u,s,s,s},6),NULL,(size_t []) {c,s,u,s,s,s},NULL,6,1.0,0);
	//x71416
	leftlookupandpush(9610,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(433),retrieveres(434),gaxhcp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,u,s,c,s,s},6),NULL,(size_t []) {s,u,s,c,s,s},NULL,6,-1.0,0);
	//x71417
	leftlookupandpush(9368,t3_26,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxhpp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,u,s,s},6),NULL,(size_t []) {c,s,s,u,s,s},NULL,6,-1.0,0);
	//x71418
	pushlhs(t1_2,0,0,0);
	pushrhs(ghuww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,-1.0,0);
	//x71419
	pushlhs(t1_1,0,0,0);
	pushrhs(ghuwu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,-1.0,0);
	//x71422
	pushlhs(t2hat_1,2,0,0);
	pushrhs(guhpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u,s,s},6),NULL,(size_t []) {s,c,s,u,s,s},NULL,6,-1.0,0);
	//x71423
	pushlhs(t2hat_0,2,0,0);
	pushrhs(guhpu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u,s,s},6),NULL,(size_t []) {s,c,s,u,s,s},NULL,6,-1.0,0);
	//x71424
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(964),retrieveres(965)},(double []) {1.0,1.0},(size_t *[]) {transarray[12],transarray[12]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {u,s,c,s,s,s},6),NULL,(size_t []) {u,s,c,s,s,s},NULL,6,1.0,0);
	//x71425
	leftlookupandpush(9628,t2_46,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(561),retrieveres(794),gxhph},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {c,s,u,s,s,s},6),NULL,(size_t []) {c,s,u,s,s,s},NULL,6,1.0,0);
	//x71426
	leftlookupandpush(9609,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(816),retrieveres(817),gxhpc},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,c,s,s},6),NULL,(size_t []) {s,s,u,c,s,s},NULL,6,1.0,0);
	//x71427
	leftlookupandpush(9375,t3_6,transarray[21],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,u,s,s,s},6),NULL,(size_t []) {s,c,u,s,s,s},NULL,6,1.0,0);
	//x71428
	pushlhs(t1_2,0,0,0);
	pushrhs(guhww,2,1,0);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x71429
	pushlhs(t1_1,0,0,0);
	pushrhs(guhwu,2,1,0);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x71468
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {guhpp,retrieveres(1325)},(double []) {1.0,-1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x71473
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(562),retrieveres(563),retrieveres(998),gchph},(double []) {-1.0,-1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[2],transarray[8]},NULL,4),0,0,1);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x71476
	leftlookupandpush(9221,t2_10,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchpp},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,-1.0,0);
	//x71478
	leftlookupandpush(9223,t2_4,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,-1.0,0);
	//x71479
	leftlookupandpush(4153,t2_1,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpp},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,-1.0,0);
	//x71480
	leftlookupandpush(9637,t2_19,transarray[3],NULL,2,0);
	pushrhs(gxhpp,0,0,0);
	pushres(initializeanything((size_t []) {s,s,u,s,s,s},6),NULL,(size_t []) {s,s,u,s,s,s},NULL,6,1.0,0);
	//x71481
	leftlookupandpush(9617,t2_10,transarray[3],NULL,2,0);
	pushrhs(gchpp,0,0,0);
	pushres(initializeanything((size_t []) {s,s,u,s,s,s},6),NULL,(size_t []) {s,s,u,s,s,s},NULL,6,1.0,0);
	//x71519
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1012),retrieveres(1013),gchpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,1.0,0);
	//x71521
	leftlookupandpush(9311,t2_40,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchpu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x71522
	leftlookupandpush(9312,t2_37,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchpp},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x71524
	leftlookupandpush(9314,t2_13,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x71525
	leftlookupandpush(7912,t2_12,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpp},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x71526
	leftlookupandpush(9636,t2_46,transarray[3],NULL,2,0);
	pushrhs(gxhpp,0,0,0);
	pushres(initializeanything((size_t []) {c,s,u,s,s,s},6),NULL,(size_t []) {c,s,u,s,s,s},NULL,6,-1.0,0);
	//x71549
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1080),retrieveres(1081)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,x},6),NULL,(size_t []) {c,s,s,s,s,x},NULL,6,1.0,0);
	//x71551
	pushlhs(t2hat_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(752),retrieveres(753),gxhhw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,x},6),NULL,(size_t []) {s,c,s,s,s,x},NULL,6,1.0,0);
	//x71553
	leftlookupandpush(9624,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(798),retrieveres(976),ghxhw},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,s},6),NULL,(size_t []) {s,c,s,s,x,s},NULL,6,1.0,0);
	//x71555
	pushlhs(t2_2,2,0,0);
	pushrhs(ghxcw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s,x,c},6),NULL,(size_t []) {s,s,s,s,x,c},NULL,6,1.0,0);
	//x71557
	leftlookupandpush(9492,t3_8,transarray[22],NULL,3,0);
	pushrhs(gxhww,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,x,s},6),NULL,(size_t []) {s,s,c,s,x,s},NULL,6,1.0,0);
	//x71558
	leftlookupandpush(9493,t3_6,transarray[22],NULL,3,0);
	pushrhs(gxhuw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,x,s},6),NULL,(size_t []) {s,s,c,s,x,s},NULL,6,1.0,0);
	//x71559
	leftlookupandpush(9494,t3_7,transarray[22],NULL,3,0);
	pushrhs(gxhwu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,x,s},6),NULL,(size_t []) {s,s,c,s,x,s},NULL,6,1.0,0);
	//x71561
	leftlookupandpush(9495,t3_1,transarray[22],NULL,3,0);
	pushrhs(gxhpw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,x,s},6),NULL,(size_t []) {s,s,c,s,x,s},NULL,6,1.0,0);
	//x71593
	leftlookupandpush(9656,t2_15,transarray[1],NULL,2,0);
	pushrhs(ghxww,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,x,w},6),NULL,(size_t []) {s,c,s,s,x,w},NULL,6,-1.0,0);
	//x71594
	leftlookupandpush(9626,t2_12,transarray[1],NULL,2,0);
	pushrhs(ghxwu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,x,w},6),NULL,(size_t []) {s,c,s,s,x,w},NULL,6,-1.0,0);
	//x71595
	leftlookupandpush(9662,t2_15,transarray[1],NULL,2,0);
	pushrhs(ghxuw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,x,u},6),NULL,(size_t []) {s,c,s,s,x,u},NULL,6,-1.0,0);
	//x71596
	leftlookupandpush(9663,t2_12,transarray[1],NULL,2,0);
	pushrhs(ghxuu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,x,u},6),NULL,(size_t []) {s,c,s,s,x,u},NULL,6,-1.0,0);
	//x71608
	pushlhs(t2hat_1,2,0,0);
	pushrhs(gahxww,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,x,w},6),NULL,(size_t []) {s,c,s,s,x,w},NULL,6,1.0,0);
	//x71610
	pushlhs(t2hat_1,2,0,0);
	pushrhs(gxhww,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x,s,w},6),NULL,(size_t []) {s,c,s,x,s,w},NULL,6,-1.0,0);
	//x71612
	pushlhs(t2hat_1,2,0,0);
	pushrhs(gahxuw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,x,u},6),NULL,(size_t []) {s,c,s,s,x,u},NULL,6,1.0,0);
	//x71614
	pushlhs(t2hat_1,2,0,0);
	pushrhs(gxhuw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x,s,u},6),NULL,(size_t []) {s,c,s,x,s,u},NULL,6,1.0,0);
	//x71616
	pushlhs(t2hat_1,2,0,0);
	pushrhs(gahxpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,x,s},6),NULL,(size_t []) {s,c,s,s,x,s},NULL,6,1.0,0);
	//x71667
	pushlhs(t2_5,2,0,0);
	pushrhs(gchpw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,u,c,s,s},6),NULL,(size_t []) {s,s,u,c,s,s},NULL,6,1.0,0);
	//x71683
	leftlookupandpush(9664,t2_15,transarray[1],NULL,2,0);
	pushrhs(ghcww,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,c,w},6),NULL,(size_t []) {s,c,s,s,c,w},NULL,6,-1.0,0);
	//x71684
	leftlookupandpush(9665,t2_12,transarray[1],NULL,2,0);
	pushrhs(ghcwu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,c,w},6),NULL,(size_t []) {s,c,s,s,c,w},NULL,6,-1.0,0);
	//x71685
	leftlookupandpush(9672,t2_15,transarray[1],NULL,2,0);
	pushrhs(ghcuw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,c,u},6),NULL,(size_t []) {s,c,s,s,c,u},NULL,6,-1.0,0);
	//x71686
	leftlookupandpush(9673,t2_12,transarray[1],NULL,2,0);
	pushrhs(ghcuu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,c,u},6),NULL,(size_t []) {s,c,s,s,c,u},NULL,6,-1.0,0);
	//x71699
	pushlhs(t2hat_1,2,0,0);
	pushrhs(gahcww,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,c,w},6),NULL,(size_t []) {s,c,s,s,c,w},NULL,6,1.0,0);
	//x71701
	pushlhs(t2hat_1,2,0,0);
	pushrhs(gchww,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,s,w},6),NULL,(size_t []) {s,c,s,c,s,w},NULL,6,-1.0,0);
	//x71727
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(788),retrieveres(789)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s,s,s},6),NULL,(size_t []) {s,s,c,s,s,s},NULL,6,1.0,0);
	//x71733
	pushlhs(arraytranspose(t2_9,transarray[1],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(564),retrieveres(565),retrieveres(1114),ghhhp},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4]},NULL,4),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,s},6),NULL,(size_t []) {s,c,s,s,s,s},NULL,6,-1.0,0);
	//x71736
	leftlookupandpush(5868,t2_0,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(595),retrieveres(596),ghhcp},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c,s,s},6),NULL,(size_t []) {s,s,s,c,s,s},NULL,6,1.0,0);
	//x71747
	pushlhs(t2_5,2,0,0);
	pushrhs(ghhpw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,u,s,s,s},6),NULL,(size_t []) {s,s,u,s,s,s},NULL,6,1.0,0);
	//x71748
	pushlhs(t2_4,2,0,0);
	pushrhs(ghhpu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,u,s,s,s},6),NULL,(size_t []) {s,s,u,s,s,s},NULL,6,1.0,0);
	//x71751
	leftlookupandpush(9674,t2_15,transarray[1],NULL,2,0);
	pushrhs(ghhww,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,s,w},6),NULL,(size_t []) {s,c,s,s,s,w},NULL,6,-1.0,0);
	//x71752
	leftlookupandpush(9675,t2_12,transarray[1],NULL,2,0);
	pushrhs(ghhwu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,s,w},6),NULL,(size_t []) {s,c,s,s,s,w},NULL,6,-1.0,0);
	//x71755
	pushlhs(t2_14,2,0,0);
	pushrhs(ghhpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,u,s,s,s},6),NULL,(size_t []) {s,c,u,s,s,s},NULL,6,-1.0,0);
	//x71765
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(752),retrieveres(753),gxhhw},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,s,s,w},4),NULL,(size_t []) {u,s,s,w},NULL,4,-1.0,0);
	//x71766
	leftlookupandpush(9066,t2_23,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahxww},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,-1.0,0);
	//x71767
	leftlookupandpush(9163,t2hat_8,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhww},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x71768
	leftlookupandpush(9068,t2_22,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahxuw},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,-1.0,0);
	//x71769
	leftlookupandpush(9164,t2hat_7,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhuw},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,-1.0,0);
	//x71770
	leftlookupandpush(9048,t2_21,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahxpw},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,-1.0,0);
	//x71771
	leftlookupandpush(9165,t2hat_5,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhpw},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,-1.0,0);
	//x71772
	leftlookupandpush(9224,t2_14,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahcww},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,-1.0,0);
	//x71773
	leftlookupandpush(9166,t2hat_3,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchww},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x71774
	leftlookupandpush(9225,t2_13,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahcuw},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,-1.0,0);
	//x71775
	leftlookupandpush(9167,t2hat_2,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchuw},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,-1.0,0);
	//x71776
	pushlhs(t2hat_3,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {guhpw,retrieveres(1339)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,u,u,s,s},6),NULL,(size_t []) {s,c,u,u,s,s},NULL,6,1.0,0);
	//x71777
	leftlookupandpush(9324,t2_49,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(561),retrieveres(794),gxhph},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {c,u,u,s,s,s},6),NULL,(size_t []) {c,u,u,s,s,s},NULL,6,1.0,0);
	//x71778
	leftlookupandpush(9582,t2_22,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(816),retrieveres(817),gxhpc},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,u,u,c,s,s},6),NULL,(size_t []) {s,u,u,c,s,s},NULL,6,1.0,0);
	//x71781
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(798),retrieveres(976),gxhwh},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,s,s,w},4),NULL,(size_t []) {u,s,s,w},NULL,4,1.0,0);
	//x71782
	leftlookupandpush(9215,t2_25,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhww},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x71783
	leftlookupandpush(9216,t2_22,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhwu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x71784
	leftlookupandpush(9217,t2_19,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhwp},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x71785
	leftlookupandpush(9219,t2_16,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchww},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x71786
	leftlookupandpush(9220,t2_13,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchwu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x71787
	leftlookupandpush(9222,t2_5,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhww},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x71790
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(754),retrieveres(755),gaxhhw},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,s,s,w},4),NULL,(size_t []) {u,s,s,w},NULL,4,-1.0,0);
	//x71791
	leftlookupandpush(9687,t2_23,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhww},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x71792
	leftlookupandpush(9688,t2hat_8,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahxww},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x71793
	leftlookupandpush(9689,t2_22,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhuw},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x71794
	leftlookupandpush(9690,t2hat_7,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahxwu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,-1.0,0);
	//x71795
	leftlookupandpush(9691,t2_21,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhpw},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x71796
	leftlookupandpush(9692,t2hat_5,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahxwp},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,-1.0,0);
	//x71797
	leftlookupandpush(9693,t2_14,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchww},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x71798
	leftlookupandpush(9694,t2hat_3,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahcww},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x71800
	leftlookupandpush(9696,t2hat_2,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahcwu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,-1.0,0);
	//x71801
	leftlookupandpush(9226,t2_5,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhww},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x71802
	pushlhs(t1_5,0,0,0);
	pushrhs(guhww,2,1,0);
	pushres(initializeanything((size_t []) {c,u,s,w},4),NULL,(size_t []) {c,u,s,w},NULL,4,1.0,0);
	//x71803
	pushlhs(t1_4,0,0,0);
	pushrhs(guhwu,2,1,0);
	pushres(initializeanything((size_t []) {c,u,s,w},4),NULL,(size_t []) {c,u,s,w},NULL,4,1.0,0);
	//x71804
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1094),retrieveres(1095),gxhwc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,c,s,w},4),NULL,(size_t []) {u,c,s,w},NULL,4,-1.0,0);
	//x71807
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1092),retrieveres(1093),gaxhcw},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,c,s,w},4),NULL,(size_t []) {u,c,s,w},NULL,4,1.0,0);
	//x71809
	pushlhs(t1_7,0,0,1);
	pushrhs(gxhwp,0,0,0);
	pushres(initializeanything((size_t []) {u,s,w,s},4),NULL,(size_t []) {u,s,w,s},NULL,4,1.0,0);
	//x71823
	pushlhs(t2_5,2,0,0);
	pushrhs(gxhww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,u,x,s,w},6),NULL,(size_t []) {s,s,u,x,s,w},NULL,6,-1.0,0);
	//x71824
	pushlhs(t2_5,2,0,0);
	pushrhs(gahxww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,u,s,x,w},6),NULL,(size_t []) {s,s,u,s,x,w},NULL,6,1.0,0);
	//x71825
	pushlhs(t2_5,2,0,0);
	pushrhs(ghxww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,u,s,x,w},6),NULL,(size_t []) {s,s,u,s,x,w},NULL,6,-1.0,0);
	//x71826
	pushlhs(t2_5,2,0,0);
	pushrhs(gxhuw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,u,x,s,u},6),NULL,(size_t []) {s,s,u,x,s,u},NULL,6,-1.0,0);
	//x71827
	pushlhs(t2_5,2,0,0);
	pushrhs(gahxuw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,u,s,x,u},6),NULL,(size_t []) {s,s,u,s,x,u},NULL,6,-1.0,0);
	//x71828
	pushlhs(t2_5,2,0,0);
	pushrhs(ghxuw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,u,s,x,u},6),NULL,(size_t []) {s,s,u,s,x,u},NULL,6,-1.0,0);
	//x71829
	pushlhs(t2_5,2,0,0);
	pushrhs(gxhpw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,u,x,s,s},6),NULL,(size_t []) {s,s,u,x,s,s},NULL,6,-1.0,0);
	//x71830
	pushlhs(t2_5,2,0,0);
	pushrhs(gahxpw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,u,s,x,s},6),NULL,(size_t []) {s,s,u,s,x,s},NULL,6,-1.0,0);
	//x71831
	pushlhs(t2_5,2,0,0);
	pushrhs(ghxpw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,u,s,x,s},6),NULL,(size_t []) {s,s,u,s,x,s},NULL,6,-1.0,0);
	//x71857
	pushlhs(t2_5,2,0,0);
	pushrhs(gchww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,u,c,s,w},6),NULL,(size_t []) {s,s,u,c,s,w},NULL,6,-1.0,0);
	//x71858
	pushlhs(t2_5,2,0,0);
	pushrhs(gahcww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,u,s,c,w},6),NULL,(size_t []) {s,s,u,s,c,w},NULL,6,-1.0,0);
	//x71859
	pushlhs(t2_5,2,0,0);
	pushrhs(ghcww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,u,s,c,w},6),NULL,(size_t []) {s,s,u,s,c,w},NULL,6,-1.0,0);
	//x71860
	pushlhs(t2_5,2,0,0);
	pushrhs(ghhww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,u,s,s,w},6),NULL,(size_t []) {s,s,u,s,s,w},NULL,6,-1.0,0);
	//x71861
	pushlhs(t2_5,2,0,0);
	pushrhs(ghhww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,u,s,s,w},6),NULL,(size_t []) {s,s,u,s,s,w},NULL,6,-1.0,0);
	//x71871
	leftlookupandpush(9680,t2_0,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {guhpp,retrieveres(344),retrieveres(1018)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u,s,s},6),NULL,(size_t []) {s,s,s,u,s,s},NULL,6,1.0,0);
	//x71947
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpup,retrieveres(526),retrieveres(527),retrieveres(991)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9],transarray[9]},NULL,4),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x71960
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(853),retrieveres(993),ghhhu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x72008
	leftlookupandpush(9483,t2_36,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahcup},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x72174
	pushlhs(t2_2,2,0,0);
	pushrhs(gahcuw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s,c,u},6),NULL,(size_t []) {s,s,s,s,c,u},NULL,6,1.0,0);
	//x72175
	pushlhs(t2_1,2,0,0);
	pushrhs(gahcuu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s,c,u},6),NULL,(size_t []) {s,s,s,s,c,u},NULL,6,1.0,0);
	//x72178
	pushlhs(t2_2,2,0,0);
	pushrhs(gahcpw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s,c,s},6),NULL,(size_t []) {s,s,s,s,c,s},NULL,6,1.0,0);
	//x72179
	pushlhs(t2_1,2,0,0);
	pushrhs(gahcpu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s,c,s},6),NULL,(size_t []) {s,s,s,s,c,s},NULL,6,1.0,0);
	//x72182
	pushlhs(t2_5,2,0,0);
	pushrhs(gahcpw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,u,s,c,s},6),NULL,(size_t []) {s,s,u,s,c,s},NULL,6,-1.0,0);
	//x72204
	leftlookupandpush(9683,t2_15,transarray[1],NULL,2,0);
	pushrhs(gahcpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,c,s},6),NULL,(size_t []) {s,c,s,s,c,s},NULL,6,-1.0,0);
	//x72205
	leftlookupandpush(9684,t2_12,transarray[1],NULL,2,0);
	pushrhs(gahcpu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,c,s},6),NULL,(size_t []) {s,c,s,s,c,s},NULL,6,-1.0,0);
	//x72239
	pushlhs(t2hat_1,2,0,0);
	pushrhs(ghhuw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,s,u},6),NULL,(size_t []) {s,c,s,s,s,u},NULL,6,1.0,0);
	//x72240
	pushlhs(t2hat_0,2,0,0);
	pushrhs(ghhuu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,s,u},6),NULL,(size_t []) {s,c,s,s,s,u},NULL,6,1.0,0);
	//x72259
	leftlookupandpush(9708,t2_23,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxhpw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x72261
	leftlookupandpush(9710,t2_22,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxhpu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x72264
	leftlookupandpush(9714,t2_14,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gachpw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x72266
	leftlookupandpush(9695,t2_13,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gachpu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x72673
	pushlhs(t2_1,2,0,0);
	pushrhs(gaxhwu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,s,w},6),NULL,(size_t []) {s,s,s,x,s,w},NULL,6,1.0,0);
	//x72683
	leftlookupandpush(9629,t2_21,transarray[3],NULL,2,0);
	pushrhs(gxhpu,0,0,0);
	pushres(initializeanything((size_t []) {s,u,s,s,s,u},6),NULL,(size_t []) {s,u,s,s,s,u},NULL,6,-1.0,0);
	//x72684
	leftlookupandpush(9646,t2_19,transarray[3],NULL,2,0);
	pushrhs(gaxhpu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,u,s,s,u},6),NULL,(size_t []) {s,s,u,s,s,u},NULL,6,-1.0,0);
	//x72687
	pushlhs(t2_2,2,0,0);
	pushrhs(gaxhuw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,s,u},6),NULL,(size_t []) {s,s,s,x,s,u},NULL,6,1.0,0);
	//x72688
	pushlhs(t2_1,2,0,0);
	pushrhs(gaxhuu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,s,u},6),NULL,(size_t []) {s,s,s,x,s,u},NULL,6,1.0,0);
	//x72693
	pushlhs(t2_5,2,0,0);
	pushrhs(ghhuw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,u,s,s,u},6),NULL,(size_t []) {s,s,u,s,s,u},NULL,6,-1.0,0);
	//x72694
	leftlookupandpush(9755,t2_21,transarray[3],NULL,2,0);
	pushrhs(gaxhpu,0,0,0);
	pushres(initializeanything((size_t []) {s,u,s,s,s,u},6),NULL,(size_t []) {s,u,s,s,s,u},NULL,6,-1.0,0);
	//x72695
	leftlookupandpush(9756,t2_19,transarray[3],NULL,2,0);
	pushrhs(gxhpu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,u,s,s,u},6),NULL,(size_t []) {s,s,u,s,s,u},NULL,6,-1.0,0);
	//x72704
	leftlookupandpush(9575,t2hat_5,transarray[3],NULL,2,0);
	pushrhs(gxhup,0,0,0);
	pushres(initializeanything((size_t []) {s,s,u,s,u,s},6),NULL,(size_t []) {s,s,u,s,u,s},NULL,6,1.0,0);
	//x72712
	leftlookupandpush(9760,t2_21,transarray[3],NULL,2,0);
	pushrhs(gxhpp,0,0,0);
	pushres(initializeanything((size_t []) {s,u,s,s,s,s},6),NULL,(size_t []) {s,u,s,s,s,s},NULL,6,-1.0,0);
	//x72718
	pushlhs(t2_2,2,0,0);
	pushrhs(gaxhpw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,s,s},6),NULL,(size_t []) {s,s,s,x,s,s},NULL,6,1.0,0);
	//x72719
	pushlhs(t2_1,2,0,0);
	pushrhs(gaxhpu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,s,s},6),NULL,(size_t []) {s,s,s,x,s,s},NULL,6,1.0,0);
	//x72724
	pushlhs(t2_2,2,0,0);
	pushrhs(gachpw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,s,s},6),NULL,(size_t []) {s,s,s,c,s,s},NULL,6,1.0,0);
	//x72725
	pushlhs(t2_1,2,0,0);
	pushrhs(gachpu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,s,s},6),NULL,(size_t []) {s,s,s,c,s,s},NULL,6,1.0,0);
	//x72731
	pushlhs(t2_5,2,0,0);
	pushrhs(ghhpw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,u,s,s,s},6),NULL,(size_t []) {s,s,u,s,s,s},NULL,6,-1.0,0);
	//x72750
	leftlookupandpush(9699,t2_22,transarray[3],NULL,2,0);
	pushrhs(gxhpp,0,0,0);
	pushres(initializeanything((size_t []) {s,u,u,s,s,s},6),NULL,(size_t []) {s,u,u,s,s,s},NULL,6,1.0,0);
	//x72759
	pushlhs(t2_5,2,0,0);
	pushrhs(ghcpw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,u,s,c,s},6),NULL,(size_t []) {s,s,u,s,c,s},NULL,6,1.0,0);
	//x72760
	pushlhs(t2_4,2,0,0);
	pushrhs(ghcpu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,u,s,c,s},6),NULL,(size_t []) {s,s,u,s,c,s},NULL,6,1.0,0);
	//x72761
	pushlhs(t2_5,2,0,0);
	pushrhs(gachpw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,u,c,s,s},6),NULL,(size_t []) {s,s,u,c,s,s},NULL,6,-1.0,0);
	//x72762
	leftlookupandpush(8989,t2_4,transarray[1],NULL,2,0);
	pushrhs(gachpu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,u,c,s,s},6),NULL,(size_t []) {s,s,u,c,s,s},NULL,6,-1.0,0);
	//x73068
	leftlookupandpush(9747,t2_12,transarray[1],NULL,2,0);
	pushrhs(gaxhwu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x,s,w},6),NULL,(size_t []) {s,c,s,x,s,w},NULL,6,-1.0,0);
	//x73070
	leftlookupandpush(9653,t2_46,transarray[3],NULL,2,0);
	pushrhs(gaxhpu,0,0,0);
	pushres(initializeanything((size_t []) {c,s,u,s,s,u},6),NULL,(size_t []) {c,s,u,s,s,u},NULL,6,1.0,0);
	//x73073
	leftlookupandpush(9746,t2_15,transarray[1],NULL,2,0);
	pushrhs(gaxhuw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x,s,u},6),NULL,(size_t []) {s,c,s,x,s,u},NULL,6,-1.0,0);
	//x73074
	leftlookupandpush(9774,t2_12,transarray[1],NULL,2,0);
	pushrhs(gaxhuu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x,s,u},6),NULL,(size_t []) {s,c,s,x,s,u},NULL,6,-1.0,0);
	//x73079
	pushlhs(t2_14,2,0,0);
	pushrhs(ghhuw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,u,s,s,u},6),NULL,(size_t []) {s,c,u,s,s,u},NULL,6,1.0,0);
	//x73080
	leftlookupandpush(9487,t2hat_15,transarray[3],NULL,2,0);
	pushrhs(gxhup,0,0,0);
	pushres(initializeanything((size_t []) {c,s,u,s,u,s},6),NULL,(size_t []) {c,s,u,s,u,s},NULL,6,-1.0,0);
	//x73087
	leftlookupandpush(9597,t2_16,transarray[1],NULL,2,0);
	pushrhs(ghhuw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,u,s,s,u},6),NULL,(size_t []) {s,c,u,s,s,u},NULL,6,1.0,0);
	//x73093
	leftlookupandpush(9776,t2_15,transarray[1],NULL,2,0);
	pushrhs(gaxhpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x,s,s},6),NULL,(size_t []) {s,c,s,x,s,s},NULL,6,-1.0,0);
	//x73094
	leftlookupandpush(9777,t2_12,transarray[1],NULL,2,0);
	pushrhs(gaxhpu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x,s,s},6),NULL,(size_t []) {s,c,s,x,s,s},NULL,6,-1.0,0);
	//x73099
	leftlookupandpush(9781,t2_15,transarray[1],NULL,2,0);
	pushrhs(gachpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,s,s},6),NULL,(size_t []) {s,c,s,c,s,s},NULL,6,-1.0,0);
	//x73100
	leftlookupandpush(9782,t2_12,transarray[1],NULL,2,0);
	pushrhs(gachpu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,s,s},6),NULL,(size_t []) {s,c,s,c,s,s},NULL,6,-1.0,0);
	//x73105
	pushlhs(t2_14,2,0,0);
	pushrhs(ghhpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,u,s,s,s},6),NULL,(size_t []) {s,c,u,s,s,s},NULL,6,1.0,0);
	//x73155
	pushlhs(t1_1,0,0,0);
	pushrhs(gaxhwu,2,1,0);
	pushres(initializeanything((size_t []) {s,x,s,w},4),NULL,(size_t []) {s,x,s,w},NULL,4,1.0,0);
	//x73159
	pushlhs(t1_1,0,0,0);
	pushrhs(gaxhuu,2,1,0);
	pushres(initializeanything((size_t []) {s,x,s,u},4),NULL,(size_t []) {s,x,s,u},NULL,4,1.0,0);
	//x73164
	pushlhs(t1_1,0,0,0);
	pushrhs(gaxhpu,2,1,0);
	pushres(initializeanything((size_t []) {s,x,s,s},4),NULL,(size_t []) {s,x,s,s},NULL,4,1.0,0);
	//x73437
	pushlhs(t2hat_0,2,0,0);
	pushrhs(gaxhwu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x,s,w},6),NULL,(size_t []) {s,c,s,x,s,w},NULL,6,1.0,0);
	//x73438
	leftlookupandpush(9775,t2_46,transarray[3],NULL,2,0);
	pushrhs(gxhup,0,0,0);
	pushres(initializeanything((size_t []) {c,s,u,s,u,s},6),NULL,(size_t []) {c,s,u,s,u,s},NULL,6,-1.0,0);
	//x73445
	leftlookupandpush(9779,t2hat_15,transarray[3],NULL,2,0);
	pushrhs(gaxhpu,0,0,0);
	pushres(initializeanything((size_t []) {c,s,u,s,s,u},6),NULL,(size_t []) {c,s,u,s,s,u},NULL,6,1.0,0);
	//x73448
	pushlhs(t2hat_1,2,0,0);
	pushrhs(gaxhuw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x,s,u},6),NULL,(size_t []) {s,c,s,x,s,u},NULL,6,1.0,0);
	//x73449
	pushlhs(t2hat_0,2,0,0);
	pushrhs(gaxhuu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x,s,u},6),NULL,(size_t []) {s,c,s,x,s,u},NULL,6,1.0,0);
	//x73559
	pushlhs(t2_14,2,0,0);
	pushrhs(gahcpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,u,s,c,s},6),NULL,(size_t []) {s,c,u,s,c,s},NULL,6,1.0,0);
	runbatch();
	//x64467
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8501),retrieveres(8502),retrieveres(1341),retrieveres(8503),retrieveres(8504),retrieveres(8505),retrieveres(8506),retrieveres(8507),retrieveres(8508),retrieveres(8509),retrieveres(8510),retrieveres(8511),retrieveres(8512),retrieveres(8513),retrieveres(8514),retrieveres(8515),retrieveres(8516),retrieveres(8517),retrieveres(8518),retrieveres(8519),retrieveres(8520),retrieveres(8521),retrieveres(8522)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[28],transarray[29],transarray[28],transarray[29],transarray[5],transarray[30],transarray[7],transarray[31],transarray[7],transarray[31],transarray[5],transarray[30],transarray[7],transarray[31],transarray[7],transarray[31],transarray[32],transarray[33],transarray[7],transarray[7]},NULL,23),4,1,1);
	queueremoval(1341);
	queueremoval(8504);
	queueremoval(8506);
	queueremoval(8508);
	queueremoval(8514);
	queueremoval(8520);
	pushres(initializeanything((size_t []) {c,c,s,s,s,s},6),NULL,(size_t []) {c,c,s,s,s,s},NULL,6,1.0,0);
	//x44357
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5324),retrieveres(5325),retrieveres(5326),retrieveres(5327),retrieveres(5328),retrieveres(5329),retrieveres(5330),retrieveres(5331),retrieveres(5332),retrieveres(5333),retrieveres(5334),retrieveres(5335),retrieveres(5336),retrieveres(6865),retrieveres(5337),retrieveres(5338),retrieveres(5339),retrieveres(5340),retrieveres(5341),retrieveres(1363),retrieveres(5342),retrieveres(5343),retrieveres(5344)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[5],transarray[34],transarray[35],transarray[36],transarray[35],transarray[36],transarray[37],transarray[38],transarray[36],transarray[39],transarray[36],transarray[39],transarray[40],transarray[38],transarray[36],transarray[39],transarray[36],transarray[39],transarray[41],transarray[42],transarray[36],transarray[36]},NULL,23),0,0,1);
	queueremoval(6865);
	pushres(initializeanything((size_t []) {u,c,s,s,s,s},6),NULL,(size_t []) {u,c,s,s,s,s},NULL,6,1.0,0);
	//x76257
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9603),retrieveres(9604),retrieveres(9605),retrieveres(9606),retrieveres(9607),retrieveres(1405),retrieveres(9608),retrieveres(9609),retrieveres(9610),retrieveres(9611),retrieveres(9612),retrieveres(9613),retrieveres(9614),retrieveres(9615),retrieveres(9616),retrieveres(9617),retrieveres(9618),retrieveres(9619),retrieveres(9620),retrieveres(9621),retrieveres(9622),retrieveres(9623)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[28],transarray[31],transarray[28],transarray[31],transarray[22],transarray[32],transarray[12],transarray[30],transarray[7],transarray[31],transarray[7],transarray[31],transarray[7],transarray[32],transarray[12],transarray[30],transarray[7],transarray[31],transarray[7],transarray[31],transarray[7]},NULL,22),4,1,1);
	queueremoval(9605);
	queueremoval(9607);
	queueremoval(1405);
	queueremoval(9610);
	queueremoval(9618);
	pushres(initializeanything((size_t []) {c,s,s,s,u,s},6),NULL,(size_t []) {c,s,s,s,u,s},NULL,6,1.0,0);
	//x61907
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7818),retrieveres(7819),retrieveres(7820),retrieveres(7821),retrieveres(7822),retrieveres(7823),retrieveres(7824),retrieveres(7825),retrieveres(7826),retrieveres(7827),retrieveres(7828),retrieveres(7829),retrieveres(7830),retrieveres(7831),retrieveres(7832),retrieveres(7833),retrieveres(7834),retrieveres(7835),retrieveres(1388),retrieveres(1389),retrieveres(7836),retrieveres(7837)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[5],transarray[43],transarray[34],transarray[43],transarray[34],transarray[38],transarray[37],transarray[36],transarray[39],transarray[36],transarray[39],transarray[38],transarray[37],transarray[36],transarray[39],transarray[36],transarray[39],transarray[42],transarray[41],transarray[36],transarray[36]},NULL,22),0,0,1);
	queueremoval(7821);
	queueremoval(7823);
	queueremoval(7825);
	queueremoval(7831);
	pushres(initializeanything((size_t []) {u,c,s,s,s,s},6),NULL,(size_t []) {u,c,s,s,s,s},NULL,6,1.0,0);
	//x36734
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5324),retrieveres(5325),retrieveres(5326),retrieveres(5327),retrieveres(5328),retrieveres(5329),retrieveres(5330),retrieveres(5331),retrieveres(5332),retrieveres(5333),retrieveres(5334),retrieveres(5335),retrieveres(5336),retrieveres(5337),retrieveres(5338),retrieveres(5339),retrieveres(5340),retrieveres(5341),retrieveres(1363),retrieveres(5342),retrieveres(5343),retrieveres(5344)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[29],transarray[44],transarray[7],transarray[44],transarray[7],transarray[30],transarray[5],transarray[7],transarray[31],transarray[7],transarray[31],transarray[5],transarray[7],transarray[31],transarray[7],transarray[31],transarray[32],transarray[45],transarray[7],transarray[7]},NULL,22),4,1,1);
	queueremoval(5324);
	queueremoval(5325);
	queueremoval(5328);
	queueremoval(5330);
	pushres(initializeanything((size_t []) {s,c,s,s,s,c},6),NULL,(size_t []) {s,c,s,s,s,c},NULL,6,1.0,0);
	//x37928
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5863),retrieveres(5864),retrieveres(5865),retrieveres(5866),retrieveres(5867),retrieveres(5868),retrieveres(5869),retrieveres(5870),retrieveres(5871),retrieveres(5872),retrieveres(5873),retrieveres(5874),retrieveres(5875),retrieveres(5876),retrieveres(5877),retrieveres(5878),retrieveres(5879),retrieveres(5880),retrieveres(5881),retrieveres(5882)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[28],transarray[31],transarray[28],transarray[31],transarray[22],transarray[12],transarray[30],transarray[31],transarray[7],transarray[31],transarray[7],transarray[12],transarray[30],transarray[31],transarray[7],transarray[31],transarray[7],transarray[32],transarray[33]},NULL,20),4,1,1);
	queueremoval(5865);
	queueremoval(5867);
	queueremoval(5868);
	queueremoval(5870);
	queueremoval(5876);
	queueremoval(5882);
	pushres(initializeanything((size_t []) {c,s,s,s,s,s},6),NULL,(size_t []) {c,s,s,s,s,s},NULL,6,1.0,0);
	//x53174
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4114),retrieveres(4115),retrieveres(4116),retrieveres(7668),retrieveres(4117),retrieveres(4118),retrieveres(4119),retrieveres(4120),retrieveres(4121),retrieveres(4122),retrieveres(4123),retrieveres(4124),retrieveres(7669),retrieveres(7670),retrieveres(7671),retrieveres(4125),retrieveres(4126),retrieveres(4127),retrieveres(4128),retrieveres(4129)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[28],transarray[31],transarray[22],transarray[31],transarray[46],transarray[12],transarray[30],transarray[31],transarray[7],transarray[31],transarray[7],transarray[46],transarray[12],transarray[30],transarray[31],transarray[7],transarray[31],transarray[7],transarray[32]},NULL,20),4,1,1);
	queueremoval(7669);
	queueremoval(7671);
	pushres(initializeanything((size_t []) {c,s,s,u,s,s},6),NULL,(size_t []) {c,s,s,u,s,s},NULL,6,1.0,0);
	//x73715
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8946),retrieveres(8947),retrieveres(8948),retrieveres(8949),retrieveres(8950),retrieveres(8951),retrieveres(8952),retrieveres(8953),retrieveres(8954),retrieveres(8955),retrieveres(8956),retrieveres(8957),retrieveres(8958),retrieveres(8959),retrieveres(8960),retrieveres(8961),retrieveres(8962),retrieveres(8963),retrieveres(8964),retrieveres(1443)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[43],transarray[39],transarray[43],transarray[39],transarray[41],transarray[47],transarray[37],transarray[36],transarray[39],transarray[36],transarray[39],transarray[36],transarray[41],transarray[36],transarray[39],transarray[36],transarray[39],transarray[36],transarray[48]},NULL,20),0,0,1);
	queueremoval(8948);
	queueremoval(8950);
	queueremoval(8953);
	queueremoval(8959);
	pushres(initializeanything((size_t []) {u,s,s,s,u,s},6),NULL,(size_t []) {u,s,s,s,u,s},NULL,6,1.0,0);
	//x45908
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5883),retrieveres(5884),retrieveres(5885),retrieveres(5886),retrieveres(5887),retrieveres(5888),retrieveres(5889),retrieveres(5890),retrieveres(5891),retrieveres(5892),retrieveres(5893),retrieveres(5894),retrieveres(5895),retrieveres(7115),retrieveres(5896),retrieveres(5897),retrieveres(5898),retrieveres(5899),retrieveres(5900),retrieveres(5901)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[29],transarray[44],transarray[7],transarray[44],transarray[7],transarray[30],transarray[5],transarray[7],transarray[31],transarray[7],transarray[31],transarray[49],transarray[5],transarray[7],transarray[31],transarray[7],transarray[31],transarray[45]},NULL,20),4,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s,s,s},6),permarray[0],(size_t []) {c,c,s,s,s,s},NULL,6,1.0,0);
	//x76329
	pushlhs(t1_1,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6089),retrieveres(6090),retrieveres(1342),retrieveres(9678),retrieveres(6091),retrieveres(6092),retrieveres(1418),retrieveres(6093),retrieveres(6094),retrieveres(9679),retrieveres(6095),retrieveres(6096),retrieveres(9680),retrieveres(6097),retrieveres(6098),retrieveres(6099),retrieveres(6100),retrieveres(6101),retrieveres(6102)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[50],transarray[29],transarray[29],transarray[51],transarray[52],transarray[52],transarray[52],transarray[53],transarray[53],transarray[54],transarray[51],transarray[51],transarray[51],transarray[51],transarray[51],transarray[51]},NULL,19),4,1,1);
	queueremoval(1342);
	queueremoval(9678);
	queueremoval(1418);
	queueremoval(9679);
	queueremoval(9680);
	pushres(initializeanything((size_t []) {u,c,s,s,s,s},6),NULL,(size_t []) {u,c,s,s,s,s},NULL,6,1.0,0);
	//x34824
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4025),retrieveres(4026),retrieveres(4027),retrieveres(4028),retrieveres(4029),retrieveres(4030),retrieveres(4031),retrieveres(4032),retrieveres(4033),retrieveres(4034),retrieveres(4035),retrieveres(4036),retrieveres(4037),retrieveres(4038),retrieveres(4039),retrieveres(4040),retrieveres(4041),retrieveres(1356),retrieveres(1357)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[43],transarray[39],transarray[43],transarray[39],transarray[47],transarray[37],transarray[39],transarray[36],transarray[39],transarray[36],transarray[47],transarray[37],transarray[39],transarray[36],transarray[39],transarray[36],transarray[48],transarray[41]},NULL,19),0,0,1);
	queueremoval(4027);
	queueremoval(4029);
	queueremoval(4031);
	queueremoval(4037);
	pushres(initializeanything((size_t []) {u,s,s,s,s,s},6),NULL,(size_t []) {u,s,s,s,s,s},NULL,6,1.0,0);
	//x34892
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4190),retrieveres(4191),retrieveres(4192),retrieveres(4193),retrieveres(4194),retrieveres(4195),retrieveres(4196),retrieveres(4197),retrieveres(4198),retrieveres(4199),retrieveres(4200),retrieveres(4201),retrieveres(4202),retrieveres(4203),retrieveres(4204),retrieveres(4205),retrieveres(4206),retrieveres(4207),retrieveres(4208)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[5],transarray[35],transarray[36],transarray[35],transarray[36],transarray[37],transarray[38],transarray[36],transarray[39],transarray[36],transarray[39],transarray[38],transarray[36],transarray[39],transarray[36],transarray[39],transarray[36],transarray[36]},NULL,19),0,0,1);
	queueremoval(4190);
	queueremoval(4191);
	queueremoval(4192);
	queueremoval(4193);
	queueremoval(4195);
	queueremoval(4196);
	queueremoval(4197);
	queueremoval(4198);
	queueremoval(4199);
	queueremoval(4200);
	queueremoval(4201);
	queueremoval(4203);
	queueremoval(4204);
	queueremoval(4207);
	pushres(initializeanything((size_t []) {u,c,s,s,s,s},6),NULL,(size_t []) {u,c,s,s,s,s},NULL,6,1.0,0);
	//x52517
	pushlhs(t2hat_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4311),retrieveres(4312),retrieveres(7540),gpchu,retrieveres(4313),retrieveres(5359),retrieveres(5360),retrieveres(5361),retrieveres(5362),retrieveres(5363),retrieveres(4314),retrieveres(5364),retrieveres(5365),retrieveres(5366),retrieveres(5367),retrieveres(5368),retrieveres(7541),retrieveres(5369),retrieveres(5370),retrieveres(7542)},(double []) {1.0,1.0,1.0,1.0,1.0,-1.0,-1.0,-1.0,-1.0,-1.0,1.0,-1.0,-1.0,-1.0,-1.0,-1.0,1.0,-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4],transarray[13],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[13],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[13],transarray[11],transarray[11],transarray[11]},NULL,20),2,1,1);
	queueremoval(7540);
	queueremoval(7541);
	queueremoval(7542);
	pushres(initializeanything((size_t []) {s,c,u,s,c,s},6),NULL,(size_t []) {s,c,u,s,c,s},NULL,6,1.0,0);
	//x61884
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7761),retrieveres(7762),retrieveres(7763),retrieveres(7764),retrieveres(7765),retrieveres(7766),retrieveres(7767),retrieveres(7768),retrieveres(7769),retrieveres(7770),retrieveres(7771),retrieveres(7772),retrieveres(7773),retrieveres(7774),retrieveres(7775),retrieveres(7776),retrieveres(7777),retrieveres(7778),retrieveres(7779)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[5],transarray[43],transarray[34],transarray[43],transarray[34],transarray[38],transarray[37],transarray[36],transarray[39],transarray[36],transarray[39],transarray[38],transarray[36],transarray[39],transarray[36],transarray[39],transarray[36],transarray[36]},NULL,19),0,0,1);
	queueremoval(7761);
	queueremoval(7763);
	queueremoval(7764);
	queueremoval(7766);
	queueremoval(7767);
	queueremoval(7768);
	queueremoval(7769);
	queueremoval(7770);
	queueremoval(7771);
	queueremoval(7772);
	queueremoval(7774);
	queueremoval(7775);
	queueremoval(7778);
	pushres(initializeanything((size_t []) {u,c,s,s,s,s},6),NULL,(size_t []) {u,c,s,s,s,s},NULL,6,1.0,0);
	//x75182
	pushlhs(t2_13,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5420),retrieveres(5421),retrieveres(9376),gapchu,retrieveres(5422),retrieveres(5423),retrieveres(5424),retrieveres(5425),retrieveres(5426),retrieveres(5427),retrieveres(5428),retrieveres(5429),retrieveres(5430),retrieveres(5431),retrieveres(5432),retrieveres(5433),retrieveres(9377),retrieveres(5434),retrieveres(5435),retrieveres(9378)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[10],transarray[2],NULL,NULL,NULL,NULL,NULL,transarray[2],NULL,NULL,NULL,NULL,NULL,transarray[2],NULL,NULL,NULL},NULL,20),2,1,1);
	queueremoval(9376);
	queueremoval(9377);
	queueremoval(9378);
	pushres(initializeanything((size_t []) {s,c,u,s,s,c},6),NULL,(size_t []) {s,c,u,s,s,c},NULL,6,1.0,0);
	//x75186
	pushlhs(t2_4,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6692),retrieveres(6693),gapccu,retrieveres(5446),retrieveres(6694),retrieveres(6995),retrieveres(6695),retrieveres(6996),retrieveres(6696),retrieveres(5447),retrieveres(6697),retrieveres(6997),retrieveres(6698),retrieveres(6998),retrieveres(9379),retrieveres(9380),retrieveres(6699),retrieveres(6999),retrieveres(6700),retrieveres(7000)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[10],NULL,NULL,NULL,NULL,NULL,transarray[10],NULL,NULL,NULL,NULL,NULL,transarray[2],NULL,NULL,NULL,NULL},NULL,20),2,1,1);
	queueremoval(9379);
	queueremoval(9380);
	pushres(initializeanything((size_t []) {s,s,u,c,s,c},6),NULL,(size_t []) {s,s,u,c,s,c},NULL,6,1.0,0);
	//x75262
	pushlhs(arraytranspose(t2_13,transarray[1],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4620),retrieveres(4621),retrieveres(9458),gpchu,retrieveres(4622),retrieveres(8334),retrieveres(8335),retrieveres(8336),retrieveres(8337),retrieveres(8338),retrieveres(8339),retrieveres(9459),retrieveres(8341),retrieveres(9460),retrieveres(8343),retrieveres(9461),retrieveres(9462),retrieveres(9463),retrieveres(9464),retrieveres(9465)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4],transarray[13],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[13],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[13],transarray[11],transarray[11],transarray[11]},NULL,20),2,1,1);
	queueremoval(9458);
	queueremoval(9459);
	queueremoval(9460);
	queueremoval(9461);
	queueremoval(9462);
	queueremoval(9463);
	queueremoval(9464);
	queueremoval(9465);
	pushres(initializeanything((size_t []) {s,c,u,s,c,s},6),NULL,(size_t []) {s,c,u,s,c,s},NULL,6,1.0,0);
	//x75266
	leftlookupandpush(9773,t2_4,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6701),retrieveres(6702),gpccu,retrieveres(4849),retrieveres(9478),retrieveres(6703),retrieveres(9479),retrieveres(6704),retrieveres(9480),retrieveres(6705),retrieveres(9481),retrieveres(6706),retrieveres(9482),retrieveres(6707),retrieveres(9483),retrieveres(9484),retrieveres(9485),retrieveres(6708),retrieveres(9486),retrieveres(6709)},(double []) {-1.0,-1.0,1.0,1.0,1.0,-1.0,1.0,-1.0,1.0,-1.0,1.0,-1.0,1.0,-1.0,1.0,1.0,1.0,-1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[4],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[4],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[13],transarray[11],transarray[11],transarray[11],transarray[11]},NULL,20),2,1,1);
	queueremoval(9478);
	queueremoval(9479);
	queueremoval(9480);
	queueremoval(9481);
	queueremoval(9482);
	queueremoval(9483);
	queueremoval(9484);
	queueremoval(9485);
	queueremoval(9486);
	pushres(initializeanything((size_t []) {s,s,u,c,c,s},6),NULL,(size_t []) {s,s,u,c,c,s},NULL,6,1.0,0);
	//x44367
	leftlookupandpush(9647,t2_10,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5793),retrieveres(5794),gacpcp,retrieveres(4956),retrieveres(4957),retrieveres(4958),retrieveres(4959),retrieveres(4960),retrieveres(4961),retrieveres(4962),retrieveres(4963),retrieveres(4964),retrieveres(4965),retrieveres(4966),retrieveres(4967),retrieveres(4968),retrieveres(4969),retrieveres(4970),retrieveres(4971),retrieveres(4972)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[13],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[13],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,20),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,c,s,s},6),NULL,(size_t []) {s,s,u,c,s,s},NULL,6,1.0,0);
	//x37929
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5883),retrieveres(5884),retrieveres(5885),retrieveres(5886),retrieveres(5887),retrieveres(5888),retrieveres(5889),retrieveres(5890),retrieveres(5891),retrieveres(5892),retrieveres(5893),retrieveres(5894),retrieveres(5895),retrieveres(5896),retrieveres(5897),retrieveres(5898),retrieveres(5899),retrieveres(5900),retrieveres(5901)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[29],transarray[44],transarray[7],transarray[44],transarray[7],transarray[30],transarray[5],transarray[7],transarray[31],transarray[7],transarray[31],transarray[5],transarray[7],transarray[31],transarray[7],transarray[31],transarray[45]},NULL,19),4,1,1);
	queueremoval(5883);
	queueremoval(5884);
	queueremoval(5887);
	queueremoval(5889);
	pushres(initializeanything((size_t []) {s,c,s,s,s,s},6),NULL,(size_t []) {s,c,s,s,s,s},NULL,6,1.0,0);
	//x35791
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4954),retrieveres(4955),gacpcp,retrieveres(4956),retrieveres(4957),retrieveres(4958),retrieveres(4959),retrieveres(4960),retrieveres(4961),retrieveres(4962),retrieveres(4963),retrieveres(4964),retrieveres(4965),retrieveres(4966),retrieveres(4967),retrieveres(4968),retrieveres(4969),retrieveres(4970),retrieveres(4971),retrieveres(4972)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[13],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[13],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,20),0,0,1);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,1.0,0);
	//x51590
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7313),retrieveres(7314),retrieveres(7315),retrieveres(7316),retrieveres(7317),retrieveres(7318),retrieveres(7319),retrieveres(7320),retrieveres(7321),retrieveres(7322),retrieveres(7323),retrieveres(7324),retrieveres(7325),retrieveres(7326),retrieveres(7327),retrieveres(7328),retrieveres(1436),retrieveres(1381)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[43],transarray[39],transarray[12],transarray[39],transarray[48],transarray[47],transarray[37],transarray[39],transarray[36],transarray[39],transarray[36],transarray[39],transarray[36],transarray[39],transarray[36],transarray[41],transarray[48]},NULL,18),0,0,1);
	queueremoval(7318);
	queueremoval(7320);
	queueremoval(1381);
	pushres(initializeanything((size_t []) {u,s,s,u,s,s},6),permarray[10],(size_t []) {u,s,s,u,s,s},NULL,6,1.0,0);
	//x22809
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3688),retrieveres(3689),gcupc,retrieveres(3690),retrieveres(3691),retrieveres(3692),retrieveres(3693),retrieveres(3694),retrieveres(3695),retrieveres(3696),retrieveres(3697),retrieveres(3698),retrieveres(3699),retrieveres(3700),retrieveres(3701),retrieveres(3702),retrieveres(3703),retrieveres(3704),retrieveres(3705)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,19),0,0,1);
	queueremoval(3691);
	queueremoval(3693);
	queueremoval(3696);
	queueremoval(3697);
	queueremoval(3699);
	queueremoval(3702);
	queueremoval(3704);
	pushres(initializeanything((size_t []) {u,c,u,s},4),NULL,(size_t []) {u,c,u,s},NULL,4,1.0,0);
	//x23607
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3787),retrieveres(3788),retrieveres(3789),guhcp,retrieveres(3790),retrieveres(3791),retrieveres(3792),retrieveres(3793),retrieveres(3794),retrieveres(3795),retrieveres(3796),retrieveres(3797),retrieveres(3798),retrieveres(3799),retrieveres(3800),retrieveres(3801),retrieveres(3802),retrieveres(3803),retrieveres(3804)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4],transarray[13],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[13],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11]},NULL,19),2,1,1);
	queueremoval(3789);
	queueremoval(3791);
	queueremoval(3793);
	queueremoval(3797);
	queueremoval(3799);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x35523
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4081),retrieveres(4082),gacphp,retrieveres(4797),retrieveres(4084),retrieveres(4085),retrieveres(4086),retrieveres(4087),retrieveres(4088),retrieveres(4089),retrieveres(4090),retrieveres(4091),retrieveres(4092),retrieveres(4093),retrieveres(4094),retrieveres(4095),retrieveres(4096),retrieveres(4097),retrieveres(4098)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[4],transarray[10],transarray[10],transarray[10]},NULL,19),0,0,1);
	queueremoval(4797);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x52064
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7483),retrieveres(7484),gacucp,retrieveres(7485),retrieveres(7486),retrieveres(7487),retrieveres(7488),retrieveres(7489),retrieveres(7490),retrieveres(7491),retrieveres(7492),retrieveres(7493),retrieveres(7494),retrieveres(7495),retrieveres(7496),retrieveres(7497),retrieveres(7498),retrieveres(7499),retrieveres(7500)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[4]},NULL,19),0,0,1);
	queueremoval(7485);
	queueremoval(7494);
	queueremoval(7495);
	queueremoval(7499);
	queueremoval(7500);
	pushres(initializeanything((size_t []) {u,c,u,s},4),permarray[11],(size_t []) {u,c,u,s},NULL,4,1.0,0);
	//x37475
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5793),retrieveres(5794),gapccp,retrieveres(4956),retrieveres(4957),retrieveres(4958),retrieveres(4959),retrieveres(4960),retrieveres(4961),retrieveres(4962),retrieveres(4963),retrieveres(4964),retrieveres(4965),retrieveres(4966),retrieveres(4968),retrieveres(4969),retrieveres(4970),retrieveres(4971),retrieveres(4972)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[10],NULL,NULL,NULL,NULL,NULL,transarray[10],NULL,NULL,NULL,NULL,transarray[2],NULL,NULL,NULL,NULL},NULL,19),2,1,1);
	queueremoval(5793);
	queueremoval(5794);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,1.0,0);
	//x76265
	pushlhs(t2_13,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5963),retrieveres(5964),retrieveres(6776),gaphhu,retrieveres(5965),retrieveres(5966),retrieveres(5967),retrieveres(5968),retrieveres(5969),retrieveres(5970),retrieveres(5971),retrieveres(5972),retrieveres(5973),retrieveres(5974),retrieveres(5975),retrieveres(5976),retrieveres(5977),retrieveres(5978),retrieveres(6777)},(double []) {1.0,1.0,-1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,transarray[10],transarray[2],NULL,NULL,NULL,NULL,NULL,transarray[2],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,19),2,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s,s,s},6),NULL,(size_t []) {s,c,u,s,s,s},NULL,6,1.0,0);
	//x34833
	leftlookupandpush(9813,t2_10,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4081),retrieveres(4082),gacphp,retrieveres(4083),retrieveres(4084),retrieveres(4085),retrieveres(4086),retrieveres(4087),retrieveres(4088),retrieveres(4089),retrieveres(4090),retrieveres(4091),retrieveres(4092),retrieveres(4093),retrieveres(4094),retrieveres(4095),retrieveres(4096),retrieveres(4097),retrieveres(4098)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[4],transarray[10],transarray[10],transarray[10]},NULL,19),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,s,s},6),NULL,(size_t []) {s,s,u,s,s,s},NULL,6,1.0,0);
	//x61916
	pushlhs(arraytranspose(t2_37,transarray[3],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4081),retrieveres(4082),gacphp,retrieveres(4083),retrieveres(4084),retrieveres(4085),retrieveres(4086),retrieveres(4087),retrieveres(4088),retrieveres(4089),retrieveres(4090),retrieveres(4091),retrieveres(4092),retrieveres(4093),retrieveres(4094),retrieveres(4095),retrieveres(4096),retrieveres(4097),retrieveres(4098)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[4],transarray[10],transarray[10],transarray[10]},NULL,19),0,0,1);
	pushres(initializeanything((size_t []) {c,s,u,s,s,s},6),NULL,(size_t []) {c,s,u,s,s,s},NULL,6,1.0,0);
	//x73721
	pushlhs(arraytranspose(t2_13,transarray[3],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4081),retrieveres(4082),gacphp,retrieveres(4083),retrieveres(4084),retrieveres(4085),retrieveres(4086),retrieveres(4087),retrieveres(4088),retrieveres(4089),retrieveres(4090),retrieveres(4091),retrieveres(4092),retrieveres(4093),retrieveres(4094),retrieveres(4095),retrieveres(4096),retrieveres(4097),retrieveres(4098)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[4],transarray[10],transarray[10],transarray[10]},NULL,19),0,0,1);
	queueremoval(4085);
	queueremoval(4087);
	queueremoval(4091);
	queueremoval(4093);
	pushres(initializeanything((size_t []) {s,u,u,s,s,s},6),NULL,(size_t []) {s,u,u,s,s,s},NULL,6,1.0,0);
	//x44393
	pushlhs(arraytranspose(t2_0,transarray[3],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4973),retrieveres(4974),gahucp,retrieveres(1367),retrieveres(4976),retrieveres(4977),retrieveres(4978),retrieveres(4979),retrieveres(4980),retrieveres(1420),retrieveres(4981),retrieveres(4982),retrieveres(6870),retrieveres(6871),retrieveres(6872),retrieveres(4983),retrieveres(6873),retrieveres(6874)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,18),0,0,1);
	queueremoval(1420);
	pushres(initializeanything((size_t []) {s,s,s,c,u,s},6),NULL,(size_t []) {s,s,s,c,u,s},NULL,6,1.0,0);
	//x12902
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2772),retrieveres(2773),retrieveres(3034),gcuph,retrieveres(3035),retrieveres(3036),retrieveres(3037),retrieveres(3038),retrieveres(3039),retrieveres(3040),retrieveres(3041),retrieveres(3042),retrieveres(3043),retrieveres(3044),retrieveres(3045),retrieveres(3046),retrieveres(3047),retrieveres(3048)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[2],transarray[8],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,18),0,0,1);
	queueremoval(3041);
	queueremoval(3048);
	pushres(initializeanything((size_t []) {u,s,u,s},4),NULL,(size_t []) {u,s,u,s},NULL,4,1.0,0);
	//x17861
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3441),retrieveres(3442),gcppc,retrieveres(3256),retrieveres(3443),retrieveres(3444),retrieveres(3445),retrieveres(3446),retrieveres(3257),retrieveres(3447),retrieveres(3448),retrieveres(3449),retrieveres(3450),retrieveres(1351),retrieveres(3451),retrieveres(3452),retrieveres(3453),retrieveres(3454)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8],transarray[13],transarray[10],transarray[10],transarray[10],transarray[10],transarray[13],transarray[10],transarray[10],transarray[10],transarray[10],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,18),0,0,1);
	queueremoval(3443);
	queueremoval(3445);
	queueremoval(3447);
	queueremoval(3449);
	queueremoval(3451);
	queueremoval(3453);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,1.0,0);
	//x22865
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3127),retrieveres(3128),gcupc,retrieveres(3129),retrieveres(3130),retrieveres(3131),retrieveres(3132),retrieveres(3133),retrieveres(3134),retrieveres(3135),retrieveres(3136),retrieveres(3713),retrieveres(3195),retrieveres(3714),retrieveres(3137),retrieveres(3138),retrieveres(3715),retrieveres(3196)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,18),0,0,1);
	queueremoval(3713);
	queueremoval(3714);
	queueremoval(3715);
	pushres(initializeanything((size_t []) {u,c,u,s},4),NULL,(size_t []) {u,c,u,s},NULL,4,1.0,0);
	//x23655
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2475),retrieveres(2476),guhcp,retrieveres(2477),retrieveres(2478),retrieveres(2479),retrieveres(2480),retrieveres(2481),retrieveres(2482),retrieveres(3817),retrieveres(2483),retrieveres(2484),retrieveres(3818),retrieveres(3819),retrieveres(3820),retrieveres(2485),retrieveres(3821),retrieveres(3822)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[13],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[13],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11]},NULL,18),2,1,1);
	queueremoval(3818);
	queueremoval(3822);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x53183
	pushlhs(t2_9,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4161),retrieveres(4162),gauhhp,retrieveres(4798),retrieveres(4164),retrieveres(4165),retrieveres(4166),retrieveres(4167),retrieveres(4168),retrieveres(7672),retrieveres(4170),retrieveres(4171),retrieveres(4172),retrieveres(4173),retrieveres(4174),retrieveres(4175),retrieveres(4176),retrieveres(4177)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[2],NULL,NULL,NULL,NULL,NULL,transarray[2],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,18),2,1,1);
	queueremoval(7672);
	pushres(initializeanything((size_t []) {s,c,s,s,u,s},6),NULL,(size_t []) {s,c,s,s,u,s},NULL,6,1.0,0);
	//x53189
	pushlhs(t2_0,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4973),retrieveres(4974),gauhcp,retrieveres(4975),retrieveres(4976),retrieveres(4977),retrieveres(4978),retrieveres(4979),retrieveres(4980),retrieveres(7674),retrieveres(4981),retrieveres(4982),retrieveres(6870),retrieveres(6871),retrieveres(6872),retrieveres(4983),retrieveres(6873),retrieveres(6874)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[2],NULL,NULL,NULL,NULL,NULL,transarray[2],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,18),2,1,1);
	queueremoval(7674);
	queueremoval(6870);
	queueremoval(6871);
	queueremoval(6872);
	queueremoval(6873);
	queueremoval(6874);
	pushres(initializeanything((size_t []) {s,s,s,c,u,s},6),NULL,(size_t []) {s,s,s,c,u,s},NULL,6,1.0,0);
	//x61877
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3888),retrieveres(3889),retrieveres(3890),retrieveres(3891),retrieveres(3892),retrieveres(7754),retrieveres(7755),retrieveres(7756),retrieveres(3893),retrieveres(3894),retrieveres(3895),retrieveres(7757),retrieveres(7758),retrieveres(1454),retrieveres(7759),retrieveres(3896),retrieveres(7760)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[55],transarray[34],transarray[47],transarray[56],transarray[5],transarray[55],transarray[34],transarray[47],transarray[56],transarray[56],transarray[56],transarray[42],transarray[57],transarray[56],transarray[56],transarray[56]},NULL,17),0,0,1);
	queueremoval(7754);
	queueremoval(7755);
	queueremoval(7756);
	queueremoval(7757);
	queueremoval(7758);
	queueremoval(7759);
	queueremoval(7760);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,1.0,0);
	//x63058
	pushlhs(t2hat_0,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8109),retrieveres(8110),gpxcu,retrieveres(8006),retrieveres(8111),retrieveres(8112),retrieveres(8113),retrieveres(8114),retrieveres(8115),retrieveres(8116),retrieveres(8117),retrieveres(8118),retrieveres(8119),retrieveres(8120),retrieveres(8121),retrieveres(8122),retrieveres(8123),retrieveres(8124)},(double []) {1.0,1.0,-1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[4],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[4],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11]},NULL,18),2,1,1);
	queueremoval(8111);
	queueremoval(8112);
	queueremoval(8113);
	queueremoval(8114);
	queueremoval(8115);
	queueremoval(8117);
	queueremoval(8118);
	queueremoval(8119);
	queueremoval(8120);
	queueremoval(8121);
	queueremoval(8122);
	queueremoval(8123);
	queueremoval(8124);
	pushres(initializeanything((size_t []) {s,c,s,c,x,s},6),NULL,(size_t []) {s,c,s,c,x,s},NULL,6,1.0,0);
	//x63529
	pushlhs(t2hat_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8225),retrieveres(8226),gpccw,retrieveres(7981),retrieveres(8227),retrieveres(8228),retrieveres(8229),retrieveres(8230),retrieveres(8231),retrieveres(7982),retrieveres(8232),retrieveres(8233),retrieveres(8234),retrieveres(8235),retrieveres(8236),retrieveres(8237),retrieveres(8238),retrieveres(8239)},(double []) {1.0,1.0,-1.0,-1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[4],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[4],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11]},NULL,18),2,1,1);
	queueremoval(8226);
	queueremoval(8227);
	queueremoval(8228);
	queueremoval(8229);
	queueremoval(8230);
	queueremoval(8231);
	queueremoval(8232);
	queueremoval(8233);
	queueremoval(8234);
	queueremoval(8235);
	queueremoval(8236);
	queueremoval(8237);
	queueremoval(8238);
	queueremoval(8239);
	pushres(initializeanything((size_t []) {s,c,s,c,c,s},6),NULL,(size_t []) {s,c,s,c,c,s},NULL,6,1.0,0);
	//x63530
	pushlhs(t2hat_0,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8240),retrieveres(8241),gpccu,retrieveres(8007),retrieveres(8242),retrieveres(8243),retrieveres(8244),retrieveres(8245),retrieveres(8246),retrieveres(8008),retrieveres(8247),retrieveres(8248),retrieveres(8249),retrieveres(8250),retrieveres(8251),retrieveres(8252),retrieveres(8253),retrieveres(8254)},(double []) {1.0,1.0,-1.0,-1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[4],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[4],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11]},NULL,18),2,1,1);
	queueremoval(8242);
	queueremoval(8243);
	queueremoval(8244);
	queueremoval(8245);
	queueremoval(8246);
	queueremoval(8247);
	queueremoval(8248);
	queueremoval(8249);
	queueremoval(8250);
	queueremoval(8251);
	queueremoval(8252);
	queueremoval(8253);
	queueremoval(8254);
	pushres(initializeanything((size_t []) {s,c,s,c,c,s},6),NULL,(size_t []) {s,c,s,c,c,s},NULL,6,1.0,0);
	//x64473
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5920),retrieveres(5921),retrieveres(6772),retrieveres(5922),retrieveres(5923),retrieveres(5924),retrieveres(5925),retrieveres(5926),retrieveres(5927),retrieveres(6773),retrieveres(5928),retrieveres(5929),retrieveres(5930),retrieveres(1417),retrieveres(8548),retrieveres(5931),retrieveres(5932)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[7],transarray[7],transarray[7],transarray[49],transarray[53],transarray[29],transarray[29],transarray[30],transarray[53],transarray[29],transarray[29],transarray[32],transarray[33],transarray[29],transarray[29]},NULL,17),4,1,1);
	queueremoval(8548);
	pushres(initializeanything((size_t []) {c,c,s,s,s,s},6),NULL,(size_t []) {c,c,s,s,s,s},NULL,6,1.0,0);
	//x73717
	leftlookupandpush(8078,t2hat_0,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8967),retrieveres(8968),retrieveres(8969),gcuph,retrieveres(8970),retrieveres(8971),retrieveres(8972),retrieveres(8973),retrieveres(8974),retrieveres(8975),retrieveres(8976),retrieveres(8977),retrieveres(8978),retrieveres(8979),retrieveres(8980),retrieveres(8981),retrieveres(8982),retrieveres(8983)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[2],transarray[8],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,18),0,0,1);
	queueremoval(8976);
	queueremoval(8981);
	queueremoval(8983);
	pushres(initializeanything((size_t []) {s,s,u,s,u,s},6),NULL,(size_t []) {s,s,u,s,u,s},NULL,6,1.0,0);
	//x74297
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8188),retrieveres(6632),gxpuc,retrieveres(5240),retrieveres(9246),retrieveres(9247),retrieveres(9248),retrieveres(9249),retrieveres(9250),retrieveres(6633),retrieveres(9251),retrieveres(9252),retrieveres(9253),retrieveres(6634),retrieveres(9254),retrieveres(9255),retrieveres(9256),retrieveres(6635)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8],transarray[13],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[13],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,18),0,0,1);
	queueremoval(9246);
	queueremoval(9247);
	queueremoval(9248);
	queueremoval(9249);
	queueremoval(9250);
	queueremoval(9251);
	queueremoval(9252);
	queueremoval(9253);
	queueremoval(9254);
	queueremoval(9255);
	queueremoval(9256);
	pushres(initializeanything((size_t []) {u,c,s,u},4),NULL,(size_t []) {u,c,s,u},NULL,4,1.0,0);
	//x74387
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5711),retrieveres(5712),gcppc,retrieveres(4895),retrieveres(5713),retrieveres(5714),retrieveres(5715),retrieveres(5716),retrieveres(5717),retrieveres(5718),retrieveres(5719),retrieveres(5720),retrieveres(5721),retrieveres(8075),retrieveres(9291),retrieveres(5723),retrieveres(9292),retrieveres(5725)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8],transarray[13],transarray[10],transarray[10],transarray[10],transarray[10],transarray[13],transarray[10],transarray[10],transarray[10],transarray[10],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,18),0,0,1);
	queueremoval(9291);
	queueremoval(9292);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,1.0,0);
	//x74430
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7070),retrieveres(7071),gcupc,retrieveres(7633),retrieveres(7060),retrieveres(7061),retrieveres(7062),retrieveres(7063),retrieveres(7064),retrieveres(7065),retrieveres(7066),retrieveres(9315),retrieveres(9316),retrieveres(9317),retrieveres(9318),retrieveres(7067),retrieveres(9319),retrieveres(9320)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,18),0,0,1);
	queueremoval(9315);
	queueremoval(9317);
	queueremoval(9318);
	queueremoval(9319);
	pushres(initializeanything((size_t []) {u,c,u,s},4),NULL,(size_t []) {u,c,u,s},NULL,4,1.0,0);
	//x75264
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9466),retrieveres(6679),gpccw,retrieveres(4820),retrieveres(9467),retrieveres(9468),retrieveres(9469),retrieveres(9470),retrieveres(9471),retrieveres(6680),retrieveres(9472),retrieveres(9473),retrieveres(9474),retrieveres(6681),retrieveres(9475),retrieveres(9476),retrieveres(9477),retrieveres(6682)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[4],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[4],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11]},NULL,18),2,1,1);
	queueremoval(9466);
	queueremoval(9467);
	queueremoval(9468);
	queueremoval(9469);
	queueremoval(9470);
	queueremoval(9471);
	queueremoval(9472);
	queueremoval(9473);
	queueremoval(9474);
	queueremoval(9475);
	queueremoval(9476);
	queueremoval(9477);
	pushres(initializeanything((size_t []) {s,s,u,c,c,s},6),NULL,(size_t []) {s,s,u,c,c,s},NULL,6,1.0,0);
	//x76374
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1455),retrieveres(4130),retrieveres(4131),retrieveres(6759),retrieveres(4132),retrieveres(9737),retrieveres(4133),retrieveres(4134),retrieveres(4135),retrieveres(4136),retrieveres(4137),retrieveres(6760),retrieveres(6761),retrieveres(4138),retrieveres(4139),retrieveres(6762),retrieveres(6763)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[29],transarray[7],transarray[31],transarray[7],NULL,transarray[32],transarray[12],NULL,NULL,NULL,transarray[32],transarray[12],NULL,NULL,NULL,transarray[45]},NULL,17),4,1,1);
	queueremoval(9737);
	pushres(initializeanything((size_t []) {c,s,s,s,u,s},6),NULL,(size_t []) {c,s,s,s,u,s},NULL,6,1.0,0);
	//x76389
	leftlookupandpush(9812,t2_4,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4863),retrieveres(4864),gphcu,retrieveres(4865),retrieveres(4866),retrieveres(4867),retrieveres(4868),retrieveres(4869),retrieveres(4870),retrieveres(4871),retrieveres(4872),retrieveres(4873),retrieveres(4874),retrieveres(4875),retrieveres(9740),retrieveres(8886),retrieveres(4876),retrieveres(4877)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[4],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[4],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[13],transarray[11],transarray[11]},NULL,18),2,1,1);
	queueremoval(9740);
	pushres(initializeanything((size_t []) {s,s,u,c,s,s},6),NULL,(size_t []) {s,s,u,c,s,s},NULL,6,1.0,0);
	//x35777
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4952),retrieveres(4953),gaxpcp,retrieveres(4211),retrieveres(4212),retrieveres(4213),retrieveres(4214),retrieveres(4215),retrieveres(4216),retrieveres(4217),retrieveres(4218),retrieveres(4219),retrieveres(4220),retrieveres(4221),retrieveres(4222),retrieveres(4223),retrieveres(4224),retrieveres(4225)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[13],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[13],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,18),0,0,1);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,1.0,0);
	//x46391
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6535),retrieveres(6536),gaphcp,retrieveres(6018),retrieveres(6019),retrieveres(6020),retrieveres(6021),retrieveres(6022),retrieveres(6023),retrieveres(6024),retrieveres(6025),retrieveres(6026),retrieveres(6027),retrieveres(6028),retrieveres(6029),retrieveres(6030),retrieveres(6031),retrieveres(6032)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[10],NULL,NULL,NULL,NULL,NULL,transarray[10],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,18),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s},4),permarray[2],(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x61908
	leftlookupandpush(9838,t2hat_0,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7838),retrieveres(7839),gcppc,retrieveres(7840),retrieveres(7841),retrieveres(7842),retrieveres(7843),retrieveres(7844),retrieveres(7845),retrieveres(7846),retrieveres(7847),retrieveres(7848),retrieveres(7849),retrieveres(7850),retrieveres(7851),retrieveres(7852),retrieveres(7853),retrieveres(7854)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8],transarray[13],transarray[10],transarray[10],transarray[10],transarray[10],transarray[13],transarray[10],transarray[10],transarray[10],transarray[10],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,18),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,c,s,s},6),NULL,(size_t []) {s,s,u,c,s,s},NULL,6,1.0,0);
	//x63604
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7838),retrieveres(7839),gpccp,retrieveres(7840),retrieveres(7841),retrieveres(7842),retrieveres(7843),retrieveres(7844),retrieveres(7845),retrieveres(7846),retrieveres(7847),retrieveres(7848),retrieveres(7849),retrieveres(7850),retrieveres(7851),retrieveres(7852),retrieveres(7853),retrieveres(7854)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[4],transarray[11],transarray[11],transarray[11],transarray[11],transarray[4],transarray[11],transarray[11],transarray[11],transarray[11],transarray[13],transarray[11],transarray[11],transarray[11],transarray[11]},NULL,18),2,1,1);
	queueremoval(7838);
	queueremoval(7839);
	queueremoval(7841);
	queueremoval(7842);
	queueremoval(7843);
	queueremoval(7844);
	queueremoval(7846);
	queueremoval(7847);
	queueremoval(7848);
	queueremoval(7849);
	queueremoval(7850);
	queueremoval(7851);
	queueremoval(7852);
	queueremoval(7853);
	queueremoval(7854);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x62216
	leftlookupandpush(9618,t2_12,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5711),retrieveres(5712),gcppc,retrieveres(4895),retrieveres(5713),retrieveres(5714),retrieveres(5715),retrieveres(5716),retrieveres(5717),retrieveres(5718),retrieveres(5719),retrieveres(5720),retrieveres(5721),retrieveres(8075),retrieveres(5722),retrieveres(5723),retrieveres(5724),retrieveres(5725)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8],transarray[13],transarray[10],transarray[10],transarray[10],transarray[10],transarray[13],transarray[10],transarray[10],transarray[10],transarray[10],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,18),0,0,1);
	queueremoval(8075);
	pushres(initializeanything((size_t []) {s,u,s,c,s,s},6),NULL,(size_t []) {s,u,s,c,s,s},NULL,6,1.0,0);
	//x62241
	pushlhs(t2_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4937),retrieveres(4938),ghupc,retrieveres(4939),retrieveres(4940),retrieveres(4941),retrieveres(4942),retrieveres(4943),retrieveres(4944),retrieveres(8079),retrieveres(4945),retrieveres(4946),retrieveres(8080),retrieveres(8081),retrieveres(8082),retrieveres(4947),retrieveres(8083),retrieveres(8084)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,18),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c,u,s},6),NULL,(size_t []) {s,s,s,c,u,s},NULL,6,1.0,0);
	//x76391
	leftlookupandpush(9737,t2_0,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4937),retrieveres(4938),guhcp,retrieveres(4939),retrieveres(4940),retrieveres(4941),retrieveres(4942),retrieveres(4943),retrieveres(4944),retrieveres(8079),retrieveres(4945),retrieveres(4946),retrieveres(8080),retrieveres(8081),retrieveres(8082),retrieveres(4947),retrieveres(8083),retrieveres(8084)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[13],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[13],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11]},NULL,18),2,1,1);
	queueremoval(8079);
	queueremoval(8080);
	queueremoval(8081);
	queueremoval(8082);
	queueremoval(8083);
	queueremoval(8084);
	pushres(initializeanything((size_t []) {s,s,s,c,s,u},6),NULL,(size_t []) {s,s,s,c,s,u},NULL,6,1.0,0);
	//x34901
	leftlookupandpush(9761,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4209),retrieveres(4210),gaxpcp,retrieveres(4211),retrieveres(4212),retrieveres(4213),retrieveres(4214),retrieveres(4215),retrieveres(4216),retrieveres(4217),retrieveres(4218),retrieveres(4219),retrieveres(4220),retrieveres(4221),retrieveres(4222),retrieveres(4223),retrieveres(4224),retrieveres(4225)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[13],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[13],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,18),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,c,s,s},6),NULL,(size_t []) {s,s,u,c,s,s},NULL,6,1.0,0);
	//x61977
	leftlookupandpush(9790,t2_46,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4209),retrieveres(4210),gaxpcp,retrieveres(4211),retrieveres(4212),retrieveres(4213),retrieveres(4214),retrieveres(4215),retrieveres(4216),retrieveres(4217),retrieveres(4218),retrieveres(4219),retrieveres(4220),retrieveres(4221),retrieveres(4222),retrieveres(4223),retrieveres(4224),retrieveres(4225)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[13],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[13],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,18),0,0,1);
	pushres(initializeanything((size_t []) {c,s,u,c,s,s},6),NULL,(size_t []) {c,s,u,c,s,s},NULL,6,1.0,0);
	//x73782
	leftlookupandpush(9769,t2_22,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4209),retrieveres(4210),gaxpcp,retrieveres(4211),retrieveres(4212),retrieveres(4213),retrieveres(4214),retrieveres(4215),retrieveres(4216),retrieveres(4217),retrieveres(4218),retrieveres(4219),retrieveres(4220),retrieveres(4221),retrieveres(4222),retrieveres(4223),retrieveres(4224),retrieveres(4225)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[13],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[13],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,18),0,0,1);
	queueremoval(4209);
	queueremoval(4210);
	pushres(initializeanything((size_t []) {s,u,u,c,s,s},6),NULL,(size_t []) {s,u,u,c,s,s},NULL,6,1.0,0);
	//x37947
	pushlhs(t2_9,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5985),retrieveres(5986),gaphhp,retrieveres(5987),retrieveres(5988),retrieveres(5989),retrieveres(5990),retrieveres(5991),retrieveres(5992),retrieveres(5993),retrieveres(5994),retrieveres(5995),retrieveres(5996),retrieveres(5997),retrieveres(5998),retrieveres(5999),retrieveres(6000),retrieveres(6001)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[2],NULL,NULL,NULL,NULL,NULL,transarray[2],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,18),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,s},6),NULL,(size_t []) {s,c,s,s,s,s},NULL,6,1.0,0);
	//x64485
	pushlhs(t2_36,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5985),retrieveres(5986),gaphhp,retrieveres(5987),retrieveres(5988),retrieveres(5989),retrieveres(5990),retrieveres(5991),retrieveres(5992),retrieveres(5993),retrieveres(5994),retrieveres(5995),retrieveres(5996),retrieveres(5997),retrieveres(5998),retrieveres(5999),retrieveres(6000),retrieveres(6001)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[2],NULL,NULL,NULL,NULL,NULL,transarray[2],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,18),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s,s,s},6),NULL,(size_t []) {c,c,s,s,s,s},NULL,6,1.0,0);
	//x74243
	pushlhs(t1_1,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5985),retrieveres(5986),gahphp,retrieveres(5987),retrieveres(5988),retrieveres(5989),retrieveres(5990),retrieveres(5991),retrieveres(5992),retrieveres(5993),retrieveres(5994),retrieveres(5995),retrieveres(5996),retrieveres(5997),retrieveres(5998),retrieveres(5999),retrieveres(6000),retrieveres(6001)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,18),0,0,1);
	queueremoval(5987);
	queueremoval(5993);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x45133
	pushlhs(t2_10,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxcu,retrieveres(5138),retrieveres(6933),retrieveres(6934),retrieveres(6935),retrieveres(6936),retrieveres(6937),retrieveres(5139),retrieveres(6938),retrieveres(6939),retrieveres(6630),retrieveres(6940),retrieveres(6941),retrieveres(6942),retrieveres(6631),retrieveres(6943),retrieveres(6944),retrieveres(6629)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[13],transarray[13],transarray[13],transarray[13],transarray[13],NULL,transarray[13],transarray[13],transarray[13],transarray[13],transarray[13],transarray[13],transarray[13],transarray[13],transarray[13],transarray[13]},NULL,18),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,c},6),permarray[6],(size_t []) {s,c,s,s,x,c},NULL,6,1.0,0);
	//x63078
	leftlookupandpush(9784,t2_12,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6944),retrieveres(6629),gapxcu,retrieveres(5138),retrieveres(6933),retrieveres(6934),retrieveres(6935),retrieveres(6936),retrieveres(6937),retrieveres(5139),retrieveres(6938),retrieveres(6939),retrieveres(6630),retrieveres(6940),retrieveres(6941),retrieveres(6942),retrieveres(6631),retrieveres(6943)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[10],NULL,NULL,NULL,NULL,NULL,transarray[10],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,18),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c,s,x},6),NULL,(size_t []) {s,c,s,c,s,x},NULL,6,1.0,0);
	//x74332
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6944),retrieveres(6629),gaxpcu,retrieveres(5138),retrieveres(6933),retrieveres(6934),retrieveres(6935),retrieveres(6936),retrieveres(6937),retrieveres(5139),retrieveres(6938),retrieveres(6939),retrieveres(6630),retrieveres(6940),retrieveres(6941),retrieveres(6942),retrieveres(6631),retrieveres(6943)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[13],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[13],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,18),0,0,1);
	queueremoval(6944);
	queueremoval(6933);
	queueremoval(6934);
	queueremoval(6935);
	queueremoval(6936);
	queueremoval(6937);
	queueremoval(6938);
	queueremoval(6939);
	queueremoval(6940);
	queueremoval(6941);
	queueremoval(6942);
	queueremoval(6943);
	pushres(initializeanything((size_t []) {u,c,s,u},4),NULL,(size_t []) {u,c,s,u},NULL,4,1.0,0);
	//x45387
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapccw,retrieveres(5444),retrieveres(6984),retrieveres(6985),retrieveres(6986),retrieveres(6987),retrieveres(6988),retrieveres(5445),retrieveres(6989),retrieveres(6990),retrieveres(6677),retrieveres(6991),retrieveres(6992),retrieveres(6993),retrieveres(6678),retrieveres(6994),retrieveres(1373),retrieveres(6676)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,-1.0,1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[13],transarray[13],transarray[13],transarray[13],transarray[13],NULL,transarray[13],transarray[13],transarray[13],transarray[13],transarray[13],transarray[13],transarray[13],transarray[13],transarray[13],transarray[13]},NULL,18),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,c},6),permarray[6],(size_t []) {s,c,s,s,c,c},NULL,6,1.0,0);
	//x63552
	leftlookupandpush(9783,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1373),retrieveres(6676),gapccw,retrieveres(5444),retrieveres(6984),retrieveres(6985),retrieveres(6986),retrieveres(6987),retrieveres(6988),retrieveres(5445),retrieveres(6989),retrieveres(6990),retrieveres(6677),retrieveres(6991),retrieveres(6992),retrieveres(6993),retrieveres(6678),retrieveres(6994)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[10],NULL,NULL,NULL,NULL,NULL,transarray[10],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,18),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c,s,c},6),NULL,(size_t []) {s,c,s,c,s,c},NULL,6,1.0,0);
	//x75184
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1373),retrieveres(6676),gapccw,retrieveres(5444),retrieveres(6984),retrieveres(6985),retrieveres(6986),retrieveres(6987),retrieveres(6988),retrieveres(5445),retrieveres(6989),retrieveres(6990),retrieveres(6677),retrieveres(6991),retrieveres(6992),retrieveres(6993),retrieveres(6678),retrieveres(6994)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[10],NULL,NULL,NULL,NULL,NULL,transarray[10],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,18),2,1,1);
	queueremoval(6984);
	queueremoval(6985);
	queueremoval(6986);
	queueremoval(6987);
	queueremoval(6988);
	queueremoval(6989);
	queueremoval(6990);
	queueremoval(6991);
	queueremoval(6992);
	queueremoval(6993);
	queueremoval(6994);
	pushres(initializeanything((size_t []) {s,s,u,c,s,c},6),NULL,(size_t []) {s,s,u,c,s,c},NULL,6,1.0,0);
	//x45389
	pushlhs(t2_10,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapccu,retrieveres(5446),retrieveres(6694),retrieveres(6995),retrieveres(6695),retrieveres(6996),retrieveres(6696),retrieveres(5447),retrieveres(6697),retrieveres(6997),retrieveres(6698),retrieveres(6998),retrieveres(6699),retrieveres(6999),retrieveres(6700),retrieveres(7000),retrieveres(6692),retrieveres(6693)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[13],transarray[13],transarray[13],transarray[13],transarray[13],NULL,transarray[13],transarray[13],transarray[13],transarray[13],transarray[13],transarray[13],transarray[13],transarray[13],transarray[13],transarray[13]},NULL,18),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,c},6),permarray[6],(size_t []) {s,c,s,s,c,c},NULL,6,1.0,0);
	//x63554
	leftlookupandpush(9859,t2_12,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6692),retrieveres(6693),gapccu,retrieveres(5446),retrieveres(6694),retrieveres(6995),retrieveres(6695),retrieveres(6996),retrieveres(6696),retrieveres(5447),retrieveres(6697),retrieveres(6997),retrieveres(6698),retrieveres(6998),retrieveres(6699),retrieveres(6999),retrieveres(6700),retrieveres(7000)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[10],NULL,NULL,NULL,NULL,NULL,transarray[10],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,18),2,1,1);
	queueremoval(6995);
	queueremoval(6996);
	queueremoval(6997);
	queueremoval(6998);
	queueremoval(6999);
	queueremoval(7000);
	pushres(initializeanything((size_t []) {s,c,s,c,s,c},6),NULL,(size_t []) {s,c,s,c,s,c},NULL,6,1.0,0);
	//x44930
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gacpcp,retrieveres(4956),retrieveres(4957),retrieveres(4958),retrieveres(4959),retrieveres(4960),retrieveres(4961),retrieveres(4962),retrieveres(4963),retrieveres(4964),retrieveres(4965),retrieveres(4966),retrieveres(4967),retrieveres(6919),retrieveres(4969),retrieveres(4970),retrieveres(4971),retrieveres(4972)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[2],transarray[4],transarray[4],transarray[4],transarray[4],transarray[4],transarray[2],transarray[4],transarray[4],transarray[4],transarray[4],transarray[4],transarray[2],transarray[4],transarray[4],transarray[4],transarray[4]},NULL,18),0,0,1);
	queueremoval(4958);
	queueremoval(4960);
	queueremoval(4964);
	queueremoval(4966);
	queueremoval(4970);
	queueremoval(4972);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x38796
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5985),retrieveres(5986),gaphhp,retrieveres(6533),retrieveres(5988),retrieveres(5989),retrieveres(5990),retrieveres(5991),retrieveres(5992),retrieveres(6534),retrieveres(5994),retrieveres(5995),retrieveres(5996),retrieveres(5997),retrieveres(5998),retrieveres(5999),retrieveres(6000),retrieveres(6001)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[2],NULL,NULL,NULL,NULL,NULL,transarray[2],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,18),2,1,1);
	queueremoval(5989);
	queueremoval(5991);
	queueremoval(5995);
	queueremoval(5997);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x34867
	leftlookupandpush(9826,t2_0,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4161),retrieveres(4162),gahuhp,retrieveres(4163),retrieveres(4164),retrieveres(4165),retrieveres(4166),retrieveres(4167),retrieveres(4168),retrieveres(4169),retrieveres(4170),retrieveres(4171),retrieveres(4172),retrieveres(4173),retrieveres(4174),retrieveres(4175),retrieveres(4176),retrieveres(4177)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,18),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,u,s},6),NULL,(size_t []) {s,s,s,s,u,s},NULL,6,1.0,0);
	//x65211
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4161),retrieveres(4162),gauhhp,retrieveres(4163),retrieveres(4164),retrieveres(4165),retrieveres(4166),retrieveres(4167),retrieveres(4168),retrieveres(4169),retrieveres(4170),retrieveres(4171),retrieveres(4172),retrieveres(4173),retrieveres(4174),retrieveres(4175),retrieveres(4176),retrieveres(4177)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[2],NULL,NULL,NULL,NULL,NULL,transarray[2],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,18),2,1,1);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,1.0,0);
	//x37958
	pushlhs(t2_0,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6016),retrieveres(6017),gaphcp,retrieveres(6018),retrieveres(6019),retrieveres(6020),retrieveres(6021),retrieveres(6022),retrieveres(6023),retrieveres(6024),retrieveres(6025),retrieveres(6026),retrieveres(6027),retrieveres(6028),retrieveres(6029),retrieveres(6030),retrieveres(6031),retrieveres(6032)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[10],NULL,NULL,NULL,NULL,NULL,transarray[10],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,18),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c,s,s},6),NULL,(size_t []) {s,s,s,c,s,s},NULL,6,1.0,0);
	//x45922
	pushlhs(t2_9,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphcp,retrieveres(6018),retrieveres(6019),retrieveres(6020),retrieveres(6021),retrieveres(6022),retrieveres(6023),retrieveres(6024),retrieveres(6025),retrieveres(6026),retrieveres(6027),retrieveres(6028),retrieveres(6029),retrieveres(6030),retrieveres(6031),retrieveres(6016),retrieveres(6017),retrieveres(6032)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[13],transarray[13],transarray[13],transarray[13],transarray[13],NULL,transarray[13],transarray[13],transarray[13],transarray[13],transarray[13],transarray[13],transarray[13],transarray[13],transarray[13],transarray[13]},NULL,18),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,c},6),permarray[6],(size_t []) {s,c,s,s,s,c},NULL,6,1.0,0);
	//x64500
	leftlookupandpush(9679,t2_9,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6016),retrieveres(6017),gaphcp,retrieveres(6018),retrieveres(6019),retrieveres(6020),retrieveres(6021),retrieveres(6022),retrieveres(6023),retrieveres(6024),retrieveres(6025),retrieveres(6026),retrieveres(6027),retrieveres(6028),retrieveres(6029),retrieveres(6030),retrieveres(6031),retrieveres(6032)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[10],NULL,NULL,NULL,NULL,NULL,transarray[10],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,18),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c,s,s},6),NULL,(size_t []) {s,c,s,c,s,s},NULL,6,1.0,0);
	//x74500
	pushlhs(t1_1,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6016),retrieveres(6017),gahpcp,retrieveres(6018),retrieveres(6019),retrieveres(6020),retrieveres(6021),retrieveres(6022),retrieveres(6023),retrieveres(6024),retrieveres(6025),retrieveres(6026),retrieveres(6027),retrieveres(6028),retrieveres(6029),retrieveres(6030),retrieveres(6031),retrieveres(6032)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[13],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[13],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,18),0,0,1);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,1.0,0);
	//x34794
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3946),retrieveres(3947),retrieveres(3948),retrieveres(3949),retrieveres(3950),retrieveres(3951),retrieveres(3952),retrieveres(3953),retrieveres(3954),retrieveres(3955),retrieveres(3956),retrieveres(1355),retrieveres(3957),retrieveres(3958),retrieveres(3959),retrieveres(3960)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[12],transarray[34],transarray[12],transarray[34],transarray[40],transarray[56],transarray[34],transarray[5],transarray[34],transarray[5],transarray[40],transarray[56],transarray[34],transarray[5],transarray[34],transarray[5]},NULL,16),0,0,1);
	queueremoval(3946);
	queueremoval(3947);
	queueremoval(3949);
	queueremoval(3950);
	queueremoval(3951);
	queueremoval(3952);
	queueremoval(3953);
	queueremoval(3954);
	queueremoval(3955);
	queueremoval(1355);
	queueremoval(3957);
	queueremoval(3958);
	pushres(initializeanything((size_t []) {u,s,s,s,s,s},6),NULL,(size_t []) {u,s,s,s,s,s},NULL,6,1.0,0);
	//x37926
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5832),retrieveres(5833),retrieveres(5834),retrieveres(1366),retrieveres(5835),retrieveres(5836),retrieveres(5837),retrieveres(5838),retrieveres(5839),retrieveres(5840),retrieveres(5841),retrieveres(5842),retrieveres(5843),retrieveres(5844),retrieveres(5845),retrieveres(5846)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[58],NULL,transarray[58],transarray[59],transarray[60],transarray[58],transarray[22],transarray[58],transarray[22],transarray[59],transarray[60],transarray[58],transarray[22],transarray[58],transarray[22]},NULL,16),4,1,1);
	queueremoval(5832);
	queueremoval(5833);
	queueremoval(1366);
	queueremoval(5835);
	queueremoval(5836);
	queueremoval(5837);
	queueremoval(5838);
	queueremoval(5839);
	queueremoval(5840);
	queueremoval(5842);
	queueremoval(5843);
	queueremoval(5844);
	pushres(initializeanything((size_t []) {c,s,s,s,s,s},6),NULL,(size_t []) {c,s,s,s,s,s},NULL,6,1.0,0);
	//x8377
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1568),retrieveres(2163),gpxhu,retrieveres(1460),retrieveres(2489),retrieveres(2490),retrieveres(2491),retrieveres(2492),retrieveres(2493),retrieveres(2164),retrieveres(2494),retrieveres(2495),retrieveres(2496),retrieveres(2425),retrieveres(2497),retrieveres(2498),retrieveres(2499)},(double []) {1.0,-1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[13],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[13],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11]},NULL,17),2,1,1);
	queueremoval(2489);
	queueremoval(2490);
	queueremoval(2491);
	queueremoval(2492);
	queueremoval(2493);
	queueremoval(2494);
	queueremoval(2495);
	queueremoval(2496);
	queueremoval(2497);
	queueremoval(2498);
	queueremoval(2499);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,1.0,0);
	//x8509
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1886),retrieveres(2186),gpchw,retrieveres(2504),retrieveres(2505),retrieveres(2506),retrieveres(2507),retrieveres(2508),retrieveres(2509),retrieveres(2187),retrieveres(2510),retrieveres(2511),retrieveres(2512),retrieveres(2430),retrieveres(2513),retrieveres(2514),retrieveres(2515)},(double []) {1.0,-1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[13],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[13],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11]},NULL,17),2,1,1);
	queueremoval(2505);
	queueremoval(2506);
	queueremoval(2507);
	queueremoval(2508);
	queueremoval(2509);
	queueremoval(2510);
	queueremoval(2511);
	queueremoval(2512);
	queueremoval(2513);
	queueremoval(2514);
	queueremoval(2515);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x8510
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1887),retrieveres(1888),gpchu,retrieveres(1889),retrieveres(2516),retrieveres(2190),retrieveres(2517),retrieveres(2191),retrieveres(2518),retrieveres(2192),retrieveres(2519),retrieveres(2193),retrieveres(2520),retrieveres(2194),retrieveres(2521),retrieveres(2522),retrieveres(2523)},(double []) {1.0,1.0,-1.0,1.0,1.0,-1.0,1.0,-1.0,1.0,-1.0,1.0,-1.0,1.0,-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[13],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[13],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11]},NULL,17),2,1,1);
	queueremoval(2516);
	queueremoval(2517);
	queueremoval(2518);
	queueremoval(2519);
	queueremoval(2520);
	queueremoval(2521);
	queueremoval(2522);
	queueremoval(2523);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x10553
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2795),retrieveres(2796),gxppc,retrieveres(2797),retrieveres(2798),retrieveres(2799),retrieveres(2800),retrieveres(2801),retrieveres(2802),retrieveres(2803),retrieveres(2804),retrieveres(2805),retrieveres(2806),retrieveres(2807),retrieveres(2808),retrieveres(2809),retrieveres(2810)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8],transarray[13],transarray[10],transarray[10],transarray[10],transarray[10],transarray[13],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,17),0,0,1);
	queueremoval(2795);
	queueremoval(2797);
	queueremoval(2798);
	queueremoval(2799);
	queueremoval(2800);
	queueremoval(2801);
	queueremoval(2803);
	queueremoval(2804);
	queueremoval(2805);
	queueremoval(2807);
	queueremoval(2808);
	queueremoval(2809);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,1.0,0);
	//x10931
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2866),retrieveres(2867),gpccp,retrieveres(2868),retrieveres(2869),retrieveres(2870),retrieveres(2871),retrieveres(2872),retrieveres(2873),retrieveres(2874),retrieveres(2875),retrieveres(2876),retrieveres(2877),retrieveres(2878),retrieveres(2879),retrieveres(2880),retrieveres(2881)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[4],transarray[11],transarray[11],transarray[11],transarray[11],transarray[4],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11]},NULL,17),2,1,1);
	queueremoval(2869);
	queueremoval(2871);
	queueremoval(2874);
	queueremoval(2876);
	queueremoval(2878);
	queueremoval(2880);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x17850
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3424),retrieveres(3425),gxppc,retrieveres(3255),retrieveres(3426),retrieveres(3427),retrieveres(3428),retrieveres(3429),retrieveres(3430),retrieveres(3431),retrieveres(3432),retrieveres(3433),retrieveres(3434),retrieveres(3435),retrieveres(3436),retrieveres(3437),retrieveres(3438)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8],transarray[13],transarray[10],transarray[10],transarray[10],transarray[10],transarray[13],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,17),0,0,1);
	queueremoval(3424);
	queueremoval(3426);
	queueremoval(3427);
	queueremoval(3428);
	queueremoval(3429);
	queueremoval(3431);
	queueremoval(3432);
	queueremoval(3433);
	queueremoval(3435);
	queueremoval(3436);
	queueremoval(3437);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,1.0,0);
	//x18642
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3259),retrieveres(3260),retrieveres(3513),gphcp,retrieveres(3261),retrieveres(3262),retrieveres(3263),retrieveres(3264),retrieveres(3265),retrieveres(3266),retrieveres(3267),retrieveres(3268),retrieveres(3269),retrieveres(3270),retrieveres(3271),retrieveres(3272),retrieveres(3273)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4],transarray[4],transarray[11],transarray[11],transarray[11],transarray[11],transarray[4],transarray[11],transarray[11],transarray[11],transarray[11],transarray[13],transarray[11],transarray[11]},NULL,17),2,1,1);
	queueremoval(3513);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x36146
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5055),retrieveres(5056),retrieveres(5057),retrieveres(5058),retrieveres(5059),retrieveres(5060),retrieveres(5061),retrieveres(5062),retrieveres(5063),retrieveres(5064),retrieveres(5065),retrieveres(5066),retrieveres(5067),retrieveres(5068),retrieveres(5069),retrieveres(5070)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[58],NULL,transarray[58],transarray[59],transarray[60],transarray[58],transarray[22],transarray[58],transarray[22],transarray[59],transarray[60],transarray[58],transarray[22],transarray[58],transarray[22]},NULL,16),4,1,1);
	queueremoval(5055);
	queueremoval(5056);
	queueremoval(5058);
	queueremoval(5059);
	queueremoval(5060);
	queueremoval(5061);
	queueremoval(5062);
	queueremoval(5063);
	queueremoval(5064);
	queueremoval(5066);
	queueremoval(5067);
	queueremoval(5068);
	pushres(initializeanything((size_t []) {c,s,s,s,x,s},6),NULL,(size_t []) {c,s,s,s,x,s},NULL,6,1.0,0);
	//x36382
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4299),retrieveres(5077),gpxhu,retrieveres(4300),retrieveres(5219),retrieveres(5079),retrieveres(5220),retrieveres(5081),retrieveres(5221),retrieveres(5083),retrieveres(5222),retrieveres(5085),retrieveres(5223),retrieveres(5087),retrieveres(5224),retrieveres(5225),retrieveres(5226)},(double []) {-1.0,1.0,-1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[13],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[13],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11]},NULL,17),2,1,1);
	queueremoval(5219);
	queueremoval(5220);
	queueremoval(5221);
	queueremoval(5222);
	queueremoval(5223);
	queueremoval(5224);
	queueremoval(5225);
	queueremoval(5226);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,1.0,0);
	//x36732
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5292),retrieveres(5293),retrieveres(5294),retrieveres(5295),retrieveres(5296),retrieveres(5297),retrieveres(5298),retrieveres(5299),retrieveres(5300),retrieveres(5301),retrieveres(5302),retrieveres(5303),retrieveres(5304),retrieveres(5305),retrieveres(5306),retrieveres(5307)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[58],NULL,transarray[58],transarray[59],transarray[60],transarray[58],transarray[22],transarray[58],transarray[22],transarray[59],transarray[60],transarray[58],transarray[22],transarray[58],transarray[22]},NULL,16),4,1,1);
	queueremoval(5292);
	queueremoval(5293);
	queueremoval(5295);
	queueremoval(5296);
	queueremoval(5297);
	queueremoval(5298);
	queueremoval(5299);
	queueremoval(5300);
	queueremoval(5301);
	queueremoval(5303);
	queueremoval(5304);
	queueremoval(5305);
	pushres(initializeanything((size_t []) {c,s,s,s,c,s},6),NULL,(size_t []) {c,s,s,s,c,s},NULL,6,1.0,0);
	//x36733
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5308),retrieveres(5309),retrieveres(5310),retrieveres(5311),retrieveres(5312),retrieveres(5313),retrieveres(5314),retrieveres(5315),retrieveres(5316),retrieveres(5317),retrieveres(5318),retrieveres(5319),retrieveres(5320),retrieveres(5321),retrieveres(5322),retrieveres(5323)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[58],NULL,transarray[58],transarray[59],transarray[60],transarray[58],transarray[22],transarray[58],transarray[22],transarray[59],transarray[60],transarray[58],transarray[22],transarray[58],transarray[22]},NULL,16),4,1,1);
	queueremoval(5309);
	queueremoval(5311);
	queueremoval(5313);
	queueremoval(5319);
	pushres(initializeanything((size_t []) {c,s,s,s,c,s},6),NULL,(size_t []) {c,s,s,s,c,s},NULL,6,1.0,0);
	//x37172
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4263),retrieveres(4264),gpchw,retrieveres(4265),retrieveres(5665),retrieveres(5346),retrieveres(5666),retrieveres(5348),retrieveres(5667),retrieveres(4266),retrieveres(5668),retrieveres(5351),retrieveres(5669),retrieveres(5353),retrieveres(5670),retrieveres(5671),retrieveres(5672)},(double []) {-1.0,-1.0,-1.0,-1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[13],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[13],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11]},NULL,17),2,1,1);
	queueremoval(5665);
	queueremoval(5666);
	queueremoval(5667);
	queueremoval(5668);
	queueremoval(5669);
	queueremoval(5670);
	queueremoval(5671);
	queueremoval(5672);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x37173
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4311),retrieveres(4312),gpchu,retrieveres(4313),retrieveres(5673),retrieveres(5360),retrieveres(5674),retrieveres(5362),retrieveres(5675),retrieveres(4314),retrieveres(5676),retrieveres(5365),retrieveres(5677),retrieveres(5367),retrieveres(5678),retrieveres(5679),retrieveres(5680)},(double []) {-1.0,-1.0,-1.0,-1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[13],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[13],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11]},NULL,17),2,1,1);
	queueremoval(5673);
	queueremoval(5674);
	queueremoval(5675);
	queueremoval(5676);
	queueremoval(5677);
	queueremoval(5678);
	queueremoval(5679);
	queueremoval(5680);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x37471
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5394),retrieveres(5395),gapchw,retrieveres(5791),retrieveres(5397),retrieveres(5398),retrieveres(5399),retrieveres(5400),retrieveres(5401),retrieveres(5402),retrieveres(5403),retrieveres(5404),retrieveres(5405),retrieveres(5406),retrieveres(5407),retrieveres(5408),retrieveres(5409)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[2],NULL,NULL,NULL,NULL,NULL,transarray[2],NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,17),2,1,1);
	queueremoval(5791);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x37472
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5420),retrieveres(5421),gapchu,retrieveres(5792),retrieveres(5423),retrieveres(5424),retrieveres(5425),retrieveres(5426),retrieveres(5427),retrieveres(5428),retrieveres(5429),retrieveres(5430),retrieveres(5431),retrieveres(5432),retrieveres(5433),retrieveres(5434),retrieveres(5435)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[2],NULL,NULL,NULL,NULL,NULL,transarray[2],NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,17),2,1,1);
	queueremoval(5792);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x37927
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5847),retrieveres(5848),retrieveres(5849),retrieveres(5850),retrieveres(5851),retrieveres(5852),retrieveres(5853),retrieveres(5854),retrieveres(5855),retrieveres(5856),retrieveres(5857),retrieveres(5858),retrieveres(5859),retrieveres(5860),retrieveres(5861),retrieveres(5862)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[58],NULL,transarray[58],transarray[59],transarray[60],transarray[58],transarray[22],transarray[58],transarray[22],transarray[59],transarray[60],transarray[58],transarray[22],transarray[58],transarray[22]},NULL,16),4,1,1);
	queueremoval(5848);
	queueremoval(5850);
	queueremoval(5852);
	queueremoval(5858);
	pushres(initializeanything((size_t []) {c,s,s,s,s,s},6),NULL,(size_t []) {c,s,s,s,s,s},NULL,6,1.0,0);
	//x38794
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5945),retrieveres(5946),gaphhw,retrieveres(6529),retrieveres(5948),retrieveres(5949),retrieveres(5950),retrieveres(5951),retrieveres(5952),retrieveres(6530),retrieveres(5954),retrieveres(5955),retrieveres(5956),retrieveres(5957),retrieveres(5958),retrieveres(5959),retrieveres(5960)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[2],NULL,NULL,NULL,NULL,NULL,transarray[2],NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,17),2,1,1);
	queueremoval(6529);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x45945
	pushlhs(t2_9,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6126),retrieveres(6127),retrieveres(7168),retrieveres(6129),retrieveres(6130),retrieveres(6131),retrieveres(6132),retrieveres(6133),retrieveres(6134),retrieveres(6135),retrieveres(6136),retrieveres(6137),ghhhc,retrieveres(6124),retrieveres(6125),retrieveres(7169),retrieveres(7170)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[10],transarray[61],transarray[61],transarray[61],transarray[61],transarray[61],transarray[61],transarray[61],transarray[61],transarray[61],transarray[11],transarray[62],transarray[62],transarray[62],transarray[61]},NULL,17),0,0,1);
	queueremoval(7168);
	queueremoval(7169);
	queueremoval(7170);
	pushres(initializeanything((size_t []) {c,s,s,s,s,c},6),permarray[4],(size_t []) {c,s,s,s,s,c},NULL,6,1.0,0);
	//x51741
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4042),retrieveres(4043),retrieveres(4044),gcpph,retrieveres(4045),retrieveres(7405),retrieveres(4047),retrieveres(7406),retrieveres(4049),retrieveres(4050),retrieveres(7407),retrieveres(4052),retrieveres(7408),retrieveres(4054),retrieveres(4055),retrieveres(7409),retrieveres(7410)},(double []) {-1.0,-1.0,-1.0,1.0,-1.0,1.0,-1.0,1.0,-1.0,-1.0,1.0,-1.0,1.0,-1.0,-1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[2],transarray[8],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[4],transarray[10],transarray[10]},NULL,17),0,0,1);
	queueremoval(7405);
	queueremoval(7406);
	queueremoval(7407);
	queueremoval(7408);
	queueremoval(7409);
	queueremoval(7410);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x51924
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4099),retrieveres(4100),gacuhp,retrieveres(7465),retrieveres(7330),retrieveres(7331),retrieveres(7332),retrieveres(7333),retrieveres(7334),retrieveres(7335),retrieveres(7336),retrieveres(7337),retrieveres(7338),retrieveres(7339),retrieveres(7342),retrieveres(7343),retrieveres(7341)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,0.5},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[4]},NULL,17),0,0,1);
	queueremoval(7465);
	pushres(initializeanything((size_t []) {u,s,u,s},4),permarray[11],(size_t []) {u,s,u,s},NULL,4,1.0,0);
	//x62071
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8010),retrieveres(8011),ghpuc,retrieveres(8012),retrieveres(8013),retrieveres(8014),retrieveres(8015),retrieveres(8016),retrieveres(8017),retrieveres(8018),retrieveres(8019),retrieveres(8020),retrieveres(8021),retrieveres(8022),retrieveres(8023),retrieveres(8024),retrieveres(8025)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8],transarray[13],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[13],transarray[10],transarray[10],transarray[10],transarray[10],transarray[4],transarray[10],transarray[10]},NULL,17),0,0,1);
	queueremoval(8023);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x62205
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5373),retrieveres(5374),retrieveres(6672),retrieveres(5375),retrieveres(5376),retrieveres(5377),retrieveres(5378),retrieveres(5379),retrieveres(5380),retrieveres(8066),retrieveres(5381),retrieveres(5382),retrieveres(5383),retrieveres(1364),retrieveres(5384),retrieveres(5385)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[5],transarray[36],transarray[36],transarray[36],transarray[40],transarray[63],transarray[34],transarray[34],transarray[37],transarray[63],transarray[34],transarray[34],transarray[41],transarray[34],transarray[34]},NULL,16),0,0,1);
	queueremoval(8066);
	pushres(initializeanything((size_t []) {u,c,s,s,s,s},6),NULL,(size_t []) {u,c,s,s,s,s},NULL,6,1.0,0);
	//x62208
	pushlhs(t2_36,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4781),retrieveres(4782),retrieveres(8069),gcuph,retrieveres(5609),retrieveres(5610),retrieveres(5611),retrieveres(5612),retrieveres(5613),retrieveres(5614),retrieveres(5615),retrieveres(5616),retrieveres(5617),retrieveres(5618),retrieveres(8070),retrieveres(5619),retrieveres(8071)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[2],transarray[8],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,17),0,0,1);
	queueremoval(8071);
	pushres(initializeanything((size_t []) {c,s,s,s,u,s},6),NULL,(size_t []) {c,s,s,s,u,s},NULL,6,1.0,0);
	//x63148
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4599),retrieveres(8149),gpxhu,retrieveres(5188),retrieveres(8150),retrieveres(8151),retrieveres(8152),retrieveres(8153),retrieveres(8154),retrieveres(8155),retrieveres(8156),retrieveres(8157),retrieveres(8158),retrieveres(8159),retrieveres(8160),retrieveres(8161),retrieveres(8162)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[13],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[13],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11]},NULL,17),2,1,1);
	queueremoval(8150);
	queueremoval(8152);
	queueremoval(8154);
	queueremoval(8156);
	queueremoval(8158);
	queueremoval(8160);
	queueremoval(8161);
	queueremoval(8162);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,1.0,0);
	//x63660
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4555),retrieveres(4556),gpchw,retrieveres(4557),retrieveres(8321),retrieveres(8322),retrieveres(8323),retrieveres(8324),retrieveres(8325),retrieveres(8326),retrieveres(8327),retrieveres(8328),retrieveres(8329),retrieveres(8330),retrieveres(8331),retrieveres(8332),retrieveres(8333)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[13],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[13],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11]},NULL,17),2,1,1);
	queueremoval(8327);
	queueremoval(8329);
	queueremoval(8331);
	queueremoval(8332);
	queueremoval(8333);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x63661
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4620),retrieveres(4621),gpchu,retrieveres(4622),retrieveres(8334),retrieveres(8335),retrieveres(8336),retrieveres(8337),retrieveres(8338),retrieveres(8339),retrieveres(8340),retrieveres(8341),retrieveres(8342),retrieveres(8343),retrieveres(8344),retrieveres(8345),retrieveres(8346)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[13],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[13],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11]},NULL,17),2,1,1);
	queueremoval(8334);
	queueremoval(8335);
	queueremoval(8336);
	queueremoval(8337);
	queueremoval(8338);
	queueremoval(8339);
	queueremoval(8340);
	queueremoval(8341);
	queueremoval(8342);
	queueremoval(8343);
	queueremoval(8344);
	queueremoval(8345);
	queueremoval(8346);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x74019
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4599),retrieveres(8149),gxpuh,retrieveres(5188),retrieveres(9132),retrieveres(8151),retrieveres(9133),retrieveres(8153),retrieveres(9134),retrieveres(8155),retrieveres(9135),retrieveres(8157),retrieveres(9136),retrieveres(8159),retrieveres(9137),retrieveres(9138),retrieveres(9139)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,17),0,0,1);
	queueremoval(8149);
	queueremoval(9132);
	queueremoval(8151);
	queueremoval(9133);
	queueremoval(8153);
	queueremoval(9134);
	queueremoval(8155);
	queueremoval(9135);
	queueremoval(8157);
	queueremoval(9136);
	queueremoval(8159);
	queueremoval(9137);
	queueremoval(9138);
	queueremoval(9139);
	pushres(initializeanything((size_t []) {u,s,s,u},4),NULL,(size_t []) {u,s,s,u},NULL,4,1.0,0);
	//x74120
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4707),retrieveres(4708),retrieveres(8067),gcpph,retrieveres(4709),retrieveres(5552),retrieveres(5553),retrieveres(5554),retrieveres(5555),retrieveres(5556),retrieveres(9187),retrieveres(5558),retrieveres(9188),retrieveres(5560),retrieveres(8068),retrieveres(9189),retrieveres(9190)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[2],transarray[8],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[4],transarray[10],transarray[10]},NULL,17),0,0,1);
	queueremoval(9187);
	queueremoval(9188);
	queueremoval(9189);
	queueremoval(9190);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x74169
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4781),retrieveres(4782),retrieveres(8069),gcuph,retrieveres(5609),retrieveres(5610),retrieveres(5611),retrieveres(5612),retrieveres(5613),retrieveres(5614),retrieveres(9224),retrieveres(5616),retrieveres(9225),retrieveres(5618),retrieveres(8070),retrieveres(9226),retrieveres(9227)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[2],transarray[8],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,17),0,0,1);
	queueremoval(9224);
	queueremoval(9225);
	queueremoval(9226);
	queueremoval(9227);
	pushres(initializeanything((size_t []) {u,s,u,s},4),NULL,(size_t []) {u,s,u,s},NULL,4,1.0,0);
	//x74376
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4488),retrieveres(4489),gxppc,retrieveres(4490),retrieveres(4491),retrieveres(4492),retrieveres(4493),retrieveres(4494),retrieveres(4495),retrieveres(9287),retrieveres(4497),retrieveres(9288),retrieveres(4499),retrieveres(9289),retrieveres(4501),retrieveres(9290),retrieveres(4503)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8],transarray[13],transarray[10],transarray[10],transarray[10],transarray[10],transarray[13],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,17),0,0,1);
	queueremoval(9287);
	queueremoval(9288);
	queueremoval(9289);
	queueremoval(9290);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,1.0,0);
	//x74400
	pushlhs(t1_1,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4908),retrieveres(4909),retrieveres(9302),ghppc,retrieveres(4910),retrieveres(4911),retrieveres(4912),retrieveres(4913),retrieveres(4914),retrieveres(4915),retrieveres(4916),retrieveres(4917),retrieveres(4918),retrieveres(4919),retrieveres(8843),retrieveres(4920),retrieveres(4921)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[2],transarray[8],transarray[13],transarray[10],transarray[10],transarray[10],transarray[10],transarray[13],transarray[10],transarray[10],transarray[10],transarray[10],transarray[4],transarray[10],transarray[10]},NULL,17),0,0,1);
	queueremoval(9302);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,1.0,0);
	//x75220
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9403),retrieveres(9404),retrieveres(9405),retrieveres(9406),retrieveres(9407),retrieveres(9408),retrieveres(9409),retrieveres(9410),retrieveres(9411),retrieveres(9412),retrieveres(9413),retrieveres(9414),retrieveres(9415),retrieveres(9416),retrieveres(9417),retrieveres(9418)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[50],transarray[29],transarray[29],transarray[51],transarray[52],transarray[52],transarray[53],transarray[53],transarray[51],transarray[51],transarray[51],transarray[51],transarray[51],transarray[51]},NULL,16),4,1,1);
	queueremoval(9403);
	queueremoval(9404);
	queueremoval(9405);
	queueremoval(9406);
	queueremoval(9407);
	queueremoval(9408);
	queueremoval(9409);
	queueremoval(9410);
	queueremoval(9411);
	queueremoval(9412);
	queueremoval(9413);
	queueremoval(9414);
	queueremoval(9415);
	queueremoval(9416);
	queueremoval(9417);
	queueremoval(9418);
	pushres(initializeanything((size_t []) {u,c,s,s,s,c},6),NULL,(size_t []) {u,c,s,s,s,c},NULL,6,1.0,0);
	//x75260
	leftlookupandpush(9780,t2_16,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4555),retrieveres(4556),gpchw,retrieveres(4557),retrieveres(8321),retrieveres(8322),retrieveres(8323),retrieveres(8324),retrieveres(8325),retrieveres(8326),retrieveres(9453),retrieveres(8328),retrieveres(9454),retrieveres(8330),retrieveres(9455),retrieveres(9456),retrieveres(9457)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[13],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[13],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11]},NULL,17),2,1,1);
	queueremoval(8321);
	queueremoval(8322);
	queueremoval(8323);
	queueremoval(8324);
	queueremoval(8325);
	queueremoval(8326);
	queueremoval(9453);
	queueremoval(8328);
	queueremoval(9454);
	queueremoval(8330);
	queueremoval(9455);
	queueremoval(9456);
	queueremoval(9457);
	pushres(initializeanything((size_t []) {s,c,u,s,c,s},6),NULL,(size_t []) {s,c,u,s,c,s},NULL,6,1.0,0);
	//x76383
	leftlookupandpush(9811,t2_13,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4651),retrieveres(4652),retrieveres(9738),gphhu,retrieveres(4653),retrieveres(4654),retrieveres(4655),retrieveres(4656),retrieveres(4657),retrieveres(4658),retrieveres(4659),retrieveres(4660),retrieveres(4661),retrieveres(4662),retrieveres(4663),retrieveres(4664),retrieveres(9739)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4],transarray[13],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[13],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[13]},NULL,17),2,1,1);
	queueremoval(9738);
	queueremoval(9739);
	pushres(initializeanything((size_t []) {s,c,u,s,s,s},6),NULL,(size_t []) {s,c,u,s,s,s},NULL,6,1.0,0);
	//x6037
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1604),retrieveres(1605),retrieveres(2348),gpchp,retrieveres(1606),retrieveres(2349),retrieveres(2350),retrieveres(2351),retrieveres(2352),retrieveres(1607),retrieveres(2353),retrieveres(2354),retrieveres(2355),retrieveres(2356),retrieveres(2357),retrieveres(2358),retrieveres(2359)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4],transarray[13],transarray[11],transarray[11],transarray[11],transarray[11],transarray[13],transarray[11],transarray[11],transarray[11],transarray[11],transarray[13],transarray[11],transarray[11]},NULL,17),2,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x8113
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1604),retrieveres(1605),retrieveres(2348),gcpph,retrieveres(1606),retrieveres(2349),retrieveres(2350),retrieveres(2351),retrieveres(2352),retrieveres(1607),retrieveres(2353),retrieveres(2354),retrieveres(2355),retrieveres(2356),retrieveres(2357),retrieveres(2358),retrieveres(2359)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[2],transarray[8],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[4],transarray[10],transarray[10]},NULL,17),0,0,1);
	queueremoval(2349);
	queueremoval(2351);
	queueremoval(2353);
	queueremoval(2355);
	queueremoval(2358);
	queueremoval(2359);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x34860
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4114),retrieveres(4115),retrieveres(4116),retrieveres(4117),retrieveres(4118),retrieveres(4119),retrieveres(4120),retrieveres(4121),retrieveres(4122),retrieveres(4123),retrieveres(4124),retrieveres(4125),retrieveres(4126),retrieveres(4127),retrieveres(4128),retrieveres(4129)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[43],transarray[39],transarray[39],transarray[48],transarray[47],transarray[37],transarray[39],transarray[36],transarray[39],transarray[36],transarray[39],transarray[36],transarray[39],transarray[36],transarray[41]},NULL,16),0,0,1);
	queueremoval(4118);
	queueremoval(4120);
	pushres(initializeanything((size_t []) {s,s,s,u,s,s},6),NULL,(size_t []) {s,s,s,u,s,s},NULL,6,1.0,0);
	//x35038
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4327),retrieveres(4328),retrieveres(4329),ghpuh,retrieveres(4330),retrieveres(4331),retrieveres(4332),retrieveres(4333),retrieveres(4334),retrieveres(4335),retrieveres(4336),retrieveres(4337),retrieveres(4338),retrieveres(4339),retrieveres(4340),retrieveres(4341),retrieveres(4342)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[2],transarray[8],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[4]},NULL,17),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x53177
	pushlhs(t2hat_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4327),retrieveres(4328),retrieveres(4329),gphhu,retrieveres(4330),retrieveres(4331),retrieveres(4332),retrieveres(4333),retrieveres(4334),retrieveres(4335),retrieveres(4336),retrieveres(4337),retrieveres(4338),retrieveres(4339),retrieveres(4340),retrieveres(4341),retrieveres(4342)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4],transarray[13],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[13],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[13]},NULL,17),2,1,1);
	queueremoval(4329);
	queueremoval(4342);
	pushres(initializeanything((size_t []) {s,c,u,s,s,s},6),NULL,(size_t []) {s,c,u,s,s,s},NULL,6,1.0,0);
	//x62207
	pushlhs(t2_37,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4707),retrieveres(4708),retrieveres(8067),gcpph,retrieveres(4709),retrieveres(5552),retrieveres(5553),retrieveres(5554),retrieveres(5555),retrieveres(5556),retrieveres(5557),retrieveres(5558),retrieveres(5559),retrieveres(5560),retrieveres(8068),retrieveres(5561),retrieveres(5562)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[2],transarray[8],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[4],transarray[10],transarray[10]},NULL,17),0,0,1);
	queueremoval(8067);
	queueremoval(8068);
	pushres(initializeanything((size_t []) {c,s,u,s,s,s},6),NULL,(size_t []) {c,s,u,s,s,s},NULL,6,1.0,0);
	//x61885
	leftlookupandpush(9762,t2hat_5,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7780),retrieveres(7781),gxppc,retrieveres(7782),retrieveres(7783),retrieveres(7784),retrieveres(7785),retrieveres(7786),retrieveres(7787),retrieveres(7788),retrieveres(7789),retrieveres(7790),retrieveres(7791),retrieveres(7792),retrieveres(7793),retrieveres(7794),retrieveres(7795)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8],transarray[13],transarray[10],transarray[10],transarray[10],transarray[10],transarray[13],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,17),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,c,s,s},6),NULL,(size_t []) {s,s,u,c,s,s},NULL,6,1.0,0);
	//x61969
	leftlookupandpush(9791,t2hat_15,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7780),retrieveres(7781),gxppc,retrieveres(7782),retrieveres(7783),retrieveres(7784),retrieveres(7785),retrieveres(7786),retrieveres(7787),retrieveres(7788),retrieveres(7789),retrieveres(7790),retrieveres(7791),retrieveres(7792),retrieveres(7793),retrieveres(7794),retrieveres(7795)},(double []) {-1.0,-1.0,1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8],transarray[13],transarray[10],transarray[10],transarray[10],transarray[10],transarray[13],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,17),0,0,1);
	queueremoval(7780);
	queueremoval(7781);
	queueremoval(7783);
	queueremoval(7784);
	queueremoval(7785);
	queueremoval(7786);
	queueremoval(7787);
	queueremoval(7788);
	queueremoval(7789);
	queueremoval(7790);
	queueremoval(7791);
	queueremoval(7792);
	queueremoval(7793);
	queueremoval(7794);
	queueremoval(7795);
	pushres(initializeanything((size_t []) {c,s,u,c,s,s},6),NULL,(size_t []) {c,s,u,c,s,s},NULL,6,1.0,0);
	//x35178
	leftlookupandpush(9763,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4488),retrieveres(4489),gxppc,retrieveres(4490),retrieveres(4491),retrieveres(4492),retrieveres(4493),retrieveres(4494),retrieveres(4495),retrieveres(4496),retrieveres(4497),retrieveres(4498),retrieveres(4499),retrieveres(4500),retrieveres(4501),retrieveres(4502),retrieveres(4503)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8],transarray[13],transarray[10],transarray[10],transarray[10],transarray[10],transarray[13],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,17),0,0,1);
	pushres(initializeanything((size_t []) {s,u,s,c,s,s},6),NULL,(size_t []) {s,u,s,c,s,s},NULL,6,1.0,0);
	//x44645
	leftlookupandpush(7954,t2_48,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gxppc,retrieveres(4490),retrieveres(4491),retrieveres(4492),retrieveres(4493),retrieveres(4494),retrieveres(4495),retrieveres(4497),retrieveres(4499),retrieveres(4501),retrieveres(4503),retrieveres(4488),retrieveres(4489),retrieveres(4496),retrieveres(4498),retrieveres(4500),retrieveres(4502)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[64],transarray[64],transarray[64],transarray[64],transarray[9],transarray[64],transarray[64],transarray[64],transarray[64],transarray[25],transarray[25],transarray[64],transarray[64],transarray[64],transarray[64]},NULL,17),0,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s,s,c},6),permarray[4],(size_t []) {c,u,s,s,s,c},NULL,6,1.0,0);
	//x73950
	leftlookupandpush(9854,t2_22,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4488),retrieveres(4489),gxppc,retrieveres(4490),retrieveres(4491),retrieveres(4492),retrieveres(4493),retrieveres(4494),retrieveres(4495),retrieveres(4496),retrieveres(4497),retrieveres(4498),retrieveres(4499),retrieveres(4500),retrieveres(4501),retrieveres(4502),retrieveres(4503)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8],transarray[13],transarray[10],transarray[10],transarray[10],transarray[10],transarray[13],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,17),0,0,1);
	queueremoval(4488);
	queueremoval(4489);
	queueremoval(4490);
	queueremoval(4491);
	queueremoval(4492);
	queueremoval(4493);
	queueremoval(4494);
	queueremoval(4496);
	queueremoval(4497);
	queueremoval(4498);
	queueremoval(4500);
	queueremoval(4501);
	queueremoval(4502);
	pushres(initializeanything((size_t []) {s,u,u,c,s,s},6),NULL,(size_t []) {s,u,u,c,s,s},NULL,6,1.0,0);
	//x36149
	pushlhs(t2hat_0,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4299),retrieveres(5077),gpxhu,retrieveres(4300),retrieveres(5078),retrieveres(5079),retrieveres(5080),retrieveres(5081),retrieveres(5082),retrieveres(5083),retrieveres(5084),retrieveres(5085),retrieveres(5086),retrieveres(5087),retrieveres(5088),retrieveres(5089),retrieveres(5090)},(double []) {-1.0,1.0,-1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[13],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[13],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11]},NULL,17),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,s},6),NULL,(size_t []) {s,c,s,s,x,s},NULL,6,1.0,0);
	//x45125
	leftlookupandpush(7259,t2hat_10,transarray[0],redarray[0],1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4299),retrieveres(5077),gpxhu,retrieveres(4300),retrieveres(5078),retrieveres(5079),retrieveres(5080),retrieveres(5081),retrieveres(5082),retrieveres(5083),retrieveres(5084),retrieveres(5085),retrieveres(5086),retrieveres(5087),retrieveres(5088),retrieveres(5089),retrieveres(5090)},(double []) {-1.0,1.0,-1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[13],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[13],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11]},NULL,17),2,1,1);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,x,s},5),permarray[0],(size_t []) {c,c,s,s,x,s},redarray[1],6,1.0,0);
	//x51694
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4299),retrieveres(5077),gxpuh,retrieveres(4300),retrieveres(5078),retrieveres(5079),retrieveres(5080),retrieveres(5081),retrieveres(5082),retrieveres(5083),retrieveres(5084),retrieveres(5085),retrieveres(5086),retrieveres(5087),retrieveres(5088),retrieveres(5089),retrieveres(5090)},(double []) {-1.0,1.0,-1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,17),0,0,1);
	queueremoval(5078);
	queueremoval(5079);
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
	pushres(initializeanything((size_t []) {u,s,s,u},4),NULL,(size_t []) {u,s,s,u},NULL,4,1.0,0);
	//x36735
	pushlhs(t2hat_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4263),retrieveres(4264),gpchw,retrieveres(4265),retrieveres(5345),retrieveres(5346),retrieveres(5347),retrieveres(5348),retrieveres(5349),retrieveres(4266),retrieveres(5350),retrieveres(5351),retrieveres(5352),retrieveres(5353),retrieveres(5354),retrieveres(5355),retrieveres(5356)},(double []) {-1.0,-1.0,-1.0,-1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[13],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[13],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11]},NULL,17),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,s},6),NULL,(size_t []) {s,c,s,s,c,s},NULL,6,1.0,0);
	//x45378
	leftlookupandpush(7258,t2hat_11,transarray[0],redarray[0],1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4263),retrieveres(4264),gpchw,retrieveres(4265),retrieveres(5345),retrieveres(5346),retrieveres(5347),retrieveres(5348),retrieveres(5349),retrieveres(4266),retrieveres(5350),retrieveres(5351),retrieveres(5352),retrieveres(5353),retrieveres(5354),retrieveres(5355),retrieveres(5356)},(double []) {-1.0,-1.0,-1.0,-1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[13],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[13],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11]},NULL,17),2,1,1);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,c,s},5),permarray[0],(size_t []) {c,c,s,s,c,s},redarray[1],6,1.0,0);
	//x52516
	pushlhs(t2hat_3,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4263),retrieveres(4264),gpchw,retrieveres(4265),retrieveres(5345),retrieveres(5346),retrieveres(5347),retrieveres(5348),retrieveres(5349),retrieveres(4266),retrieveres(5350),retrieveres(5351),retrieveres(5352),retrieveres(5353),retrieveres(5354),retrieveres(5355),retrieveres(5356)},(double []) {1.0,1.0,1.0,1.0,-1.0,-1.0,-1.0,-1.0,-1.0,1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[13],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[13],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11]},NULL,17),2,1,1);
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
	queueremoval(5355);
	queueremoval(5356);
	pushres(initializeanything((size_t []) {s,c,u,s,c,s},6),NULL,(size_t []) {s,c,u,s,c,s},NULL,6,1.0,0);
	//x36737
	pushlhs(t2hat_0,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4311),retrieveres(4312),gpchu,retrieveres(4313),retrieveres(5359),retrieveres(5360),retrieveres(5361),retrieveres(5362),retrieveres(5363),retrieveres(4314),retrieveres(5364),retrieveres(5365),retrieveres(5366),retrieveres(5367),retrieveres(5368),retrieveres(5369),retrieveres(5370)},(double []) {-1.0,-1.0,-1.0,-1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[13],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[13],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11]},NULL,17),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,s},6),NULL,(size_t []) {s,c,s,s,c,s},NULL,6,1.0,0);
	//x45380
	leftlookupandpush(9922,t2hat_10,transarray[0],redarray[0],1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4311),retrieveres(4312),gpchu,retrieveres(4313),retrieveres(5359),retrieveres(5360),retrieveres(5361),retrieveres(5362),retrieveres(5363),retrieveres(4314),retrieveres(5364),retrieveres(5365),retrieveres(5366),retrieveres(5367),retrieveres(5368),retrieveres(5369),retrieveres(5370)},(double []) {-1.0,-1.0,-1.0,-1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[13],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[13],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11]},NULL,17),2,1,1);
	queueremoval(5359);
	queueremoval(5360);
	queueremoval(5361);
	queueremoval(5362);
	queueremoval(5363);
	queueremoval(5364);
	queueremoval(5365);
	queueremoval(5366);
	queueremoval(5367);
	queueremoval(5368);
	queueremoval(5369);
	queueremoval(5370);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,c,s},5),permarray[0],(size_t []) {c,c,s,s,c,s},redarray[1],6,1.0,0);
	//x36744
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5394),retrieveres(5395),gapchw,retrieveres(5396),retrieveres(5397),retrieveres(5398),retrieveres(5399),retrieveres(5400),retrieveres(5401),retrieveres(5402),retrieveres(5403),retrieveres(5404),retrieveres(5405),retrieveres(5406),retrieveres(5407),retrieveres(5408),retrieveres(5409)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[2],NULL,NULL,NULL,NULL,NULL,transarray[2],NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,17),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,c},6),NULL,(size_t []) {s,c,s,s,s,c},NULL,6,1.0,0);
	//x63534
	pushlhs(t2_38,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5394),retrieveres(5395),gapchw,retrieveres(5396),retrieveres(5397),retrieveres(5398),retrieveres(5399),retrieveres(5400),retrieveres(5401),retrieveres(5402),retrieveres(5403),retrieveres(5404),retrieveres(5405),retrieveres(5406),retrieveres(5407),retrieveres(5408),retrieveres(5409)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[2],NULL,NULL,NULL,NULL,NULL,transarray[2],NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,17),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s,s,c},6),NULL,(size_t []) {c,c,s,s,s,c},NULL,6,1.0,0);
	//x75180
	pushlhs(t2_14,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5394),retrieveres(5395),gapchw,retrieveres(5396),retrieveres(5397),retrieveres(5398),retrieveres(5399),retrieveres(5400),retrieveres(5401),retrieveres(5402),retrieveres(5403),retrieveres(5404),retrieveres(5405),retrieveres(5406),retrieveres(5407),retrieveres(5408),retrieveres(5409)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[2],NULL,NULL,NULL,NULL,NULL,transarray[2],NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,17),2,1,1);
	queueremoval(5394);
	queueremoval(5395);
	queueremoval(5396);
	queueremoval(5397);
	queueremoval(5398);
	queueremoval(5399);
	queueremoval(5400);
	queueremoval(5401);
	queueremoval(5402);
	queueremoval(5403);
	queueremoval(5404);
	queueremoval(5405);
	queueremoval(5406);
	queueremoval(5407);
	queueremoval(5408);
	queueremoval(5409);
	pushres(initializeanything((size_t []) {s,c,u,s,s,c},6),NULL,(size_t []) {s,c,u,s,s,c},NULL,6,1.0,0);
	//x36747
	pushlhs(t2_10,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5420),retrieveres(5421),gapchu,retrieveres(5422),retrieveres(5423),retrieveres(5424),retrieveres(5425),retrieveres(5426),retrieveres(5427),retrieveres(5428),retrieveres(5429),retrieveres(5430),retrieveres(5431),retrieveres(5432),retrieveres(5433),retrieveres(5434),retrieveres(5435)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[2],NULL,NULL,NULL,NULL,NULL,transarray[2],NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,17),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,c},6),NULL,(size_t []) {s,c,s,s,s,c},NULL,6,1.0,0);
	//x63537
	pushlhs(t2_37,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5420),retrieveres(5421),gapchu,retrieveres(5422),retrieveres(5423),retrieveres(5424),retrieveres(5425),retrieveres(5426),retrieveres(5427),retrieveres(5428),retrieveres(5429),retrieveres(5430),retrieveres(5431),retrieveres(5432),retrieveres(5433),retrieveres(5434),retrieveres(5435)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[2],NULL,NULL,NULL,NULL,NULL,transarray[2],NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,17),2,1,1);
	queueremoval(5420);
	queueremoval(5421);
	queueremoval(5422);
	queueremoval(5423);
	queueremoval(5424);
	queueremoval(5425);
	queueremoval(5426);
	queueremoval(5427);
	queueremoval(5428);
	queueremoval(5429);
	queueremoval(5430);
	queueremoval(5431);
	queueremoval(5432);
	queueremoval(5433);
	queueremoval(5434);
	queueremoval(5435);
	pushres(initializeanything((size_t []) {c,c,s,s,s,c},6),NULL,(size_t []) {c,c,s,s,s,c},NULL,6,1.0,0);
	//x37228
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5711),retrieveres(5712),gpccp,retrieveres(4895),retrieveres(5713),retrieveres(5714),retrieveres(5715),retrieveres(5716),retrieveres(5717),retrieveres(5718),retrieveres(5719),retrieveres(5720),retrieveres(5721),retrieveres(5722),retrieveres(5723),retrieveres(5724),retrieveres(5725)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[4],transarray[11],transarray[11],transarray[11],transarray[11],transarray[4],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11]},NULL,17),2,1,1);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x37939
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5945),retrieveres(5946),gaphhw,retrieveres(5947),retrieveres(5948),retrieveres(5949),retrieveres(5950),retrieveres(5951),retrieveres(5952),retrieveres(5953),retrieveres(5954),retrieveres(5955),retrieveres(5956),retrieveres(5957),retrieveres(5958),retrieveres(5959),retrieveres(5960)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[2],NULL,NULL,NULL,NULL,NULL,transarray[2],NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,17),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,s},6),NULL,(size_t []) {s,c,s,s,s,s},NULL,6,1.0,0);
	//x64475
	pushlhs(t2_38,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5945),retrieveres(5946),gaphhw,retrieveres(5947),retrieveres(5948),retrieveres(5949),retrieveres(5950),retrieveres(5951),retrieveres(5952),retrieveres(5953),retrieveres(5954),retrieveres(5955),retrieveres(5956),retrieveres(5957),retrieveres(5958),retrieveres(5959),retrieveres(5960)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[2],NULL,NULL,NULL,NULL,NULL,transarray[2],NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,17),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s,s,s},6),NULL,(size_t []) {c,c,s,s,s,s},NULL,6,1.0,0);
	//x76263
	pushlhs(t2_14,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5945),retrieveres(5946),gaphhw,retrieveres(5947),retrieveres(5948),retrieveres(5949),retrieveres(5950),retrieveres(5951),retrieveres(5952),retrieveres(5953),retrieveres(5954),retrieveres(5955),retrieveres(5956),retrieveres(5957),retrieveres(5958),retrieveres(5959),retrieveres(5960)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[2],NULL,NULL,NULL,NULL,NULL,transarray[2],NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,17),2,1,1);
	queueremoval(5945);
	queueremoval(5947);
	queueremoval(5948);
	queueremoval(5949);
	queueremoval(5950);
	queueremoval(5951);
	queueremoval(5952);
	queueremoval(5953);
	queueremoval(5954);
	queueremoval(5955);
	queueremoval(5957);
	queueremoval(5959);
	pushres(initializeanything((size_t []) {s,c,u,s,s,s},6),NULL,(size_t []) {s,c,u,s,s,s},NULL,6,1.0,0);
	//x37942
	pushlhs(t2_10,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5963),retrieveres(5964),gaphhu,retrieveres(5965),retrieveres(5966),retrieveres(5967),retrieveres(5968),retrieveres(5969),retrieveres(5970),retrieveres(5971),retrieveres(5972),retrieveres(5973),retrieveres(5974),retrieveres(5975),retrieveres(5976),retrieveres(5977),retrieveres(5978)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[2],NULL,NULL,NULL,NULL,NULL,transarray[2],NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,17),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,s},6),NULL,(size_t []) {s,c,s,s,s,s},NULL,6,1.0,0);
	//x64478
	pushlhs(t2_37,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5963),retrieveres(5964),gaphhu,retrieveres(5965),retrieveres(5966),retrieveres(5967),retrieveres(5968),retrieveres(5969),retrieveres(5970),retrieveres(5971),retrieveres(5972),retrieveres(5973),retrieveres(5974),retrieveres(5975),retrieveres(5976),retrieveres(5977),retrieveres(5978)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[2],NULL,NULL,NULL,NULL,NULL,transarray[2],NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,17),2,1,1);
	queueremoval(5965);
	queueremoval(5971);
	pushres(initializeanything((size_t []) {c,c,s,s,s,s},6),NULL,(size_t []) {c,c,s,s,s,s},NULL,6,1.0,0);
	//x76271
	pushlhs(t2_4,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7144),retrieveres(7145),gaphcu,retrieveres(6012),retrieveres(7133),retrieveres(7134),retrieveres(7135),retrieveres(7136),retrieveres(7137),retrieveres(6013),retrieveres(7138),retrieveres(7139),retrieveres(7140),retrieveres(7141),retrieveres(7270),retrieveres(7142),retrieveres(7143)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[10],NULL,NULL,NULL,NULL,NULL,transarray[10],NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,17),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,c,s,s},6),NULL,(size_t []) {s,s,u,c,s,s},NULL,6,1.0,0);
	//x45921
	leftlookupandpush(9872,t2_9,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {ghpcp,retrieveres(4898),retrieveres(4899),retrieveres(4900),retrieveres(4901),retrieveres(4902),retrieveres(4903),retrieveres(4904),retrieveres(6014),retrieveres(6908),retrieveres(4906),retrieveres(4907),retrieveres(4896),retrieveres(4897),retrieveres(7146),retrieveres(6909),retrieveres(6015)},(double []) {-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,1.0,-1.0,-1.0,-1.0,-1.0,-1.0,1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[4],transarray[4],transarray[4],transarray[9],transarray[4],transarray[4],transarray[4],transarray[9],transarray[4],transarray[4],transarray[4],transarray[4],transarray[4],transarray[10],transarray[4]},NULL,17),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,c},6),permarray[6],(size_t []) {s,c,s,s,s,c},NULL,6,1.0,0);
	//x51594
	leftlookupandpush(9823,t2_10,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4099),retrieveres(4100),gacuhp,retrieveres(7330),retrieveres(7331),retrieveres(7332),retrieveres(7333),retrieveres(7334),retrieveres(7335),retrieveres(7336),retrieveres(7337),retrieveres(7338),retrieveres(7339),retrieveres(7340),retrieveres(7341),retrieveres(7342),retrieveres(7343)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[4],transarray[4],transarray[10],transarray[10]},NULL,17),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,u,s},6),permarray[9],(size_t []) {s,s,u,s,u,s},NULL,6,1.0,0);
	//x73722
	leftlookupandpush(9849,t2_12,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4099),retrieveres(4100),gacuhp,retrieveres(7340),retrieveres(7330),retrieveres(7331),retrieveres(7332),retrieveres(7333),retrieveres(7334),retrieveres(7341),retrieveres(7335),retrieveres(7336),retrieveres(7337),retrieveres(7338),retrieveres(7339),retrieveres(7342),retrieveres(7343)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,17),0,0,1);
	queueremoval(7341);
	pushres(initializeanything((size_t []) {s,u,s,s,u,s},6),NULL,(size_t []) {s,u,s,s,u,s},NULL,6,1.0,0);
	//x34803
	leftlookupandpush(9852,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3995),retrieveres(3996),gaxphp,retrieveres(1456),retrieveres(3997),retrieveres(3998),retrieveres(3999),retrieveres(4000),retrieveres(4001),retrieveres(4002),retrieveres(4003),retrieveres(4004),retrieveres(4005),retrieveres(4006),retrieveres(4007),retrieveres(4008),retrieveres(4009)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,17),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,s,s},6),NULL,(size_t []) {s,s,u,s,s,s},NULL,6,1.0,0);
	//x35508
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3995),retrieveres(3996),gaxphp,retrieveres(1456),retrieveres(3997),retrieveres(3998),retrieveres(3999),retrieveres(4000),retrieveres(4001),retrieveres(4002),retrieveres(4003),retrieveres(4004),retrieveres(4005),retrieveres(4006),retrieveres(4007),retrieveres(4008),retrieveres(4009)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,17),0,0,1);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x61893
	leftlookupandpush(9853,t2_46,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3995),retrieveres(3996),gaxphp,retrieveres(1456),retrieveres(3997),retrieveres(3998),retrieveres(3999),retrieveres(4000),retrieveres(4001),retrieveres(4002),retrieveres(4003),retrieveres(4004),retrieveres(4005),retrieveres(4006),retrieveres(4007),retrieveres(4008),retrieveres(4009)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,17),0,0,1);
	pushres(initializeanything((size_t []) {c,s,u,s,s,s},6),NULL,(size_t []) {c,s,u,s,s,s},NULL,6,1.0,0);
	//x73702
	leftlookupandpush(9920,t2_22,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3995),retrieveres(3996),gaxphp,retrieveres(1456),retrieveres(3997),retrieveres(3998),retrieveres(3999),retrieveres(4000),retrieveres(4001),retrieveres(4002),retrieveres(4003),retrieveres(4004),retrieveres(4005),retrieveres(4006),retrieveres(4007),retrieveres(4008),retrieveres(4009)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,17),0,0,1);
	queueremoval(3995);
	queueremoval(1456);
	queueremoval(3997);
	queueremoval(3998);
	queueremoval(3999);
	queueremoval(4000);
	queueremoval(4001);
	queueremoval(4003);
	queueremoval(4004);
	queueremoval(4006);
	queueremoval(4008);
	pushres(initializeanything((size_t []) {s,u,u,s,s,s},6),NULL,(size_t []) {s,u,u,s,s,s},NULL,6,1.0,0);
	//x36158
	pushlhs(t2_10,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5114),retrieveres(5115),gapxhu,retrieveres(1462),retrieveres(5116),retrieveres(5117),retrieveres(5118),retrieveres(5119),retrieveres(5120),retrieveres(5121),retrieveres(5122),retrieveres(5123),retrieveres(5124),retrieveres(5125),retrieveres(5126),retrieveres(5127),retrieveres(5128)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[2],NULL,NULL,NULL,NULL,NULL,transarray[2],NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,17),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,x},6),NULL,(size_t []) {s,c,s,s,s,x},NULL,6,1.0,0);
	//x36542
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5114),retrieveres(5115),gapxhu,retrieveres(1462),retrieveres(5116),retrieveres(5117),retrieveres(5118),retrieveres(5119),retrieveres(5120),retrieveres(5121),retrieveres(5122),retrieveres(5123),retrieveres(5124),retrieveres(5125),retrieveres(5126),retrieveres(5127),retrieveres(5128)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[2],NULL,NULL,NULL,NULL,NULL,transarray[2],NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,17),2,1,1);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x63065
	pushlhs(t2_37,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5114),retrieveres(5115),gapxhu,retrieveres(1462),retrieveres(5116),retrieveres(5117),retrieveres(5118),retrieveres(5119),retrieveres(5120),retrieveres(5121),retrieveres(5122),retrieveres(5123),retrieveres(5124),retrieveres(5125),retrieveres(5126),retrieveres(5127),retrieveres(5128)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[2],NULL,NULL,NULL,NULL,NULL,transarray[2],NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,17),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s,s,x},6),NULL,(size_t []) {c,c,s,s,s,x},NULL,6,1.0,0);
	//x74064
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5114),retrieveres(5115),gaxphu,retrieveres(1462),retrieveres(5116),retrieveres(5117),retrieveres(5118),retrieveres(5119),retrieveres(5120),retrieveres(5121),retrieveres(5122),retrieveres(5123),retrieveres(5124),retrieveres(5125),retrieveres(5126),retrieveres(5127),retrieveres(5128)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,17),0,0,1);
	queueremoval(5114);
	queueremoval(5115);
	queueremoval(1462);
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
	pushres(initializeanything((size_t []) {u,s,s,u},4),NULL,(size_t []) {u,s,s,u},NULL,4,1.0,0);
	//x34825
	leftlookupandpush(9847,t2hat_0,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4042),retrieveres(4043),retrieveres(4044),gcpph,retrieveres(4045),retrieveres(4046),retrieveres(4047),retrieveres(4048),retrieveres(4049),retrieveres(4050),retrieveres(4051),retrieveres(4052),retrieveres(4053),retrieveres(4054),retrieveres(4055),retrieveres(4056),retrieveres(4057)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[2],transarray[8],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[4],transarray[10],transarray[10]},NULL,17),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,s,s},6),NULL,(size_t []) {s,s,u,s,s,s},NULL,6,1.0,0);
	//x36832
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4042),retrieveres(4043),retrieveres(4044),gpchp,retrieveres(4045),retrieveres(4046),retrieveres(4047),retrieveres(4048),retrieveres(4049),retrieveres(4050),retrieveres(4051),retrieveres(4052),retrieveres(4053),retrieveres(4054),retrieveres(4055),retrieveres(4056),retrieveres(4057)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4],transarray[13],transarray[11],transarray[11],transarray[11],transarray[11],transarray[13],transarray[11],transarray[11],transarray[11],transarray[11],transarray[13],transarray[11],transarray[11]},NULL,17),2,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x44358
	pushlhs(t2hat_10,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4042),retrieveres(4043),retrieveres(4044),gcpph,retrieveres(4045),retrieveres(4046),retrieveres(4047),retrieveres(4048),retrieveres(4049),retrieveres(4050),retrieveres(4051),retrieveres(4052),retrieveres(4053),retrieveres(4054),retrieveres(4055),retrieveres(4056),retrieveres(4057)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[2],transarray[8],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[4],transarray[10],transarray[10]},NULL,17),0,0,1);
	pushres(initializeanything((size_t []) {c,s,u,s,s,s},6),NULL,(size_t []) {c,s,u,s,s,s},NULL,6,1.0,0);
	//x51591
	pushlhs(arraytranspose(t2hat_2,transarray[3],redarray[2]),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4042),retrieveres(4043),retrieveres(4044),gcpph,retrieveres(4045),retrieveres(4046),retrieveres(4047),retrieveres(4048),retrieveres(4049),retrieveres(4050),retrieveres(4051),retrieveres(4052),retrieveres(4053),retrieveres(4054),retrieveres(4055),retrieveres(4056),retrieveres(4057)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[2],transarray[8],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[4],transarray[10],transarray[10]},NULL,17),0,0,1);
	queueremoval(4044);
	queueremoval(4046);
	queueremoval(4047);
	queueremoval(4048);
	queueremoval(4049);
	queueremoval(4051);
	queueremoval(4052);
	queueremoval(4053);
	queueremoval(4054);
	queueremoval(4055);
	queueremoval(4056);
	queueremoval(4057);
	pushres(initializeanything((size_t []) {s,nchoosek(u,2),s,s,s},5),permarray[1],(size_t []) {s,u,u,s,s,s},redarray[3],6,1.0,0);
	//x38795
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5963),retrieveres(5964),gaphhu,retrieveres(6531),retrieveres(5966),retrieveres(5967),retrieveres(5968),retrieveres(5969),retrieveres(5970),retrieveres(6532),retrieveres(5972),retrieveres(5973),retrieveres(5974),retrieveres(5975),retrieveres(5976),retrieveres(5977),retrieveres(5978)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[2],NULL,NULL,NULL,NULL,NULL,transarray[2],NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,17),2,1,1);
	queueremoval(5967);
	queueremoval(5969);
	queueremoval(5973);
	queueremoval(5975);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x23642
	pushlhs(t1_1,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3347),retrieveres(3348),retrieveres(1340),retrieveres(3349),retrieveres(3350),retrieveres(3813),retrieveres(3351),retrieveres(3352),retrieveres(3353),retrieveres(3354),retrieveres(3355),retrieveres(3356),retrieveres(3357),retrieveres(3358),retrieveres(3814),ghhcc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[65],transarray[9],transarray[9],transarray[9],transarray[1],transarray[9],transarray[9],transarray[1],transarray[9],transarray[1],transarray[9],transarray[9],transarray[66]},NULL,16),2,1,1);
	queueremoval(1340);
	queueremoval(3813);
	queueremoval(3814);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x21124
	pushlhs(t1_1,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2027),retrieveres(2028),retrieveres(3672),retrieveres(2029),retrieveres(2030),retrieveres(1410),retrieveres(2031),retrieveres(2032),retrieveres(2033),retrieveres(2034),retrieveres(2035),retrieveres(2036),retrieveres(2037),retrieveres(2038),retrieveres(3673),ghhhh},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[65],transarray[9],transarray[9],transarray[9],transarray[1],transarray[9],transarray[9],transarray[1],transarray[9],transarray[1],transarray[9],transarray[9],transarray[66]},NULL,16),2,1,1);
	queueremoval(3672);
	queueremoval(1410);
	queueremoval(3673);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x13723
	pushlhs(t1_1,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2608),retrieveres(2609),retrieveres(3173),retrieveres(2610),retrieveres(2611),retrieveres(3016),retrieveres(2612),retrieveres(2613),retrieveres(2614),retrieveres(2615),retrieveres(2616),retrieveres(2617),retrieveres(2618),retrieveres(2619),retrieveres(3017),ghhhc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[65],transarray[65],transarray[9],transarray[9],transarray[9],transarray[9],transarray[9],transarray[9],transarray[9],transarray[9],transarray[9],transarray[9],transarray[66]},NULL,16),2,1,1);
	queueremoval(3173);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,1.0,0);
	//x15348
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpppp,retrieveres(1572),retrieveres(1573),retrieveres(1574),retrieveres(1575),retrieveres(1576),retrieveres(1577),retrieveres(1578),retrieveres(1579),retrieveres(3253),retrieveres(1406),retrieveres(1580),retrieveres(1581),retrieveres(1582),retrieveres(1583),retrieveres(3254)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[9],transarray[9],NULL,transarray[9],transarray[1],transarray[9],transarray[9],NULL,transarray[9],transarray[1],transarray[9],transarray[1],transarray[9],transarray[9]},NULL,16),2,1,1);
	queueremoval(3253);
	queueremoval(3254);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x20667
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1894),retrieveres(1895),retrieveres(3615),retrieveres(1896),retrieveres(1897),retrieveres(3616),retrieveres(3617),retrieveres(3618),retrieveres(3619),retrieveres(3620),retrieveres(3621),retrieveres(3622),retrieveres(3623),retrieveres(3624),retrieveres(3625),gcchh},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[65],transarray[9],transarray[9],transarray[9],transarray[1],transarray[9],transarray[9],transarray[1],transarray[9],transarray[1],transarray[9],transarray[9],transarray[66]},NULL,16),2,1,1);
	queueremoval(3615);
	queueremoval(3616);
	queueremoval(3617);
	queueremoval(3618);
	queueremoval(3619);
	queueremoval(3620);
	queueremoval(3621);
	queueremoval(3622);
	queueremoval(3623);
	queueremoval(3624);
	queueremoval(3625);
	pushres(initializeanything((size_t []) {u,s,s,c},4),NULL,(size_t []) {u,s,s,c},NULL,4,1.0,0);
	//x52521
	leftlookupandpush(9909,t2_13,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4616),retrieveres(4617),retrieveres(7548),gcphu,retrieveres(4618),retrieveres(5412),retrieveres(5413),retrieveres(5414),retrieveres(4619),retrieveres(5415),retrieveres(5416),retrieveres(5417),retrieveres(7549),retrieveres(5418),retrieveres(5419),retrieveres(7550)},(double []) {1.0,1.0,1.0,-1.0,1.0,-1.0,-1.0,-1.0,1.0,-1.0,-1.0,-1.0,1.0,-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4],transarray[2],NULL,NULL,NULL,transarray[2],NULL,NULL,NULL,transarray[2],NULL,NULL,NULL},NULL,16),2,1,1);
	queueremoval(7548);
	queueremoval(7549);
	queueremoval(7550);
	pushres(initializeanything((size_t []) {s,c,u,s,s,c},6),NULL,(size_t []) {s,c,u,s,s,c},NULL,6,1.0,0);
	//x52719
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5571),retrieveres(5572),retrieveres(7606),retrieveres(5573),retrieveres(5574),retrieveres(7607),retrieveres(7608),retrieveres(7609),retrieveres(7610),retrieveres(7611),retrieveres(7612),retrieveres(7613),retrieveres(7614),retrieveres(7615),retrieveres(7616),gcchh},(double []) {-1.0,-1.0,1.0,-1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[10],transarray[14],transarray[67],transarray[67],transarray[67],transarray[65],transarray[67],transarray[67],transarray[65],transarray[67],transarray[65],transarray[67],transarray[67],transarray[3]},NULL,16),0,0,1);
	queueremoval(7606);
	queueremoval(7607);
	queueremoval(7608);
	queueremoval(7609);
	queueremoval(7610);
	queueremoval(7611);
	queueremoval(7612);
	queueremoval(7613);
	queueremoval(7614);
	queueremoval(7615);
	queueremoval(7616);
	pushres(initializeanything((size_t []) {u,s,s,c},4),NULL,(size_t []) {u,s,s,c},NULL,4,1.0,0);
	//x53564
	pushlhs(t1_1,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6461),retrieveres(6462),retrieveres(7726),retrieveres(6463),retrieveres(6464),retrieveres(6465),retrieveres(6466),retrieveres(6467),retrieveres(6468),retrieveres(6469),retrieveres(6470),retrieveres(6471),retrieveres(6472),retrieveres(6473),retrieveres(7271),ghhch},(double []) {-1.0,-1.0,1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[10],transarray[14],transarray[14],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[3]},NULL,16),0,0,1);
	queueremoval(7726);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,1.0,0);
	//x62117
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpppp,retrieveres(4355),retrieveres(4356),retrieveres(4357),retrieveres(4358),retrieveres(4359),retrieveres(4360),retrieveres(4361),retrieveres(4362),retrieveres(8037),retrieveres(4363),retrieveres(4364),retrieveres(4365),retrieveres(4366),retrieveres(4367),retrieveres(8038)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[9],transarray[9],NULL,transarray[9],transarray[1],transarray[9],transarray[9],NULL,transarray[9],transarray[1],transarray[9],transarray[1],transarray[9],transarray[9]},NULL,16),2,1,1);
	queueremoval(8037);
	queueremoval(8038);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x62142
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8039),retrieveres(8040),ghppc,retrieveres(8041),retrieveres(8042),retrieveres(8043),retrieveres(8044),retrieveres(8045),retrieveres(8046),retrieveres(8047),retrieveres(8048),retrieveres(8049),retrieveres(8050),retrieveres(8051),retrieveres(8052),retrieveres(8053)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8],transarray[13],transarray[10],transarray[10],transarray[10],transarray[10],transarray[13],transarray[10],transarray[10],transarray[10],transarray[10],transarray[4],transarray[10],transarray[10]},NULL,16),0,0,1);
	queueremoval(8042);
	queueremoval(8044);
	queueremoval(8047);
	queueremoval(8049);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x64530
	pushlhs(t2_9,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8588),retrieveres(8589),retrieveres(8590),retrieveres(8591),retrieveres(8592),retrieveres(8593),retrieveres(8594),retrieveres(8595),retrieveres(8596),retrieveres(8597),retrieveres(8598),retrieveres(8599),retrieveres(8600),retrieveres(8601),retrieveres(8602),ghhch},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[68],transarray[64],transarray[64],transarray[64],transarray[61],transarray[61],transarray[61],transarray[61],transarray[61],transarray[61],transarray[61],transarray[61],transarray[61],transarray[8]},NULL,16),0,0,1);
	queueremoval(8590);
	queueremoval(8593);
	queueremoval(8602);
	pushres(initializeanything((size_t []) {c,s,s,s,s,c},6),NULL,(size_t []) {c,s,s,s,s,c},NULL,6,1.0,0);
	//x64622
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8039),retrieveres(8040),gphcp,retrieveres(8041),retrieveres(8763),retrieveres(8043),retrieveres(8764),retrieveres(8045),retrieveres(8046),retrieveres(8765),retrieveres(8048),retrieveres(8766),retrieveres(8050),retrieveres(8051),retrieveres(8052),retrieveres(8053)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[4],transarray[11],transarray[11],transarray[11],transarray[11],transarray[4],transarray[11],transarray[11],transarray[11],transarray[11],transarray[13],transarray[11],transarray[11]},NULL,16),2,1,1);
	queueremoval(8039);
	queueremoval(8040);
	queueremoval(8041);
	queueremoval(8763);
	queueremoval(8043);
	queueremoval(8764);
	queueremoval(8045);
	queueremoval(8046);
	queueremoval(8765);
	queueremoval(8048);
	queueremoval(8766);
	queueremoval(8050);
	queueremoval(8051);
	queueremoval(8052);
	queueremoval(8053);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x64896
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8054),retrieveres(8055),retrieveres(8840),ghpcp,retrieveres(8056),retrieveres(8057),retrieveres(8058),retrieveres(8059),retrieveres(8060),retrieveres(8061),retrieveres(8062),retrieveres(8841),retrieveres(8769),retrieveres(8063),retrieveres(8064),retrieveres(8842)},(double []) {-1.0,-1.0,1.0,1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,1.0,-1.0,-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4],transarray[65],NULL,NULL,NULL,transarray[65],NULL,NULL,NULL,transarray[2],NULL,NULL,NULL},NULL,16),2,1,1);
	queueremoval(8840);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x75257
	pushlhs(t2hat_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4315),retrieveres(4316),retrieveres(9443),gcphu,retrieveres(4317),retrieveres(5702),retrieveres(5703),retrieveres(5704),retrieveres(5705),retrieveres(5706),retrieveres(5707),retrieveres(5708),retrieveres(9444),retrieveres(5709),retrieveres(5710),retrieveres(9445)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4],transarray[2],NULL,NULL,NULL,transarray[2],NULL,NULL,NULL,transarray[2],NULL,NULL,NULL},NULL,16),2,1,1);
	queueremoval(9443);
	queueremoval(9444);
	queueremoval(9445);
	pushres(initializeanything((size_t []) {s,c,u,s,s,c},6),NULL,(size_t []) {s,c,u,s,s,c},NULL,6,1.0,0);
	//x15373
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3259),retrieveres(3260),ghppc,retrieveres(3261),retrieveres(3262),retrieveres(3263),retrieveres(3264),retrieveres(3265),retrieveres(3266),retrieveres(3267),retrieveres(3268),retrieveres(3269),retrieveres(3270),retrieveres(3271),retrieveres(3272),retrieveres(3273)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8],transarray[13],transarray[10],transarray[10],transarray[10],transarray[10],transarray[13],transarray[10],transarray[10],transarray[10],transarray[10],transarray[4],transarray[10],transarray[10]},NULL,16),0,0,1);
	queueremoval(3262);
	queueremoval(3264);
	queueremoval(3267);
	queueremoval(3269);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x36794
	pushlhs(t2_36,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5470),retrieveres(5471),retrieveres(5472),retrieveres(5473),retrieveres(5474),retrieveres(5475),retrieveres(5476),retrieveres(5477),retrieveres(5478),retrieveres(5479),retrieveres(5480),retrieveres(5481),retrieveres(5482),retrieveres(5483),retrieveres(5484),gcchh},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,transarray[65],transarray[9],transarray[9],transarray[9],transarray[1],transarray[9],transarray[9],transarray[1],transarray[9],transarray[1],transarray[9],transarray[9],transarray[66]},NULL,16),2,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,c},6),NULL,(size_t []) {c,s,s,s,s,c},NULL,6,1.0,0);
	//x75374
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5470),retrieveres(5471),retrieveres(5472),retrieveres(5473),retrieveres(5474),retrieveres(5475),retrieveres(5476),retrieveres(5477),retrieveres(5478),retrieveres(5479),retrieveres(5480),retrieveres(5481),retrieveres(5482),retrieveres(5483),retrieveres(5484),gcchh},(double []) {-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[65],transarray[9],transarray[9],transarray[9],transarray[1],transarray[9],transarray[9],transarray[1],transarray[9],transarray[1],transarray[9],transarray[9],transarray[66]},NULL,16),2,1,1);
	queueremoval(5472);
	queueremoval(5475);
	queueremoval(5476);
	queueremoval(5477);
	queueremoval(5478);
	queueremoval(5479);
	queueremoval(5480);
	queueremoval(5481);
	queueremoval(5482);
	queueremoval(5483);
	queueremoval(5484);
	pushres(initializeanything((size_t []) {u,s,s,c},4),NULL,(size_t []) {u,s,s,c},NULL,4,1.0,0);
	//x38016
	pushlhs(t2_9,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6103),retrieveres(6104),retrieveres(6105),retrieveres(6106),retrieveres(6107),retrieveres(6108),retrieveres(6109),retrieveres(6110),retrieveres(6111),retrieveres(6112),retrieveres(6113),retrieveres(6114),retrieveres(6115),retrieveres(6116),retrieveres(6117),ghhhh},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,transarray[65],transarray[9],transarray[9],transarray[9],transarray[1],transarray[9],transarray[9],transarray[1],transarray[9],transarray[1],transarray[9],transarray[9],transarray[66]},NULL,16),2,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,s},6),NULL,(size_t []) {c,s,s,s,s,s},NULL,6,1.0,0);
	//x76516
	pushlhs(t1_1,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6103),retrieveres(6104),retrieveres(6105),retrieveres(6106),retrieveres(6107),retrieveres(6108),retrieveres(6109),retrieveres(6110),retrieveres(6111),retrieveres(6112),retrieveres(6113),retrieveres(6114),retrieveres(6115),retrieveres(6116),retrieveres(6117),ghhhh},(double []) {-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[65],transarray[9],transarray[9],transarray[9],transarray[1],transarray[9],transarray[9],transarray[1],transarray[9],transarray[1],transarray[9],transarray[9],transarray[66]},NULL,16),2,1,1);
	queueremoval(6105);
	queueremoval(6108);
	queueremoval(6117);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x38799
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6535),retrieveres(6536),gaphcp,retrieveres(6018),retrieveres(6019),retrieveres(6020),retrieveres(6021),retrieveres(6022),retrieveres(6023),retrieveres(6024),retrieveres(6025),retrieveres(6026),retrieveres(6027),retrieveres(6028),retrieveres(6030),retrieveres(6031)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[10],NULL,NULL,NULL,NULL,NULL,transarray[10],NULL,NULL,NULL,NULL,NULL,NULL},NULL,16),2,1,1);
	queueremoval(6535);
	queueremoval(6536);
	queueremoval(6020);
	queueremoval(6022);
	queueremoval(6026);
	queueremoval(6028);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x64470
	pushlhs(t2hat_0,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8010),retrieveres(8011),gphcu,retrieveres(8012),retrieveres(8013),retrieveres(8014),retrieveres(8015),retrieveres(8016),retrieveres(8017),retrieveres(8018),retrieveres(8019),retrieveres(8020),retrieveres(8021),retrieveres(8022),retrieveres(8024),retrieveres(8025)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[4],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[4],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11]},NULL,16),2,1,1);
	queueremoval(8010);
	queueremoval(8011);
	queueremoval(8013);
	queueremoval(8014);
	queueremoval(8015);
	queueremoval(8016);
	queueremoval(8017);
	queueremoval(8018);
	queueremoval(8019);
	queueremoval(8020);
	queueremoval(8021);
	queueremoval(8022);
	queueremoval(8024);
	queueremoval(8025);
	pushres(initializeanything((size_t []) {s,c,s,c,s,s},6),NULL,(size_t []) {s,c,s,c,s,s},NULL,6,-1.0,0);
	//x64469
	pushlhs(t2hat_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8532),retrieveres(8533),gphcw,retrieveres(8534),retrieveres(8535),retrieveres(8536),retrieveres(8537),retrieveres(8538),retrieveres(8539),retrieveres(8540),retrieveres(8541),retrieveres(8542),retrieveres(8543),retrieveres(8544),retrieveres(8545),retrieveres(8546)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[4],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[4],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11]},NULL,16),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c,s,s},6),NULL,(size_t []) {s,c,s,c,s,s},NULL,6,1.0,0);
	//x64542
	pushlhs(t2hat_3,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8532),retrieveres(8533),gphcw,retrieveres(8534),retrieveres(8535),retrieveres(8536),retrieveres(8537),retrieveres(8538),retrieveres(8539),retrieveres(8540),retrieveres(8541),retrieveres(8542),retrieveres(8543),retrieveres(8544),retrieveres(8545),retrieveres(8546)},(double []) {-1.0,-1.0,1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[4],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[4],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11]},NULL,16),2,1,1);
	queueremoval(8532);
	queueremoval(8533);
	queueremoval(8534);
	queueremoval(8535);
	queueremoval(8536);
	queueremoval(8537);
	queueremoval(8538);
	queueremoval(8539);
	queueremoval(8540);
	queueremoval(8541);
	queueremoval(8542);
	queueremoval(8543);
	queueremoval(8544);
	queueremoval(8545);
	queueremoval(8546);
	pushres(initializeanything((size_t []) {s,c,u,c,s,s},6),NULL,(size_t []) {s,c,u,c,s,s},NULL,6,1.0,0);
	//x64729
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4784),retrieveres(4785),retrieveres(8788),guhhp,retrieveres(4786),retrieveres(4787),retrieveres(4788),retrieveres(4789),retrieveres(4790),retrieveres(4791),retrieveres(8789),retrieveres(4792),retrieveres(4793),retrieveres(4794),retrieveres(4795),retrieveres(8790)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4],transarray[13],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[13],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11]},NULL,16),2,1,1);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x76385
	leftlookupandpush(9941,t2_9,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4784),retrieveres(4785),retrieveres(8788),guhhp,retrieveres(4786),retrieveres(4787),retrieveres(4788),retrieveres(4789),retrieveres(4790),retrieveres(4791),retrieveres(8789),retrieveres(4792),retrieveres(4793),retrieveres(4794),retrieveres(4795),retrieveres(8790)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4],transarray[13],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[13],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11]},NULL,16),2,1,1);
	queueremoval(8788);
	queueremoval(8789);
	queueremoval(8790);
	pushres(initializeanything((size_t []) {s,c,s,s,s,u},6),NULL,(size_t []) {s,c,s,s,s,u},NULL,6,1.0,0);
	//x64899
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4908),retrieveres(4909),gphcp,retrieveres(4910),retrieveres(4911),retrieveres(4912),retrieveres(4913),retrieveres(4914),retrieveres(4915),retrieveres(4916),retrieveres(4917),retrieveres(4918),retrieveres(4919),retrieveres(8843),retrieveres(4920),retrieveres(4921)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[4],transarray[11],transarray[11],transarray[11],transarray[11],transarray[4],transarray[11],transarray[11],transarray[11],transarray[11],transarray[13],transarray[11],transarray[11]},NULL,16),2,1,1);
	queueremoval(8843);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x13686
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2778),retrieveres(2779),retrieveres(2780),guhhp,retrieveres(2781),retrieveres(2782),retrieveres(2783),retrieveres(2784),retrieveres(2785),retrieveres(2786),retrieveres(3169),retrieveres(2787),retrieveres(2788),retrieveres(2789),retrieveres(2790),retrieveres(3170)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4],transarray[13],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[13],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11]},NULL,16),2,1,1);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x34790
	leftlookupandpush(9844,t2_4,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gpppu,retrieveres(3913),retrieveres(3914),retrieveres(3915),retrieveres(3916),retrieveres(3917),retrieveres(3918),retrieveres(3919),retrieveres(3920),retrieveres(3921),retrieveres(3922),retrieveres(3923),retrieveres(3924),retrieveres(3925),retrieveres(3926),retrieveres(3927)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[9],transarray[9],NULL,transarray[9],transarray[1],transarray[9],transarray[9],NULL,transarray[9],transarray[1],transarray[9],transarray[1],transarray[9],transarray[9]},NULL,16),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s,s,s},6),NULL,(size_t []) {s,s,u,s,s,s},NULL,6,1.0,0);
	//x44331
	leftlookupandpush(9962,t2_13,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gpppu,retrieveres(3913),retrieveres(3914),retrieveres(3915),retrieveres(3916),retrieveres(3917),retrieveres(3918),retrieveres(3919),retrieveres(3920),retrieveres(3921),retrieveres(3922),retrieveres(3923),retrieveres(3924),retrieveres(3925),retrieveres(3926),retrieveres(3927)},(double []) {1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[9],transarray[9],NULL,transarray[9],transarray[1],transarray[9],transarray[9],NULL,transarray[9],transarray[1],transarray[9],transarray[1],transarray[9],transarray[9]},NULL,16),2,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s,s,s},6),NULL,(size_t []) {s,c,u,s,s,s},NULL,6,1.0,0);
	//x61881
	pushlhs(t2_13,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpppu,retrieveres(3913),retrieveres(3914),retrieveres(3915),retrieveres(3916),retrieveres(3917),retrieveres(3918),retrieveres(3919),retrieveres(3920),retrieveres(3921),retrieveres(3922),retrieveres(3923),retrieveres(3924),retrieveres(3925),retrieveres(3926),retrieveres(3927)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[9],transarray[9],NULL,transarray[9],transarray[1],transarray[9],transarray[9],NULL,transarray[9],transarray[1],transarray[9],transarray[1],transarray[9],transarray[9]},NULL,16),2,1,1);
	queueremoval(3921);
	queueremoval(3922);
	queueremoval(3927);
	pushres(initializeanything((size_t []) {s,c,u,s,s,s},6),NULL,(size_t []) {s,c,u,s,s,s},NULL,6,1.0,0);
	//x35640
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4863),retrieveres(4864),ghpuc,retrieveres(4865),retrieveres(4866),retrieveres(4867),retrieveres(4868),retrieveres(4869),retrieveres(4870),retrieveres(4871),retrieveres(4872),retrieveres(4873),retrieveres(4874),retrieveres(4875),retrieveres(4876),retrieveres(4877)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8],transarray[13],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[13],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,16),0,0,1);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x38091
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6264),retrieveres(6265),gphcw,retrieveres(6266),retrieveres(6267),retrieveres(6268),retrieveres(6269),retrieveres(6270),retrieveres(6271),retrieveres(6272),retrieveres(6273),retrieveres(6274),retrieveres(6275),retrieveres(6276),retrieveres(6277),retrieveres(6278)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[4],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[4],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11]},NULL,16),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,c,s,s},6),NULL,(size_t []) {s,s,u,c,s,s},NULL,6,1.0,0);
	//x45974
	leftlookupandpush(9908,t2_16,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gphcw,retrieveres(6266),retrieveres(6267),retrieveres(6268),retrieveres(6269),retrieveres(6270),retrieveres(6271),retrieveres(6272),retrieveres(6273),retrieveres(6274),retrieveres(6275),retrieveres(6276),retrieveres(6277),retrieveres(6278),retrieveres(6264),retrieveres(6265)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[13],transarray[13],transarray[13],transarray[13],transarray[13],NULL,transarray[13],transarray[13],transarray[13],transarray[13],transarray[13],transarray[13],transarray[4],transarray[4]},NULL,16),2,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s,s,c},6),permarray[6],(size_t []) {s,c,u,s,s,c},NULL,6,1.0,0);
	//x64586
	pushlhs(t2_14,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6264),retrieveres(6265),gphcw,retrieveres(6266),retrieveres(6267),retrieveres(6268),retrieveres(6269),retrieveres(6270),retrieveres(6271),retrieveres(6272),retrieveres(6273),retrieveres(6274),retrieveres(6275),retrieveres(6276),retrieveres(6277),retrieveres(6278)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[4],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[4],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11]},NULL,16),2,1,1);
	queueremoval(6264);
	queueremoval(6267);
	queueremoval(6268);
	queueremoval(6269);
	queueremoval(6270);
	queueremoval(6271);
	queueremoval(6273);
	queueremoval(6274);
	queueremoval(6275);
	queueremoval(6277);
	pushres(initializeanything((size_t []) {s,c,u,c,s,s},6),NULL,(size_t []) {s,c,u,c,s,s},NULL,6,1.0,0);
	//x45918
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphcw,retrieveres(6010),retrieveres(7121),retrieveres(7122),retrieveres(7123),retrieveres(7124),retrieveres(7125),retrieveres(6011),retrieveres(7126),retrieveres(7127),retrieveres(7128),retrieveres(7129),retrieveres(7130),retrieveres(7131),retrieveres(1377),retrieveres(7132)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[13],transarray[13],transarray[13],transarray[13],transarray[13],NULL,transarray[13],transarray[13],transarray[13],transarray[13],transarray[13],transarray[13],transarray[13],transarray[13]},NULL,16),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,c},6),permarray[6],(size_t []) {s,c,s,s,s,c},NULL,6,1.0,0);
	//x64496
	leftlookupandpush(9862,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1377),retrieveres(7132),gaphcw,retrieveres(6010),retrieveres(7121),retrieveres(7122),retrieveres(7123),retrieveres(7124),retrieveres(7125),retrieveres(6011),retrieveres(7126),retrieveres(7127),retrieveres(7128),retrieveres(7129),retrieveres(7130),retrieveres(7131)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[10],NULL,NULL,NULL,NULL,NULL,transarray[10],NULL,NULL,NULL,NULL,NULL,NULL},NULL,16),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c,s,s},6),NULL,(size_t []) {s,c,s,c,s,s},NULL,6,1.0,0);
	//x76269
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1377),retrieveres(7132),gaphcw,retrieveres(6010),retrieveres(7121),retrieveres(7122),retrieveres(7123),retrieveres(7124),retrieveres(7125),retrieveres(6011),retrieveres(7126),retrieveres(7127),retrieveres(7128),retrieveres(7129),retrieveres(7130),retrieveres(7131)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[10],NULL,NULL,NULL,NULL,NULL,transarray[10],NULL,NULL,NULL,NULL,NULL,NULL},NULL,16),2,1,1);
	queueremoval(7121);
	queueremoval(7122);
	queueremoval(7123);
	queueremoval(7124);
	queueremoval(7125);
	queueremoval(7126);
	queueremoval(7127);
	queueremoval(7129);
	queueremoval(7130);
	pushres(initializeanything((size_t []) {s,s,u,c,s,s},6),NULL,(size_t []) {s,s,u,c,s,s},NULL,6,1.0,0);
	//x45920
	pushlhs(t2_10,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphcu,retrieveres(6012),retrieveres(7133),retrieveres(7134),retrieveres(7135),retrieveres(7136),retrieveres(7137),retrieveres(6013),retrieveres(7138),retrieveres(7139),retrieveres(7140),retrieveres(7141),retrieveres(7142),retrieveres(7143),retrieveres(7144),retrieveres(7145)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[13],transarray[13],transarray[13],transarray[13],transarray[13],NULL,transarray[13],transarray[13],transarray[13],transarray[13],transarray[13],transarray[13],transarray[13],transarray[13]},NULL,16),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,c},6),permarray[6],(size_t []) {s,c,s,s,s,c},NULL,6,1.0,0);
	//x64498
	leftlookupandpush(9865,t2_12,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7144),retrieveres(7145),gaphcu,retrieveres(6012),retrieveres(7133),retrieveres(7134),retrieveres(7135),retrieveres(7136),retrieveres(7137),retrieveres(6013),retrieveres(7138),retrieveres(7139),retrieveres(7140),retrieveres(7141),retrieveres(7142),retrieveres(7143)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[10],NULL,NULL,NULL,NULL,NULL,transarray[10],NULL,NULL,NULL,NULL,NULL,NULL},NULL,16),2,1,1);
	queueremoval(7134);
	queueremoval(7136);
	queueremoval(7139);
	queueremoval(7141);
	pushres(initializeanything((size_t []) {s,c,s,c,s,s},6),NULL,(size_t []) {s,c,s,c,s,s},NULL,6,1.0,0);
	//x52050
	pushlhs(t1_1,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4896),retrieveres(4897),retrieveres(7146),ghpcp,retrieveres(4898),retrieveres(4899),retrieveres(4900),retrieveres(4901),retrieveres(4902),retrieveres(4903),retrieveres(4904),retrieveres(6014),retrieveres(4905),retrieveres(4906),retrieveres(4907),retrieveres(6015)},(double []) {-1.0,-1.0,1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,1.0,-1.0,-1.0,-1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[10],transarray[11],transarray[14],transarray[10],transarray[10],transarray[10],transarray[14],transarray[10],transarray[10],transarray[10],transarray[4],transarray[10],transarray[10],transarray[10]},NULL,16),0,0,1);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,1.0,0);
	//x64499
	pushlhs(t2_9,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4896),retrieveres(4897),retrieveres(7146),ghpcp,retrieveres(4898),retrieveres(4899),retrieveres(4900),retrieveres(4901),retrieveres(4902),retrieveres(4903),retrieveres(4904),retrieveres(6014),retrieveres(4905),retrieveres(4906),retrieveres(4907),retrieveres(6015)},(double []) {-1.0,-1.0,1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,1.0,-1.0,-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4],transarray[65],NULL,NULL,NULL,transarray[65],NULL,NULL,NULL,transarray[2],NULL,NULL,NULL},NULL,16),2,1,1);
	queueremoval(7146);
	pushres(initializeanything((size_t []) {s,c,s,c,s,s},6),NULL,(size_t []) {s,c,s,c,s,s},NULL,6,1.0,0);
	//x37994
	pushlhs(t2_36,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6064),retrieveres(6065),retrieveres(6066),retrieveres(6067),retrieveres(6068),retrieveres(6069),retrieveres(6070),retrieveres(6071),retrieveres(6072),retrieveres(6073),retrieveres(6074),retrieveres(6075),retrieveres(6076),retrieveres(6077),retrieveres(6078),gchhh},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,transarray[65],transarray[9],transarray[9],transarray[9],transarray[1],transarray[9],transarray[9],transarray[1],transarray[9],transarray[1],transarray[9],transarray[9],transarray[66]},NULL,16),2,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,s},6),NULL,(size_t []) {c,s,s,s,s,s},NULL,6,1.0,0);
	//x53227
	pushlhs(t2_37,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6064),retrieveres(6065),retrieveres(6066),retrieveres(6067),retrieveres(6068),retrieveres(6069),retrieveres(6070),retrieveres(6071),retrieveres(6072),retrieveres(6073),retrieveres(6074),retrieveres(6075),retrieveres(6076),retrieveres(6077),retrieveres(6078),gchhh},(double []) {-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[65],transarray[9],transarray[9],transarray[9],transarray[1],transarray[9],transarray[9],transarray[1],transarray[9],transarray[1],transarray[9],transarray[9],transarray[66]},NULL,16),2,1,1);
	pushres(initializeanything((size_t []) {c,s,u,s,s,s},6),NULL,(size_t []) {c,s,u,s,s,s},NULL,6,1.0,0);
	runbatch();
}
