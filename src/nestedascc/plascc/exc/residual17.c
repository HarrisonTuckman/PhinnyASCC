#include <stdio.h>
#include <stdlib.h>
#include "array.h"
#include "batchengine.h"

void residual17(struct doublearray **T,struct doublearray **defT,double **allbras,struct doublearray **hams,size_t **transarray,int **redarray,struct perm **permarray,size_t s,size_t c,size_t u,size_t n,size_t v,size_t x,size_t w){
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


	//x8019
	leftlookupandpush(16237,t2_10,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7850),retrieveres(7926),fcc,retrieveres(13605),retrieveres(13606),retrieveres(13607),retrieveres(13608),retrieveres(13609),retrieveres(13610),retrieveres(13611),retrieveres(13612),retrieveres(13613),retrieveres(13614),retrieveres(13615),retrieveres(13616),retrieveres(13617),retrieveres(13618),retrieveres(13619),retrieveres(13620),retrieveres(13621),retrieveres(13622),retrieveres(13623),retrieveres(13624),retrieveres(13625),retrieveres(13626),retrieveres(13627)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[192],transarray[192],transarray[192],transarray[192],NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[192],transarray[192],transarray[192],NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[192],transarray[192],transarray[192]},NULL,26),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x9868
	leftlookupandpush(16825,t2_12,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7850),retrieveres(7926),fcc,retrieveres(13605),retrieveres(13606),retrieveres(13607),retrieveres(13608),retrieveres(13609),retrieveres(13610),retrieveres(13611),retrieveres(13612),retrieveres(13613),retrieveres(13614),retrieveres(13615),retrieveres(13616),retrieveres(13617),retrieveres(13618),retrieveres(13619),retrieveres(13620),retrieveres(13621),retrieveres(13622),retrieveres(13623),retrieveres(13624),retrieveres(13625),retrieveres(13626),retrieveres(13627)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[192],transarray[192],transarray[192],transarray[192],NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[192],transarray[192],transarray[192],NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[192],transarray[192],transarray[192]},NULL,26),0,1,1);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x11893
	leftlookupandpush(16567,t2_13,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7850),retrieveres(7926),fcc,retrieveres(13605),retrieveres(13606),retrieveres(13607),retrieveres(13608),retrieveres(13609),retrieveres(13610),retrieveres(13611),retrieveres(13612),retrieveres(13613),retrieveres(13614),retrieveres(13615),retrieveres(13616),retrieveres(13617),retrieveres(13618),retrieveres(13619),retrieveres(13620),retrieveres(13621),retrieveres(13622),retrieveres(13623),retrieveres(13624),retrieveres(13625),retrieveres(13626),retrieveres(13627)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[192],transarray[192],transarray[192],transarray[192],NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[192],transarray[192],transarray[192],NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[192],transarray[192],transarray[192]},NULL,26),0,1,1);
	pushres(initializeanything((size_t []) {s,u,u,c},4),NULL,(size_t []) {s,u,u,c},NULL,4,1.0,0);
	//x13839
	leftlookupandpush(16488,t2_36,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7850),retrieveres(7926),fcc,retrieveres(13605),retrieveres(13606),retrieveres(13607),retrieveres(13608),retrieveres(13609),retrieveres(13610),retrieveres(13611),retrieveres(13612),retrieveres(13613),retrieveres(13614),retrieveres(13615),retrieveres(13616),retrieveres(13617),retrieveres(13618),retrieveres(13619),retrieveres(13620),retrieveres(13621),retrieveres(13622),retrieveres(13623),retrieveres(13624),retrieveres(13625),retrieveres(13626),retrieveres(13627)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[192],transarray[192],transarray[192],transarray[192],NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[192],transarray[192],transarray[192],NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[192],transarray[192],transarray[192]},NULL,26),0,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x15902
	leftlookupandpush(16254,t2_37,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7850),retrieveres(7926),fcc,retrieveres(13605),retrieveres(13606),retrieveres(13607),retrieveres(13608),retrieveres(13609),retrieveres(13610),retrieveres(13611),retrieveres(13612),retrieveres(13613),retrieveres(13614),retrieveres(13615),retrieveres(13616),retrieveres(13617),retrieveres(13618),retrieveres(13619),retrieveres(13620),retrieveres(13621),retrieveres(13622),retrieveres(13623),retrieveres(13624),retrieveres(13625),retrieveres(13626),retrieveres(13627)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[192],transarray[192],transarray[192],transarray[192],NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[192],transarray[192],transarray[192],NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[192],transarray[192],transarray[192]},NULL,26),0,1,1);
	queueremoval(7850);
	queueremoval(7926);
	queueremoval(13608);
	queueremoval(13609);
	queueremoval(13610);
	queueremoval(13611);
	queueremoval(13612);
	queueremoval(13613);
	queueremoval(13614);
	queueremoval(13618);
	queueremoval(13619);
	queueremoval(13620);
	queueremoval(13621);
	queueremoval(13622);
	queueremoval(13623);
	queueremoval(13624);
	pushres(initializeanything((size_t []) {c,s,u,c},4),NULL,(size_t []) {c,s,u,c},NULL,4,1.0,0);
	//x40519
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8249),retrieveres(7723),retrieveres(10151),retrieveres(16489),retrieveres(8429),retrieveres(10184),retrieveres(16490),retrieveres(16491),retrieveres(16492),retrieveres(8125),retrieveres(8282),retrieveres(9151),retrieveres(9152),retrieveres(9153),retrieveres(9154),retrieveres(8063),retrieveres(8828),retrieveres(8437),retrieveres(10687),retrieveres(9155),retrieveres(9156),retrieveres(8546),retrieveres(9303),retrieveres(10035)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[6],transarray[78],transarray[208],transarray[208],transarray[79],transarray[133],transarray[133],transarray[210],transarray[210],transarray[222],transarray[223],transarray[55],transarray[55],transarray[55],transarray[55],transarray[214],transarray[102],transarray[215],transarray[216],transarray[55],transarray[55],transarray[141],transarray[102],transarray[217]},NULL,24),0,0,1);
	queueremoval(8249);
	queueremoval(7723);
	queueremoval(10151);
	queueremoval(16489);
	queueremoval(8429);
	queueremoval(10184);
	queueremoval(16490);
	queueremoval(16491);
	queueremoval(16492);
	queueremoval(8125);
	queueremoval(8282);
	queueremoval(9151);
	queueremoval(9152);
	queueremoval(9153);
	queueremoval(9154);
	queueremoval(8063);
	queueremoval(8828);
	queueremoval(8437);
	queueremoval(10687);
	queueremoval(9155);
	queueremoval(9156);
	queueremoval(8546);
	queueremoval(9303);
	queueremoval(10035);
	pushres(initializeanything((size_t []) {s,s,c,u,c,s},6),NULL,(size_t []) {s,s,c,u,c,s},NULL,6,1.0,0);
	//x45851
	leftlookupandpush(7871,t3_5,transarray[72],NULL,4,0);
	pushrhs(multisum((struct doublearray *[]) {fuu,retrieveres(7868),retrieveres(16620),retrieveres(16621),retrieveres(16622),retrieveres(16623),retrieveres(16624),retrieveres(16625),retrieveres(16626),retrieveres(16627),retrieveres(16628),retrieveres(16629),retrieveres(16630),retrieveres(16631),retrieveres(16632),retrieveres(16633),retrieveres(16634),retrieveres(16635),retrieveres(16636),retrieveres(16637),retrieveres(16638),retrieveres(16639),retrieveres(16640),retrieveres(16641),retrieveres(16642)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,25),0,1,1);
	queueremoval(7868);
	queueremoval(16620);
	queueremoval(16621);
	queueremoval(16622);
	queueremoval(16623);
	queueremoval(16624);
	queueremoval(16625);
	queueremoval(16626);
	queueremoval(16627);
	queueremoval(16628);
	queueremoval(16629);
	queueremoval(16630);
	queueremoval(16631);
	queueremoval(16632);
	queueremoval(16633);
	queueremoval(16634);
	queueremoval(16635);
	queueremoval(16636);
	queueremoval(16637);
	queueremoval(16638);
	queueremoval(16639);
	queueremoval(16640);
	queueremoval(16641);
	queueremoval(16642);
	pushres(initializeanything((size_t []) {s,s,c,s,u,u},6),NULL,(size_t []) {s,s,c,s,u,u},NULL,6,1.0,0);
	//x35123
	pushlhs(t3_2,4,0,0);
	pushrhs(multisum((struct doublearray *[]) {fuu,retrieveres(15558),retrieveres(15559),retrieveres(15560),retrieveres(15561),retrieveres(15562),retrieveres(15563),retrieveres(15564),retrieveres(15565),retrieveres(15566),retrieveres(7961),retrieveres(16091),retrieveres(16092),retrieveres(16093),retrieveres(16094),retrieveres(16095),retrieveres(16096),retrieveres(16097),retrieveres(16098),retrieveres(16099),retrieveres(16100),retrieveres(16101),retrieveres(16102),retrieveres(16103),retrieveres(16104)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,25),0,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s,u,u},6),permarray[18],(size_t []) {s,s,c,s,u,u},NULL,6,1.0,0);
	//x45852
	pushlhs(t3_5,4,0,0);
	pushrhs(multisum((struct doublearray *[]) {fuu,retrieveres(7961),retrieveres(15558),retrieveres(15559),retrieveres(15560),retrieveres(16091),retrieveres(16092),retrieveres(16093),retrieveres(16094),retrieveres(15561),retrieveres(15562),retrieveres(15563),retrieveres(16095),retrieveres(16096),retrieveres(16097),retrieveres(16098),retrieveres(16099),retrieveres(16100),retrieveres(16101),retrieveres(16102),retrieveres(16103),retrieveres(16104),retrieveres(15564),retrieveres(15565),retrieveres(15566)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,25),0,1,1);
	queueremoval(7961);
	queueremoval(16091);
	queueremoval(16092);
	queueremoval(16093);
	queueremoval(16094);
	queueremoval(16095);
	queueremoval(16096);
	queueremoval(16097);
	queueremoval(16098);
	queueremoval(16099);
	queueremoval(16100);
	queueremoval(16101);
	queueremoval(16102);
	queueremoval(16103);
	queueremoval(16104);
	pushres(initializeanything((size_t []) {s,s,c,u,s,u},6),NULL,(size_t []) {s,s,c,u,s,u},NULL,6,1.0,0);
	//x11850
	leftlookupandpush(16236,t2_13,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fuu,retrieveres(7853),retrieveres(13794),retrieveres(13795),retrieveres(13796),retrieveres(14019),retrieveres(14020),retrieveres(14021),retrieveres(14022),retrieveres(13797),retrieveres(13798),retrieveres(13799),retrieveres(14023),retrieveres(14024),retrieveres(14025),retrieveres(14026),retrieveres(14027),retrieveres(14028),retrieveres(14029),retrieveres(14030),retrieveres(14031),retrieveres(14032),retrieveres(13800),retrieveres(13801),retrieveres(13802)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,25),0,1,1);
	pushres(initializeanything((size_t []) {s,c,u,u},4),NULL,(size_t []) {s,c,u,u},NULL,4,1.0,0);
	//x17742
	leftlookupandpush(16831,t2_4,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fuu,retrieveres(7853),retrieveres(13794),retrieveres(13795),retrieveres(13796),retrieveres(14019),retrieveres(14020),retrieveres(14021),retrieveres(14022),retrieveres(13797),retrieveres(13798),retrieveres(13799),retrieveres(14023),retrieveres(14024),retrieveres(14025),retrieveres(14026),retrieveres(14027),retrieveres(14028),retrieveres(14029),retrieveres(14030),retrieveres(14031),retrieveres(14032),retrieveres(13800),retrieveres(13801),retrieveres(13802)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,25),0,1,1);
	queueremoval(7853);
	queueremoval(14019);
	queueremoval(14020);
	queueremoval(14021);
	queueremoval(14022);
	queueremoval(14023);
	queueremoval(14024);
	queueremoval(14025);
	queueremoval(14026);
	queueremoval(14027);
	queueremoval(14028);
	queueremoval(14029);
	queueremoval(14030);
	queueremoval(14031);
	queueremoval(14032);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x11851
	pushlhs(t2_13,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fuu,retrieveres(7937),retrieveres(13257),retrieveres(13258),retrieveres(13259),retrieveres(14033),retrieveres(14034),retrieveres(14035),retrieveres(14036),retrieveres(13260),retrieveres(13261),retrieveres(13262),retrieveres(14037),retrieveres(14038),retrieveres(14039),retrieveres(14040),retrieveres(14041),retrieveres(14042),retrieveres(14043),retrieveres(14044),retrieveres(14045),retrieveres(14046),retrieveres(13263),retrieveres(13264),retrieveres(13265)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,25),0,1,1);
	pushres(initializeanything((size_t []) {s,c,u,u},4),NULL,(size_t []) {s,c,u,u},NULL,4,1.0,0);
	//x17743
	pushlhs(t2_4,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fuu,retrieveres(7937),retrieveres(13257),retrieveres(13258),retrieveres(13259),retrieveres(14033),retrieveres(14034),retrieveres(14035),retrieveres(14036),retrieveres(13260),retrieveres(13261),retrieveres(13262),retrieveres(14037),retrieveres(14038),retrieveres(14039),retrieveres(14040),retrieveres(14041),retrieveres(14042),retrieveres(14043),retrieveres(14044),retrieveres(14045),retrieveres(14046),retrieveres(13263),retrieveres(13264),retrieveres(13265)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,25),0,1,1);
	queueremoval(7937);
	queueremoval(14033);
	queueremoval(14034);
	queueremoval(14035);
	queueremoval(14036);
	queueremoval(14037);
	queueremoval(14038);
	queueremoval(14039);
	queueremoval(14040);
	queueremoval(14041);
	queueremoval(14042);
	queueremoval(14043);
	queueremoval(14044);
	queueremoval(14045);
	queueremoval(14046);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x31637
	leftlookupandpush(16228,t2hat_12,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5728),retrieveres(15959),retrieveres(15960),retrieveres(15961),retrieveres(15962),retrieveres(5729),retrieveres(15963),retrieveres(15964),retrieveres(15965),retrieveres(15966),retrieveres(15967),retrieveres(15968),retrieveres(9056),retrieveres(1394),retrieveres(10860),retrieveres(10424),retrieveres(10230),retrieveres(9681),retrieveres(9965),retrieveres(10639),retrieveres(9057),retrieveres(9058)},(double []) {-1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-2.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[64],transarray[224],transarray[225],transarray[224],transarray[225],transarray[64],transarray[224],transarray[225],transarray[224],transarray[225],transarray[224],transarray[224],transarray[226],transarray[226],transarray[227],transarray[228],transarray[224],transarray[228],transarray[224],transarray[229],transarray[230],transarray[129]},NULL,22),1,0,1);
	queueremoval(5728);
	queueremoval(15959);
	queueremoval(15960);
	queueremoval(15961);
	queueremoval(15962);
	queueremoval(5729);
	queueremoval(15963);
	queueremoval(15964);
	queueremoval(15965);
	queueremoval(15966);
	queueremoval(15967);
	queueremoval(15968);
	queueremoval(9056);
	queueremoval(1394);
	queueremoval(10860);
	queueremoval(10424);
	queueremoval(10230);
	queueremoval(9681);
	queueremoval(9965);
	queueremoval(10639);
	queueremoval(9057);
	queueremoval(9058);
	pushres(initializeanything((size_t []) {c,u,s,s,s,c},6),permarray[3],(size_t []) {c,u,s,s,s,c},NULL,6,1.0,0);
	//x40485
	leftlookupandpush(17013,t2hat_12,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(10934),retrieveres(6584),retrieveres(1427),retrieveres(10426),retrieveres(10231),retrieveres(9682),retrieveres(9966),retrieveres(6585),retrieveres(10236),retrieveres(16406),retrieveres(16407),retrieveres(16408),retrieveres(16409),retrieveres(6586),retrieveres(16410),retrieveres(16411),retrieveres(16412),retrieveres(16413),retrieveres(9136),retrieveres(9137),retrieveres(16414),retrieveres(16415)},(double []) {1.0,-1.0,-1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[29],transarray[29],transarray[111],NULL,transarray[111],NULL,transarray[180],transarray[12],transarray[31],transarray[9],transarray[31],transarray[9],transarray[180],transarray[31],transarray[9],transarray[31],transarray[9],transarray[69],transarray[46],transarray[31],transarray[31]},NULL,22),3,1,1);
	queueremoval(10934);
	queueremoval(6584);
	queueremoval(1427);
	queueremoval(10426);
	queueremoval(10231);
	queueremoval(9682);
	queueremoval(9966);
	queueremoval(6585);
	queueremoval(10236);
	queueremoval(16406);
	queueremoval(16407);
	queueremoval(16408);
	queueremoval(16409);
	queueremoval(6586);
	queueremoval(16410);
	queueremoval(16411);
	queueremoval(16412);
	queueremoval(16413);
	queueremoval(9136);
	queueremoval(9137);
	queueremoval(16414);
	queueremoval(16415);
	pushres(initializeanything((size_t []) {c,u,s,c,s,s},6),NULL,(size_t []) {c,u,s,c,s,s},NULL,6,1.0,0);
	//x31636
	leftlookupandpush(16801,t2_40,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(10859),retrieveres(10511),retrieveres(15947),retrieveres(15948),retrieveres(15949),retrieveres(15950),retrieveres(15951),retrieveres(15952),retrieveres(15953),retrieveres(15954),retrieveres(15955),retrieveres(15956),retrieveres(15957),retrieveres(15958),retrieveres(9052),retrieveres(9053),retrieveres(10314),retrieveres(10594),retrieveres(10144),retrieveres(10546),retrieveres(9054),retrieveres(9055)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[12],transarray[180],transarray[31],transarray[9],transarray[31],transarray[9],transarray[180],transarray[31],transarray[9],transarray[31],transarray[9],transarray[31],transarray[31],transarray[29],transarray[29],NULL,transarray[111],NULL,transarray[111],transarray[46],transarray[69]},NULL,22),3,1,1);
	queueremoval(10859);
	queueremoval(10511);
	queueremoval(15947);
	queueremoval(15948);
	queueremoval(15949);
	queueremoval(15950);
	queueremoval(15951);
	queueremoval(15952);
	queueremoval(15953);
	queueremoval(15954);
	queueremoval(15955);
	queueremoval(15956);
	queueremoval(15957);
	queueremoval(15958);
	queueremoval(9052);
	queueremoval(9053);
	queueremoval(10314);
	queueremoval(10594);
	queueremoval(10144);
	queueremoval(10546);
	queueremoval(9054);
	queueremoval(9055);
	pushres(initializeanything((size_t []) {c,u,s,c,s,s},6),permarray[10],(size_t []) {c,u,s,c,s,s},NULL,6,1.0,0);
	//x40484
	leftlookupandpush(17015,t2_40,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(10933),retrieveres(9132),retrieveres(9133),retrieveres(10317),retrieveres(10596),retrieveres(10146),retrieveres(10548),retrieveres(16394),retrieveres(10617),retrieveres(16395),retrieveres(16396),retrieveres(16397),retrieveres(16398),retrieveres(16399),retrieveres(16400),retrieveres(16401),retrieveres(16402),retrieveres(16403),retrieveres(9134),retrieveres(9135),retrieveres(16404),retrieveres(16405)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[29],transarray[29],transarray[31],transarray[23],transarray[31],transarray[23],transarray[180],transarray[12],transarray[31],transarray[9],transarray[31],transarray[9],transarray[180],transarray[31],transarray[9],transarray[31],transarray[9],transarray[69],transarray[46],transarray[31],transarray[31]},NULL,22),3,1,1);
	queueremoval(10933);
	queueremoval(9132);
	queueremoval(9133);
	queueremoval(10317);
	queueremoval(10596);
	queueremoval(10146);
	queueremoval(10548);
	queueremoval(16394);
	queueremoval(10617);
	queueremoval(16395);
	queueremoval(16396);
	queueremoval(16397);
	queueremoval(16398);
	queueremoval(16399);
	queueremoval(16400);
	queueremoval(16401);
	queueremoval(16402);
	queueremoval(16403);
	queueremoval(9134);
	queueremoval(9135);
	queueremoval(16404);
	queueremoval(16405);
	pushres(initializeanything((size_t []) {c,u,s,c,s,s},6),NULL,(size_t []) {c,u,s,c,s,s},NULL,6,1.0,0);
	//x28072
	leftlookupandpush(17014,t2hat_12,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9006),retrieveres(9007),retrieveres(4839),retrieveres(10228),retrieveres(4841),retrieveres(9963),retrieveres(4843),retrieveres(10233),retrieveres(4845),retrieveres(4846),retrieveres(4847),retrieveres(4848),retrieveres(4849),retrieveres(9318),retrieveres(4851),retrieveres(4852),retrieveres(4853),retrieveres(4854),retrieveres(8746),retrieveres(8747)},(double []) {1.0,1.0,-1.0,1.0,-1.0,1.0,-1.0,1.0,-1.0,-1.0,-1.0,-1.0,-1.0,1.0,-1.0,-1.0,-1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[29],transarray[111],transarray[9],transarray[111],transarray[9],transarray[30],transarray[12],transarray[9],transarray[31],transarray[9],transarray[31],transarray[30],transarray[12],transarray[9],transarray[31],transarray[9],transarray[31],transarray[32],transarray[46]},NULL,20),3,1,1);
	queueremoval(9006);
	queueremoval(9007);
	queueremoval(4839);
	queueremoval(10228);
	queueremoval(4841);
	queueremoval(9963);
	queueremoval(4843);
	queueremoval(10233);
	queueremoval(4845);
	queueremoval(4846);
	queueremoval(4847);
	queueremoval(4848);
	queueremoval(4849);
	queueremoval(9318);
	queueremoval(4851);
	queueremoval(4852);
	queueremoval(4853);
	queueremoval(4854);
	queueremoval(8746);
	queueremoval(8747);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,1.0,0);
	//x28071
	leftlookupandpush(17016,t2_40,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9002),retrieveres(9003),retrieveres(10313),retrieveres(10593),retrieveres(10143),retrieveres(10545),retrieveres(10509),retrieveres(10614),retrieveres(15642),retrieveres(15643),retrieveres(15644),retrieveres(15645),retrieveres(9503),retrieveres(10224),retrieveres(15646),retrieveres(15647),retrieveres(15648),retrieveres(15649),retrieveres(9004),retrieveres(9005)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[29],transarray[31],transarray[28],transarray[31],transarray[28],transarray[30],transarray[12],transarray[9],transarray[31],transarray[9],transarray[31],transarray[30],transarray[12],transarray[9],transarray[31],transarray[9],transarray[31],transarray[32],transarray[46]},NULL,20),3,1,1);
	queueremoval(9002);
	queueremoval(9003);
	queueremoval(10313);
	queueremoval(10593);
	queueremoval(10143);
	queueremoval(10545);
	queueremoval(10509);
	queueremoval(10614);
	queueremoval(15642);
	queueremoval(15643);
	queueremoval(15644);
	queueremoval(15645);
	queueremoval(9503);
	queueremoval(10224);
	queueremoval(15646);
	queueremoval(15647);
	queueremoval(15648);
	queueremoval(15649);
	queueremoval(9004);
	queueremoval(9005);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,1.0,0);
	//x8014
	leftlookupandpush(17017,t2hat_12,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2018),retrieveres(2019),retrieveres(8500),gpchu,retrieveres(2020),retrieveres(13596),retrieveres(2589),retrieveres(13597),retrieveres(2591),retrieveres(13598),retrieveres(2311),retrieveres(13599),retrieveres(2594),retrieveres(13600),retrieveres(2596),retrieveres(13601),retrieveres(10251),retrieveres(13602),retrieveres(13603),retrieveres(13604)},(double []) {-1.0,-1.0,1.0,1.0,-1.0,1.0,-1.0,1.0,-1.0,1.0,1.0,1.0,-1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[15],transarray[104],transarray[106],transarray[191],transarray[191],transarray[191],transarray[191],transarray[191],transarray[106],transarray[191],transarray[191],transarray[191],transarray[191],transarray[191],transarray[106],transarray[191],transarray[191],transarray[191]},NULL,20),1,0,1);
	queueremoval(8500);
	queueremoval(13596);
	queueremoval(2589);
	queueremoval(13597);
	queueremoval(2591);
	queueremoval(13598);
	queueremoval(13599);
	queueremoval(2594);
	queueremoval(13600);
	queueremoval(2596);
	queueremoval(13601);
	queueremoval(10251);
	queueremoval(13602);
	queueremoval(13603);
	queueremoval(13604);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x35105
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8530),retrieveres(8626),retrieveres(16059),retrieveres(16060),retrieveres(8483),retrieveres(7636),retrieveres(8695),retrieveres(10863),retrieveres(10864),retrieveres(10865),retrieveres(10866),retrieveres(8658),retrieveres(9077),retrieveres(10867),retrieveres(10868),retrieveres(8772),retrieveres(16061),retrieveres(11648),retrieveres(10683)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[17],transarray[17],transarray[84],transarray[12],transarray[95],transarray[145],transarray[145],transarray[145],transarray[145],transarray[85],transarray[202],transarray[145],transarray[145],transarray[202],transarray[22],transarray[17],transarray[189]},redarray[4],19),3,1,1);
	queueremoval(8530);
	queueremoval(8626);
	queueremoval(16059);
	queueremoval(16060);
	queueremoval(8483);
	queueremoval(7636);
	queueremoval(8695);
	queueremoval(10863);
	queueremoval(10864);
	queueremoval(10865);
	queueremoval(10866);
	queueremoval(8658);
	queueremoval(9077);
	queueremoval(10867);
	queueremoval(10868);
	queueremoval(8772);
	queueremoval(16061);
	queueremoval(11648);
	queueremoval(10683);
	pushres(initializeanything((size_t []) {s,s,c,nchoosek(u,2),s},5),permarray[13],(size_t []) {s,s,c,u,u,s},redarray[6],6,1.0,0);
	//x35119
	leftlookupandpush(16980,t2_1,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gupcp,retrieveres(10115),retrieveres(15485),retrieveres(16083),retrieveres(15486),retrieveres(8991),retrieveres(8833),retrieveres(8992),retrieveres(10418),retrieveres(15490),retrieveres(8993),retrieveres(10447),retrieveres(8519),retrieveres(8621),retrieveres(8074),retrieveres(16084),retrieveres(8446),retrieveres(16085),retrieveres(8143),retrieveres(11931)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4],transarray[4],transarray[5],transarray[14],transarray[14],transarray[14],transarray[14],transarray[5],transarray[14],transarray[14],transarray[14],transarray[14],transarray[10],transarray[14],transarray[11],transarray[11],transarray[11],transarray[2]},NULL,20),2,1,1);
	queueremoval(16083);
	queueremoval(8074);
	queueremoval(16084);
	queueremoval(8143);
	queueremoval(11931);
	pushres(initializeanything((size_t []) {s,s,u,u,s,c},6),permarray[6],(size_t []) {s,s,u,u,s,c},NULL,6,1.0,0);
	//x35178
	pushlhs(t2_1,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(10322),retrieveres(15769),retrieveres(8638),retrieveres(15770),retrieveres(15771),retrieveres(8075),ghuhc,retrieveres(9021),retrieveres(8836),retrieveres(9022),retrieveres(9350),retrieveres(9023),retrieveres(9320),retrieveres(8520),retrieveres(8521),retrieveres(8639),retrieveres(11932),retrieveres(8452),retrieveres(16240),retrieveres(8122)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[65],transarray[65],transarray[5],transarray[66],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],NULL,transarray[10],transarray[14],transarray[14],transarray[14]},NULL,20),2,1,1);
	queueremoval(8638);
	queueremoval(8075);
	queueremoval(8639);
	queueremoval(11932);
	pushres(initializeanything((size_t []) {s,s,u,c,s,u},6),permarray[15],(size_t []) {s,s,u,c,s,u},NULL,6,1.0,0);
	//x31598
	leftlookupandpush(16992,t2_9,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gupcp,retrieveres(10571),retrieveres(15486),retrieveres(8991),retrieveres(8833),retrieveres(8992),retrieveres(10418),retrieveres(15894),retrieveres(15490),retrieveres(8993),retrieveres(10447),retrieveres(8519),retrieveres(8621),retrieveres(8097),retrieveres(10115),retrieveres(15485),retrieveres(8180),retrieveres(10497),retrieveres(15895),retrieveres(8623)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[5],transarray[14],transarray[14],transarray[14],transarray[14],NULL,transarray[5],transarray[14],transarray[14],transarray[14],transarray[14],transarray[5],transarray[4],transarray[4],transarray[4],transarray[11],transarray[11],transarray[10]},NULL,20),2,1,1);
	queueremoval(10571);
	queueremoval(15894);
	queueremoval(8097);
	queueremoval(10497);
	queueremoval(15895);
	queueremoval(8623);
	pushres(initializeanything((size_t []) {s,c,s,u,s,c},6),permarray[4],(size_t []) {s,c,s,u,s,c},NULL,6,1.0,0);
	//x31664
	pushlhs(t2_9,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15770),retrieveres(15771),retrieveres(8098),ghuhc,retrieveres(10580),retrieveres(9021),retrieveres(8836),retrieveres(9022),retrieveres(9350),retrieveres(16013),retrieveres(9023),retrieveres(9320),retrieveres(8520),retrieveres(8521),retrieveres(10322),retrieveres(15769),retrieveres(16014),retrieveres(8624),retrieveres(10537),retrieveres(16015)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[10],transarray[11],transarray[4],transarray[66],transarray[66],transarray[66],transarray[66],transarray[4],transarray[66],transarray[66],transarray[66],transarray[66],transarray[82],transarray[82],transarray[82],transarray[81],transarray[124],transarray[124]},NULL,20),0,0,1);
	queueremoval(8098);
	queueremoval(10580);
	queueremoval(16013);
	queueremoval(8624);
	queueremoval(10537);
	queueremoval(16015);
	pushres(initializeanything((size_t []) {c,s,s,s,u,c},6),permarray[3],(size_t []) {c,s,s,s,u,c},NULL,6,1.0,0);
	//x8013
	leftlookupandpush(17018,t2_40,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(12908),retrieveres(11113),retrieveres(8499),gapchu,retrieveres(11114),retrieveres(13583),retrieveres(13584),retrieveres(13585),retrieveres(13586),retrieveres(13587),retrieveres(8851),retrieveres(13588),retrieveres(13589),retrieveres(13590),retrieveres(13591),retrieveres(13592),retrieveres(8871),retrieveres(13593),retrieveres(13594),retrieveres(13595)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[10],transarray[2],NULL,NULL,NULL,NULL,NULL,transarray[2],NULL,NULL,NULL,NULL,NULL,transarray[2],NULL,NULL,NULL},NULL,20),1,1,1);
	queueremoval(8499);
	queueremoval(13583);
	queueremoval(13584);
	queueremoval(13585);
	queueremoval(13586);
	queueremoval(13587);
	queueremoval(13588);
	queueremoval(13589);
	queueremoval(13590);
	queueremoval(13591);
	queueremoval(13592);
	queueremoval(8871);
	queueremoval(13593);
	queueremoval(13594);
	queueremoval(13595);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x15896
	leftlookupandpush(17025,t2_40,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8914),retrieveres(8915),gapccu,retrieveres(14420),retrieveres(14658),retrieveres(14659),retrieveres(14660),retrieveres(14661),retrieveres(14662),retrieveres(14421),retrieveres(14663),retrieveres(14664),retrieveres(14665),retrieveres(14666),retrieveres(14667),retrieveres(8937),retrieveres(14668),retrieveres(14669),retrieveres(14670),retrieveres(14671)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[10],NULL,NULL,NULL,NULL,NULL,transarray[10],NULL,NULL,NULL,NULL,NULL,transarray[2],NULL,NULL,NULL,NULL},NULL,20),1,1,1);
	queueremoval(14658);
	queueremoval(14659);
	queueremoval(14660);
	queueremoval(14661);
	queueremoval(14662);
	queueremoval(14663);
	queueremoval(14664);
	queueremoval(14665);
	queueremoval(14666);
	queueremoval(14667);
	queueremoval(8937);
	queueremoval(14668);
	queueremoval(14669);
	queueremoval(14670);
	queueremoval(14671);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x15897
	leftlookupandpush(17019,t2hat_12,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3505),retrieveres(3506),gpccu,retrieveres(3322),retrieveres(14672),retrieveres(14673),retrieveres(14674),retrieveres(14675),retrieveres(14676),retrieveres(3323),retrieveres(14677),retrieveres(14678),retrieveres(14679),retrieveres(14680),retrieveres(14681),retrieveres(9601),retrieveres(14682),retrieveres(14683),retrieveres(14684),retrieveres(14685)},(double []) {-1.0,-1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[104],transarray[104],transarray[191],transarray[191],transarray[191],transarray[191],transarray[191],transarray[104],transarray[191],transarray[191],transarray[191],transarray[191],transarray[191],transarray[106],transarray[191],transarray[191],transarray[191],transarray[191]},NULL,20),1,0,1);
	queueremoval(14672);
	queueremoval(14673);
	queueremoval(14674);
	queueremoval(14675);
	queueremoval(14676);
	queueremoval(14677);
	queueremoval(14678);
	queueremoval(14679);
	queueremoval(14680);
	queueremoval(14681);
	queueremoval(9601);
	queueremoval(14682);
	queueremoval(14683);
	queueremoval(14684);
	queueremoval(14685);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x35159
	leftlookupandpush(17027,t2hat_12,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6110),retrieveres(6111),retrieveres(16212),retrieveres(16213),retrieveres(16214),retrieveres(16215),retrieveres(16216),retrieveres(16217),retrieveres(16218),retrieveres(16219),retrieveres(16220),retrieveres(10894),retrieveres(10895),retrieveres(10425),retrieveres(9092),retrieveres(10641),retrieveres(10235),retrieveres(10896)},(double []) {-1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[29],NULL,transarray[29],NULL,NULL,transarray[29],NULL,transarray[29],transarray[9],transarray[31],transarray[44],transarray[69],transarray[33],transarray[49],transarray[45]},NULL,18),3,1,1);
	queueremoval(6110);
	queueremoval(6111);
	queueremoval(16212);
	queueremoval(16213);
	queueremoval(16214);
	queueremoval(16215);
	queueremoval(16216);
	queueremoval(16217);
	queueremoval(16218);
	queueremoval(16219);
	queueremoval(16220);
	queueremoval(10894);
	queueremoval(10895);
	queueremoval(10425);
	queueremoval(9092);
	queueremoval(10641);
	queueremoval(10235);
	queueremoval(10896);
	pushres(initializeanything((size_t []) {c,u,s,s,s,u},6),permarray[4],(size_t []) {c,u,s,s,s,u},NULL,6,1.0,0);
	//x45912
	leftlookupandpush(17028,t2hat_12,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(10986),retrieveres(10987),retrieveres(7255),retrieveres(10232),retrieveres(7256),retrieveres(9628),retrieveres(10642),retrieveres(10237),retrieveres(16771),retrieveres(16772),retrieveres(16773),retrieveres(16774),retrieveres(16775),retrieveres(16776),retrieveres(16777),retrieveres(16778),retrieveres(16779),retrieveres(10988)},(double []) {1.0,1.0,-1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[29],transarray[111],transarray[9],transarray[111],transarray[46],transarray[30],transarray[12],transarray[31],transarray[9],transarray[31],transarray[9],transarray[31],transarray[31],transarray[9],transarray[31],transarray[9],transarray[32]},NULL,18),3,1,1);
	queueremoval(10986);
	queueremoval(10987);
	queueremoval(7255);
	queueremoval(10232);
	queueremoval(7256);
	queueremoval(9628);
	queueremoval(10642);
	queueremoval(10237);
	queueremoval(16771);
	queueremoval(16772);
	queueremoval(16773);
	queueremoval(16774);
	queueremoval(16775);
	queueremoval(16776);
	queueremoval(16777);
	queueremoval(16778);
	queueremoval(16779);
	queueremoval(10988);
	pushres(initializeanything((size_t []) {c,u,s,s,u,s},6),NULL,(size_t []) {c,u,s,s,u,s},NULL,6,1.0,0);
	//x31660
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7635),retrieveres(15998),retrieveres(8427),retrieveres(10183),retrieveres(15999),retrieveres(16000),retrieveres(16001),retrieveres(8229),retrieveres(8432),retrieveres(9061),retrieveres(9062),retrieveres(9063),retrieveres(9064),retrieveres(8168),retrieveres(10680),retrieveres(9065),retrieveres(9066),retrieveres(9067)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[6],transarray[80],transarray[91],transarray[218],transarray[218],transarray[210],transarray[210],transarray[231],transarray[232],transarray[197],transarray[197],transarray[197],transarray[197],transarray[233],transarray[218],transarray[197],transarray[197],transarray[141]},redarray[3],18),0,0,1);
	queueremoval(7635);
	queueremoval(15998);
	queueremoval(8427);
	queueremoval(10183);
	queueremoval(15999);
	queueremoval(16000);
	queueremoval(16001);
	queueremoval(8229);
	queueremoval(8432);
	queueremoval(9061);
	queueremoval(9062);
	queueremoval(9063);
	queueremoval(9064);
	queueremoval(8168);
	queueremoval(10680);
	queueremoval(9065);
	queueremoval(9066);
	queueremoval(9067);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),u,s,s},5),permarray[1],(size_t []) {s,c,c,u,s,s},redarray[3],6,1.0,0);
	//x31590
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7717),retrieveres(10116),retrieveres(15881),retrieveres(8160),retrieveres(8444),retrieveres(8347),retrieveres(10161),retrieveres(10846),retrieveres(10847),retrieveres(10848),retrieveres(10849),retrieveres(10850),retrieveres(10851),retrieveres(8155),retrieveres(15882),retrieveres(15883),retrieveres(10666),retrieveres(9033)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[83],transarray[83],transarray[84],transarray[189],transarray[87],transarray[157],transarray[205],transarray[205],transarray[205],transarray[205],transarray[205],transarray[205],transarray[69],transarray[111],transarray[111],transarray[154],transarray[154]},redarray[1],18),3,1,1);
	queueremoval(7717);
	queueremoval(10116);
	queueremoval(15881);
	queueremoval(8160);
	queueremoval(8444);
	queueremoval(8347);
	queueremoval(10161);
	queueremoval(10846);
	queueremoval(10847);
	queueremoval(10848);
	queueremoval(10849);
	queueremoval(10850);
	queueremoval(10851);
	queueremoval(8155);
	queueremoval(15882);
	queueremoval(15883);
	queueremoval(10666);
	queueremoval(9033);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),u,s,s},5),permarray[1],(size_t []) {s,c,c,u,s,s},redarray[3],6,1.0,0);
	//x31661
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7718),retrieveres(10323),retrieveres(16002),retrieveres(8314),retrieveres(9874),retrieveres(16003),retrieveres(16004),retrieveres(16005),retrieveres(8121),retrieveres(8450),retrieveres(9068),retrieveres(9069),retrieveres(9070),retrieveres(9071),retrieveres(10667),retrieveres(9072),retrieveres(9073),retrieveres(10239)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[83],transarray[83],transarray[90],transarray[234],transarray[234],transarray[121],transarray[121],transarray[84],transarray[235],transarray[49],transarray[49],transarray[49],transarray[49],transarray[234],transarray[49],transarray[49],transarray[234]},redarray[1],18),3,1,1);
	queueremoval(7718);
	queueremoval(10323);
	queueremoval(16002);
	queueremoval(8314);
	queueremoval(9874);
	queueremoval(16003);
	queueremoval(16004);
	queueremoval(16005);
	queueremoval(8121);
	queueremoval(8450);
	queueremoval(9068);
	queueremoval(9069);
	queueremoval(9070);
	queueremoval(9071);
	queueremoval(10667);
	queueremoval(9072);
	queueremoval(9073);
	queueremoval(10239);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),u,s,s},5),permarray[1],(size_t []) {s,c,c,u,s,s},redarray[3],6,1.0,0);
	//x35185
	leftlookupandpush(16982,t2_1,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(10150),retrieveres(15809),retrieveres(16241),retrieveres(15810),retrieveres(15811),retrieveres(8073),gahuhc,retrieveres(9335),retrieveres(9355),retrieveres(9690),retrieveres(9345),retrieveres(9686),retrieveres(9332),retrieveres(8522),retrieveres(8523),retrieveres(16242),retrieveres(11543),retrieveres(8250),retrieveres(8178)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[65],transarray[65],transarray[2],transarray[66],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[10],transarray[14],transarray[14]},NULL,19),2,1,1);
	queueremoval(16241);
	queueremoval(8073);
	queueremoval(16242);
	queueremoval(11543);
	pushres(initializeanything((size_t []) {s,s,u,c,s,u},6),permarray[15],(size_t []) {s,s,u,c,s,u},NULL,6,1.0,0);
	//x31599
	pushlhs(t2_9,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapucp,retrieveres(10496),retrieveres(15502),retrieveres(9290),retrieveres(9352),retrieveres(9660),retrieveres(10285),retrieveres(15896),retrieveres(15508),retrieveres(9688),retrieveres(10473),retrieveres(8465),retrieveres(8571),retrieveres(8084),retrieveres(8994),retrieveres(8995),retrieveres(9719),retrieveres(15897),retrieveres(8525)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[2],NULL,transarray[4],transarray[4],transarray[4],transarray[4],transarray[2],NULL,transarray[4],transarray[4],transarray[4],transarray[4],NULL,transarray[14],transarray[14],transarray[10],transarray[10],transarray[11]},NULL,19),2,1,1);
	queueremoval(10496);
	queueremoval(15896);
	queueremoval(8084);
	queueremoval(9719);
	queueremoval(15897);
	queueremoval(8525);
	pushres(initializeanything((size_t []) {s,c,s,s,u,c},6),permarray[4],(size_t []) {s,c,s,s,u,c},NULL,6,1.0,0);
	//x35158
	leftlookupandpush(17026,t2_40,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(10891),retrieveres(16201),retrieveres(16202),retrieveres(10512),retrieveres(16203),retrieveres(16204),retrieveres(16205),retrieveres(16206),retrieveres(16207),retrieveres(16208),retrieveres(16209),retrieveres(16210),retrieveres(16211),retrieveres(10892),retrieveres(10315),retrieveres(9091),retrieveres(10615),retrieveres(10893)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[111],transarray[111],transarray[12],transarray[31],transarray[9],transarray[31],transarray[9],transarray[31],transarray[31],transarray[9],transarray[31],transarray[9],transarray[29],transarray[9],transarray[46],transarray[30],transarray[32]},NULL,18),3,1,1);
	queueremoval(10891);
	queueremoval(16201);
	queueremoval(16202);
	queueremoval(10512);
	queueremoval(16203);
	queueremoval(16204);
	queueremoval(16205);
	queueremoval(16206);
	queueremoval(16207);
	queueremoval(16208);
	queueremoval(16209);
	queueremoval(16210);
	queueremoval(16211);
	queueremoval(10892);
	queueremoval(10315);
	queueremoval(9091);
	queueremoval(10615);
	queueremoval(10893);
	pushres(initializeanything((size_t []) {c,u,s,s,u,s},6),permarray[14],(size_t []) {c,u,s,s,u,s},NULL,6,1.0,0);
	//x45911
	leftlookupandpush(17035,t2_40,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(10983),retrieveres(10984),retrieveres(16760),retrieveres(10598),retrieveres(16761),retrieveres(9203),retrieveres(10514),retrieveres(10619),retrieveres(16762),retrieveres(16763),retrieveres(16764),retrieveres(16765),retrieveres(16766),retrieveres(16767),retrieveres(16768),retrieveres(16769),retrieveres(16770),retrieveres(10985)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[29],transarray[31],transarray[28],transarray[31],transarray[46],transarray[30],transarray[12],transarray[31],transarray[9],transarray[31],transarray[9],transarray[31],transarray[31],transarray[9],transarray[31],transarray[9],transarray[32]},NULL,18),3,1,1);
	queueremoval(10983);
	queueremoval(10984);
	queueremoval(16760);
	queueremoval(10598);
	queueremoval(16761);
	queueremoval(9203);
	queueremoval(10514);
	queueremoval(10619);
	queueremoval(16762);
	queueremoval(16763);
	queueremoval(16764);
	queueremoval(16765);
	queueremoval(16766);
	queueremoval(16767);
	queueremoval(16768);
	queueremoval(16769);
	queueremoval(16770);
	queueremoval(10985);
	pushres(initializeanything((size_t []) {c,u,s,s,u,s},6),NULL,(size_t []) {c,u,s,s,u,s},NULL,6,1.0,0);
	//x1815
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(12496),retrieveres(7834),retrieveres(12370),retrieveres(12371),retrieveres(12497),retrieveres(12498),retrieveres(12499),retrieveres(12500),retrieveres(12501),retrieveres(12502),retrieveres(12372),retrieveres(12373),retrieveres(12503),retrieveres(12504),retrieveres(12505),retrieveres(12506),retrieveres(12507)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[192],transarray[192],NULL,NULL,NULL,NULL,NULL,NULL,transarray[192],transarray[192],NULL,NULL,NULL,NULL,NULL},NULL,17),0,1,1);
	queueremoval(12496);
	queueremoval(7834);
	queueremoval(12497);
	queueremoval(12498);
	queueremoval(12499);
	queueremoval(12500);
	queueremoval(12501);
	queueremoval(12502);
	queueremoval(12503);
	queueremoval(12504);
	queueremoval(12505);
	queueremoval(12506);
	queueremoval(12507);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x45991
	leftlookupandpush(17033,t2_1,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(10322),retrieveres(15769),retrieveres(16014),retrieveres(15770),retrieveres(15771),retrieveres(8040),ghuhc,retrieveres(8452),retrieveres(9021),retrieveres(8836),retrieveres(9022),retrieveres(9350),retrieveres(16240),retrieveres(9023),retrieveres(9320),retrieveres(8520),retrieveres(8521),retrieveres(8122)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[65],transarray[65],transarray[5],transarray[66],transarray[14],transarray[11],transarray[11],transarray[11],transarray[11],transarray[14],transarray[11],transarray[11],transarray[11],transarray[11],transarray[14]},NULL,18),2,1,1);
	queueremoval(10322);
	queueremoval(15769);
	queueremoval(16014);
	queueremoval(15770);
	queueremoval(15771);
	queueremoval(8040);
	queueremoval(8452);
	queueremoval(9021);
	queueremoval(8836);
	queueremoval(9022);
	queueremoval(9350);
	queueremoval(16240);
	queueremoval(9023);
	queueremoval(9320);
	queueremoval(8520);
	queueremoval(8521);
	queueremoval(8122);
	pushres(initializeanything((size_t []) {s,s,u,c,s,u},6),NULL,(size_t []) {s,s,u,c,s,u},NULL,6,1.0,0);
	//x40524
	pushlhs(t2_1,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8595),retrieveres(16510),retrieveres(8126),retrieveres(10155),retrieveres(16511),retrieveres(8198),retrieveres(8752),retrieveres(16512),retrieveres(16513),retrieveres(10714),retrieveres(11018),retrieveres(10715),retrieveres(11019),retrieveres(9246),ghpcc,retrieveres(16514),retrieveres(16515),retrieveres(8065)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[65],transarray[5],transarray[5],transarray[5],transarray[1],transarray[5],NULL,transarray[2],NULL,transarray[2],transarray[5],transarray[66],transarray[191],transarray[191],transarray[14]},NULL,18),2,1,1);
	queueremoval(8595);
	queueremoval(16510);
	queueremoval(8126);
	queueremoval(10155);
	queueremoval(16511);
	queueremoval(8198);
	queueremoval(8752);
	queueremoval(16512);
	queueremoval(16513);
	queueremoval(10714);
	queueremoval(11018);
	queueremoval(10715);
	queueremoval(11019);
	queueremoval(9246);
	queueremoval(16514);
	queueremoval(16515);
	queueremoval(8065);
	pushres(initializeanything((size_t []) {s,s,u,c,c,s},6),NULL,(size_t []) {s,s,u,c,c,s},NULL,6,1.0,0);
	//x4180
	leftlookupandpush(16063,t2_0,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(13164),retrieveres(11132),gaphhp,retrieveres(11133),retrieveres(13165),retrieveres(13166),retrieveres(13167),retrieveres(13168),retrieveres(13169),retrieveres(9404),retrieveres(13170),retrieveres(13171),retrieveres(13172),retrieveres(13173),retrieveres(13174),retrieveres(13175),retrieveres(13176),retrieveres(13177)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[2],NULL,NULL,NULL,NULL,NULL,transarray[2],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,18),1,1,1);
	queueremoval(13164);
	queueremoval(11132);
	queueremoval(11133);
	queueremoval(13165);
	queueremoval(13166);
	queueremoval(13167);
	queueremoval(13168);
	queueremoval(13169);
	queueremoval(9404);
	queueremoval(13170);
	queueremoval(13171);
	queueremoval(13172);
	queueremoval(13173);
	queueremoval(13174);
	queueremoval(13175);
	queueremoval(13176);
	queueremoval(13177);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x20090
	leftlookupandpush(16940,t2_49,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(14375),retrieveres(7843),retrieveres(14376),retrieveres(14377),retrieveres(14378),retrieveres(14379),retrieveres(14978),retrieveres(14979),retrieveres(14980),retrieveres(14981),retrieveres(14380),retrieveres(14381),retrieveres(14982),retrieveres(14983),retrieveres(14984),retrieveres(14985),retrieveres(14986)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[192],transarray[192],NULL,NULL,NULL,NULL,NULL,NULL,transarray[192],transarray[192],NULL,NULL,NULL,NULL,NULL},NULL,17),0,1,1);
	queueremoval(14978);
	queueremoval(14979);
	queueremoval(14980);
	queueremoval(14981);
	queueremoval(14982);
	queueremoval(14983);
	queueremoval(14984);
	queueremoval(14985);
	queueremoval(14986);
	pushres(initializeanything((size_t []) {c,u,u,c},4),NULL,(size_t []) {c,u,u,c},NULL,4,1.0,0);
	//x20100
	leftlookupandpush(17041,t2_49,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(13527),retrieveres(7924),retrieveres(13528),retrieveres(13529),retrieveres(13530),retrieveres(13531),retrieveres(14991),retrieveres(14992),retrieveres(14993),retrieveres(14994),retrieveres(13532),retrieveres(13533),retrieveres(14995),retrieveres(14996),retrieveres(14997),retrieveres(14998),retrieveres(14999)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[192],transarray[192],NULL,NULL,NULL,NULL,NULL,NULL,transarray[192],transarray[192],NULL,NULL,NULL,NULL,NULL},NULL,17),0,1,1);
	queueremoval(14991);
	queueremoval(14992);
	queueremoval(14993);
	queueremoval(14994);
	queueremoval(14995);
	queueremoval(14996);
	queueremoval(14997);
	queueremoval(14998);
	queueremoval(14999);
	pushres(initializeanything((size_t []) {c,u,u,c},4),NULL,(size_t []) {c,u,u,c},NULL,4,1.0,0);
	//x1303
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(12348),retrieveres(7765),retrieveres(12349),retrieveres(12350),retrieveres(12351),retrieveres(12352),retrieveres(12353),retrieveres(11958),retrieveres(11959),retrieveres(12354),retrieveres(12355),retrieveres(12356),retrieveres(12357),retrieveres(12358),retrieveres(12359),retrieveres(12360)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,16),0,1,1);
	queueremoval(12348);
	queueremoval(7765);
	queueremoval(12349);
	queueremoval(12350);
	queueremoval(12351);
	queueremoval(12352);
	queueremoval(12353);
	queueremoval(12354);
	queueremoval(12355);
	queueremoval(12356);
	queueremoval(12357);
	queueremoval(12358);
	queueremoval(12359);
	queueremoval(12360);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x826
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8214),retrieveres(7826),retrieveres(12048),retrieveres(12049),retrieveres(12283),retrieveres(12284),retrieveres(12285),retrieveres(12286),retrieveres(12287),retrieveres(12288),retrieveres(12050),retrieveres(12051),retrieveres(12289),retrieveres(12290),retrieveres(12291),retrieveres(12292)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[192],transarray[192],NULL,NULL,NULL,NULL,NULL,NULL,transarray[192],transarray[192],NULL,NULL,NULL,NULL},NULL,16),0,1,1);
	queueremoval(7826);
	queueremoval(12283);
	queueremoval(12284);
	queueremoval(12285);
	queueremoval(12286);
	queueremoval(12287);
	queueremoval(12288);
	queueremoval(12289);
	queueremoval(12290);
	queueremoval(12291);
	queueremoval(12292);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x40436
	pushlhs(t2_9,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gupcp,retrieveres(10115),retrieveres(15485),retrieveres(8180),retrieveres(8446),retrieveres(15486),retrieveres(8991),retrieveres(8833),retrieveres(8992),retrieveres(10418),retrieveres(16085),retrieveres(15490),retrieveres(8993),retrieveres(10447),retrieveres(8519),retrieveres(8621),retrieveres(8039)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4],transarray[4],transarray[11],transarray[5],transarray[14],transarray[14],transarray[14],transarray[14],transarray[11],transarray[5],transarray[14],transarray[14],transarray[14],transarray[14],transarray[10]},NULL,17),2,1,1);
	queueremoval(10115);
	queueremoval(15485);
	queueremoval(8180);
	queueremoval(8446);
	queueremoval(15486);
	queueremoval(8991);
	queueremoval(8833);
	queueremoval(8992);
	queueremoval(10418);
	queueremoval(16085);
	queueremoval(15490);
	queueremoval(8993);
	queueremoval(10447);
	queueremoval(8519);
	queueremoval(8621);
	queueremoval(8039);
	pushres(initializeanything((size_t []) {s,c,s,u,s,c},6),NULL,(size_t []) {s,c,s,u,s,c},NULL,6,1.0,0);
	//x35163
	leftlookupandpush(17000,t2_10,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(10110),retrieveres(16223),retrieveres(15672),retrieveres(15673),retrieveres(8071),gacuhc,retrieveres(9670),retrieveres(9328),retrieveres(10416),retrieveres(9315),retrieveres(9673),retrieveres(9649),retrieveres(8538),retrieveres(8539),retrieveres(16224),retrieveres(8232),retrieveres(8161)},(double []) {1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[65],transarray[2],transarray[66],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[10],transarray[14],transarray[14]},NULL,17),2,1,1);
	queueremoval(8071);
	queueremoval(16224);
	pushres(initializeanything((size_t []) {s,s,u,c,s,u},6),permarray[15],(size_t []) {s,s,u,c,s,u},NULL,6,1.0,0);
	//x35161
	leftlookupandpush(17001,t2_12,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(10296),retrieveres(15939),retrieveres(15656),retrieveres(15657),retrieveres(8072),gcuhc,retrieveres(9520),retrieveres(9324),retrieveres(10510),retrieveres(10256),retrieveres(9049),retrieveres(9991),retrieveres(8526),retrieveres(8527),retrieveres(16221),retrieveres(8322),retrieveres(16222)},(double []) {1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[65],transarray[5],transarray[66],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[10],transarray[14],transarray[14]},NULL,17),2,1,1);
	queueremoval(8072);
	queueremoval(16221);
	pushres(initializeanything((size_t []) {s,u,s,c,s,u},6),permarray[4],(size_t []) {s,u,s,c,s,u},NULL,6,1.0,0);
	//x31633
	pushlhs(t2_36,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15656),retrieveres(15657),retrieveres(8085),gcuhc,retrieveres(10148),retrieveres(9520),retrieveres(9324),retrieveres(10510),retrieveres(10256),retrieveres(9049),retrieveres(9991),retrieveres(8526),retrieveres(8527),retrieveres(10296),retrieveres(15939),retrieveres(8528),retrieveres(9873)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[10],transarray[11],transarray[4],transarray[66],transarray[66],transarray[66],transarray[66],transarray[66],transarray[66],transarray[66],transarray[66],transarray[82],transarray[82],transarray[81],transarray[124]},NULL,17),0,0,1);
	queueremoval(8085);
	queueremoval(10148);
	queueremoval(8528);
	queueremoval(9873);
	pushres(initializeanything((size_t []) {c,s,s,s,u,c},6),permarray[3],(size_t []) {c,s,s,s,u,c},NULL,6,1.0,0);
	//x27973
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9477),retrieveres(8976),retrieveres(9479),retrieveres(15397),retrieveres(10298),retrieveres(10111),retrieveres(15398),retrieveres(15399),retrieveres(15400),retrieveres(15401),retrieveres(15402),retrieveres(15403),retrieveres(15404),retrieveres(15405),retrieveres(15406),retrieveres(15407)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[58],NULL,transarray[58],transarray[59],transarray[60],transarray[58],transarray[23],transarray[58],transarray[23],transarray[59],transarray[60],transarray[58],transarray[23],transarray[58],transarray[23]},NULL,16),4,1,1);
	queueremoval(9477);
	queueremoval(8976);
	queueremoval(9479);
	queueremoval(15397);
	queueremoval(10298);
	queueremoval(10111);
	queueremoval(15398);
	queueremoval(15399);
	queueremoval(15400);
	queueremoval(15401);
	queueremoval(15402);
	queueremoval(15403);
	queueremoval(15404);
	queueremoval(15405);
	queueremoval(15406);
	queueremoval(15407);
	pushres(initializeanything((size_t []) {c,s,s,s,u,s},6),NULL,(size_t []) {c,s,s,s,u,s},NULL,6,1.0,0);
	//x45983
	pushlhs(t2_40,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9563),retrieveres(9565),retrieveres(9205),retrieveres(9993),retrieveres(10014),retrieveres(9206),retrieveres(10223),retrieveres(10227),retrieveres(16806),retrieveres(16807),retrieveres(16808),retrieveres(16809),retrieveres(16810),retrieveres(16811),retrieveres(16812),retrieveres(16813)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[108],transarray[108],transarray[123],transarray[193],transarray[193],transarray[45],transarray[168],transarray[168],transarray[196],transarray[196],transarray[45],transarray[45],transarray[45],transarray[45],transarray[45],transarray[45]},NULL,16),3,1,1);
	queueremoval(9563);
	queueremoval(9565);
	queueremoval(9205);
	queueremoval(9993);
	queueremoval(10014);
	queueremoval(9206);
	queueremoval(10223);
	queueremoval(10227);
	queueremoval(16806);
	queueremoval(16807);
	queueremoval(16808);
	queueremoval(16809);
	queueremoval(16810);
	queueremoval(16811);
	queueremoval(16812);
	queueremoval(16813);
	pushres(initializeanything((size_t []) {u,u,c,s,s,s},6),NULL,(size_t []) {u,u,c,s,s,s},NULL,6,1.0,0);
	//x11887
	leftlookupandpush(17036,t2_40,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(13895),retrieveres(13896),retrieveres(10789),gauchu,retrieveres(8904),retrieveres(14168),retrieveres(14169),retrieveres(14170),retrieveres(14171),retrieveres(14172),retrieveres(14173),retrieveres(14174),retrieveres(14175),retrieveres(14176),retrieveres(14177),retrieveres(14178),retrieveres(14179)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[10],transarray[2],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,17),1,1,1);
	queueremoval(10789);
	queueremoval(14168);
	queueremoval(14169);
	queueremoval(14170);
	queueremoval(14171);
	queueremoval(14172);
	queueremoval(14173);
	queueremoval(14174);
	queueremoval(14175);
	queueremoval(14176);
	queueremoval(14177);
	queueremoval(14178);
	queueremoval(14179);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x11888
	leftlookupandpush(17029,t2hat_12,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2782),retrieveres(2783),retrieveres(10790),guchu,retrieveres(10607),retrieveres(14180),retrieveres(14181),retrieveres(14182),retrieveres(14183),retrieveres(14184),retrieveres(14185),retrieveres(14186),retrieveres(14187),retrieveres(14188),retrieveres(14189),retrieveres(14190),retrieveres(14191)},(double []) {-1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[15],transarray[104],transarray[106],transarray[191],transarray[191],transarray[191],transarray[191],transarray[191],transarray[191],transarray[191],transarray[191],transarray[191],transarray[191],transarray[191],transarray[191]},NULL,17),1,0,1);
	queueremoval(10790);
	queueremoval(14180);
	queueremoval(14181);
	queueremoval(14182);
	queueremoval(14183);
	queueremoval(14184);
	queueremoval(14185);
	queueremoval(14186);
	queueremoval(14187);
	queueremoval(14188);
	queueremoval(14189);
	queueremoval(14190);
	queueremoval(14191);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x4172
	leftlookupandpush(13177,t2_0,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(13100),retrieveres(11127),gaphhp,retrieveres(11128),retrieveres(13101),retrieveres(13102),retrieveres(13103),retrieveres(13104),retrieveres(13105),retrieveres(9402),retrieveres(13106),retrieveres(13107),retrieveres(13108),retrieveres(13109),retrieveres(13110),retrieveres(13111),retrieveres(13112)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[2],NULL,NULL,NULL,NULL,NULL,transarray[2],NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,17),1,1,1);
	queueremoval(13101);
	queueremoval(13102);
	queueremoval(13103);
	queueremoval(13104);
	queueremoval(13105);
	queueremoval(13106);
	queueremoval(13107);
	queueremoval(13108);
	queueremoval(13109);
	queueremoval(13110);
	queueremoval(13111);
	queueremoval(13112);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x7965
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpuhu,retrieveres(13203),retrieveres(11134),retrieveres(11378),retrieveres(13464),retrieveres(13465),retrieveres(13466),retrieveres(13467),retrieveres(13468),retrieveres(13469),retrieveres(13470),retrieveres(13471),retrieveres(13472),retrieveres(13473),retrieveres(13474),retrieveres(13475),retrieveres(13476)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4],transarray[11],transarray[14],transarray[14],transarray[14],transarray[14],transarray[14],transarray[11],transarray[14],transarray[14],transarray[14],transarray[14],transarray[14],transarray[14],transarray[14]},NULL,17),2,1,1);
	queueremoval(13464);
	queueremoval(13465);
	queueremoval(13466);
	queueremoval(13467);
	queueremoval(13468);
	queueremoval(13469);
	queueremoval(13470);
	queueremoval(13471);
	queueremoval(13472);
	queueremoval(13473);
	queueremoval(13474);
	queueremoval(13475);
	queueremoval(13476);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,1.0,0);
	//x11860
	leftlookupandpush(17042,t2_49,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8215),retrieveres(7779),retrieveres(12847),retrieveres(12848),retrieveres(14062),retrieveres(14063),retrieveres(14064),retrieveres(14065),retrieveres(14066),retrieveres(14067),retrieveres(12849),retrieveres(12850),retrieveres(14068),retrieveres(14069),retrieveres(14070),retrieveres(12851)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[192],transarray[192],NULL,NULL,NULL,NULL,NULL,NULL,transarray[192],transarray[192],NULL,NULL,NULL,NULL},NULL,16),0,1,1);
	queueremoval(14062);
	queueremoval(14063);
	queueremoval(14064);
	queueremoval(14065);
	queueremoval(14066);
	queueremoval(14067);
	queueremoval(14068);
	queueremoval(14069);
	queueremoval(14070);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x15846
	pushlhs(t2_41,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(12690),retrieveres(7769),retrieveres(12691),retrieveres(12692),retrieveres(14545),retrieveres(14546),retrieveres(14547),retrieveres(12693),retrieveres(12694),retrieveres(14548),retrieveres(14549),retrieveres(14550),retrieveres(14551),retrieveres(14552),retrieveres(14553),retrieveres(12695)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,16),0,1,1);
	queueremoval(14545);
	queueremoval(14546);
	queueremoval(14547);
	queueremoval(14548);
	queueremoval(14549);
	queueremoval(14550);
	queueremoval(14551);
	queueremoval(14552);
	queueremoval(14553);
	pushres(initializeanything((size_t []) {c,c,u,s},4),NULL,(size_t []) {c,c,u,s},NULL,4,1.0,0);
	//x45847
	leftlookupandpush(17021,t2_1,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gapucp,retrieveres(8994),retrieveres(8995),retrieveres(8289),retrieveres(15502),retrieveres(9290),retrieveres(9352),retrieveres(9660),retrieveres(10285),retrieveres(16322),retrieveres(15508),retrieveres(9688),retrieveres(10473),retrieveres(8465),retrieveres(8571),retrieveres(16613),retrieveres(7931)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[14],transarray[14],transarray[10],NULL,transarray[4],transarray[4],transarray[4],transarray[4],transarray[10],NULL,transarray[4],transarray[4],transarray[4],transarray[4],transarray[10],transarray[11]},NULL,17),2,1,1);
	queueremoval(16613);
	pushres(initializeanything((size_t []) {s,s,u,s,u,c},6),NULL,(size_t []) {s,s,u,s,u,c},NULL,6,1.0,0);
	//x40538
	pushlhs(t2_9,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(10150),retrieveres(15809),retrieveres(16558),retrieveres(15810),retrieveres(15811),retrieveres(7933),gahuhc,retrieveres(8250),retrieveres(9335),retrieveres(9355),retrieveres(9690),retrieveres(9345),retrieveres(8178),retrieveres(9686),retrieveres(9332),retrieveres(8522),retrieveres(8523)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[65],transarray[65],transarray[2],transarray[66],transarray[14],transarray[11],transarray[11],transarray[11],transarray[11],transarray[14],transarray[11],transarray[11],transarray[11],transarray[11]},NULL,17),2,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c,s,u},6),NULL,(size_t []) {c,s,s,c,s,u},NULL,6,1.0,0);
	//x46001
	pushlhs(t2_1,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(10150),retrieveres(15809),retrieveres(16558),retrieveres(15810),retrieveres(15811),retrieveres(7933),gahuhc,retrieveres(8250),retrieveres(9335),retrieveres(9355),retrieveres(9690),retrieveres(9345),retrieveres(8178),retrieveres(9686),retrieveres(9332),retrieveres(8522),retrieveres(8523)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[65],transarray[65],transarray[2],transarray[66],transarray[14],transarray[11],transarray[11],transarray[11],transarray[11],transarray[14],transarray[11],transarray[11],transarray[11],transarray[11]},NULL,17),2,1,1);
	queueremoval(10150);
	queueremoval(15809);
	queueremoval(16558);
	queueremoval(15810);
	queueremoval(15811);
	queueremoval(7933);
	queueremoval(8250);
	queueremoval(9335);
	queueremoval(9355);
	queueremoval(9690);
	queueremoval(9345);
	queueremoval(8178);
	queueremoval(9686);
	queueremoval(9332);
	queueremoval(8522);
	queueremoval(8523);
	pushres(initializeanything((size_t []) {s,s,u,c,s,u},6),NULL,(size_t []) {s,s,u,c,s,u},NULL,6,1.0,0);
	//x4179
	leftlookupandpush(16011,t2_0,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2100),retrieveres(2101),retrieveres(13162),gphph,retrieveres(2102),retrieveres(2103),retrieveres(2104),retrieveres(2105),retrieveres(2106),retrieveres(2107),retrieveres(2108),retrieveres(2109),retrieveres(1465),retrieveres(2110),retrieveres(2111),retrieveres(13163)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[65],transarray[2],NULL,NULL,NULL,transarray[2],NULL,NULL,NULL,transarray[2],NULL,NULL,NULL},NULL,16),1,1,1);
	queueremoval(2103);
	queueremoval(2104);
	queueremoval(2105);
	queueremoval(2107);
	queueremoval(2108);
	queueremoval(2109);
	queueremoval(2110);
	queueremoval(2111);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x9865
	leftlookupandpush(15237,t2_40,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2030),retrieveres(2031),retrieveres(8885),gcphu,retrieveres(2032),retrieveres(2902),retrieveres(2903),retrieveres(2904),retrieveres(2312),retrieveres(2905),retrieveres(2906),retrieveres(2907),retrieveres(8610),retrieveres(2908),retrieveres(2909),retrieveres(13897)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4],transarray[2],NULL,NULL,NULL,transarray[2],NULL,NULL,NULL,transarray[2],NULL,NULL,NULL},NULL,16),1,1,1);
	queueremoval(8885);
	queueremoval(2902);
	queueremoval(2903);
	queueremoval(2904);
	queueremoval(2905);
	queueremoval(2906);
	queueremoval(2907);
	queueremoval(8610);
	queueremoval(2908);
	queueremoval(2909);
	queueremoval(13897);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x20118
	leftlookupandpush(17052,t2hat_12,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3844),retrieveres(3845),guccu,retrieveres(9936),retrieveres(15069),retrieveres(15070),retrieveres(15071),retrieveres(15072),retrieveres(15073),retrieveres(15074),retrieveres(15075),retrieveres(15076),retrieveres(15077),retrieveres(15078),retrieveres(15079),retrieveres(15080)},(double []) {-1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[104],transarray[106],transarray[191],transarray[191],transarray[191],transarray[191],transarray[191],transarray[191],transarray[191],transarray[191],transarray[191],transarray[191],transarray[191],transarray[191]},NULL,16),1,0,1);
	queueremoval(3844);
	queueremoval(3845);
	queueremoval(9936);
	queueremoval(15069);
	queueremoval(15070);
	queueremoval(15071);
	queueremoval(15072);
	queueremoval(15073);
	queueremoval(15074);
	queueremoval(15075);
	queueremoval(15076);
	queueremoval(15077);
	queueremoval(15078);
	queueremoval(15079);
	queueremoval(15080);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x40497
	leftlookupandpush(15220,t2_40,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6602),retrieveres(9547),retrieveres(10935),retrieveres(10402),retrieveres(10407),retrieveres(10417),retrieveres(6603),retrieveres(16456),retrieveres(16457),retrieveres(6604),retrieveres(16458),retrieveres(16459),retrieveres(9141),retrieveres(16460),retrieveres(16461)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[9],transarray[9],transarray[9],transarray[49],transarray[53],transarray[29],transarray[29],transarray[53],transarray[29],transarray[29],transarray[32],transarray[29],transarray[29]},NULL,15),3,1,1);
	queueremoval(6602);
	queueremoval(9547);
	queueremoval(10935);
	queueremoval(10402);
	queueremoval(10407);
	queueremoval(10417);
	queueremoval(6603);
	queueremoval(16456);
	queueremoval(16457);
	queueremoval(6604);
	queueremoval(16458);
	queueremoval(16459);
	queueremoval(9141);
	queueremoval(16460);
	queueremoval(16461);
	pushres(initializeanything((size_t []) {c,u,c,s,s,s},6),NULL,(size_t []) {c,u,c,s,s,s},NULL,6,1.0,0);
	//x35109
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8533),retrieveres(7719),retrieveres(8627),retrieveres(10869),retrieveres(10870),retrieveres(10871),retrieveres(10872),retrieveres(8445),retrieveres(8629),retrieveres(11578),retrieveres(10873),retrieveres(10874),retrieveres(8534),retrieveres(11622),retrieveres(10668)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[95],transarray[12],transarray[145],transarray[145],transarray[145],transarray[145],transarray[59],transarray[49],transarray[31],transarray[145],transarray[145],transarray[69],transarray[31],transarray[180]},NULL,15),4,1,1);
	queueremoval(8533);
	queueremoval(7719);
	queueremoval(8627);
	queueremoval(10869);
	queueremoval(10870);
	queueremoval(10871);
	queueremoval(10872);
	queueremoval(8445);
	queueremoval(8629);
	queueremoval(11578);
	queueremoval(10873);
	queueremoval(10874);
	queueremoval(8534);
	queueremoval(11622);
	queueremoval(10668);
	pushres(initializeanything((size_t []) {s,s,c,u,s,u},6),NULL,(size_t []) {s,s,c,u,s,u},NULL,6,1.0,0);
	//x45916
	leftlookupandpush(17046,t2_10,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(10296),retrieveres(15939),retrieveres(15656),retrieveres(15657),retrieveres(7939),gcuhc,retrieveres(8322),retrieveres(9520),retrieveres(9324),retrieveres(10510),retrieveres(10256),retrieveres(16222),retrieveres(9049),retrieveres(9991),retrieveres(8526),retrieveres(8527)},(double []) {1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[65],transarray[5],transarray[66],transarray[14],transarray[11],transarray[11],transarray[11],transarray[11],transarray[14],transarray[11],transarray[11],transarray[11],transarray[11]},NULL,16),2,1,1);
	queueremoval(10296);
	queueremoval(15939);
	queueremoval(7939);
	queueremoval(8322);
	queueremoval(9520);
	queueremoval(9324);
	queueremoval(10510);
	queueremoval(10256);
	queueremoval(16222);
	queueremoval(9049);
	queueremoval(9991);
	queueremoval(8526);
	queueremoval(8527);
	pushres(initializeanything((size_t []) {s,s,u,c,s,u},6),NULL,(size_t []) {s,s,u,c,s,u},NULL,6,1.0,0);
	//x40487
	leftlookupandpush(17047,t2_12,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8494),retrieveres(8242),retrieveres(9855),retrieveres(16421),retrieveres(9277),retrieveres(16422),retrieveres(16423),retrieveres(11646),retrieveres(11899),retrieveres(11620),retrieveres(11884),retrieveres(10549),gcpcc,retrieveres(16424),retrieveres(16425),retrieveres(8056)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[5],transarray[5],transarray[1],transarray[5],NULL,transarray[2],NULL,transarray[2],transarray[5],transarray[66],transarray[191],transarray[191],transarray[14]},NULL,16),2,1,1);
	queueremoval(8494);
	queueremoval(8242);
	queueremoval(9855);
	queueremoval(16421);
	queueremoval(9277);
	queueremoval(16422);
	queueremoval(16423);
	queueremoval(11646);
	queueremoval(11899);
	queueremoval(11620);
	queueremoval(11884);
	queueremoval(10549);
	queueremoval(16424);
	queueremoval(16425);
	queueremoval(8056);
	pushres(initializeanything((size_t []) {s,u,s,c,c,s},6),NULL,(size_t []) {s,u,s,c,c,s},NULL,6,1.0,0);
	//x35117
	leftlookupandpush(17010,t2_4,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gupcu,retrieveres(9035),retrieveres(15890),retrieveres(15476),retrieveres(9522),retrieveres(9279),retrieveres(9524),retrieveres(10370),retrieveres(15477),retrieveres(9080),retrieveres(10400),retrieveres(8535),retrieveres(8536),retrieveres(8059),retrieveres(8371),retrieveres(10876)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4],transarray[5],transarray[14],transarray[14],transarray[14],transarray[14],transarray[5],transarray[14],transarray[14],transarray[14],transarray[14],transarray[10],transarray[11],transarray[2]},NULL,16),2,1,1);
	queueremoval(9522);
	queueremoval(9279);
	queueremoval(9524);
	queueremoval(10370);
	queueremoval(9080);
	queueremoval(10400);
	queueremoval(8535);
	queueremoval(8536);
	queueremoval(8059);
	queueremoval(8371);
	queueremoval(10876);
	pushres(initializeanything((size_t []) {s,s,u,u,s,c},6),permarray[6],(size_t []) {s,s,u,u,s,c},NULL,6,1.0,0);
	//x40486
	leftlookupandpush(16833,t2hat_0,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8600),retrieveres(8277),retrieveres(10503),retrieveres(16416),retrieveres(9636),retrieveres(16417),retrieveres(16418),retrieveres(11747),retrieveres(11733),retrieveres(11749),retrieveres(11735),retrieveres(10406),gcpcc,retrieveres(16419),retrieveres(16420),retrieveres(8061)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[15],transarray[67],transarray[67],transarray[65],transarray[67],transarray[65],transarray[67],transarray[65],transarray[67],transarray[67],transarray[3],transarray[104],transarray[104],transarray[82]},NULL,16),0,0,1);
	queueremoval(8600);
	queueremoval(8277);
	queueremoval(10503);
	queueremoval(16416);
	queueremoval(9636);
	queueremoval(16417);
	queueremoval(16418);
	queueremoval(11747);
	queueremoval(11733);
	queueremoval(11749);
	queueremoval(11735);
	queueremoval(10406);
	queueremoval(16419);
	queueremoval(16420);
	queueremoval(8061);
	pushres(initializeanything((size_t []) {s,s,u,c,c,s},6),NULL,(size_t []) {s,s,u,c,c,s},NULL,6,1.0,0);
	//x45838
	leftlookupandpush(17023,t2_9,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {guuhp,retrieveres(16590),retrieveres(16591),retrieveres(8174),retrieveres(8599),retrieveres(10308),retrieveres(8810),retrieveres(8175),retrieveres(16592),retrieveres(11087),retrieveres(11349),retrieveres(11080),retrieveres(11338),retrieveres(16593),retrieveres(16594),retrieveres(8645)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4],transarray[4],transarray[11],transarray[10],transarray[2],transarray[11],transarray[10],NULL,transarray[2],NULL,transarray[2],transarray[1],transarray[5],transarray[2]},NULL,16),2,1,1);
	queueremoval(16590);
	queueremoval(16591);
	queueremoval(8174);
	queueremoval(8599);
	queueremoval(10308);
	queueremoval(8810);
	queueremoval(8175);
	queueremoval(16592);
	queueremoval(11087);
	queueremoval(11349);
	queueremoval(11080);
	queueremoval(11338);
	queueremoval(16593);
	queueremoval(16594);
	queueremoval(8645);
	pushres(initializeanything((size_t []) {s,c,s,u,u,s},6),NULL,(size_t []) {s,c,s,u,u,s},NULL,6,1.0,0);
	//x3958
	pushlhs(t2_0,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpppp,retrieveres(11548),retrieveres(12835),retrieveres(12836),retrieveres(12837),retrieveres(11545),retrieveres(12838),retrieveres(12839),retrieveres(12840),retrieveres(12841),retrieveres(9742),retrieveres(12842),retrieveres(12843),retrieveres(12844),retrieveres(12845),retrieveres(12846)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],NULL,NULL,transarray[5],NULL,transarray[2],NULL,NULL,transarray[5],NULL,transarray[2],NULL,transarray[2],NULL,NULL},NULL,16),1,1,1);
	queueremoval(12836);
	queueremoval(12838);
	queueremoval(12839);
	queueremoval(12840);
	queueremoval(12842);
	queueremoval(12843);
	queueremoval(12844);
	queueremoval(12845);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x17853
	pushlhs(t2_40,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11707),retrieveres(12973),retrieveres(13406),retrieveres(12974),retrieveres(11375),retrieveres(9741),retrieveres(14832),retrieveres(14833),retrieveres(14834),retrieveres(14835),retrieveres(14836),retrieveres(14837),retrieveres(14838),retrieveres(14839),retrieveres(13407),gcchh},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[1],transarray[1],transarray[92],transarray[2],transarray[2],transarray[2],NULL,transarray[2],transarray[2],NULL,transarray[2],NULL,transarray[2],transarray[2],transarray[124]},NULL,16),1,1,1);
	queueremoval(14832);
	queueremoval(14833);
	queueremoval(14834);
	queueremoval(14835);
	queueremoval(14836);
	queueremoval(14837);
	queueremoval(14838);
	queueremoval(14839);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x22138
	leftlookupandpush(17040,t2_0,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8900),retrieveres(8901),gaphcp,retrieveres(13979),retrieveres(15381),retrieveres(15382),retrieveres(15383),retrieveres(15384),retrieveres(15385),retrieveres(13980),retrieveres(15386),retrieveres(15387),retrieveres(15388),retrieveres(15389),retrieveres(15390),retrieveres(15391)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[10],NULL,NULL,NULL,NULL,NULL,transarray[10],NULL,NULL,NULL,NULL,NULL,NULL},NULL,16),1,1,1);
	queueremoval(15381);
	queueremoval(15382);
	queueremoval(15383);
	queueremoval(15384);
	queueremoval(15385);
	queueremoval(15386);
	queueremoval(15387);
	queueremoval(15388);
	queueremoval(15389);
	queueremoval(15390);
	queueremoval(15391);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x40437
	leftlookupandpush(17069,t2_9,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gapucp,retrieveres(8994),retrieveres(8995),retrieveres(8289),retrieveres(15502),retrieveres(9290),retrieveres(9352),retrieveres(9660),retrieveres(10285),retrieveres(16322),retrieveres(15508),retrieveres(9688),retrieveres(10473),retrieveres(8465),retrieveres(8571),retrieveres(7931)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[14],transarray[14],transarray[10],NULL,transarray[4],transarray[4],transarray[4],transarray[4],transarray[10],NULL,transarray[4],transarray[4],transarray[4],transarray[4],transarray[11]},NULL,16),2,1,1);
	queueremoval(8994);
	queueremoval(8995);
	queueremoval(8289);
	queueremoval(15502);
	queueremoval(9290);
	queueremoval(9352);
	queueremoval(9660);
	queueremoval(10285);
	queueremoval(16322);
	queueremoval(15508);
	queueremoval(9688);
	queueremoval(10473);
	queueremoval(8465);
	queueremoval(8571);
	queueremoval(7931);
	pushres(initializeanything((size_t []) {s,c,s,s,u,c},6),NULL,(size_t []) {s,c,s,s,u,c},NULL,6,1.0,0);
	//x45919
	leftlookupandpush(17066,t2_12,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(10110),retrieveres(16223),retrieveres(15672),retrieveres(15673),retrieveres(7932),gacuhc,retrieveres(8232),retrieveres(9670),retrieveres(9328),retrieveres(10416),retrieveres(9315),retrieveres(8161),retrieveres(9673),retrieveres(9649),retrieveres(8538),retrieveres(8539)},(double []) {1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[65],transarray[2],transarray[66],transarray[14],transarray[11],transarray[11],transarray[11],transarray[11],transarray[14],transarray[11],transarray[11],transarray[11],transarray[11]},NULL,16),2,1,1);
	queueremoval(8161);
	pushres(initializeanything((size_t []) {s,u,s,c,s,u},6),NULL,(size_t []) {s,u,s,c,s,u},NULL,6,1.0,0);
	//x4173
	leftlookupandpush(16077,t2_0,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1771),retrieveres(1772),retrieveres(1463),ghphp,retrieveres(1773),retrieveres(1774),retrieveres(1775),retrieveres(1776),retrieveres(1777),retrieveres(1778),retrieveres(1779),retrieveres(1780),retrieveres(2340),retrieveres(1781),retrieveres(1782)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4],transarray[2],NULL,NULL,NULL,transarray[2],NULL,NULL,NULL,transarray[2],NULL,NULL},NULL,15),1,1,1);
	queueremoval(1774);
	queueremoval(1775);
	queueremoval(1776);
	queueremoval(1778);
	queueremoval(1779);
	queueremoval(1780);
	queueremoval(1781);
	queueremoval(1782);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x13752
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gppcu,retrieveres(7697),retrieveres(7698),retrieveres(11214),retrieveres(14279),retrieveres(14280),retrieveres(14281),retrieveres(14282),retrieveres(14283),retrieveres(14284),retrieveres(14285),retrieveres(14286),retrieveres(14287),retrieveres(14288),retrieveres(14289)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4],transarray[5],NULL,NULL,transarray[5],NULL,transarray[2],NULL,NULL,transarray[2],NULL,transarray[2],NULL},NULL,15),2,1,1);
	queueremoval(7697);
	queueremoval(7698);
	queueremoval(11214);
	queueremoval(14279);
	queueremoval(14280);
	queueremoval(14281);
	queueremoval(14282);
	queueremoval(14283);
	queueremoval(14284);
	queueremoval(14285);
	queueremoval(14286);
	queueremoval(14287);
	queueremoval(14288);
	queueremoval(14289);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x35175
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8540),retrieveres(8541),retrieveres(8542),retrieveres(11623),retrieveres(10898),retrieveres(7721),retrieveres(10899),retrieveres(10900),retrieveres(10901),retrieveres(10902),retrieveres(8451),retrieveres(10669),retrieveres(10903),retrieveres(10904)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[98],transarray[76],transarray[77],transarray[77],transarray[95],transarray[50],transarray[50],transarray[50],transarray[50],transarray[59],transarray[236],transarray[50],transarray[50]},NULL,14),4,1,1);
	queueremoval(8540);
	queueremoval(8541);
	queueremoval(8542);
	queueremoval(11623);
	queueremoval(10898);
	queueremoval(7721);
	queueremoval(10899);
	queueremoval(10900);
	queueremoval(10901);
	queueremoval(10902);
	queueremoval(8451);
	queueremoval(10669);
	queueremoval(10903);
	queueremoval(10904);
	pushres(initializeanything((size_t []) {s,s,c,u,s,u},6),NULL,(size_t []) {s,s,c,u,s,u},NULL,6,1.0,0);
	//x45844
	pushlhs(t2_4,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapucu,retrieveres(9036),retrieveres(9037),retrieveres(8318),retrieveres(15478),retrieveres(9260),retrieveres(8813),retrieveres(9262),retrieveres(9609),retrieveres(15479),retrieveres(10244),retrieveres(9653),retrieveres(8553),retrieveres(8554),retrieveres(7823)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[14],transarray[14],transarray[10],NULL,transarray[4],transarray[4],transarray[4],transarray[4],NULL,transarray[4],transarray[4],transarray[4],transarray[4],transarray[11]},NULL,15),2,1,1);
	queueremoval(8318);
	queueremoval(9260);
	queueremoval(8813);
	queueremoval(9262);
	queueremoval(9609);
	queueremoval(10244);
	queueremoval(9653);
	queueremoval(8553);
	queueremoval(8554);
	queueremoval(7823);
	pushres(initializeanything((size_t []) {s,s,u,s,u,c},6),NULL,(size_t []) {s,s,u,s,u,c},NULL,6,1.0,0);
	//x4233
	pushlhs(t2_0,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11300),retrieveres(13192),retrieveres(13193),retrieveres(13194),retrieveres(11376),retrieveres(9406),retrieveres(13195),retrieveres(13196),retrieveres(13197),retrieveres(13198),retrieveres(13199),retrieveres(13200),retrieveres(13201),retrieveres(13202),ghhhh},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[1],transarray[1],transarray[92],transarray[2],transarray[2],transarray[2],NULL,transarray[2],transarray[2],NULL,transarray[2],NULL,transarray[2],transarray[124]},NULL,15),1,1,1);
	queueremoval(13195);
	queueremoval(13196);
	queueremoval(13197);
	queueremoval(13198);
	queueremoval(13199);
	queueremoval(13200);
	queueremoval(13201);
	queueremoval(13202);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x20128
	leftlookupandpush(15234,t2_40,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(14204),retrieveres(14205),gauccu,retrieveres(8905),retrieveres(15133),retrieveres(15134),retrieveres(15135),retrieveres(15136),retrieveres(15137),retrieveres(15138),retrieveres(15139),retrieveres(15140),retrieveres(15141),retrieveres(15142),retrieveres(15143)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[2],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,15),1,1,1);
	queueremoval(15133);
	queueremoval(15134);
	queueremoval(15135);
	queueremoval(15136);
	queueremoval(15137);
	queueremoval(15138);
	queueremoval(15139);
	queueremoval(15140);
	queueremoval(15141);
	queueremoval(15142);
	queueremoval(15143);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x20129
	leftlookupandpush(17062,t2hat_12,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3285),retrieveres(14206),gcuuc,retrieveres(9842),retrieveres(15144),retrieveres(15145),retrieveres(15146),retrieveres(15147),retrieveres(15148),retrieveres(15149),retrieveres(15150),retrieveres(15151),retrieveres(15152),retrieveres(15153),retrieveres(15154)},(double []) {-1.0,-1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3],transarray[106],transarray[191],transarray[191],transarray[191],transarray[191],transarray[191],transarray[191],transarray[191],transarray[191],transarray[191],transarray[191],transarray[191]},NULL,15),1,0,1);
	queueremoval(15144);
	queueremoval(15145);
	queueremoval(15146);
	queueremoval(15147);
	queueremoval(15148);
	queueremoval(15149);
	queueremoval(15150);
	queueremoval(15151);
	queueremoval(15152);
	queueremoval(15153);
	queueremoval(15154);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x40495
	leftlookupandpush(17003,t2_36,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(10110),retrieveres(16223),retrieveres(15672),retrieveres(15673),retrieveres(7932),gacuhc,retrieveres(8232),retrieveres(9670),retrieveres(9328),retrieveres(10416),retrieveres(9315),retrieveres(9673),retrieveres(9649),retrieveres(8538),retrieveres(8539)},(double []) {1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[65],transarray[2],transarray[66],transarray[14],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11]},NULL,15),2,1,1);
	queueremoval(10110);
	queueremoval(16223);
	queueremoval(7932);
	queueremoval(8232);
	queueremoval(9670);
	queueremoval(9328);
	queueremoval(10416);
	queueremoval(9315);
	queueremoval(9673);
	queueremoval(9649);
	queueremoval(8538);
	queueremoval(8539);
	pushres(initializeanything((size_t []) {c,s,s,c,s,u},6),NULL,(size_t []) {c,s,s,c,s,u},NULL,6,1.0,0);
	//x22178
	pushlhs(t2_0,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2771),retrieveres(2772),retrieveres(2773),retrieveres(2774),retrieveres(2775),retrieveres(3041),retrieveres(3042),retrieveres(3043),retrieveres(3044),retrieveres(3045),retrieveres(3046),retrieveres(3047),retrieveres(3048),ghhhc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[1],transarray[92],transarray[92],transarray[2],transarray[2],transarray[2],transarray[2],transarray[2],transarray[2],transarray[2],transarray[2],transarray[2],transarray[124]},NULL,14),1,1,1);
	queueremoval(3041);
	queueremoval(3042);
	queueremoval(3043);
	queueremoval(3044);
	queueremoval(3045);
	queueremoval(3046);
	queueremoval(3047);
	queueremoval(3048);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x13755
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gppcu,retrieveres(7682),retrieveres(11382),retrieveres(14323),retrieveres(14324),retrieveres(14325),retrieveres(14326),retrieveres(14327),retrieveres(14328),retrieveres(14329),retrieveres(14330),retrieveres(14331),retrieveres(14332),retrieveres(14333)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],NULL,transarray[5],transarray[5],NULL,transarray[5],transarray[1],transarray[5],transarray[5],transarray[1],transarray[5],transarray[1],transarray[5]},NULL,14),2,1,1);
	queueremoval(7682);
	queueremoval(14324);
	queueremoval(14325);
	queueremoval(14326);
	queueremoval(14327);
	queueremoval(14328);
	queueremoval(14329);
	queueremoval(14330);
	queueremoval(14331);
	queueremoval(14332);
	queueremoval(14333);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x28006
	leftlookupandpush(17006,t3_5,transarray[72],NULL,4,0);
	pushrhs(multisum((struct doublearray *[]) {fpu,retrieveres(7800),retrieveres(15538),retrieveres(15539),retrieveres(15540),retrieveres(7801),retrieveres(15541),retrieveres(15542),retrieveres(15543),retrieveres(7870),retrieveres(15544),retrieveres(15545),retrieveres(15546),retrieveres(15547)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,14),0,1,1);
	queueremoval(7800);
	queueremoval(15538);
	queueremoval(15539);
	queueremoval(15540);
	queueremoval(7801);
	queueremoval(15541);
	queueremoval(15542);
	queueremoval(15543);
	queueremoval(7870);
	queueremoval(15544);
	queueremoval(15545);
	queueremoval(15546);
	queueremoval(15547);
	pushres(initializeanything((size_t []) {s,s,c,s,u,s},6),NULL,(size_t []) {s,s,c,s,u,s},NULL,6,1.0,0);
	//x28007
	pushlhs(t3_2,4,0,0);
	pushrhs(multisum((struct doublearray *[]) {fpu,retrieveres(7802),retrieveres(15548),retrieveres(15549),retrieveres(15550),retrieveres(7803),retrieveres(15551),retrieveres(15552),retrieveres(15553),retrieveres(8000),retrieveres(15554),retrieveres(15555),retrieveres(15556),retrieveres(15557)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,14),0,1,1);
	queueremoval(7802);
	queueremoval(15548);
	queueremoval(15549);
	queueremoval(15550);
	queueremoval(7803);
	queueremoval(15551);
	queueremoval(15552);
	queueremoval(15553);
	queueremoval(8000);
	queueremoval(15554);
	queueremoval(15555);
	queueremoval(15556);
	queueremoval(15557);
	pushres(initializeanything((size_t []) {s,s,c,s,u,s},6),NULL,(size_t []) {s,s,c,s,u,s},NULL,6,1.0,0);
	//x28076
	pushlhs(t3_24,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7810),retrieveres(7811),retrieveres(7812),fch,retrieveres(15658),retrieveres(15659),retrieveres(15660),retrieveres(15661),retrieveres(15662),retrieveres(15663),retrieveres(15664),retrieveres(15665),retrieveres(15666),retrieveres(15667)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],NULL},NULL,14),0,1,1);
	queueremoval(7810);
	queueremoval(7811);
	queueremoval(7812);
	queueremoval(15658);
	queueremoval(15659);
	queueremoval(15660);
	queueremoval(15661);
	queueremoval(15662);
	queueremoval(15663);
	queueremoval(15664);
	queueremoval(15665);
	queueremoval(15666);
	queueremoval(15667);
	pushres(initializeanything((size_t []) {s,c,s,s,u,s},6),NULL,(size_t []) {s,c,s,s,u,s},NULL,6,1.0,0);
	//x28083
	leftlookupandpush(16994,t3_18,transarray[73],NULL,4,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7813),retrieveres(7814),retrieveres(7815),fch,retrieveres(15674),retrieveres(15675),retrieveres(15676),retrieveres(15677),retrieveres(15678),retrieveres(15679),retrieveres(15680),retrieveres(15681),retrieveres(15682),retrieveres(15683)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],NULL},NULL,14),0,1,1);
	queueremoval(7813);
	queueremoval(7814);
	queueremoval(7815);
	queueremoval(15674);
	queueremoval(15675);
	queueremoval(15676);
	queueremoval(15677);
	queueremoval(15678);
	queueremoval(15679);
	queueremoval(15680);
	queueremoval(15681);
	queueremoval(15682);
	queueremoval(15683);
	pushres(initializeanything((size_t []) {s,c,s,s,u,s},6),NULL,(size_t []) {s,c,s,s,u,s},NULL,6,1.0,0);
	//x9821
	pushlhs(t2_13,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fpu,retrieveres(7773),retrieveres(12712),retrieveres(12713),retrieveres(12714),retrieveres(7774),retrieveres(12715),retrieveres(12716),retrieveres(12717),retrieveres(8027),retrieveres(12718),retrieveres(12719),retrieveres(12720),retrieveres(12721)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,14),0,1,1);
	queueremoval(8027);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x45845
	leftlookupandpush(17057,t2_1,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gpucp,retrieveres(9555),retrieveres(16600),retrieveres(16601),retrieveres(16602),retrieveres(8349),retrieveres(8811),retrieveres(9937),retrieveres(16603),retrieveres(8195),retrieveres(9994),retrieveres(8647),retrieveres(8139),retrieveres(8129)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4],transarray[4],NULL,transarray[10],transarray[4],transarray[4],NULL,transarray[10],transarray[4],transarray[4],transarray[11],transarray[10]},NULL,14),2,1,1);
	queueremoval(9555);
	queueremoval(16600);
	queueremoval(16601);
	queueremoval(16602);
	queueremoval(8349);
	queueremoval(8811);
	queueremoval(9937);
	queueremoval(16603);
	queueremoval(8195);
	queueremoval(9994);
	queueremoval(8647);
	queueremoval(8139);
	queueremoval(8129);
	pushres(initializeanything((size_t []) {s,s,u,s,u,c},6),NULL,(size_t []) {s,s,u,s,u,c},NULL,6,1.0,0);
	//x35177
	pushlhs(t2_10,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11692),retrieveres(15759),retrieveres(8637),retrieveres(15761),retrieveres(15762),retrieveres(10500),retrieveres(16238),ghuhh,retrieveres(9532),retrieveres(11782),retrieveres(11924),retrieveres(8369),retrieveres(15763),retrieveres(16239)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[65],transarray[5],transarray[5],transarray[5],transarray[66],NULL,transarray[10],transarray[2],transarray[14],transarray[14],transarray[14]},NULL,14),2,1,1);
	queueremoval(8637);
	queueremoval(10500);
	queueremoval(16238);
	queueremoval(9532);
	queueremoval(11782);
	queueremoval(11924);
	pushres(initializeanything((size_t []) {c,s,u,s,s,u},6),permarray[15],(size_t []) {c,s,u,s,s,u},NULL,6,1.0,0);
	//x20117
	leftlookupandpush(17051,t2_40,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15057),retrieveres(15058),gauccu,retrieveres(8956),retrieveres(15059),retrieveres(15060),retrieveres(15061),retrieveres(15062),retrieveres(15063),retrieveres(15064),retrieveres(15065),retrieveres(15066),retrieveres(15067),retrieveres(15068)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[2],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,14),1,1,1);
	queueremoval(15057);
	queueremoval(15058);
	queueremoval(8956);
	queueremoval(15059);
	queueremoval(15060);
	queueremoval(15061);
	queueremoval(15062);
	queueremoval(15063);
	queueremoval(15064);
	queueremoval(15065);
	queueremoval(15066);
	queueremoval(15067);
	queueremoval(15068);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x35114
	leftlookupandpush(16976,t2_10,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {guphp,retrieveres(15464),retrieveres(15465),retrieveres(16076),retrieveres(11676),retrieveres(15467),retrieveres(10499),retrieveres(16077),retrieveres(16078),retrieveres(8340),retrieveres(15466),retrieveres(16079),retrieveres(11781),retrieveres(11923)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4],transarray[4],transarray[10],transarray[10],transarray[10],transarray[4],transarray[14],transarray[11],transarray[11],transarray[11],transarray[2],transarray[4]},NULL,14),2,1,1);
	queueremoval(16076);
	queueremoval(10499);
	queueremoval(16077);
	queueremoval(16078);
	queueremoval(16079);
	queueremoval(11781);
	queueremoval(11923);
	pushres(initializeanything((size_t []) {s,c,u,u,s,s},6),permarray[6],(size_t []) {s,c,u,u,s,s},NULL,6,1.0,0);
	//x31597
	leftlookupandpush(17093,t2_10,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gppcp,retrieveres(11856),retrieveres(15482),retrieveres(15483),retrieveres(15484),retrieveres(15891),retrieveres(10506),retrieveres(15892),retrieveres(8294),retrieveres(15480),retrieveres(15481),retrieveres(15893),retrieveres(10504),retrieveres(10634)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[5],NULL,transarray[5],NULL,transarray[5],transarray[5],transarray[4],transarray[4],transarray[4],transarray[11],transarray[10],transarray[2]},NULL,14),2,1,1);
	queueremoval(15891);
	queueremoval(10506);
	queueremoval(15892);
	queueremoval(15893);
	queueremoval(10504);
	queueremoval(10634);
	pushres(initializeanything((size_t []) {s,c,u,s,s,c},6),permarray[4],(size_t []) {s,c,u,s,s,c},NULL,6,1.0,0);
	//x31663
	pushlhs(t2_10,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15766),retrieveres(15767),retrieveres(10507),ghphc,retrieveres(11873),retrieveres(15768),retrieveres(16010),retrieveres(16011),retrieveres(8310),retrieveres(15764),retrieveres(15765),retrieveres(10505),retrieveres(16012),retrieveres(10635)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[10],transarray[11],transarray[4],transarray[4],transarray[4],transarray[10],transarray[82],transarray[82],transarray[82],transarray[81],transarray[124],transarray[65]},NULL,14),0,0,1);
	queueremoval(10507);
	queueremoval(16010);
	queueremoval(16011);
	queueremoval(10505);
	queueremoval(16012);
	queueremoval(10635);
	pushres(initializeanything((size_t []) {c,s,u,s,s,c},6),permarray[3],(size_t []) {c,s,u,s,s,c},NULL,6,1.0,0);
	//x6164
	leftlookupandpush(17072,t2_0,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(13447),retrieveres(13448),gauhhp,retrieveres(8867),retrieveres(13449),retrieveres(13450),retrieveres(13451),retrieveres(13452),retrieveres(13453),retrieveres(13454),retrieveres(13455),retrieveres(13456),retrieveres(13457),retrieveres(13458)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[2],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,14),1,1,1);
	queueremoval(13449);
	queueremoval(13450);
	queueremoval(13451);
	queueremoval(13452);
	queueremoval(13453);
	queueremoval(13454);
	queueremoval(13455);
	queueremoval(13456);
	queueremoval(13457);
	queueremoval(13458);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x11921
	pushlhs(t2_40,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(10353),retrieveres(13637),retrieveres(2740),retrieveres(2741),retrieveres(10289),retrieveres(14224),retrieveres(14225),retrieveres(14226),retrieveres(14227),retrieveres(14228),retrieveres(14229),retrieveres(14230),retrieveres(14231),gcchc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[1],transarray[92],transarray[92],transarray[2],transarray[2],transarray[2],transarray[2],transarray[2],transarray[2],transarray[2],transarray[2],transarray[2],transarray[124]},NULL,14),1,1,1);
	queueremoval(14224);
	queueremoval(14225);
	queueremoval(14226);
	queueremoval(14227);
	queueremoval(14228);
	queueremoval(14229);
	queueremoval(14230);
	queueremoval(14231);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x15906
	leftlookupandpush(17063,t2_40,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2733),retrieveres(13629),gpcuc,retrieveres(2600),retrieveres(14688),retrieveres(14689),retrieveres(14690),retrieveres(2734),retrieveres(14691),retrieveres(14692),retrieveres(14693),retrieveres(14694),retrieveres(14695),retrieveres(14696)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[65],NULL,NULL,NULL,transarray[65],NULL,NULL,NULL,transarray[2],NULL,NULL},NULL,14),1,1,1);
	queueremoval(14688);
	queueremoval(14689);
	queueremoval(14690);
	queueremoval(14691);
	queueremoval(14692);
	queueremoval(14693);
	queueremoval(14694);
	queueremoval(14695);
	queueremoval(14696);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x6102
	leftlookupandpush(17065,t2_10,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7783),retrieveres(7784),retrieveres(7838),fch,retrieveres(12910),retrieveres(12911),retrieveres(12912),retrieveres(12913),retrieveres(12914),retrieveres(12915),retrieveres(12916),retrieveres(12917),retrieveres(12918),retrieveres(12919)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],NULL},NULL,14),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x17794
	leftlookupandpush(17002,t2_13,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7783),retrieveres(7784),retrieveres(7838),fch,retrieveres(12910),retrieveres(12911),retrieveres(12912),retrieveres(12913),retrieveres(12914),retrieveres(12915),retrieveres(12916),retrieveres(12917),retrieveres(12918),retrieveres(12919)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],NULL},NULL,14),0,1,1);
	queueremoval(7838);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x6158
	leftlookupandpush(17038,t2_1,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7787),retrieveres(7788),retrieveres(7928),fhh,retrieveres(13113),retrieveres(13114),retrieveres(13115),retrieveres(13130),retrieveres(13131),retrieveres(13132),retrieveres(13147),retrieveres(13148),retrieveres(13149),retrieveres(13158)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],NULL},NULL,14),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x17863
	leftlookupandpush(16984,t2_4,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7787),retrieveres(7788),retrieveres(7928),fhh,retrieveres(13113),retrieveres(13114),retrieveres(13115),retrieveres(13130),retrieveres(13131),retrieveres(13132),retrieveres(13147),retrieveres(13148),retrieveres(13149),retrieveres(13158)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],NULL},NULL,14),0,1,1);
	queueremoval(7787);
	queueremoval(7788);
	queueremoval(7928);
	queueremoval(13113);
	queueremoval(13114);
	queueremoval(13115);
	queueremoval(13130);
	queueremoval(13131);
	queueremoval(13132);
	queueremoval(13147);
	queueremoval(13148);
	queueremoval(13149);
	queueremoval(13158);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x6035
	leftlookupandpush(17067,t2_4,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fpu,retrieveres(7771),retrieveres(12702),retrieveres(12703),retrieveres(12704),retrieveres(7772),retrieveres(12705),retrieveres(12706),retrieveres(12707),retrieveres(8033),retrieveres(12708),retrieveres(12709),retrieveres(12710),retrieveres(12711)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,14),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x7972
	leftlookupandpush(17009,t2_13,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fpu,retrieveres(7771),retrieveres(12702),retrieveres(12703),retrieveres(12704),retrieveres(7772),retrieveres(12705),retrieveres(12706),retrieveres(12707),retrieveres(8033),retrieveres(12708),retrieveres(12709),retrieveres(12710),retrieveres(12711)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,14),0,1,1);
	queueremoval(8033);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x9826
	pushlhs(t2_12,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fpp,retrieveres(7777),retrieveres(12775),retrieveres(12776),retrieveres(12777),retrieveres(7778),retrieveres(12783),retrieveres(12784),retrieveres(12785),retrieveres(7954),retrieveres(12799),retrieveres(12800),retrieveres(12801),retrieveres(12820)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,14),0,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x13780
	pushlhs(t2_36,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fpp,retrieveres(7777),retrieveres(12775),retrieveres(12776),retrieveres(12777),retrieveres(7778),retrieveres(12783),retrieveres(12784),retrieveres(12785),retrieveres(7954),retrieveres(12799),retrieveres(12800),retrieveres(12801),retrieveres(12820)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,14),0,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x22033
	pushlhs(t2_9,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fpp,retrieveres(7777),retrieveres(12775),retrieveres(12776),retrieveres(12777),retrieveres(7778),retrieveres(12783),retrieveres(12784),retrieveres(12785),retrieveres(7954),retrieveres(12799),retrieveres(12800),retrieveres(12801),retrieveres(12820)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,14),0,1,1);
	queueremoval(7777);
	queueremoval(12775);
	queueremoval(12776);
	queueremoval(12777);
	queueremoval(7778);
	queueremoval(12783);
	queueremoval(12784);
	queueremoval(12785);
	queueremoval(7954);
	queueremoval(12799);
	queueremoval(12800);
	queueremoval(12801);
	queueremoval(12820);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x28014
	leftlookupandpush(16969,t3_0,transarray[72],NULL,4,0);
	pushrhs(multisum((struct doublearray *[]) {fpp,retrieveres(7804),retrieveres(15567),retrieveres(15568),retrieveres(15569),retrieveres(7805),retrieveres(15570),retrieveres(15571),retrieveres(15572),retrieveres(7874),retrieveres(15573),retrieveres(15574),retrieveres(15575),retrieveres(15576)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,14),0,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s,u,s},6),NULL,(size_t []) {s,s,c,s,u,s},NULL,6,1.0,0);
	//x31602
	pushlhs(arraytranspose(t3_18,transarray[72],redarray[3]),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {fpp,retrieveres(7804),retrieveres(15567),retrieveres(15568),retrieveres(15569),retrieveres(7805),retrieveres(15570),retrieveres(15571),retrieveres(15572),retrieveres(7874),retrieveres(15573),retrieveres(15574),retrieveres(15575),retrieveres(15576)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,14),0,1,1);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,u,s},5),permarray[1],(size_t []) {s,c,c,s,u,s},redarray[3],6,1.0,0);
	//x35125
	pushlhs(arraytranspose(t3_2,transarray[72],redarray[6]),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {fpp,retrieveres(7804),retrieveres(15567),retrieveres(15568),retrieveres(15569),retrieveres(7805),retrieveres(15570),retrieveres(15571),retrieveres(15572),retrieveres(7874),retrieveres(15573),retrieveres(15574),retrieveres(15575),retrieveres(15576)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,14),0,1,1);
	pushres(initializeanything((size_t []) {s,s,c,nchoosek(u,2),s},5),permarray[13],(size_t []) {s,s,c,u,u,s},redarray[6],6,1.0,0);
	//x40440
	pushlhs(arraytranspose(t3_24,transarray[72],NULL),4,1,0);
	pushrhs(multisum((struct doublearray *[]) {fpp,retrieveres(7804),retrieveres(15567),retrieveres(15568),retrieveres(15569),retrieveres(7805),retrieveres(15570),retrieveres(15571),retrieveres(15572),retrieveres(7874),retrieveres(15573),retrieveres(15574),retrieveres(15575),retrieveres(15576)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,14),0,1,1);
	queueremoval(7804);
	queueremoval(15567);
	queueremoval(15568);
	queueremoval(15569);
	queueremoval(7805);
	queueremoval(15570);
	queueremoval(15571);
	queueremoval(15572);
	queueremoval(7874);
	queueremoval(15573);
	queueremoval(15574);
	queueremoval(15575);
	queueremoval(15576);
	pushres(initializeanything((size_t []) {c,s,c,s,u,s},6),NULL,(size_t []) {c,s,c,s,u,s},NULL,6,1.0,0);
	//x28015
	leftlookupandpush(16970,t3_0,transarray[108],NULL,4,0);
	pushrhs(multisum((struct doublearray *[]) {fpp,retrieveres(7806),retrieveres(15577),retrieveres(15578),retrieveres(15579),retrieveres(7807),retrieveres(15580),retrieveres(15581),retrieveres(15582),retrieveres(7878),retrieveres(15583),retrieveres(15584),retrieveres(15585),retrieveres(15586)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,14),0,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s,u,s},6),NULL,(size_t []) {s,s,c,s,u,s},NULL,6,1.0,0);
	//x31603
	pushlhs(arraytranspose(t3_18,transarray[108],redarray[3]),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {fpp,retrieveres(7806),retrieveres(15577),retrieveres(15578),retrieveres(15579),retrieveres(7807),retrieveres(15580),retrieveres(15581),retrieveres(15582),retrieveres(7878),retrieveres(15583),retrieveres(15584),retrieveres(15585),retrieveres(15586)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,14),0,1,1);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,u,s},5),permarray[1],(size_t []) {s,c,c,s,u,s},redarray[3],6,1.0,0);
	//x40441
	pushlhs(arraytranspose(t3_24,transarray[108],NULL),4,1,0);
	pushrhs(multisum((struct doublearray *[]) {fpp,retrieveres(7806),retrieveres(15577),retrieveres(15578),retrieveres(15579),retrieveres(7807),retrieveres(15580),retrieveres(15581),retrieveres(15582),retrieveres(7878),retrieveres(15583),retrieveres(15584),retrieveres(15585),retrieveres(15586)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,14),0,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s,u,s},6),NULL,(size_t []) {c,s,c,s,u,s},NULL,6,1.0,0);
	//x45855
	pushlhs(arraytranspose(t3_5,transarray[108],NULL),4,1,0);
	pushrhs(multisum((struct doublearray *[]) {fpp,retrieveres(7806),retrieveres(15577),retrieveres(15578),retrieveres(15579),retrieveres(7807),retrieveres(15580),retrieveres(15581),retrieveres(15582),retrieveres(7878),retrieveres(15583),retrieveres(15584),retrieveres(15585),retrieveres(15586)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,14),0,1,1);
	queueremoval(7806);
	queueremoval(15577);
	queueremoval(15578);
	queueremoval(15579);
	queueremoval(7807);
	queueremoval(15580);
	queueremoval(15581);
	queueremoval(15582);
	queueremoval(7878);
	queueremoval(15583);
	queueremoval(15584);
	queueremoval(15585);
	queueremoval(15586);
	pushres(initializeanything((size_t []) {s,s,c,u,u,s},6),NULL,(size_t []) {s,s,c,u,u,s},NULL,6,1.0,0);
	//x28126
	pushlhs(t3_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7817),retrieveres(7818),retrieveres(7893),fhh,retrieveres(15791),retrieveres(15792),retrieveres(15793),retrieveres(15794),retrieveres(15795),retrieveres(15796),retrieveres(15797),retrieveres(15798),retrieveres(15799),retrieveres(15800)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],NULL},NULL,14),0,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,u,s},6),NULL,(size_t []) {s,c,s,s,u,s},NULL,6,1.0,0);
	//x31665
	leftlookupandpush(16001,t3_18,transarray[26],redarray[3],0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7817),retrieveres(7818),retrieveres(7893),fhh,retrieveres(15791),retrieveres(15792),retrieveres(15793),retrieveres(15794),retrieveres(15795),retrieveres(15796),retrieveres(15797),retrieveres(15798),retrieveres(15799),retrieveres(15800)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],NULL},NULL,14),0,1,1);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,u,s},5),permarray[0],(size_t []) {c,c,s,s,u,s},redarray[1],6,1.0,0);
	//x35180
	pushlhs(arraytranspose(t3_2,transarray[26],redarray[7]),0,1,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7817),retrieveres(7818),retrieveres(7893),fhh,retrieveres(15791),retrieveres(15792),retrieveres(15793),retrieveres(15794),retrieveres(15795),retrieveres(15796),retrieveres(15797),retrieveres(15798),retrieveres(15799),retrieveres(15800)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],NULL},NULL,14),0,1,1);
	pushres(initializeanything((size_t []) {s,c,s,nchoosek(u,2),s},5),permarray[13],(size_t []) {s,c,s,u,u,s},redarray[6],6,1.0,0);
	//x45993
	pushlhs(t3_5,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7817),retrieveres(7818),retrieveres(7893),fhh,retrieveres(15791),retrieveres(15792),retrieveres(15793),retrieveres(15794),retrieveres(15795),retrieveres(15796),retrieveres(15797),retrieveres(15798),retrieveres(15799),retrieveres(15800)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],NULL},NULL,14),0,1,1);
	queueremoval(7817);
	queueremoval(7818);
	queueremoval(7893);
	queueremoval(15791);
	queueremoval(15792);
	queueremoval(15793);
	queueremoval(15794);
	queueremoval(15795);
	queueremoval(15796);
	queueremoval(15797);
	queueremoval(15798);
	queueremoval(15799);
	queueremoval(15800);
	pushres(initializeanything((size_t []) {s,c,u,s,u,s},6),NULL,(size_t []) {s,c,u,s,u,s},NULL,6,1.0,0);
	//x28139
	leftlookupandpush(16972,t3_0,transarray[73],NULL,4,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7820),retrieveres(7821),retrieveres(7901),fhh,retrieveres(15828),retrieveres(15829),retrieveres(15830),retrieveres(15831),retrieveres(15832),retrieveres(15833),retrieveres(15834),retrieveres(15835),retrieveres(15836),retrieveres(15837)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],NULL},NULL,14),0,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,u,s},6),NULL,(size_t []) {s,c,s,s,u,s},NULL,6,1.0,0);
	//x35187
	pushlhs(arraytranspose(t3_2,transarray[73],redarray[6]),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7820),retrieveres(7821),retrieveres(7901),fhh,retrieveres(15828),retrieveres(15829),retrieveres(15830),retrieveres(15831),retrieveres(15832),retrieveres(15833),retrieveres(15834),retrieveres(15835),retrieveres(15836),retrieveres(15837)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],NULL},NULL,14),0,1,1);
	pushres(initializeanything((size_t []) {s,c,s,nchoosek(u,2),s},5),permarray[13],(size_t []) {s,c,s,u,u,s},redarray[6],6,1.0,0);
	//x40539
	pushlhs(arraytranspose(t3_24,transarray[73],NULL),4,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7820),retrieveres(7821),retrieveres(7901),fhh,retrieveres(15828),retrieveres(15829),retrieveres(15830),retrieveres(15831),retrieveres(15832),retrieveres(15833),retrieveres(15834),retrieveres(15835),retrieveres(15836),retrieveres(15837)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],NULL},NULL,14),0,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s,u,s},6),NULL,(size_t []) {c,c,s,s,u,s},NULL,6,1.0,0);
	//x46003
	pushlhs(arraytranspose(t3_5,transarray[73],NULL),4,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7820),retrieveres(7821),retrieveres(7901),fhh,retrieveres(15828),retrieveres(15829),retrieveres(15830),retrieveres(15831),retrieveres(15832),retrieveres(15833),retrieveres(15834),retrieveres(15835),retrieveres(15836),retrieveres(15837)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],NULL},NULL,14),0,1,1);
	queueremoval(7820);
	queueremoval(7821);
	queueremoval(7901);
	queueremoval(15828);
	queueremoval(15829);
	queueremoval(15830);
	queueremoval(15831);
	queueremoval(15832);
	queueremoval(15833);
	queueremoval(15834);
	queueremoval(15835);
	queueremoval(15836);
	queueremoval(15837);
	pushres(initializeanything((size_t []) {s,c,u,s,u,s},6),NULL,(size_t []) {s,c,u,s,u,s},NULL,6,1.0,0);
	//x6040
	leftlookupandpush(17090,t2_1,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fpp,retrieveres(7775),retrieveres(12729),retrieveres(12730),retrieveres(12731),retrieveres(7776),retrieveres(12737),retrieveres(12738),retrieveres(12739),retrieveres(7921),retrieveres(12753),retrieveres(12754),retrieveres(12755),retrieveres(12774)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,14),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x7977
	leftlookupandpush(17094,t2_10,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fpp,retrieveres(7775),retrieveres(12729),retrieveres(12730),retrieveres(12731),retrieveres(7776),retrieveres(12737),retrieveres(12738),retrieveres(12739),retrieveres(7921),retrieveres(12753),retrieveres(12754),retrieveres(12755),retrieveres(12774)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,14),0,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x13779
	leftlookupandpush(16482,t2_36,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fpp,retrieveres(7775),retrieveres(12729),retrieveres(12730),retrieveres(12731),retrieveres(7776),retrieveres(12737),retrieveres(12738),retrieveres(12739),retrieveres(7921),retrieveres(12753),retrieveres(12754),retrieveres(12755),retrieveres(12774)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,14),0,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x15854
	leftlookupandpush(16981,t2_37,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fpp,retrieveres(7775),retrieveres(12729),retrieveres(12730),retrieveres(12731),retrieveres(7776),retrieveres(12737),retrieveres(12738),retrieveres(12739),retrieveres(7921),retrieveres(12753),retrieveres(12754),retrieveres(12755),retrieveres(12774)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,14),0,1,1);
	pushres(initializeanything((size_t []) {c,c,u,s},4),NULL,(size_t []) {c,c,u,s},NULL,4,1.0,0);
	//x22032
	leftlookupandpush(17073,t2_9,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fpp,retrieveres(7775),retrieveres(12729),retrieveres(12730),retrieveres(12731),retrieveres(7776),retrieveres(12737),retrieveres(12738),retrieveres(12739),retrieveres(7921),retrieveres(12753),retrieveres(12754),retrieveres(12755),retrieveres(12774)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,14),0,1,1);
	queueremoval(7775);
	queueremoval(12729);
	queueremoval(12730);
	queueremoval(12731);
	queueremoval(7776);
	queueremoval(12737);
	queueremoval(12738);
	queueremoval(12739);
	queueremoval(7921);
	queueremoval(12753);
	queueremoval(12754);
	queueremoval(12755);
	queueremoval(12774);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x6092
	leftlookupandpush(17074,t2_12,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7781),retrieveres(7782),retrieveres(7840),fch,retrieveres(12898),retrieveres(12899),retrieveres(12900),retrieveres(12901),retrieveres(12902),retrieveres(12903),retrieveres(12904),retrieveres(12905),retrieveres(12906),retrieveres(12907)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],NULL},NULL,14),0,1,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x8009
	pushlhs(t2_37,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7781),retrieveres(7782),retrieveres(7840),fch,retrieveres(12898),retrieveres(12899),retrieveres(12900),retrieveres(12901),retrieveres(12902),retrieveres(12903),retrieveres(12904),retrieveres(12905),retrieveres(12906),retrieveres(12907)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],NULL},NULL,14),0,1,1);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,1.0,0);
	//x9859
	leftlookupandpush(17004,t2_37,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7781),retrieveres(7782),retrieveres(7840),fch,retrieveres(12898),retrieveres(12899),retrieveres(12900),retrieveres(12901),retrieveres(12902),retrieveres(12903),retrieveres(12904),retrieveres(12905),retrieveres(12906),retrieveres(12907)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],NULL},NULL,14),0,1,1);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,1.0,0);
	//x17784
	leftlookupandpush(17100,t2_13,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7781),retrieveres(7782),retrieveres(7840),fch,retrieveres(12898),retrieveres(12899),retrieveres(12900),retrieveres(12901),retrieveres(12902),retrieveres(12903),retrieveres(12904),retrieveres(12905),retrieveres(12906),retrieveres(12907)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],NULL},NULL,14),0,1,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x22079
	pushlhs(t2_36,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7781),retrieveres(7782),retrieveres(7840),fch,retrieveres(12898),retrieveres(12899),retrieveres(12900),retrieveres(12901),retrieveres(12902),retrieveres(12903),retrieveres(12904),retrieveres(12905),retrieveres(12906),retrieveres(12907)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],NULL},NULL,14),0,1,1);
	queueremoval(7840);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x6151
	pushlhs(t2_1,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7785),retrieveres(7786),retrieveres(7846),fhh,retrieveres(13053),retrieveres(13054),retrieveres(13055),retrieveres(13070),retrieveres(13071),retrieveres(13072),retrieveres(13087),retrieveres(13088),retrieveres(13089),retrieveres(13098)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],NULL},NULL,14),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x8047
	pushlhs(t2_10,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7785),retrieveres(7786),retrieveres(7846),fhh,retrieveres(13053),retrieveres(13054),retrieveres(13055),retrieveres(13070),retrieveres(13071),retrieveres(13072),retrieveres(13087),retrieveres(13088),retrieveres(13089),retrieveres(13098)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],NULL},NULL,14),0,1,1);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,1.0,0);
	//x9899
	pushlhs(t2_12,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7785),retrieveres(7786),retrieveres(7846),fhh,retrieveres(13053),retrieveres(13054),retrieveres(13055),retrieveres(13070),retrieveres(13071),retrieveres(13072),retrieveres(13087),retrieveres(13088),retrieveres(13089),retrieveres(13098)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],NULL},NULL,14),0,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x11924
	pushlhs(t2_13,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7785),retrieveres(7786),retrieveres(7846),fhh,retrieveres(13053),retrieveres(13054),retrieveres(13055),retrieveres(13070),retrieveres(13071),retrieveres(13072),retrieveres(13087),retrieveres(13088),retrieveres(13089),retrieveres(13098)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],NULL},NULL,14),0,1,1);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x17856
	pushlhs(t2_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7785),retrieveres(7786),retrieveres(7846),fhh,retrieveres(13053),retrieveres(13054),retrieveres(13055),retrieveres(13070),retrieveres(13071),retrieveres(13072),retrieveres(13087),retrieveres(13088),retrieveres(13089),retrieveres(13098)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],NULL},NULL,14),0,1,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x22123
	pushlhs(t2_9,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7785),retrieveres(7786),retrieveres(7846),fhh,retrieveres(13053),retrieveres(13054),retrieveres(13055),retrieveres(13070),retrieveres(13071),retrieveres(13072),retrieveres(13087),retrieveres(13088),retrieveres(13089),retrieveres(13098)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],NULL},NULL,14),0,1,1);
	queueremoval(7785);
	queueremoval(7786);
	queueremoval(7846);
	queueremoval(13053);
	queueremoval(13054);
	queueremoval(13055);
	queueremoval(13070);
	queueremoval(13071);
	queueremoval(13072);
	queueremoval(13087);
	queueremoval(13088);
	queueremoval(13089);
	queueremoval(13098);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x20162
	leftlookupandpush(15194,t2hat_0,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3904),retrieveres(3905),guhcp,retrieveres(3907),retrieveres(15231),retrieveres(3909),retrieveres(15232),retrieveres(3911),retrieveres(3913),retrieveres(15233),retrieveres(3915),retrieveres(15234),retrieveres(3917)},(double []) {-1.0,-1.0,1.0,-1.0,1.0,-1.0,1.0,-1.0,-1.0,1.0,-1.0,1.0,-1.0},(size_t *[]) {transarray[15],transarray[15],transarray[104],transarray[106],transarray[191],transarray[191],transarray[191],transarray[191],transarray[106],transarray[191],transarray[191],transarray[191],transarray[191]},NULL,13),1,0,1);
	queueremoval(3904);
	queueremoval(3905);
	queueremoval(3907);
	queueremoval(15231);
	queueremoval(3909);
	queueremoval(15232);
	queueremoval(3911);
	queueremoval(3913);
	queueremoval(15233);
	queueremoval(3915);
	queueremoval(15234);
	queueremoval(3917);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x20174
	leftlookupandpush(17140,t2hat_0,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2544),retrieveres(2545),ghupc,retrieveres(2546),retrieveres(15248),retrieveres(2548),retrieveres(15249),retrieveres(2550),retrieveres(3944),retrieveres(15250),retrieveres(2553),retrieveres(15251),retrieveres(3946)},(double []) {-1.0,-1.0,1.0,-1.0,1.0,-1.0,1.0,-1.0,-1.0,1.0,-1.0,1.0,-1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3],transarray[106],transarray[191],transarray[191],transarray[191],transarray[191],transarray[106],transarray[191],transarray[191],transarray[191],transarray[191]},NULL,13),1,0,1);
	queueremoval(2544);
	queueremoval(2545);
	queueremoval(2546);
	queueremoval(15248);
	queueremoval(2548);
	queueremoval(15249);
	queueremoval(2550);
	queueremoval(3944);
	queueremoval(15250);
	queueremoval(2553);
	queueremoval(15251);
	queueremoval(3946);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x45913
	leftlookupandpush(17061,t2_40,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(10989),retrieveres(10245),retrieveres(7307),retrieveres(7308),retrieveres(9630),retrieveres(10258),retrieveres(16780),retrieveres(16781),retrieveres(16782),retrieveres(16783),retrieveres(16784),retrieveres(10990)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[29],transarray[9],transarray[9],transarray[32],transarray[12],NULL,NULL,NULL,NULL,NULL,transarray[45]},NULL,12),3,1,1);
	queueremoval(10989);
	queueremoval(10245);
	queueremoval(7307);
	queueremoval(7308);
	queueremoval(9630);
	queueremoval(10258);
	queueremoval(16780);
	queueremoval(16781);
	queueremoval(16782);
	queueremoval(16783);
	queueremoval(16784);
	queueremoval(10990);
	pushres(initializeanything((size_t []) {c,u,s,s,s,u},6),NULL,(size_t []) {c,u,s,s,s,u},NULL,6,1.0,0);
	//x22137
	leftlookupandpush(17060,t2_0,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2666),retrieveres(2667),gphpc,retrieveres(2668),retrieveres(2669),retrieveres(2670),retrieveres(2671),retrieveres(2672),retrieveres(2673),retrieveres(2674),retrieveres(2675),retrieveres(2676),retrieveres(2677)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[65],NULL,NULL,NULL,transarray[65],NULL,NULL,transarray[2],NULL,NULL},NULL,13),1,1,1);
	queueremoval(2669);
	queueremoval(2670);
	queueremoval(2671);
	queueremoval(2673);
	queueremoval(2674);
	queueremoval(2676);
	queueremoval(2677);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x40523
	pushlhs(t2_9,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(16506),retrieveres(16507),retrieveres(8134),retrieveres(10154),retrieveres(16508),retrieveres(8196),ghuch,retrieveres(8285),retrieveres(8834),retrieveres(9336),retrieveres(16509),retrieveres(9321),retrieveres(8547)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[92],transarray[86],transarray[86],transarray[86],transarray[8],transarray[4],transarray[66],transarray[66],transarray[4],transarray[66],transarray[66]},NULL,13),0,0,1);
	queueremoval(16506);
	queueremoval(16507);
	queueremoval(8134);
	queueremoval(10154);
	queueremoval(16508);
	queueremoval(8196);
	queueremoval(8285);
	queueremoval(8834);
	queueremoval(9336);
	queueremoval(16509);
	queueremoval(9321);
	queueremoval(8547);
	pushres(initializeanything((size_t []) {c,s,s,s,u,c},6),NULL,(size_t []) {c,s,s,s,u,c},NULL,6,1.0,0);
	//x27978
	pushlhs(t2hat_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpphu,retrieveres(15435),retrieveres(9482),retrieveres(8177),retrieveres(10481),retrieveres(11558),retrieveres(8394),retrieveres(8691),retrieveres(8140),retrieveres(15436),retrieveres(8464),retrieveres(8757),retrieveres(8565)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4],transarray[4],transarray[10],transarray[11],transarray[10],transarray[11],transarray[10],transarray[11],transarray[4],transarray[14],NULL},NULL,13),2,1,1);
	queueremoval(15435);
	queueremoval(9482);
	queueremoval(8177);
	queueremoval(10481);
	queueremoval(11558);
	queueremoval(8394);
	queueremoval(8691);
	queueremoval(8140);
	queueremoval(15436);
	queueremoval(8464);
	queueremoval(8757);
	queueremoval(8565);
	pushres(initializeanything((size_t []) {s,c,u,s,s,s},6),NULL,(size_t []) {s,c,u,s,s,s},NULL,6,1.0,0);
	//x28066
	pushlhs(t2hat_10,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11780),retrieveres(8710),retrieveres(8150),retrieveres(15630),retrieveres(10498),retrieveres(15631),retrieveres(8580),gcphh,retrieveres(10311),retrieveres(8302),retrieveres(8256),retrieveres(8463),retrieveres(8731)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[10],transarray[15],transarray[67],transarray[67],transarray[67],transarray[3],transarray[82],transarray[82],transarray[82],transarray[92],transarray[124]},NULL,13),0,0,1);
	queueremoval(11780);
	queueremoval(8710);
	queueremoval(8150);
	queueremoval(15630);
	queueremoval(10498);
	queueremoval(15631);
	queueremoval(8580);
	queueremoval(10311);
	queueremoval(8302);
	queueremoval(8256);
	queueremoval(8463);
	queueremoval(8731);
	pushres(initializeanything((size_t []) {c,s,u,s,s,s},6),NULL,(size_t []) {c,s,u,s,s,s},NULL,6,1.0,0);
	//x27985
	leftlookupandpush(17104,t2_13,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gpphu,retrieveres(15451),retrieveres(9485),retrieveres(15452),retrieveres(10479),retrieveres(11560),retrieveres(8403),retrieveres(8667),retrieveres(15453),retrieveres(8350),retrieveres(9486),retrieveres(8567),retrieveres(8585)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4],transarray[4],transarray[11],transarray[10],transarray[11],transarray[10],transarray[11],transarray[10],transarray[14],transarray[4],transarray[2]},NULL,13),2,1,1);
	queueremoval(15451);
	queueremoval(9485);
	queueremoval(15452);
	queueremoval(10479);
	queueremoval(11560);
	queueremoval(8403);
	queueremoval(8667);
	queueremoval(15453);
	queueremoval(8350);
	queueremoval(9486);
	queueremoval(8567);
	queueremoval(8585);
	pushres(initializeanything((size_t []) {s,c,u,s,s,s},6),NULL,(size_t []) {s,c,u,s,s,s},NULL,6,1.0,0);
	//x28067
	pushlhs(t2_37,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11557),retrieveres(8692),retrieveres(15632),retrieveres(15633),retrieveres(10121),retrieveres(8366),retrieveres(8587),gcphh,retrieveres(9866),retrieveres(8257),retrieveres(15634),retrieveres(9499),retrieveres(8583)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[65],transarray[5],transarray[5],transarray[5],transarray[66],transarray[14],transarray[14],transarray[14],transarray[11],transarray[10]},NULL,13),2,1,1);
	queueremoval(11557);
	queueremoval(8692);
	queueremoval(15632);
	queueremoval(15633);
	queueremoval(10121);
	queueremoval(8366);
	queueremoval(8587);
	queueremoval(9866);
	queueremoval(8257);
	queueremoval(15634);
	queueremoval(9499);
	queueremoval(8583);
	pushres(initializeanything((size_t []) {c,s,u,s,s,s},6),NULL,(size_t []) {c,s,u,s,s,s},NULL,6,1.0,0);
	//x35155
	pushlhs(t2_37,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11674),retrieveres(15635),retrieveres(8537),retrieveres(15637),retrieveres(15638),retrieveres(16193),retrieveres(16194),gcuhh,retrieveres(9090),retrieveres(16195),retrieveres(11485),retrieveres(8258),retrieveres(8088)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[65],transarray[5],transarray[5],transarray[5],transarray[66],NULL,transarray[10],transarray[2],transarray[14],transarray[14]},NULL,13),2,1,1);
	queueremoval(8537);
	queueremoval(16193);
	queueremoval(16194);
	queueremoval(9090);
	queueremoval(16195);
	queueremoval(11485);
	pushres(initializeanything((size_t []) {c,s,u,s,s,u},6),permarray[15],(size_t []) {c,s,u,s,s,u},NULL,6,1.0,0);
	//x20161
	leftlookupandpush(9718,t2_10,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15221),retrieveres(15222),gauhcp,retrieveres(8960),retrieveres(15223),retrieveres(15224),retrieveres(15225),retrieveres(15226),retrieveres(8961),retrieveres(15227),retrieveres(15228),retrieveres(15229),retrieveres(15230)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[2],NULL,NULL,NULL,NULL,transarray[2],NULL,NULL,NULL,NULL},NULL,13),1,1,1);
	queueremoval(15221);
	queueremoval(15222);
	queueremoval(8960);
	queueremoval(15223);
	queueremoval(15224);
	queueremoval(15225);
	queueremoval(15226);
	queueremoval(8961);
	queueremoval(15227);
	queueremoval(15228);
	queueremoval(15229);
	queueremoval(15230);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x35173
	leftlookupandpush(16844,t2hat_12,transarray[0],redarray[5],1,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9527),retrieveres(9529),retrieveres(9094),retrieveres(9650),retrieveres(9655),retrieveres(16229),retrieveres(16230),retrieveres(16231),retrieveres(16232),retrieveres(16233),retrieveres(16234),retrieveres(16235)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[45],transarray[29],transarray[29],transarray[53],transarray[53],transarray[50],transarray[50],transarray[50],transarray[50],transarray[50]},NULL,12),3,1,1);
	queueremoval(9527);
	queueremoval(9529);
	queueremoval(9094);
	queueremoval(9650);
	queueremoval(9655);
	queueremoval(16229);
	queueremoval(16230);
	queueremoval(16231);
	queueremoval(16232);
	queueremoval(16233);
	queueremoval(16234);
	queueremoval(16235);
	pushres(initializeanything((size_t []) {nchoosek(u,2),c,s,s,s},5),permarray[0],(size_t []) {u,u,c,s,s,s},redarray[1],6,1.0,0);
	//x31631
	pushlhs(t2hat_10,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15650),retrieveres(15651),retrieveres(15932),gcpch,retrieveres(11784),retrieveres(10134),retrieveres(9506),retrieveres(15933),retrieveres(8391),retrieveres(8396),retrieveres(15934),retrieveres(9505),retrieveres(9641)},(double []) {-1.0,-1.0,1.0,1.0,-1.0,-1.0,1.0,1.0,-1.0,-1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[2],transarray[8],transarray[4],transarray[4],transarray[4],transarray[10],transarray[86],transarray[86],transarray[92],transarray[124],transarray[65]},NULL,13),0,0,1);
	queueremoval(15932);
	queueremoval(9506);
	queueremoval(15933);
	queueremoval(15934);
	queueremoval(9505);
	queueremoval(9641);
	pushres(initializeanything((size_t []) {c,s,u,s,s,c},6),permarray[3],(size_t []) {c,s,u,s,s,c},NULL,6,1.0,0);
	//x31632
	pushlhs(t2_37,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15653),retrieveres(15654),retrieveres(15935),gcphc,retrieveres(11575),retrieveres(15655),retrieveres(15936),retrieveres(15937),retrieveres(8261),retrieveres(8263),retrieveres(10147),retrieveres(15938),retrieveres(9684)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[10],transarray[11],transarray[4],transarray[4],transarray[4],transarray[10],transarray[82],transarray[82],transarray[81],transarray[124],transarray[65]},NULL,13),0,0,1);
	queueremoval(15935);
	queueremoval(15936);
	queueremoval(15937);
	queueremoval(10147);
	queueremoval(15938);
	queueremoval(9684);
	pushres(initializeanything((size_t []) {c,s,u,s,s,c},6),permarray[3],(size_t []) {c,s,u,s,s,c},NULL,6,1.0,0);
	//x31594
	leftlookupandpush(17147,t2_13,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gppcu,retrieveres(11857),retrieveres(15472),retrieveres(15473),retrieveres(15474),retrieveres(15885),retrieveres(15886),retrieveres(15887),retrieveres(8219),retrieveres(8220),retrieveres(15888),retrieveres(15889),retrieveres(9941)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[5],NULL,transarray[5],NULL,transarray[5],transarray[5],transarray[4],transarray[4],transarray[11],transarray[10],transarray[2]},NULL,13),2,1,1);
	queueremoval(15885);
	queueremoval(15886);
	queueremoval(15887);
	queueremoval(15888);
	queueremoval(15889);
	queueremoval(9941);
	pushres(initializeanything((size_t []) {s,c,u,s,s,c},6),permarray[4],(size_t []) {s,c,u,s,s,c},NULL,6,1.0,0);
	//x9813
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {guphu,retrieveres(13733),retrieveres(10767),retrieveres(11384),retrieveres(13734),retrieveres(13735),retrieveres(13736),retrieveres(13737),retrieveres(13738),retrieveres(13739),retrieveres(13740),retrieveres(13741),retrieveres(13742)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4],transarray[10],transarray[4],transarray[4],transarray[4],transarray[10],transarray[4],transarray[4],transarray[4],transarray[4],transarray[4]},NULL,13),2,1,1);
	queueremoval(13733);
	queueremoval(10767);
	queueremoval(11384);
	queueremoval(13734);
	queueremoval(13735);
	queueremoval(13736);
	queueremoval(13737);
	queueremoval(13738);
	queueremoval(13739);
	queueremoval(13740);
	queueremoval(13741);
	queueremoval(13742);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x13778
	pushlhs(t2_40,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gppuu,retrieveres(11773),retrieveres(12727),retrieveres(14367),retrieveres(12728),retrieveres(11546),retrieveres(14368),retrieveres(14369),retrieveres(14370),retrieveres(14371),retrieveres(14372),retrieveres(14373),retrieveres(14374)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],NULL,NULL,transarray[5],NULL,transarray[2],NULL,NULL,transarray[2],NULL,transarray[2],NULL},NULL,13),1,1,1);
	queueremoval(14367);
	queueremoval(14368);
	queueremoval(14369);
	queueremoval(14370);
	queueremoval(14371);
	queueremoval(14372);
	queueremoval(14373);
	queueremoval(14374);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x13945
	pushlhs(t2_0,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11391),retrieveres(14502),retrieveres(14503),retrieveres(11555),retrieveres(14504),retrieveres(14505),retrieveres(14506),retrieveres(14507),retrieveres(14508),retrieveres(14509),retrieveres(14510),retrieveres(14511),ghhcc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[1],transarray[92],transarray[2],transarray[2],NULL,transarray[2],transarray[2],NULL,transarray[2],NULL,transarray[2],transarray[124]},NULL,13),1,1,1);
	queueremoval(14508);
	queueremoval(14509);
	queueremoval(14510);
	queueremoval(14511);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x20147
	pushlhs(t2_40,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11220),retrieveres(9471),retrieveres(14703),retrieveres(11389),retrieveres(14704),retrieveres(14705),retrieveres(14706),retrieveres(14707),retrieveres(15159),retrieveres(15160),retrieveres(15161),retrieveres(15162),gcccc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[1],transarray[92],transarray[2],transarray[2],NULL,transarray[2],transarray[2],NULL,transarray[2],NULL,transarray[2],transarray[124]},NULL,13),1,1,1);
	queueremoval(15159);
	queueremoval(15160);
	queueremoval(15161);
	queueremoval(15162);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x27980
	pushlhs(arraytranspose(t2hat_0,transarray[1],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpphp,retrieveres(15439),retrieveres(10302),retrieveres(8179),retrieveres(10478),retrieveres(11778),retrieveres(8453),retrieveres(15440),retrieveres(8145),retrieveres(15441),retrieveres(7854),retrieveres(8591),retrieveres(8655)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4],transarray[4],transarray[10],transarray[11],transarray[10],transarray[11],transarray[10],transarray[11],transarray[14],transarray[4],NULL},NULL,13),2,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s,s,s},6),NULL,(size_t []) {s,c,u,s,s,s},NULL,6,1.0,0);
	//x31589
	pushlhs(arraytranspose(t2hat_10,transarray[1],redarray[0]),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpphp,retrieveres(15439),retrieveres(10302),retrieveres(8179),retrieveres(10478),retrieveres(11778),retrieveres(8453),retrieveres(15440),retrieveres(8145),retrieveres(15441),retrieveres(7854),retrieveres(8591),retrieveres(8655)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4],transarray[4],transarray[10],transarray[11],transarray[10],transarray[11],transarray[10],transarray[11],transarray[14],transarray[4],NULL},NULL,13),2,1,1);
	queueremoval(15439);
	queueremoval(10302);
	queueremoval(8179);
	queueremoval(10478);
	queueremoval(11778);
	queueremoval(8453);
	queueremoval(15440);
	queueremoval(8145);
	queueremoval(15441);
	queueremoval(7854);
	queueremoval(8591);
	queueremoval(8655);
	pushres(initializeanything((size_t []) {nchoosek(c,2),u,s,s,s},5),permarray[0],(size_t []) {c,c,u,s,s,s},redarray[1],6,1.0,0);
	//x28119
	pushlhs(t2hat_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11789),retrieveres(8718),retrieveres(8146),retrieveres(15751),retrieveres(15752),retrieveres(15753),retrieveres(7855),retrieveres(8653),ghphh,retrieveres(10516),retrieveres(8424),retrieveres(8308),retrieveres(8593)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[10],transarray[15],transarray[67],transarray[67],transarray[67],transarray[67],transarray[3],transarray[82],transarray[82],transarray[82],transarray[92]},NULL,13),0,0,1);
	pushres(initializeanything((size_t []) {c,s,u,s,s,s},6),NULL,(size_t []) {c,s,u,s,s,s},NULL,6,1.0,0);
	//x35176
	leftlookupandpush(10412,t2hat_2,transarray[0],redarray[5],0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11789),retrieveres(8718),retrieveres(8146),retrieveres(15751),retrieveres(15752),retrieveres(15753),retrieveres(7855),retrieveres(8653),ghphh,retrieveres(10516),retrieveres(8424),retrieveres(8308),retrieveres(8593)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[10],transarray[15],transarray[67],transarray[67],transarray[67],transarray[67],transarray[3],transarray[82],transarray[82],transarray[82],transarray[92]},NULL,13),0,0,1);
	queueremoval(11789);
	queueremoval(8718);
	queueremoval(8146);
	queueremoval(15751);
	queueremoval(15752);
	queueremoval(15753);
	queueremoval(7855);
	queueremoval(8653);
	queueremoval(10516);
	queueremoval(8424);
	queueremoval(8308);
	queueremoval(8593);
	pushres(initializeanything((size_t []) {c,nchoosek(u,2),s,s,s},5),permarray[1],(size_t []) {c,u,u,s,s,s},redarray[3],6,1.0,0);
	//x27988
	leftlookupandpush(17125,t2_10,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gpphp,retrieveres(15459),retrieveres(15460),retrieveres(15461),retrieveres(10044),retrieveres(11559),retrieveres(15462),retrieveres(8708),retrieveres(15463),retrieveres(8352),retrieveres(7857),retrieveres(8677),retrieveres(8673)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4],transarray[4],transarray[11],transarray[10],transarray[11],transarray[10],transarray[11],transarray[10],transarray[4],transarray[4],transarray[2]},NULL,13),2,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s,s,s},6),NULL,(size_t []) {s,c,u,s,s,s},NULL,6,1.0,0);
	//x40426
	leftlookupandpush(17127,t2_37,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gpphp,retrieveres(15459),retrieveres(15460),retrieveres(15461),retrieveres(10044),retrieveres(11559),retrieveres(15462),retrieveres(8708),retrieveres(15463),retrieveres(8352),retrieveres(7857),retrieveres(8677),retrieveres(8673)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4],transarray[4],transarray[11],transarray[10],transarray[11],transarray[10],transarray[11],transarray[10],transarray[4],transarray[4],transarray[2]},NULL,13),2,1,1);
	queueremoval(15459);
	queueremoval(15460);
	queueremoval(15461);
	queueremoval(10044);
	queueremoval(11559);
	queueremoval(15462);
	queueremoval(8708);
	queueremoval(15463);
	queueremoval(8352);
	queueremoval(7857);
	queueremoval(8677);
	queueremoval(8673);
	pushres(initializeanything((size_t []) {c,c,u,s,s,s},6),NULL,(size_t []) {c,c,u,s,s,s},NULL,6,1.0,0);
	//x28120
	pushlhs(t2_10,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11576),retrieveres(15754),retrieveres(15755),retrieveres(15756),retrieveres(10309),retrieveres(8353),retrieveres(7858),retrieveres(8678),ghphh,retrieveres(10156),retrieveres(15757),retrieveres(15758),retrieveres(8674)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[65],transarray[5],transarray[5],transarray[2],transarray[5],transarray[66],transarray[14],transarray[14],transarray[14],transarray[10]},NULL,13),2,1,1);
	pushres(initializeanything((size_t []) {c,s,u,s,s,s},6),NULL,(size_t []) {c,s,u,s,s,s},NULL,6,1.0,0);
	//x45988
	pushlhs(t2_13,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11576),retrieveres(15754),retrieveres(15755),retrieveres(15756),retrieveres(10309),retrieveres(8353),retrieveres(7858),retrieveres(8678),ghphh,retrieveres(10156),retrieveres(15757),retrieveres(15758),retrieveres(8674)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[65],transarray[5],transarray[5],transarray[2],transarray[5],transarray[66],transarray[14],transarray[14],transarray[14],transarray[10]},NULL,13),2,1,1);
	queueremoval(11576);
	queueremoval(15754);
	queueremoval(15755);
	queueremoval(15756);
	queueremoval(10309);
	queueremoval(8353);
	queueremoval(7858);
	queueremoval(8678);
	queueremoval(10156);
	queueremoval(15757);
	queueremoval(15758);
	queueremoval(8674);
	pushres(initializeanything((size_t []) {c,u,u,s,s,s},6),NULL,(size_t []) {c,u,u,s,s,s},NULL,6,1.0,0);
	//x4051
	leftlookupandpush(16487,t2_9,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7783),retrieveres(7784),fch,retrieveres(12910),retrieveres(12911),retrieveres(12912),retrieveres(12913),retrieveres(12914),retrieveres(12915),retrieveres(12916),retrieveres(12917),retrieveres(12918),retrieveres(12919)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],NULL},NULL,13),0,1,1);
	queueremoval(7783);
	queueremoval(7784);
	queueremoval(12910);
	queueremoval(12911);
	queueremoval(12912);
	queueremoval(12913);
	queueremoval(12914);
	queueremoval(12915);
	queueremoval(12916);
	queueremoval(12917);
	queueremoval(12918);
	queueremoval(12919);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x11940
	leftlookupandpush(9717,t2_1,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(13710),retrieveres(13711),gauhcp,retrieveres(8873),retrieveres(13712),retrieveres(13713),retrieveres(13714),retrieveres(13715),retrieveres(8909),retrieveres(13717),retrieveres(13718),retrieveres(14260),retrieveres(14261)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[2],NULL,NULL,NULL,NULL,transarray[2],NULL,NULL,NULL,NULL},NULL,13),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x15944
	leftlookupandpush(9293,t2_9,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(13710),retrieveres(13711),gauhcp,retrieveres(8873),retrieveres(13712),retrieveres(13713),retrieveres(13714),retrieveres(13715),retrieveres(8909),retrieveres(13717),retrieveres(13718),retrieveres(14260),retrieveres(14261)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[2],NULL,NULL,NULL,NULL,transarray[2],NULL,NULL,NULL,NULL},NULL,13),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x20173
	leftlookupandpush(17150,t2_10,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(13710),retrieveres(13711),gauhcp,retrieveres(8873),retrieveres(13712),retrieveres(13713),retrieveres(13714),retrieveres(13715),retrieveres(8909),retrieveres(13717),retrieveres(13718),retrieveres(14260),retrieveres(14261)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[2],NULL,NULL,NULL,NULL,transarray[2],NULL,NULL,NULL,NULL},NULL,13),1,1,1);
	queueremoval(8909);
	queueremoval(14260);
	queueremoval(14261);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x3916
	pushlhs(t2_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fpu,retrieveres(7773),retrieveres(12712),retrieveres(12713),retrieveres(12714),retrieveres(7774),retrieveres(12715),retrieveres(12716),retrieveres(12717),retrieveres(12718),retrieveres(12719),retrieveres(12720),retrieveres(12721)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,13),0,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x13761
	pushlhs(t2_37,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fpu,retrieveres(7773),retrieveres(12712),retrieveres(12713),retrieveres(12714),retrieveres(7774),retrieveres(12715),retrieveres(12716),retrieveres(12717),retrieveres(12718),retrieveres(12719),retrieveres(12720),retrieveres(12721)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,13),0,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x22028
	pushlhs(t2_10,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fpu,retrieveres(7773),retrieveres(12712),retrieveres(12713),retrieveres(12714),retrieveres(7774),retrieveres(12715),retrieveres(12716),retrieveres(12717),retrieveres(12718),retrieveres(12719),retrieveres(12720),retrieveres(12721)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,13),0,1,1);
	queueremoval(7773);
	queueremoval(12712);
	queueremoval(12713);
	queueremoval(12714);
	queueremoval(7774);
	queueremoval(12715);
	queueremoval(12716);
	queueremoval(12717);
	queueremoval(12718);
	queueremoval(12719);
	queueremoval(12720);
	queueremoval(12721);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x3915
	pushlhs(t2_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fpu,retrieveres(7771),retrieveres(12702),retrieveres(12703),retrieveres(12704),retrieveres(7772),retrieveres(12705),retrieveres(12706),retrieveres(12707),retrieveres(12708),retrieveres(12709),retrieveres(12710),retrieveres(12711)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,13),0,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x13760
	pushlhs(t2_37,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fpu,retrieveres(7771),retrieveres(12702),retrieveres(12703),retrieveres(12704),retrieveres(7772),retrieveres(12705),retrieveres(12706),retrieveres(12707),retrieveres(12708),retrieveres(12709),retrieveres(12710),retrieveres(12711)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,13),0,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x22027
	leftlookupandpush(16814,t2_12,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fpu,retrieveres(7771),retrieveres(12702),retrieveres(12703),retrieveres(12704),retrieveres(7772),retrieveres(12705),retrieveres(12706),retrieveres(12707),retrieveres(12708),retrieveres(12709),retrieveres(12710),retrieveres(12711)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,13),0,1,1);
	queueremoval(7771);
	queueremoval(12702);
	queueremoval(12703);
	queueremoval(12704);
	queueremoval(7772);
	queueremoval(12705);
	queueremoval(12706);
	queueremoval(12707);
	queueremoval(12708);
	queueremoval(12709);
	queueremoval(12710);
	queueremoval(12711);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x4042
	leftlookupandpush(17167,t2_9,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7781),retrieveres(7782),fch,retrieveres(12898),retrieveres(12899),retrieveres(12900),retrieveres(12901),retrieveres(12902),retrieveres(12903),retrieveres(12904),retrieveres(12905),retrieveres(12906),retrieveres(12907)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],transarray[192],NULL},NULL,13),0,1,1);
	queueremoval(7781);
	queueremoval(7782);
	queueremoval(12898);
	queueremoval(12899);
	queueremoval(12900);
	queueremoval(12901);
	queueremoval(12902);
	queueremoval(12903);
	queueremoval(12904);
	queueremoval(12905);
	queueremoval(12906);
	queueremoval(12907);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x31616
	leftlookupandpush(16226,t2hat_17,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5694),retrieveres(15914),retrieveres(15915),retrieveres(15916),retrieveres(10857),retrieveres(1392),retrieveres(11823),retrieveres(11712),retrieveres(9643),retrieveres(9953),retrieveres(11757)},(double []) {1.0,1.0,1.0,1.0,1.0,2.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[64],transarray[224],transarray[225],transarray[224],transarray[226],transarray[226],transarray[227],transarray[224],transarray[228],transarray[224],transarray[229]},NULL,11),1,0,1);
	queueremoval(5694);
	queueremoval(15914);
	queueremoval(15915);
	queueremoval(15916);
	queueremoval(10857);
	queueremoval(1392);
	queueremoval(11823);
	queueremoval(11712);
	queueremoval(9643);
	queueremoval(9953);
	queueremoval(11757);
	pushres(initializeanything((size_t []) {c,u,s,s,s,c},6),permarray[3],(size_t []) {c,u,s,s,s,c},NULL,6,1.0,0);
	//x40454
	leftlookupandpush(17178,t2hat_17,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11052),retrieveres(1424),retrieveres(11826),retrieveres(11713),retrieveres(9644),retrieveres(9954),retrieveres(11644),retrieveres(6523),retrieveres(16344),retrieveres(16345),retrieveres(16346)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[9],transarray[29],transarray[28],transarray[29],transarray[30],transarray[6],transarray[9],transarray[31],transarray[9]},NULL,11),3,1,1);
	queueremoval(11052);
	queueremoval(1424);
	queueremoval(11826);
	queueremoval(11713);
	queueremoval(9644);
	queueremoval(9954);
	queueremoval(11644);
	queueremoval(6523);
	queueremoval(16344);
	queueremoval(16345);
	queueremoval(16346);
	pushres(initializeanything((size_t []) {c,u,c,s,s,s},6),NULL,(size_t []) {c,u,c,s,s,s},NULL,6,1.0,0);
	//x31614
	leftlookupandpush(16225,t2hat_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5692),retrieveres(15907),retrieveres(15908),retrieveres(15909),retrieveres(1538),retrieveres(9041),retrieveres(11520),retrieveres(11610),retrieveres(9322),retrieveres(9646),retrieveres(11654)},(double []) {-1.0,1.0,1.0,1.0,-2.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[64],transarray[224],transarray[225],transarray[224],transarray[226],transarray[226],transarray[227],transarray[224],transarray[228],transarray[224],transarray[229]},NULL,11),1,0,1);
	queueremoval(5692);
	queueremoval(15907);
	queueremoval(15908);
	queueremoval(15909);
	queueremoval(1538);
	queueremoval(9041);
	queueremoval(11520);
	queueremoval(11610);
	queueremoval(9322);
	queueremoval(9646);
	queueremoval(11654);
	pushres(initializeanything((size_t []) {c,u,s,s,s,c},6),permarray[3],(size_t []) {c,u,s,s,s,c},NULL,6,1.0,0);
	//x40452
	leftlookupandpush(17180,t2hat_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1549),retrieveres(9116),retrieveres(11522),retrieveres(11611),retrieveres(9323),retrieveres(9647),retrieveres(11639),retrieveres(6521),retrieveres(16337),retrieveres(16338),retrieveres(16339)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[9],transarray[29],transarray[28],transarray[29],transarray[30],transarray[6],transarray[9],transarray[31],transarray[9]},NULL,11),3,1,1);
	queueremoval(1549);
	queueremoval(9116);
	queueremoval(11522);
	queueremoval(11611);
	queueremoval(9323);
	queueremoval(9647);
	queueremoval(11639);
	queueremoval(6521);
	queueremoval(16337);
	queueremoval(16338);
	queueremoval(16339);
	pushres(initializeanything((size_t []) {c,u,c,s,s,s},6),NULL,(size_t []) {c,u,c,s,s,s},NULL,6,1.0,0);
	//x20121
	leftlookupandpush(15192,t2hat_10,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3797),retrieveres(3798),guccp,retrieveres(3799),retrieveres(15096),retrieveres(3801),retrieveres(15097),retrieveres(3803),retrieveres(15098),retrieveres(3807),retrieveres(15099),retrieveres(3809)},(double []) {-1.0,-1.0,1.0,-1.0,1.0,-1.0,1.0,-1.0,1.0,-1.0,1.0,-1.0},(size_t *[]) {transarray[15],transarray[15],transarray[104],transarray[106],transarray[191],transarray[191],transarray[191],transarray[191],transarray[191],transarray[191],transarray[191],transarray[191]},NULL,12),1,0,1);
	queueremoval(3797);
	queueremoval(3798);
	queueremoval(3799);
	queueremoval(15096);
	queueremoval(3801);
	queueremoval(15097);
	queueremoval(3803);
	queueremoval(15098);
	queueremoval(3807);
	queueremoval(15099);
	queueremoval(3809);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x20159
	leftlookupandpush(15193,t2hat_2,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3902),retrieveres(3903),guhcu,retrieveres(9921),retrieveres(15209),retrieveres(15210),retrieveres(15211),retrieveres(15212),retrieveres(15213),retrieveres(15214),retrieveres(15215),retrieveres(15216)},(double []) {-1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[104],transarray[106],transarray[191],transarray[191],transarray[191],transarray[191],transarray[191],transarray[191],transarray[191],transarray[191]},NULL,12),1,0,1);
	queueremoval(3902);
	queueremoval(3903);
	queueremoval(9921);
	queueremoval(15209);
	queueremoval(15210);
	queueremoval(15211);
	queueremoval(15212);
	queueremoval(15213);
	queueremoval(15214);
	queueremoval(15215);
	queueremoval(15216);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x31635
	leftlookupandpush(16227,t2hat_13,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5726),retrieveres(15944),retrieveres(15945),retrieveres(15946),retrieveres(10705),retrieveres(9051),retrieveres(11660),retrieveres(11718),retrieveres(9678),retrieveres(9961),retrieveres(11948)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[64],transarray[224],transarray[225],transarray[224],transarray[226],transarray[226],transarray[227],transarray[224],transarray[228],transarray[224],transarray[229]},NULL,11),1,0,1);
	queueremoval(5726);
	queueremoval(15944);
	queueremoval(15945);
	queueremoval(15946);
	queueremoval(10705);
	queueremoval(9051);
	queueremoval(11660);
	queueremoval(11718);
	queueremoval(9678);
	queueremoval(9961);
	queueremoval(11948);
	pushres(initializeanything((size_t []) {c,u,s,s,s,c},6),permarray[3],(size_t []) {c,u,s,s,s,c},NULL,6,1.0,0);
	//x35171
	leftlookupandpush(11352,t3_0,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6064),retrieveres(6065),gauccp,retrieveres(1412),retrieveres(6067),retrieveres(16225),retrieveres(6069),retrieveres(16226),retrieveres(6072),retrieveres(16227),retrieveres(6074),retrieveres(16228)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[2],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,12),1,1,1);
	queueremoval(6064);
	queueremoval(6065);
	queueremoval(1412);
	queueremoval(6067);
	queueremoval(16225);
	queueremoval(6069);
	queueremoval(16226);
	queueremoval(6072);
	queueremoval(16227);
	queueremoval(6074);
	queueremoval(16228);
	pushres(initializeanything((size_t []) {s,s,s,u,c,u},6),permarray[17],(size_t []) {s,s,s,u,c,u},NULL,6,1.0,0);
	//x40483
	leftlookupandpush(17184,t2hat_13,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(10716),retrieveres(9131),retrieveres(11662),retrieveres(11719),retrieveres(9679),retrieveres(9962),retrieveres(11615),retrieveres(6583),retrieveres(16391),retrieveres(16392),retrieveres(16393)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[9],transarray[29],transarray[28],transarray[29],transarray[30],transarray[6],transarray[9],transarray[31],transarray[9]},NULL,11),3,1,1);
	queueremoval(10716);
	queueremoval(9131);
	queueremoval(11662);
	queueremoval(11719);
	queueremoval(9679);
	queueremoval(9962);
	queueremoval(11615);
	queueremoval(6583);
	queueremoval(16391);
	queueremoval(16392);
	queueremoval(16393);
	pushres(initializeanything((size_t []) {c,u,c,s,s,s},6),NULL,(size_t []) {c,u,c,s,s,s},NULL,6,1.0,0);
	//x45954
	leftlookupandpush(17185,t3_0,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5792),retrieveres(5793),gcupc,retrieveres(6216),retrieveres(16798),retrieveres(5780),retrieveres(16799),retrieveres(5782),retrieveres(16800),retrieveres(5784),retrieveres(16801),retrieveres(7212)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3],transarray[106],transarray[191],transarray[191],transarray[191],transarray[191],transarray[191],transarray[191],transarray[191],transarray[191]},NULL,12),1,0,1);
	queueremoval(5792);
	queueremoval(5793);
	queueremoval(6216);
	queueremoval(16798);
	queueremoval(5780);
	queueremoval(16799);
	queueremoval(5782);
	queueremoval(16800);
	queueremoval(5784);
	queueremoval(16801);
	queueremoval(7212);
	pushres(initializeanything((size_t []) {s,s,s,u,c,u},6),NULL,(size_t []) {s,s,s,u,c,u},NULL,6,1.0,0);
	//x31662
	pushlhs(t2hat_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(16006),retrieveres(16007),retrieveres(16008),ghpch,retrieveres(11871),retrieveres(10320),retrieveres(9868),retrieveres(8415),retrieveres(8442),retrieveres(8147),retrieveres(16009),retrieveres(9867)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[2],transarray[8],transarray[4],transarray[4],transarray[4],transarray[86],transarray[86],transarray[86],transarray[92],transarray[124]},NULL,12),0,0,1);
	queueremoval(16006);
	queueremoval(16007);
	queueremoval(16008);
	queueremoval(11871);
	queueremoval(10320);
	queueremoval(9868);
	queueremoval(8415);
	queueremoval(8442);
	queueremoval(8147);
	queueremoval(16009);
	queueremoval(9867);
	pushres(initializeanything((size_t []) {c,s,u,s,s,c},6),permarray[3],(size_t []) {c,s,u,s,s,c},NULL,6,1.0,0);
	//x35108
	leftlookupandpush(17159,t2hat_0,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gpuhp,retrieveres(16065),retrieveres(11777),retrieveres(8532),retrieveres(11855),retrieveres(16066),retrieveres(16067),retrieveres(9079),retrieveres(8384),retrieveres(8153),retrieveres(8148),retrieveres(16068)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4],transarray[4],transarray[11],transarray[11],transarray[11],transarray[4],transarray[10],transarray[10],transarray[10],NULL},NULL,12),2,1,1);
	queueremoval(16065);
	queueremoval(11777);
	queueremoval(8532);
	queueremoval(11855);
	queueremoval(16066);
	queueremoval(16067);
	queueremoval(9079);
	queueremoval(8384);
	queueremoval(8153);
	queueremoval(8148);
	queueremoval(16068);
	pushres(initializeanything((size_t []) {s,c,u,s,u,s},6),permarray[9],(size_t []) {s,c,u,s,u,s},NULL,6,1.0,0);
	//x45914
	leftlookupandpush(17068,t2hat_0,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9885),retrieveres(10189),retrieveres(16785),retrieveres(16786),retrieveres(16787),gcuch,retrieveres(8376),retrieveres(9713),retrieveres(10643),retrieveres(8176),retrieveres(9702),retrieveres(8557)},(double []) {1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[15],transarray[15],transarray[67],transarray[3],transarray[82],transarray[92],transarray[92],transarray[82],transarray[92],transarray[92]},NULL,12),0,0,1);
	queueremoval(9885);
	queueremoval(10189);
	queueremoval(16785);
	queueremoval(16786);
	queueremoval(16787);
	queueremoval(8376);
	queueremoval(9713);
	queueremoval(10643);
	queueremoval(8176);
	queueremoval(9702);
	queueremoval(8557);
	pushres(initializeanything((size_t []) {s,s,u,c,s,u},6),NULL,(size_t []) {s,s,u,c,s,u},NULL,6,1.0,0);
	//x35107
	pushlhs(t2hat_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpuhu,retrieveres(15437),retrieveres(11395),retrieveres(8531),retrieveres(11675),retrieveres(15438),retrieveres(16062),retrieveres(16063),retrieveres(9078),retrieveres(8357),retrieveres(16064),retrieveres(11049)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4],transarray[4],transarray[11],transarray[11],transarray[11],transarray[14],transarray[4],transarray[10],NULL,transarray[14]},NULL,12),2,1,1);
	queueremoval(8531);
	queueremoval(16062);
	queueremoval(16063);
	queueremoval(9078);
	queueremoval(8357);
	queueremoval(16064);
	queueremoval(11049);
	pushres(initializeanything((size_t []) {s,c,u,s,u,s},6),permarray[9],(size_t []) {s,c,u,s,u,s},NULL,6,1.0,0);
	//x35112
	leftlookupandpush(17154,t2_13,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {guphu,retrieveres(15454),retrieveres(15455),retrieveres(16070),retrieveres(11561),retrieveres(15456),retrieveres(16071),retrieveres(16072),retrieveres(16073),retrieveres(8359),retrieveres(10875),retrieveres(10709)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4],transarray[4],transarray[10],transarray[10],transarray[10],transarray[4],transarray[14],transarray[11],transarray[2],transarray[4]},NULL,12),2,1,1);
	queueremoval(16070);
	queueremoval(16071);
	queueremoval(16072);
	queueremoval(16073);
	queueremoval(8359);
	queueremoval(10875);
	queueremoval(10709);
	pushres(initializeanything((size_t []) {s,c,u,u,s,s},6),permarray[6],(size_t []) {s,c,u,u,s,s},NULL,6,1.0,0);
	//x20120
	leftlookupandpush(15185,t2_37,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15086),retrieveres(15087),gauccp,retrieveres(8957),retrieveres(15088),retrieveres(15089),retrieveres(15090),retrieveres(15091),retrieveres(15092),retrieveres(15093),retrieveres(15094),retrieveres(15095)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[2],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,12),1,1,1);
	queueremoval(15086);
	queueremoval(15087);
	queueremoval(8957);
	queueremoval(15088);
	queueremoval(15089);
	queueremoval(15090);
	queueremoval(15091);
	queueremoval(15092);
	queueremoval(15093);
	queueremoval(15094);
	queueremoval(15095);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x20158
	leftlookupandpush(14898,t2_13,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15199),retrieveres(15200),gauhcu,retrieveres(8959),retrieveres(15201),retrieveres(15202),retrieveres(15203),retrieveres(15204),retrieveres(15205),retrieveres(15206),retrieveres(15207),retrieveres(15208)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[2],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,12),1,1,1);
	queueremoval(15199);
	queueremoval(15200);
	queueremoval(8959);
	queueremoval(15201);
	queueremoval(15202);
	queueremoval(15203);
	queueremoval(15204);
	queueremoval(15205);
	queueremoval(15206);
	queueremoval(15207);
	queueremoval(15208);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x31613
	leftlookupandpush(16798,t2_50,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15903),retrieveres(15904),retrieveres(15905),retrieveres(15906),retrieveres(10855),retrieveres(9040),retrieveres(11564),retrieveres(11805),retrieveres(9861),retrieveres(9663),retrieveres(11678)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[64],transarray[224],transarray[225],transarray[224],transarray[226],transarray[226],transarray[227],transarray[224],transarray[227],transarray[237],transarray[229]},NULL,11),1,0,1);
	queueremoval(15903);
	queueremoval(15904);
	queueremoval(15905);
	queueremoval(15906);
	queueremoval(10855);
	queueremoval(9040);
	queueremoval(11564);
	queueremoval(11805);
	queueremoval(9861);
	queueremoval(9663);
	queueremoval(11678);
	pushres(initializeanything((size_t []) {c,u,s,s,s,c},6),permarray[3],(size_t []) {c,u,s,s,s,c},NULL,6,1.0,0);
	//x31615
	leftlookupandpush(16799,t2_49,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15910),retrieveres(15911),retrieveres(15912),retrieveres(15913),retrieveres(10856),retrieveres(9042),retrieveres(11568),retrieveres(11935),retrieveres(9864),retrieveres(10539),retrieveres(11683)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[64],transarray[224],transarray[225],transarray[224],transarray[226],transarray[226],transarray[227],transarray[224],transarray[227],transarray[237],transarray[229]},NULL,11),1,0,1);
	queueremoval(15910);
	queueremoval(15911);
	queueremoval(15912);
	queueremoval(15913);
	queueremoval(10856);
	queueremoval(9042);
	queueremoval(11568);
	queueremoval(11935);
	queueremoval(9864);
	queueremoval(10539);
	queueremoval(11683);
	pushres(initializeanything((size_t []) {c,u,s,s,s,c},6),permarray[3],(size_t []) {c,u,s,s,s,c},NULL,6,1.0,0);
	//x31634
	leftlookupandpush(16800,t2_41,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11786),retrieveres(15940),retrieveres(15941),retrieveres(15942),retrieveres(15943),retrieveres(10858),retrieveres(9050),retrieveres(11688),retrieveres(11880),retrieveres(10140),retrieveres(9956)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[42],transarray[93],transarray[94],transarray[93],transarray[30],transarray[30],transarray[69],transarray[93],transarray[69],transarray[236]},NULL,11),3,1,1);
	queueremoval(11786);
	queueremoval(15940);
	queueremoval(15941);
	queueremoval(15942);
	queueremoval(15943);
	queueremoval(10858);
	queueremoval(9050);
	queueremoval(11688);
	queueremoval(11880);
	queueremoval(10140);
	queueremoval(9956);
	pushres(initializeanything((size_t []) {c,u,c,s,s,s},6),permarray[16],(size_t []) {c,u,c,s,s,s},NULL,6,1.0,0);
	//x40451
	leftlookupandpush(17195,t2_50,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(10928),retrieveres(9115),retrieveres(11566),retrieveres(11807),retrieveres(9862),retrieveres(9664),retrieveres(11862),retrieveres(16333),retrieveres(16334),retrieveres(16335),retrieveres(16336)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[9],transarray[29],transarray[9],transarray[44],transarray[30],transarray[6],transarray[9],transarray[31],transarray[9]},NULL,11),3,1,1);
	queueremoval(10928);
	queueremoval(9115);
	queueremoval(11566);
	queueremoval(11807);
	queueremoval(9862);
	queueremoval(9664);
	queueremoval(11862);
	queueremoval(16333);
	queueremoval(16334);
	queueremoval(16335);
	queueremoval(16336);
	pushres(initializeanything((size_t []) {c,u,c,s,s,s},6),NULL,(size_t []) {c,u,c,s,s,s},NULL,6,1.0,0);
	//x40453
	leftlookupandpush(17196,t2_49,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(10929),retrieveres(9117),retrieveres(11570),retrieveres(11936),retrieveres(9865),retrieveres(10541),retrieveres(11868),retrieveres(16340),retrieveres(16341),retrieveres(16342),retrieveres(16343)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[9],transarray[29],transarray[9],transarray[44],transarray[30],transarray[6],transarray[9],transarray[31],transarray[9]},NULL,11),3,1,1);
	queueremoval(10929);
	queueremoval(9117);
	queueremoval(11570);
	queueremoval(11936);
	queueremoval(9865);
	queueremoval(10541);
	queueremoval(11868);
	queueremoval(16340);
	queueremoval(16341);
	queueremoval(16342);
	queueremoval(16343);
	pushres(initializeanything((size_t []) {c,u,c,s,s,s},6),NULL,(size_t []) {c,u,c,s,s,s},NULL,6,1.0,0);
	//x40482
	leftlookupandpush(17197,t2_41,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(10932),retrieveres(9130),retrieveres(11691),retrieveres(11882),retrieveres(10142),retrieveres(9958),retrieveres(11904),retrieveres(16387),retrieveres(16388),retrieveres(16389),retrieveres(16390)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[9],transarray[29],transarray[9],transarray[44],transarray[30],transarray[6],transarray[9],transarray[31],transarray[9]},NULL,11),3,1,1);
	queueremoval(10932);
	queueremoval(9130);
	queueremoval(11691);
	queueremoval(11882);
	queueremoval(10142);
	queueremoval(9958);
	queueremoval(11904);
	queueremoval(16387);
	queueremoval(16388);
	queueremoval(16389);
	queueremoval(16390);
	pushres(initializeanything((size_t []) {c,u,c,s,s,s},6),NULL,(size_t []) {c,u,c,s,s,s},NULL,6,1.0,0);
	//x20171
	leftlookupandpush(17183,t2hat_2,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3619),retrieveres(14729),ghuuc,retrieveres(10098),retrieveres(15240),retrieveres(15241),retrieveres(15242),retrieveres(15243),retrieveres(15244),retrieveres(15245),retrieveres(15246),retrieveres(15247)},(double []) {-1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3],transarray[106],transarray[191],transarray[191],transarray[191],transarray[191],transarray[191],transarray[191],transarray[191],transarray[191]},NULL,12),1,0,1);
	queueremoval(10098);
	queueremoval(15240);
	queueremoval(15241);
	queueremoval(15242);
	queueremoval(15243);
	queueremoval(15244);
	queueremoval(15245);
	queueremoval(15246);
	queueremoval(15247);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x8062
	leftlookupandpush(17096,t2_0,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(13710),retrieveres(13711),gauhcp,retrieveres(8873),retrieveres(13712),retrieveres(13713),retrieveres(13714),retrieveres(13715),retrieveres(13716),retrieveres(13717),retrieveres(13718),retrieveres(13719)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[2],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,12),1,1,1);
	queueremoval(13710);
	queueremoval(13711);
	queueremoval(8873);
	queueremoval(13712);
	queueremoval(13713);
	queueremoval(13714);
	queueremoval(13715);
	queueremoval(13716);
	queueremoval(13717);
	queueremoval(13718);
	queueremoval(13719);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x11889
	leftlookupandpush(17142,t2_40,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2471),retrieveres(2472),retrieveres(14192),gcuhu,retrieveres(10560),retrieveres(14193),retrieveres(14194),retrieveres(14195),retrieveres(14196),retrieveres(14197),retrieveres(14198),retrieveres(14199)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4],transarray[2],NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,12),1,1,1);
	queueremoval(14192);
	queueremoval(14193);
	queueremoval(14194);
	queueremoval(14195);
	queueremoval(14196);
	queueremoval(14197);
	queueremoval(14198);
	queueremoval(14199);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x20078
	pushlhs(t2_41,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(14013),retrieveres(13789),retrieveres(13790),retrieveres(14014),retrieveres(14015),retrieveres(13791),retrieveres(13792),retrieveres(14920),retrieveres(14921),retrieveres(14922),retrieveres(14923)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,11),0,1,1);
	queueremoval(14920);
	queueremoval(14921);
	queueremoval(14922);
	queueremoval(14923);
	pushres(initializeanything((size_t []) {c,c,u,u},4),NULL,(size_t []) {c,c,u,u},NULL,4,1.0,0);
	//x20079
	pushlhs(t2_41,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(14016),retrieveres(13252),retrieveres(13253),retrieveres(14017),retrieveres(14018),retrieveres(13254),retrieveres(13255),retrieveres(14924),retrieveres(14925),retrieveres(14926),retrieveres(14927)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,11),0,1,1);
	queueremoval(14924);
	queueremoval(14925);
	queueremoval(14926);
	queueremoval(14927);
	pushres(initializeanything((size_t []) {c,c,u,u},4),NULL,(size_t []) {c,c,u,u},NULL,4,1.0,0);
	//x20170
	leftlookupandpush(17194,t2_13,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(14252),retrieveres(14253),gauhcu,retrieveres(8908),retrieveres(14254),retrieveres(14255),retrieveres(14256),retrieveres(14257),retrieveres(14258),retrieveres(14259),retrieveres(15238),retrieveres(15239)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[2],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,12),1,1,1);
	queueremoval(15238);
	queueremoval(15239);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x11902
	leftlookupandpush(14872,t2hat_0,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3198),retrieveres(3199),gcupc,retrieveres(3200),retrieveres(14217),retrieveres(3202),retrieveres(14218),retrieveres(3204),retrieveres(14219),retrieveres(3207),retrieveres(14220),retrieveres(3287)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3],transarray[106],transarray[191],transarray[191],transarray[191],transarray[191],transarray[191],transarray[191],transarray[191],transarray[191]},NULL,12),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x20132
	leftlookupandpush(17182,t2hat_10,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3198),retrieveres(3199),gcupc,retrieveres(3200),retrieveres(14217),retrieveres(3202),retrieveres(14218),retrieveres(3204),retrieveres(14219),retrieveres(3207),retrieveres(14220),retrieveres(3287)},(double []) {-1.0,-1.0,1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3],transarray[106],transarray[191],transarray[191],transarray[191],transarray[191],transarray[191],transarray[191],transarray[191],transarray[191]},NULL,12),1,0,1);
	queueremoval(3198);
	queueremoval(3199);
	queueremoval(3200);
	queueremoval(14217);
	queueremoval(3202);
	queueremoval(14218);
	queueremoval(3204);
	queueremoval(14219);
	queueremoval(3207);
	queueremoval(14220);
	queueremoval(3287);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x11901
	leftlookupandpush(14871,t2_12,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(14207),retrieveres(14208),gauccp,retrieveres(8906),retrieveres(14209),retrieveres(14210),retrieveres(14211),retrieveres(14212),retrieveres(14213),retrieveres(14214),retrieveres(14215),retrieveres(14216)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[2],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,12),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x20131
	leftlookupandpush(17193,t2_37,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(14207),retrieveres(14208),gauccp,retrieveres(8906),retrieveres(14209),retrieveres(14210),retrieveres(14211),retrieveres(14212),retrieveres(14213),retrieveres(14214),retrieveres(14215),retrieveres(14216)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[2],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,12),1,1,1);
	queueremoval(14215);
	queueremoval(14216);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x28030
	leftlookupandpush(17181,t2hat_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4724),retrieveres(11608),retrieveres(4726),retrieveres(9645),retrieveres(4727),retrieveres(11636),retrieveres(1503),retrieveres(8740),retrieveres(4729),retrieveres(4730)},(double []) {-1.0,1.0,-1.0,1.0,-1.0,1.0,-1.0,1.0,-1.0,-1.0},(size_t *[]) {NULL,transarray[29],transarray[23],transarray[29],transarray[49],transarray[33],transarray[49],transarray[33],transarray[29],NULL},NULL,10),3,1,1);
	queueremoval(4724);
	queueremoval(11608);
	queueremoval(4726);
	queueremoval(9645);
	queueremoval(4727);
	queueremoval(11636);
	queueremoval(1503);
	queueremoval(8740);
	queueremoval(4729);
	queueremoval(4730);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,1.0,0);
	//x28032
	leftlookupandpush(17179,t2hat_17,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11822),retrieveres(11710),retrieveres(4733),retrieveres(9951),retrieveres(11756),retrieveres(11641),retrieveres(4740),retrieveres(9249),retrieveres(4744),retrieveres(4745)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[29],transarray[23],transarray[29],transarray[49],transarray[33],transarray[49],transarray[33],transarray[29],NULL},NULL,10),3,1,1);
	queueremoval(11822);
	queueremoval(11710);
	queueremoval(4733);
	queueremoval(9951);
	queueremoval(11756);
	queueremoval(11641);
	queueremoval(4740);
	queueremoval(9249);
	queueremoval(4744);
	queueremoval(4745);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,1.0,0);
	//x28070
	leftlookupandpush(17186,t2hat_13,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11658),retrieveres(11715),retrieveres(4826),retrieveres(9959),retrieveres(11946),retrieveres(11613),retrieveres(4833),retrieveres(9316),retrieveres(4837),retrieveres(4838)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[29],transarray[23],transarray[29],transarray[49],transarray[33],transarray[49],transarray[33],transarray[29],NULL},NULL,10),3,1,1);
	queueremoval(11658);
	queueremoval(11715);
	queueremoval(4826);
	queueremoval(9959);
	queueremoval(11946);
	queueremoval(11613);
	queueremoval(4833);
	queueremoval(9316);
	queueremoval(4837);
	queueremoval(4838);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,1.0,0);
	//x6157
	leftlookupandpush(17075,t2_0,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2368),retrieveres(2369),retrieveres(2519),ghuhp,retrieveres(2370),retrieveres(2371),retrieveres(2372),retrieveres(2373),retrieveres(2374),retrieveres(2375),retrieveres(2376)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4],transarray[2],NULL,NULL,NULL,NULL,NULL,NULL},NULL,11),1,1,1);
	queueremoval(2371);
	queueremoval(2372);
	queueremoval(2373);
	queueremoval(2374);
	queueremoval(2375);
	queueremoval(2376);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x45864
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(16667),retrieveres(9185),retrieveres(11278),retrieveres(9888),retrieveres(10974),retrieveres(9186),retrieveres(16668),retrieveres(16669),retrieveres(16670),retrieveres(7756)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[6],transarray[6],transarray[34],transarray[34],transarray[63],transarray[63],transarray[64],transarray[62],transarray[62],transarray[141]},NULL,10),0,0,1);
	queueremoval(16667);
	queueremoval(9185);
	queueremoval(11278);
	queueremoval(9888);
	queueremoval(10974);
	queueremoval(9186);
	queueremoval(16668);
	queueremoval(16669);
	queueremoval(16670);
	queueremoval(7756);
	pushres(initializeanything((size_t []) {u,c,s,s,s,u},6),NULL,(size_t []) {u,c,s,s,s,u},NULL,6,1.0,0);
	//x40412
	leftlookupandpush(17189,t2hat_0,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gppcp,retrieveres(8380),retrieveres(8345),retrieveres(8089),retrieveres(11440),retrieveres(16273),retrieveres(9876),retrieveres(16274),retrieveres(8192),retrieveres(16275),retrieveres(9621)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4],transarray[4],transarray[5],NULL,transarray[5],NULL,transarray[10],transarray[11],NULL},NULL,11),2,1,1);
	queueremoval(8380);
	queueremoval(8345);
	queueremoval(8089);
	queueremoval(11440);
	queueremoval(16273);
	queueremoval(9876);
	queueremoval(16274);
	queueremoval(8192);
	queueremoval(16275);
	queueremoval(9621);
	pushres(initializeanything((size_t []) {s,c,u,s,s,c},6),NULL,(size_t []) {s,c,u,s,s,c},NULL,6,1.0,0);
	//x45987
	pushlhs(t2hat_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11454),retrieveres(9887),retrieveres(8288),retrieveres(16835),retrieveres(16836),retrieveres(16837),retrieveres(11070),ghuhh,retrieveres(8423),retrieveres(8106),retrieveres(8096)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[10],transarray[15],transarray[67],transarray[67],transarray[67],transarray[3],transarray[82],transarray[82],transarray[82]},NULL,11),0,0,1);
	queueremoval(11454);
	queueremoval(9887);
	queueremoval(8288);
	queueremoval(16835);
	queueremoval(16836);
	queueremoval(16837);
	queueremoval(11070);
	queueremoval(8423);
	queueremoval(8106);
	queueremoval(8096);
	pushres(initializeanything((size_t []) {c,s,u,s,s,u},6),NULL,(size_t []) {c,s,u,s,s,u},NULL,6,1.0,0);
	//x40481
	pushlhs(t2_36,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(16384),retrieveres(16385),retrieveres(8123),retrieveres(9853),retrieveres(16386),gcuch,retrieveres(8241),retrieveres(9308),retrieveres(10616),retrieveres(10221),retrieveres(8544)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[92],transarray[86],transarray[86],transarray[8],transarray[4],transarray[66],transarray[66],transarray[66],transarray[66]},NULL,11),0,0,1);
	queueremoval(16384);
	queueremoval(16385);
	queueremoval(8123);
	queueremoval(9853);
	queueremoval(16386);
	queueremoval(8241);
	queueremoval(9308);
	queueremoval(10616);
	queueremoval(10221);
	queueremoval(8544);
	pushres(initializeanything((size_t []) {c,s,s,s,u,c},6),NULL,(size_t []) {c,s,s,s,u,c},NULL,6,1.0,0);
	//x45842
	leftlookupandpush(17103,t2_4,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gpucu,retrieveres(9182),retrieveres(9183),retrieveres(16598),retrieveres(8275),retrieveres(9265),retrieveres(10543),retrieveres(16599),retrieveres(10597),retrieveres(8552),retrieveres(8128)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4],NULL,transarray[10],transarray[4],transarray[4],NULL,transarray[4],transarray[4],transarray[11]},NULL,11),2,1,1);
	queueremoval(9182);
	queueremoval(9183);
	queueremoval(16598);
	queueremoval(8275);
	queueremoval(9265);
	queueremoval(10543);
	queueremoval(16599);
	queueremoval(10597);
	queueremoval(8552);
	queueremoval(8128);
	pushres(initializeanything((size_t []) {s,s,u,s,u,c},6),NULL,(size_t []) {s,s,u,s,u,c},NULL,6,1.0,0);
	//x40521
	pushlhs(t2hat_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(16498),retrieveres(11443),retrieveres(8193),retrieveres(8419),retrieveres(16499),retrieveres(16500),ghphc,retrieveres(11444),retrieveres(9551),retrieveres(8283),retrieveres(8830)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[81],transarray[82],transarray[82],transarray[82],transarray[11],transarray[4],transarray[4],transarray[4],transarray[65]},NULL,11),0,0,1);
	queueremoval(16498);
	queueremoval(11443);
	queueremoval(8193);
	queueremoval(8419);
	queueremoval(16499);
	queueremoval(16500);
	queueremoval(11444);
	queueremoval(9551);
	queueremoval(8283);
	queueremoval(8830);
	pushres(initializeanything((size_t []) {c,s,u,s,s,c},6),NULL,(size_t []) {c,s,u,s,s,c},NULL,6,1.0,0);
	//x45829
	leftlookupandpush(17216,t2hat_0,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {guphp,retrieveres(16574),retrieveres(11269),retrieveres(8549),retrieveres(11446),retrieveres(8388),retrieveres(9882),retrieveres(16575),retrieveres(8287),retrieveres(16576),retrieveres(10753)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4],transarray[4],transarray[10],transarray[11],transarray[10],transarray[11],transarray[10],transarray[11],transarray[4]},NULL,11),2,1,1);
	queueremoval(16574);
	queueremoval(11269);
	queueremoval(8549);
	queueremoval(11446);
	queueremoval(8388);
	queueremoval(9882);
	queueremoval(16575);
	queueremoval(8287);
	queueremoval(16576);
	queueremoval(10753);
	pushres(initializeanything((size_t []) {s,c,u,u,s,s},6),NULL,(size_t []) {s,c,u,u,s,s},NULL,6,1.0,0);
	//x28029
	leftlookupandpush(17198,t2_50,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11563),retrieveres(11804),retrieveres(9860),retrieveres(9662),retrieveres(11677),retrieveres(11859),retrieveres(8997),retrieveres(8758),retrieveres(15593),retrieveres(15594)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[29],NULL,transarray[44],transarray[49],transarray[33],transarray[49],transarray[33],transarray[29],NULL},NULL,10),3,1,1);
	queueremoval(11563);
	queueremoval(11804);
	queueremoval(9860);
	queueremoval(9662);
	queueremoval(11677);
	queueremoval(11859);
	queueremoval(8997);
	queueremoval(8758);
	queueremoval(15593);
	queueremoval(15594);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,1.0,0);
	//x27972
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11225),retrieveres(15392),retrieveres(9475),retrieveres(8975),retrieveres(15393),retrieveres(15394),retrieveres(10294),retrieveres(10107),retrieveres(15395),retrieveres(15396)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[29],transarray[23],transarray[29],transarray[49],transarray[33],transarray[49],transarray[33],transarray[29],NULL},NULL,10),4,1,1);
	queueremoval(11225);
	queueremoval(15392);
	queueremoval(9475);
	queueremoval(8975);
	queueremoval(15393);
	queueremoval(15394);
	queueremoval(10294);
	queueremoval(10107);
	queueremoval(15395);
	queueremoval(15396);
	pushres(initializeanything((size_t []) {c,s,s,s,s,u},6),NULL,(size_t []) {c,s,s,s,s,u},NULL,6,1.0,0);
	//x28031
	leftlookupandpush(17199,t2_49,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11567),retrieveres(11933),retrieveres(9863),retrieveres(10538),retrieveres(11682),retrieveres(11866),retrieveres(9495),retrieveres(9257),retrieveres(15595),retrieveres(15596)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[29],NULL,transarray[44],transarray[49],transarray[33],transarray[49],transarray[33],transarray[29],NULL},NULL,10),3,1,1);
	queueremoval(11567);
	queueremoval(11933);
	queueremoval(9863);
	queueremoval(10538);
	queueremoval(11682);
	queueremoval(11866);
	queueremoval(9495);
	queueremoval(9257);
	queueremoval(15595);
	queueremoval(15596);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,1.0,0);
	//x28069
	leftlookupandpush(17200,t2_41,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11687),retrieveres(11878),retrieveres(10139),retrieveres(9955),retrieveres(11785),retrieveres(11901),retrieveres(9501),retrieveres(10219),retrieveres(15640),retrieveres(15641)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[29],NULL,transarray[44],transarray[49],transarray[33],transarray[49],transarray[33],transarray[29],NULL},NULL,10),3,1,1);
	queueremoval(11687);
	queueremoval(11878);
	queueremoval(10139);
	queueremoval(9955);
	queueremoval(11785);
	queueremoval(11901);
	queueremoval(9501);
	queueremoval(10219);
	queueremoval(15640);
	queueremoval(15641);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,1.0,0);
	//x28122
	pushlhs(t2_1,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8310),retrieveres(15764),retrieveres(15765),retrieveres(15766),retrieveres(15767),retrieveres(8448),ghphc,retrieveres(11873),retrieveres(15768),retrieveres(8185),retrieveres(10632)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[65],transarray[65],transarray[5],transarray[66],transarray[67],transarray[67],transarray[14],transarray[10]},NULL,11),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,c,s,s},6),NULL,(size_t []) {s,s,u,c,s,s},NULL,6,1.0,0);
	//x45990
	pushlhs(t2_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8310),retrieveres(15764),retrieveres(15765),retrieveres(15766),retrieveres(15767),retrieveres(8448),ghphc,retrieveres(11873),retrieveres(15768),retrieveres(8185),retrieveres(10632)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[65],transarray[65],transarray[5],transarray[66],transarray[67],transarray[67],transarray[14],transarray[10]},NULL,11),2,1,1);
	queueremoval(8310);
	queueremoval(15764);
	queueremoval(15765);
	queueremoval(15766);
	queueremoval(15767);
	queueremoval(8448);
	queueremoval(11873);
	queueremoval(15768);
	queueremoval(8185);
	queueremoval(10632);
	pushres(initializeanything((size_t []) {s,u,u,c,s,s},6),NULL,(size_t []) {s,u,u,c,s,s},NULL,6,1.0,0);
	//x27997
	leftlookupandpush(17124,t2_1,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gppcp,retrieveres(8294),retrieveres(15480),retrieveres(15481),retrieveres(11856),retrieveres(15482),retrieveres(15483),retrieveres(15484),retrieveres(8202),retrieveres(8447),retrieveres(10630)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4],transarray[4],NULL,transarray[5],NULL,transarray[5],transarray[11],transarray[10],transarray[2]},NULL,11),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s,s,c},6),NULL,(size_t []) {s,s,u,s,s,c},NULL,6,1.0,0);
	//x40435
	pushlhs(t2_12,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gppcp,retrieveres(8294),retrieveres(15480),retrieveres(15481),retrieveres(11856),retrieveres(15482),retrieveres(15483),retrieveres(15484),retrieveres(8202),retrieveres(8447),retrieveres(10630)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4],transarray[4],NULL,transarray[5],NULL,transarray[5],transarray[11],transarray[10],transarray[2]},NULL,11),2,1,1);
	queueremoval(8294);
	queueremoval(15480);
	queueremoval(15481);
	queueremoval(11856);
	queueremoval(15482);
	queueremoval(15483);
	queueremoval(15484);
	queueremoval(8202);
	queueremoval(8447);
	queueremoval(10630);
	pushres(initializeanything((size_t []) {s,c,u,s,s,c},6),NULL,(size_t []) {s,c,u,s,s,c},NULL,6,1.0,0);
	//x45989
	pushlhs(t2_12,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11692),retrieveres(15759),retrieveres(15760),retrieveres(15761),retrieveres(15762),retrieveres(8712),retrieveres(11922),ghuhh,retrieveres(8369),retrieveres(15763),retrieveres(16239)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[65],transarray[5],transarray[5],transarray[5],transarray[66],transarray[14],transarray[14],transarray[14]},NULL,11),2,1,1);
	queueremoval(16239);
	pushres(initializeanything((size_t []) {c,u,s,s,s,u},6),NULL,(size_t []) {c,u,s,s,s,u},NULL,6,1.0,0);
	//x28125
	leftlookupandpush(17214,t2_0,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1574),retrieveres(4244),retrieveres(4245),retrieveres(4246),retrieveres(1367),retrieveres(4247),retrieveres(4248),retrieveres(5574),retrieveres(4249)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[31],NULL,NULL,transarray[69],transarray[12],NULL,transarray[46],NULL},NULL,9),3,1,1);
	queueremoval(1574);
	queueremoval(4244);
	queueremoval(4245);
	queueremoval(4246);
	queueremoval(1367);
	queueremoval(4247);
	queueremoval(4248);
	queueremoval(5574);
	queueremoval(4249);
	pushres(initializeanything((size_t []) {s,s,s,c,s,u},6),NULL,(size_t []) {s,s,s,c,s,u},NULL,6,1.0,0);
	//x1868
	leftlookupandpush(17141,t2hat_0,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fhp,retrieveres(12576),retrieveres(12577),retrieveres(1623),retrieveres(12578),retrieveres(12579),retrieveres(1626),retrieveres(1627),retrieveres(1628),retrieveres(1629)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),1,0,1);
	queueremoval(12576);
	queueremoval(12577);
	queueremoval(1623);
	queueremoval(12578);
	queueremoval(12579);
	queueremoval(1626);
	queueremoval(1627);
	queueremoval(1628);
	queueremoval(1629);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x9877
	leftlookupandpush(8590,t3_24,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {fcp,retrieveres(13907),retrieveres(13908),retrieveres(1819),retrieveres(13909),retrieveres(2851),retrieveres(1822),retrieveres(1929),retrieveres(1930),retrieveres(1825)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),1,0,1);
	queueremoval(1929);
	queueremoval(1930);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x45905
	pushlhs(t2hat_10,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11585),retrieveres(10188),retrieveres(8286),retrieveres(16724),retrieveres(11453),retrieveres(16725),retrieveres(11058),gcuhh,retrieveres(8365),retrieveres(8094)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[10],transarray[15],transarray[67],transarray[67],transarray[67],transarray[3],transarray[82],transarray[82]},NULL,10),0,0,1);
	queueremoval(11585);
	queueremoval(10188);
	queueremoval(8286);
	queueremoval(16724);
	queueremoval(11453);
	queueremoval(16725);
	queueremoval(11058);
	queueremoval(8365);
	queueremoval(8094);
	pushres(initializeanything((size_t []) {c,s,u,s,s,u},6),NULL,(size_t []) {c,s,u,s,s,u},NULL,6,1.0,0);
	//x45837
	leftlookupandpush(17163,t2_10,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gpuhp,retrieveres(16585),retrieveres(16586),retrieveres(16587),retrieveres(11447),retrieveres(8296),retrieveres(16588),retrieveres(8136),retrieveres(16589),retrieveres(8138)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4],transarray[4],transarray[11],transarray[10],transarray[11],transarray[10],transarray[11],transarray[10]},NULL,10),2,1,1);
	queueremoval(16585);
	queueremoval(16586);
	queueremoval(16587);
	queueremoval(11447);
	queueremoval(8296);
	queueremoval(16588);
	queueremoval(8136);
	queueremoval(16589);
	queueremoval(8138);
	pushres(initializeanything((size_t []) {s,c,u,s,u,s},6),NULL,(size_t []) {s,c,u,s,u,s},NULL,6,1.0,0);
	//x40522
	pushlhs(t2_10,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(16501),retrieveres(16502),retrieveres(16503),retrieveres(8312),retrieveres(8351),retrieveres(8137),ghpch,retrieveres(11445),retrieveres(16504),retrieveres(16505)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[92],transarray[86],transarray[86],transarray[86],transarray[8],transarray[4],transarray[4],transarray[4]},NULL,10),0,0,1);
	queueremoval(16501);
	queueremoval(16502);
	queueremoval(16503);
	queueremoval(8312);
	queueremoval(8351);
	queueremoval(8137);
	queueremoval(11445);
	queueremoval(16504);
	queueremoval(16505);
	pushres(initializeanything((size_t []) {c,s,u,s,s,c},6),NULL,(size_t []) {c,s,u,s,s,c},NULL,6,1.0,0);
	//x40410
	pushlhs(t2hat_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gppcu,retrieveres(8235),retrieveres(8236),retrieveres(11582),retrieveres(16269),retrieveres(9878),retrieveres(11441),retrieveres(8172),retrieveres(16270),retrieveres(9624)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4],transarray[5],NULL,transarray[5],NULL,transarray[10],transarray[11],NULL},NULL,10),2,1,1);
	queueremoval(8235);
	queueremoval(8236);
	queueremoval(11582);
	queueremoval(16269);
	queueremoval(9878);
	queueremoval(11441);
	queueremoval(8172);
	queueremoval(16270);
	queueremoval(9624);
	pushres(initializeanything((size_t []) {s,c,u,s,s,c},6),NULL,(size_t []) {s,c,u,s,s,c},NULL,6,1.0,0);
	//x40479
	pushlhs(t2hat_10,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(16380),retrieveres(11584),retrieveres(8191),retrieveres(8402),retrieveres(8406),gcphc,retrieveres(11261),retrieveres(9548),retrieveres(8240),retrieveres(8780)},(double []) {1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[81],transarray[82],transarray[82],transarray[11],transarray[4],transarray[4],transarray[4],transarray[65]},NULL,10),0,0,1);
	queueremoval(16380);
	queueremoval(11584);
	queueremoval(8191);
	queueremoval(8402);
	queueremoval(8406);
	queueremoval(11261);
	queueremoval(9548);
	queueremoval(8240);
	queueremoval(8780);
	pushres(initializeanything((size_t []) {c,s,u,s,s,c},6),NULL,(size_t []) {c,s,u,s,s,c},NULL,6,1.0,0);
	//x45839
	pushlhs(t2_12,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapuhp,retrieveres(15468),retrieveres(11230),retrieveres(8336),retrieveres(11779),retrieveres(8116),retrieveres(15469),retrieveres(8201),retrieveres(8620),retrieveres(11371)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[14],transarray[14],transarray[10],transarray[11],transarray[10],transarray[11],transarray[10],transarray[11],transarray[14]},NULL,10),2,1,1);
	queueremoval(8201);
	pushres(initializeanything((size_t []) {s,c,u,s,u,s},6),NULL,(size_t []) {s,c,u,s,u,s},NULL,6,1.0,0);
	//x40456
	leftlookupandpush(11949,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9118),retrieveres(8237),retrieveres(16349),retrieveres(8640),retrieveres(11808),retrieveres(11617),retrieveres(11937),retrieveres(10542),retrieveres(16350)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[5],transarray[2],NULL,transarray[2],transarray[5],transarray[191]},NULL,9),2,1,1);
	queueremoval(9118);
	queueremoval(8237);
	queueremoval(16349);
	queueremoval(8640);
	queueremoval(11808);
	queueremoval(11617);
	queueremoval(11937);
	queueremoval(10542);
	queueremoval(16350);
	pushres(initializeanything((size_t []) {s,u,s,c,c,s},6),NULL,(size_t []) {s,u,s,c,c,s},NULL,6,1.0,0);
	//x40455
	leftlookupandpush(11743,t2hat_5,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9541),retrieveres(8272),retrieveres(16347),retrieveres(8693),retrieveres(11606),retrieveres(11827),retrieveres(11802),retrieveres(10373),retrieveres(16348)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[65],transarray[2],transarray[2],NULL,transarray[2],transarray[2],transarray[124]},NULL,9),2,1,1);
	queueremoval(9541);
	queueremoval(8272);
	queueremoval(16347);
	queueremoval(8693);
	queueremoval(11606);
	queueremoval(11827);
	queueremoval(11802);
	queueremoval(10373);
	queueremoval(16348);
	pushres(initializeanything((size_t []) {s,s,u,c,c,s},6),NULL,(size_t []) {s,s,u,c,c,s},NULL,6,1.0,0);
	//x40480
	pushlhs(t2_37,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(16381),retrieveres(11442),retrieveres(16382),retrieveres(8278),retrieveres(8280),gcpch,retrieveres(11262),retrieveres(9129),retrieveres(16383),retrieveres(9549)},(double []) {1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[92],transarray[86],transarray[86],transarray[8],transarray[4],transarray[4],transarray[4],transarray[65]},NULL,10),0,0,1);
	queueremoval(16381);
	queueremoval(11442);
	queueremoval(16382);
	queueremoval(8278);
	queueremoval(8280);
	queueremoval(11262);
	queueremoval(9129);
	queueremoval(16383);
	queueremoval(9549);
	pushres(initializeanything((size_t []) {c,s,u,s,s,c},6),NULL,(size_t []) {c,s,u,s,s,c},NULL,6,1.0,0);
	//x45865
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(16671),retrieveres(9187),retrieveres(16672),retrieveres(10301),retrieveres(16673),retrieveres(10123),retrieveres(16674),retrieveres(16675),retrieveres(16676)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[29],transarray[29],transarray[52],transarray[52],transarray[53],transarray[51],transarray[51]},NULL,9),4,1,1);
	queueremoval(16671);
	queueremoval(9187);
	queueremoval(16672);
	queueremoval(10301);
	queueremoval(16673);
	queueremoval(10123);
	queueremoval(16674);
	queueremoval(16675);
	queueremoval(16676);
	pushres(initializeanything((size_t []) {u,c,s,s,s,u},6),NULL,(size_t []) {u,c,s,s,s,u},NULL,6,1.0,0);
	//x45902
	pushlhs(t2_76,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11283),retrieveres(9189),retrieveres(11492),retrieveres(9313),retrieveres(11865),retrieveres(9282),retrieveres(16701),retrieveres(16702),retrieveres(16703)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[108],transarray[108],transarray[193],transarray[193],transarray[168],transarray[168],transarray[196],transarray[45],transarray[45]},NULL,9),3,1,1);
	queueremoval(11283);
	queueremoval(9189);
	queueremoval(11492);
	queueremoval(9313);
	queueremoval(11865);
	queueremoval(9282);
	queueremoval(16701);
	queueremoval(16702);
	queueremoval(16703);
	pushres(initializeanything((size_t []) {u,u,c,s,s,s},6),NULL,(size_t []) {u,u,c,s,s,s},NULL,6,1.0,0);
	//x824
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fuu,retrieveres(12232),retrieveres(12233),retrieveres(12234),retrieveres(12235),retrieveres(12236),retrieveres(12237),retrieveres(12238),retrieveres(12239),retrieveres(12240)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(12236);
	queueremoval(12237);
	queueremoval(12238);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x1326
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fcc,retrieveres(12388),retrieveres(12389),retrieveres(12390),retrieveres(12391),retrieveres(12392),retrieveres(12393),retrieveres(12394),retrieveres(12395),retrieveres(12396)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	queueremoval(12388);
	queueremoval(12389);
	queueremoval(12390);
	queueremoval(12391);
	queueremoval(12392);
	queueremoval(12393);
	queueremoval(12394);
	queueremoval(12395);
	queueremoval(12396);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,1.0,0);
	//x1813
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fuu,retrieveres(12232),retrieveres(12233),retrieveres(12234),retrieveres(12235),retrieveres(12487),retrieveres(12488),retrieveres(12489),retrieveres(12239),retrieveres(12240)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(12232);
	queueremoval(12233);
	queueremoval(12234);
	queueremoval(12235);
	queueremoval(12487);
	queueremoval(12488);
	queueremoval(12489);
	queueremoval(12239);
	queueremoval(12240);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x6050
	pushlhs(t2_0,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpupp,retrieveres(10070),retrieveres(13314),retrieveres(13315),retrieveres(13316),retrieveres(13317),retrieveres(13318),retrieveres(11775),retrieveres(13319),retrieveres(13320)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],NULL,NULL,NULL,NULL,transarray[2],NULL,NULL,transarray[2]},NULL,10),1,1,1);
	queueremoval(13315);
	queueremoval(13317);
	queueremoval(13318);
	queueremoval(13319);
	queueremoval(13320);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x20127
	leftlookupandpush(17098,t2_40,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3284),retrieveres(14203),gucuc,retrieveres(10100),retrieveres(15127),retrieveres(15128),retrieveres(15129),retrieveres(15130),retrieveres(15131),retrieveres(15132)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[2],NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),1,1,1);
	queueremoval(15127);
	queueremoval(15128);
	queueremoval(15129);
	queueremoval(15130);
	queueremoval(15131);
	queueremoval(15132);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x1363
	leftlookupandpush(15516,t2hat_0,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fhu,retrieveres(12461),retrieveres(12462),retrieveres(12463),retrieveres(12464),retrieveres(12465),retrieveres(12466),retrieveres(1667),retrieveres(1668),retrieveres(1669)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1864
	leftlookupandpush(17201,t2hat_2,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fhu,retrieveres(12461),retrieveres(12462),retrieveres(12463),retrieveres(12464),retrieveres(12465),retrieveres(12466),retrieveres(1667),retrieveres(1668),retrieveres(1669)},(double []) {1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),1,0,1);
	queueremoval(12461);
	queueremoval(12462);
	queueremoval(12463);
	queueremoval(12464);
	queueremoval(12465);
	queueremoval(12466);
	queueremoval(1667);
	queueremoval(1668);
	queueremoval(1669);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x849
	leftlookupandpush(17207,t2hat_0,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fcp,retrieveres(12302),retrieveres(12303),retrieveres(1614),retrieveres(12304),retrieveres(12305),retrieveres(1617),retrieveres(1685),retrieveres(1686),retrieveres(1620)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x1838
	leftlookupandpush(17208,t2hat_10,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fcp,retrieveres(12302),retrieveres(12303),retrieveres(1614),retrieveres(12304),retrieveres(12305),retrieveres(1617),retrieveres(1685),retrieveres(1686),retrieveres(1620)},(double []) {1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),1,0,1);
	queueremoval(12302);
	queueremoval(12303);
	queueremoval(1614);
	queueremoval(12304);
	queueremoval(12305);
	queueremoval(1617);
	queueremoval(1685);
	queueremoval(1686);
	queueremoval(1620);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x6114
	leftlookupandpush(16779,t3_5,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {fcu,retrieveres(12942),retrieveres(12944),retrieveres(12946),retrieveres(12948),retrieveres(2317),retrieveres(1893),retrieveres(1894),retrieveres(1895),retrieveres(1896)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x22107
	leftlookupandpush(16413,t3_24,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {fcu,retrieveres(12942),retrieveres(12944),retrieveres(12946),retrieveres(12948),retrieveres(2317),retrieveres(1893),retrieveres(1894),retrieveres(1895),retrieveres(1896)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),1,0,1);
	queueremoval(1893);
	queueremoval(1894);
	queueremoval(1895);
	queueremoval(1896);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x6113
	leftlookupandpush(16778,t3_2,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {fcu,retrieveres(12941),retrieveres(12943),retrieveres(12945),retrieveres(12947),retrieveres(2316),retrieveres(1911),retrieveres(1912),retrieveres(1913),retrieveres(1914)},(double []) {-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x22106
	leftlookupandpush(16412,t3_18,transarray[20],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {fcu,retrieveres(12941),retrieveres(12943),retrieveres(12945),retrieveres(12947),retrieveres(2316),retrieveres(1911),retrieveres(1912),retrieveres(1913),retrieveres(1914)},(double []) {-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),1,0,1);
	queueremoval(1911);
	queueremoval(1912);
	queueremoval(1913);
	queueremoval(1914);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x6117
	leftlookupandpush(17187,t3_0,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {fcp,retrieveres(13397),retrieveres(13398),retrieveres(1744),retrieveres(13399),retrieveres(2404),retrieveres(1747),retrieveres(1950),retrieveres(1951),retrieveres(1750)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x8026
	leftlookupandpush(10465,t3_18,transarray[105],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {fcp,retrieveres(13397),retrieveres(13398),retrieveres(1744),retrieveres(13399),retrieveres(2404),retrieveres(1747),retrieveres(1950),retrieveres(1951),retrieveres(1750)},(double []) {1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),1,0,1);
	queueremoval(1950);
	queueremoval(1951);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x45907
	leftlookupandpush(17131,t2_37,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11674),retrieveres(15635),retrieveres(15636),retrieveres(15637),retrieveres(15638),retrieveres(15639),retrieveres(11484),gcuhh,retrieveres(8258),retrieveres(8088)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[65],transarray[5],transarray[5],transarray[5],transarray[66],transarray[14],transarray[14]},NULL,10),2,1,1);
	queueremoval(8088);
	pushres(initializeanything((size_t []) {c,s,u,s,s,u},6),NULL,(size_t []) {c,s,u,s,s,u},NULL,6,1.0,0);
	//x28074
	leftlookupandpush(17129,t2_12,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8261),retrieveres(8263),retrieveres(15653),retrieveres(15654),retrieveres(8367),gcphc,retrieveres(11575),retrieveres(15655),retrieveres(8166),retrieveres(9683)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[65],transarray[5],transarray[66],transarray[67],transarray[67],transarray[14],transarray[10]},NULL,10),2,1,1);
	pushres(initializeanything((size_t []) {s,u,s,c,s,s},6),NULL,(size_t []) {s,u,s,c,s,s},NULL,6,1.0,0);
	//x45915
	leftlookupandpush(17132,t2_13,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8261),retrieveres(8263),retrieveres(15653),retrieveres(15654),retrieveres(8367),gcphc,retrieveres(11575),retrieveres(15655),retrieveres(8166),retrieveres(9683)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[65],transarray[5],transarray[66],transarray[67],transarray[67],transarray[14],transarray[10]},NULL,10),2,1,1);
	queueremoval(8261);
	queueremoval(8263);
	queueremoval(15653);
	queueremoval(15654);
	queueremoval(8367);
	queueremoval(11575);
	queueremoval(15655);
	queueremoval(8166);
	queueremoval(9683);
	pushres(initializeanything((size_t []) {s,u,u,c,s,s},6),NULL,(size_t []) {s,u,u,c,s,s},NULL,6,1.0,0);
	//x27994
	leftlookupandpush(17219,t2_4,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gppcu,retrieveres(8219),retrieveres(8220),retrieveres(11857),retrieveres(15472),retrieveres(15473),retrieveres(15474),retrieveres(8181),retrieveres(15475),retrieveres(9939)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4],NULL,transarray[5],NULL,transarray[5],transarray[11],transarray[10],transarray[2]},NULL,10),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s,s,c},6),NULL,(size_t []) {s,s,u,s,s,c},NULL,6,1.0,0);
	//x40432
	pushlhs(t2_13,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gppcu,retrieveres(8219),retrieveres(8220),retrieveres(11857),retrieveres(15472),retrieveres(15473),retrieveres(15474),retrieveres(8181),retrieveres(15475),retrieveres(9939)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4],NULL,transarray[5],NULL,transarray[5],transarray[11],transarray[10],transarray[2]},NULL,10),2,1,1);
	queueremoval(8219);
	queueremoval(8220);
	queueremoval(11857);
	queueremoval(15472);
	queueremoval(15473);
	queueremoval(15474);
	queueremoval(8181);
	queueremoval(15475);
	queueremoval(9939);
	pushres(initializeanything((size_t []) {s,c,u,s,s,c},6),NULL,(size_t []) {s,c,u,s,s,c},NULL,6,1.0,0);
	//x27989
	leftlookupandpush(17128,t2_9,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {guphp,retrieveres(15464),retrieveres(15465),retrieveres(8253),retrieveres(8340),retrieveres(11676),retrieveres(15466),retrieveres(15467),retrieveres(8711),retrieveres(11921)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4],transarray[4],transarray[11],transarray[10],transarray[11],transarray[10],transarray[10],transarray[4]},NULL,10),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,u,s,s},6),NULL,(size_t []) {s,c,s,u,s,s},NULL,6,1.0,0);
	//x40427
	leftlookupandpush(17126,t2_36,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {guphp,retrieveres(15464),retrieveres(15465),retrieveres(8253),retrieveres(8340),retrieveres(11676),retrieveres(15466),retrieveres(15467),retrieveres(8711),retrieveres(11921)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4],transarray[4],transarray[11],transarray[10],transarray[11],transarray[10],transarray[10],transarray[4]},NULL,10),2,1,1);
	queueremoval(15464);
	queueremoval(15465);
	queueremoval(8253);
	queueremoval(8340);
	queueremoval(11676);
	queueremoval(15466);
	queueremoval(15467);
	queueremoval(8711);
	queueremoval(11921);
	pushres(initializeanything((size_t []) {c,c,s,u,s,s},6),NULL,(size_t []) {c,c,s,u,s,s},NULL,6,1.0,0);
	//x28073
	leftlookupandpush(17190,t2hat_0,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8391),retrieveres(8396),retrieveres(15650),retrieveres(15651),retrieveres(15652),gcpch,retrieveres(11784),retrieveres(10134),retrieveres(8260),retrieveres(9640)},(double []) {1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[15],transarray[15],transarray[67],transarray[3],transarray[106],transarray[106],transarray[82],transarray[124]},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,c,s,s},6),NULL,(size_t []) {s,s,u,c,s,s},NULL,6,1.0,0);
	//x35160
	leftlookupandpush(8152,t2hat_2,transarray[3],redarray[2],1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8391),retrieveres(8396),retrieveres(15650),retrieveres(15651),retrieveres(15652),gcpch,retrieveres(11784),retrieveres(10134),retrieveres(8260),retrieveres(9640)},(double []) {1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[15],transarray[15],transarray[67],transarray[3],transarray[106],transarray[106],transarray[82],transarray[124]},NULL,10),0,0,1);
	queueremoval(8391);
	queueremoval(8396);
	queueremoval(15650);
	queueremoval(15651);
	queueremoval(15652);
	queueremoval(11784);
	queueremoval(10134);
	queueremoval(8260);
	queueremoval(9640);
	pushres(initializeanything((size_t []) {s,nchoosek(u,2),c,s,s},5),permarray[1],(size_t []) {s,u,u,c,s,s},redarray[3],6,1.0,0);
	//x28121
	pushlhs(t2_9,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11692),retrieveres(15759),retrieveres(15760),retrieveres(15761),retrieveres(15762),retrieveres(8712),retrieveres(11922),ghuhh,retrieveres(8369),retrieveres(15763)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[65],transarray[5],transarray[5],transarray[5],transarray[66],transarray[14],transarray[14]},NULL,10),2,1,1);
	queueremoval(11692);
	queueremoval(15759);
	queueremoval(15760);
	queueremoval(15761);
	queueremoval(15762);
	queueremoval(8712);
	queueremoval(11922);
	queueremoval(8369);
	queueremoval(15763);
	pushres(initializeanything((size_t []) {c,s,s,s,s,u},6),NULL,(size_t []) {c,s,s,s,s,u},NULL,6,1.0,0);
	//x11938
	leftlookupandpush(14191,t2_4,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(14252),retrieveres(14253),gauhcu,retrieveres(8908),retrieveres(14254),retrieveres(14255),retrieveres(14256),retrieveres(14257),retrieveres(14258),retrieveres(14259)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[2],NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),1,1,1);
	queueremoval(8908);
	queueremoval(14254);
	queueremoval(14255);
	queueremoval(14256);
	queueremoval(14257);
	queueremoval(14258);
	queueremoval(14259);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x8066
	pushlhs(arraytranspose(t3_0,transarray[105],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {fhp,retrieveres(13724),retrieveres(13725),retrieveres(1954),retrieveres(13726),retrieveres(13727),retrieveres(1957),retrieveres(1958),retrieveres(1959),retrieveres(1960)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x11941
	pushlhs(arraytranspose(t3_5,transarray[105],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {fhp,retrieveres(13724),retrieveres(13725),retrieveres(1954),retrieveres(13726),retrieveres(13727),retrieveres(1957),retrieveres(1958),retrieveres(1959),retrieveres(1960)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),1,0,1);
	pushres(initializeanything((size_t []) {s,c,u,u},4),NULL,(size_t []) {s,c,u,u},NULL,4,1.0,0);
	//x15945
	pushlhs(arraytranspose(t3_24,transarray[105],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {fhp,retrieveres(13724),retrieveres(13725),retrieveres(1954),retrieveres(13726),retrieveres(13727),retrieveres(1957),retrieveres(1958),retrieveres(1959),retrieveres(1960)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),1,0,1);
	queueremoval(13724);
	queueremoval(13725);
	queueremoval(1954);
	queueremoval(13726);
	queueremoval(13727);
	queueremoval(1957);
	queueremoval(1958);
	queueremoval(1959);
	queueremoval(1960);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x28081
	leftlookupandpush(17099,t2_10,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8223),retrieveres(8224),retrieveres(15670),retrieveres(15671),retrieveres(8183),gacphc,retrieveres(11239),retrieveres(9509),retrieveres(8225),retrieveres(8812)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[65],transarray[2],transarray[66],transarray[67],transarray[67],transarray[14],transarray[10]},NULL,10),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,c,s,s},6),NULL,(size_t []) {s,s,u,c,s,s},NULL,6,1.0,0);
	//x40494
	leftlookupandpush(17260,t2_37,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8223),retrieveres(8224),retrieveres(15670),retrieveres(15671),retrieveres(8183),gacphc,retrieveres(11239),retrieveres(9509),retrieveres(8225),retrieveres(8812)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[65],transarray[2],transarray[66],transarray[67],transarray[67],transarray[14],transarray[10]},NULL,10),2,1,1);
	pushres(initializeanything((size_t []) {c,s,u,c,s,s},6),NULL,(size_t []) {c,s,u,c,s,s},NULL,6,1.0,0);
	//x45918
	leftlookupandpush(17262,t2_13,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8223),retrieveres(8224),retrieveres(15670),retrieveres(15671),retrieveres(8183),gacphc,retrieveres(11239),retrieveres(9509),retrieveres(8225),retrieveres(8812)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[65],transarray[2],transarray[66],transarray[67],transarray[67],transarray[14],transarray[10]},NULL,10),2,1,1);
	queueremoval(8223);
	queueremoval(8224);
	queueremoval(15670);
	queueremoval(15671);
	queueremoval(8183);
	queueremoval(11239);
	queueremoval(9509);
	queueremoval(8225);
	queueremoval(8812);
	pushres(initializeanything((size_t []) {s,u,u,c,s,s},6),NULL,(size_t []) {s,u,u,c,s,s},NULL,6,1.0,0);
	//x28135
	leftlookupandpush(17101,t2_1,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8212),retrieveres(15805),retrieveres(15806),retrieveres(15807),retrieveres(15808),retrieveres(8264),gahphc,retrieveres(11405),retrieveres(9872),retrieveres(9716)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[65],transarray[65],transarray[2],transarray[66],transarray[67],transarray[67],transarray[10]},NULL,10),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,c,s,s},6),NULL,(size_t []) {s,s,u,c,s,s},NULL,6,1.0,0);
	//x40537
	pushlhs(t2_12,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8212),retrieveres(15805),retrieveres(15806),retrieveres(15807),retrieveres(15808),retrieveres(8264),gahphc,retrieveres(11405),retrieveres(9872),retrieveres(9716)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[65],transarray[65],transarray[2],transarray[66],transarray[67],transarray[67],transarray[10]},NULL,10),2,1,1);
	pushres(initializeanything((size_t []) {c,u,s,c,s,s},6),NULL,(size_t []) {c,u,s,c,s,s},NULL,6,1.0,0);
	//x46000
	leftlookupandpush(17102,t2_4,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8212),retrieveres(15805),retrieveres(15806),retrieveres(15807),retrieveres(15808),retrieveres(8264),gahphc,retrieveres(11405),retrieveres(9872),retrieveres(9716)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[65],transarray[65],transarray[2],transarray[66],transarray[67],transarray[67],transarray[10]},NULL,10),2,1,1);
	queueremoval(8212);
	queueremoval(15805);
	queueremoval(15806);
	queueremoval(15807);
	queueremoval(15808);
	queueremoval(8264);
	queueremoval(11405);
	queueremoval(9872);
	queueremoval(9716);
	pushres(initializeanything((size_t []) {s,u,u,c,s,s},6),NULL,(size_t []) {s,u,u,c,s,s},NULL,6,1.0,0);
	//x15910
	leftlookupandpush(14715,t2_36,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(14207),retrieveres(14208),gauccp,retrieveres(8906),retrieveres(14209),retrieveres(14210),retrieveres(14211),retrieveres(14212),retrieveres(14213),retrieveres(14214)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[2],NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),1,1,1);
	queueremoval(14207);
	queueremoval(14208);
	queueremoval(8906);
	queueremoval(14209);
	queueremoval(14210);
	queueremoval(14211);
	queueremoval(14212);
	queueremoval(14213);
	queueremoval(14214);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x389
	leftlookupandpush(15308,t2hat_0,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fcu,retrieveres(12122),retrieveres(12123),retrieveres(12124),retrieveres(12125),retrieveres(1676),retrieveres(1677),retrieveres(1678),retrieveres(1650),retrieveres(1651)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x845
	leftlookupandpush(14860,t2hat_2,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fcu,retrieveres(12122),retrieveres(12123),retrieveres(12124),retrieveres(12125),retrieveres(1676),retrieveres(1677),retrieveres(1678),retrieveres(1650),retrieveres(1651)},(double []) {-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x1334
	leftlookupandpush(15512,t2hat_10,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fcu,retrieveres(12122),retrieveres(12123),retrieveres(12124),retrieveres(12125),retrieveres(1676),retrieveres(1677),retrieveres(1678),retrieveres(1650),retrieveres(1651)},(double []) {-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1834
	leftlookupandpush(17081,t2hat_12,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fcu,retrieveres(12122),retrieveres(12123),retrieveres(12124),retrieveres(12125),retrieveres(1676),retrieveres(1677),retrieveres(1678),retrieveres(1650),retrieveres(1651)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),1,0,1);
	queueremoval(12122);
	queueremoval(12123);
	queueremoval(12124);
	queueremoval(12125);
	queueremoval(1676);
	queueremoval(1677);
	queueremoval(1678);
	queueremoval(1650);
	queueremoval(1651);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x8064
	leftlookupandpush(10458,t3_2,transarray[105],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {fhu,retrieveres(13720),retrieveres(13721),retrieveres(13722),retrieveres(13723),retrieveres(2722),retrieveres(2723),retrieveres(2129),retrieveres(2130),retrieveres(2131)},(double []) {1.0,1.0,1.0,1.0,1.0,-1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x9915
	leftlookupandpush(8634,t3_5,transarray[20],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {fhu,retrieveres(13720),retrieveres(13721),retrieveres(13722),retrieveres(13723),retrieveres(2722),retrieveres(2723),retrieveres(2129),retrieveres(2130),retrieveres(2131)},(double []) {-1.0,-1.0,-1.0,-1.0,-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),1,0,1);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x22142
	leftlookupandpush(16415,t3_0,transarray[20],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {fhu,retrieveres(13720),retrieveres(13721),retrieveres(13722),retrieveres(13723),retrieveres(2722),retrieveres(2723),retrieveres(2129),retrieveres(2130),retrieveres(2131)},(double []) {-1.0,-1.0,-1.0,-1.0,-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x388
	leftlookupandpush(15307,t2_10,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fcu,retrieveres(12113),retrieveres(12114),retrieveres(12115),retrieveres(12116),retrieveres(12117),retrieveres(12118),retrieveres(12119),retrieveres(12120),retrieveres(12121)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x844
	leftlookupandpush(14859,t2_13,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fcu,retrieveres(12113),retrieveres(12114),retrieveres(12115),retrieveres(12116),retrieveres(12117),retrieveres(12118),retrieveres(12119),retrieveres(12120),retrieveres(12121)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x1333
	leftlookupandpush(15511,t2_37,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fcu,retrieveres(12113),retrieveres(12114),retrieveres(12115),retrieveres(12116),retrieveres(12117),retrieveres(12118),retrieveres(12119),retrieveres(12120),retrieveres(12121)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1833
	leftlookupandpush(17080,t2_40,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fcu,retrieveres(12113),retrieveres(12114),retrieveres(12115),retrieveres(12116),retrieveres(12117),retrieveres(12118),retrieveres(12119),retrieveres(12120),retrieveres(12121)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),1,0,1);
	queueremoval(12113);
	queueremoval(12114);
	queueremoval(12115);
	queueremoval(12116);
	queueremoval(12117);
	queueremoval(12118);
	queueremoval(12119);
	queueremoval(12120);
	queueremoval(12121);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x392
	leftlookupandpush(13665,t2_9,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fcp,retrieveres(12128),retrieveres(12129),retrieveres(12130),retrieveres(12131),retrieveres(12132),retrieveres(12133),retrieveres(12134),retrieveres(12135),retrieveres(12136)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x848
	leftlookupandpush(17209,t2_12,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fcp,retrieveres(12128),retrieveres(12129),retrieveres(12130),retrieveres(12131),retrieveres(12132),retrieveres(12133),retrieveres(12134),retrieveres(12135),retrieveres(12136)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x1340
	leftlookupandpush(17280,t2_36,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fcp,retrieveres(12128),retrieveres(12129),retrieveres(12130),retrieveres(12131),retrieveres(12132),retrieveres(12133),retrieveres(12134),retrieveres(12135),retrieveres(12136)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1837
	leftlookupandpush(17210,t2_37,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fcp,retrieveres(12128),retrieveres(12129),retrieveres(12130),retrieveres(12131),retrieveres(12132),retrieveres(12133),retrieveres(12134),retrieveres(12135),retrieveres(12136)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),1,0,1);
	queueremoval(12128);
	queueremoval(12129);
	queueremoval(12130);
	queueremoval(12131);
	queueremoval(12132);
	queueremoval(12133);
	queueremoval(12134);
	queueremoval(12135);
	queueremoval(12136);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x406
	leftlookupandpush(15323,t2_1,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fhu,retrieveres(12195),retrieveres(12196),retrieveres(12197),retrieveres(12198),retrieveres(12199),retrieveres(12200),retrieveres(12201),retrieveres(12202),retrieveres(12203)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x874
	leftlookupandpush(17270,t2_4,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fhu,retrieveres(12195),retrieveres(12196),retrieveres(12197),retrieveres(12198),retrieveres(12199),retrieveres(12200),retrieveres(12201),retrieveres(12202),retrieveres(12203)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x1362
	leftlookupandpush(15515,t2_12,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fhu,retrieveres(12195),retrieveres(12196),retrieveres(12197),retrieveres(12198),retrieveres(12199),retrieveres(12200),retrieveres(12201),retrieveres(12202),retrieveres(12203)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1863
	leftlookupandpush(17206,t2_13,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fhu,retrieveres(12195),retrieveres(12196),retrieveres(12197),retrieveres(12198),retrieveres(12199),retrieveres(12200),retrieveres(12201),retrieveres(12202),retrieveres(12203)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),1,0,1);
	queueremoval(12195);
	queueremoval(12196);
	queueremoval(12197);
	queueremoval(12198);
	queueremoval(12199);
	queueremoval(12200);
	queueremoval(12201);
	queueremoval(12202);
	queueremoval(12203);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x408
	leftlookupandpush(17202,t2_0,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fhp,retrieveres(12205),retrieveres(12206),retrieveres(12207),retrieveres(12208),retrieveres(12209),retrieveres(12210),retrieveres(12211),retrieveres(12212),retrieveres(12213)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x876
	leftlookupandpush(17168,t2_1,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fhp,retrieveres(12205),retrieveres(12206),retrieveres(12207),retrieveres(12208),retrieveres(12209),retrieveres(12210),retrieveres(12211),retrieveres(12212),retrieveres(12213)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x1369
	leftlookupandpush(17169,t2_9,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fhp,retrieveres(12205),retrieveres(12206),retrieveres(12207),retrieveres(12208),retrieveres(12209),retrieveres(12210),retrieveres(12211),retrieveres(12212),retrieveres(12213)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1867
	leftlookupandpush(17170,t2_10,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fhp,retrieveres(12205),retrieveres(12206),retrieveres(12207),retrieveres(12208),retrieveres(12209),retrieveres(12210),retrieveres(12211),retrieveres(12212),retrieveres(12213)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),1,0,1);
	queueremoval(12205);
	queueremoval(12206);
	queueremoval(12207);
	queueremoval(12208);
	queueremoval(12209);
	queueremoval(12210);
	queueremoval(12211);
	queueremoval(12212);
	queueremoval(12213);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x9820
	leftlookupandpush(17176,t2_12,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fuu,retrieveres(13794),retrieveres(13795),retrieveres(13796),retrieveres(13797),retrieveres(13798),retrieveres(13799),retrieveres(13800),retrieveres(13801),retrieveres(13802)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(13794);
	queueremoval(13795);
	queueremoval(13796);
	queueremoval(13797);
	queueremoval(13798);
	queueremoval(13799);
	queueremoval(13800);
	queueremoval(13801);
	queueremoval(13802);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x28008
	pushlhs(t3_0,4,0,0);
	pushrhs(multisum((struct doublearray *[]) {fuu,retrieveres(15558),retrieveres(15559),retrieveres(15560),retrieveres(15561),retrieveres(15562),retrieveres(15563),retrieveres(15564),retrieveres(15565),retrieveres(15566)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s,s,u},6),NULL,(size_t []) {s,s,c,s,s,u},NULL,6,1.0,0);
	//x31601
	leftlookupandpush(17117,t3_18,transarray[26],redarray[3],3,0);
	pushrhs(multisum((struct doublearray *[]) {fuu,retrieveres(15558),retrieveres(15559),retrieveres(15560),retrieveres(15561),retrieveres(15562),retrieveres(15563),retrieveres(15564),retrieveres(15565),retrieveres(15566)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,u},5),permarray[1],(size_t []) {s,c,c,s,s,u},redarray[3],6,1.0,0);
	//x40439
	pushlhs(t3_24,4,0,0);
	pushrhs(multisum((struct doublearray *[]) {fuu,retrieveres(15558),retrieveres(15559),retrieveres(15560),retrieveres(15561),retrieveres(15562),retrieveres(15563),retrieveres(15564),retrieveres(15565),retrieveres(15566)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(15558);
	queueremoval(15559);
	queueremoval(15560);
	queueremoval(15561);
	queueremoval(15562);
	queueremoval(15563);
	queueremoval(15564);
	queueremoval(15565);
	queueremoval(15566);
	pushres(initializeanything((size_t []) {c,s,c,s,s,u},6),NULL,(size_t []) {c,s,c,s,s,u},NULL,6,1.0,0);
	//x6036
	pushlhs(t2_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fuu,retrieveres(13257),retrieveres(13258),retrieveres(13259),retrieveres(13260),retrieveres(13261),retrieveres(13262),retrieveres(13263),retrieveres(13264),retrieveres(13265)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x7973
	pushlhs(t2_10,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fuu,retrieveres(13257),retrieveres(13258),retrieveres(13259),retrieveres(13260),retrieveres(13261),retrieveres(13262),retrieveres(13263),retrieveres(13264),retrieveres(13265)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x15850
	pushlhs(t2_37,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fuu,retrieveres(13257),retrieveres(13258),retrieveres(13259),retrieveres(13260),retrieveres(13261),retrieveres(13262),retrieveres(13263),retrieveres(13264),retrieveres(13265)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(13257);
	queueremoval(13258);
	queueremoval(13259);
	queueremoval(13260);
	queueremoval(13261);
	queueremoval(13262);
	queueremoval(13263);
	queueremoval(13264);
	queueremoval(13265);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x22095
	leftlookupandpush(17177,t2_9,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fcc,retrieveres(13605),retrieveres(13606),retrieveres(13607),retrieveres(13615),retrieveres(13616),retrieveres(13617),retrieveres(13625),retrieveres(13626),retrieveres(13627)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	queueremoval(13605);
	queueremoval(13606);
	queueremoval(13607);
	queueremoval(13615);
	queueremoval(13616);
	queueremoval(13617);
	queueremoval(13625);
	queueremoval(13626);
	queueremoval(13627);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x28000
	pushlhs(t2_0,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1537),retrieveres(5522),retrieveres(5523),retrieveres(5524),retrieveres(5525),retrieveres(5526),retrieveres(5527),retrieveres(5528)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[123],transarray[29],transarray[12],transarray[45],transarray[98],transarray[33],transarray[33]},NULL,8),3,1,1);
	queueremoval(1537);
	queueremoval(5522);
	queueremoval(5523);
	queueremoval(5524);
	queueremoval(5525);
	queueremoval(5526);
	queueremoval(5527);
	queueremoval(5528);
	pushres(initializeanything((size_t []) {s,s,u,c,s,s},6),NULL,(size_t []) {s,s,u,c,s,s},NULL,6,1.0,0);
	//x15954
	pushlhs(t2_10,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3653),retrieveres(3654),retrieveres(3655),retrieveres(3656),retrieveres(3657),retrieveres(3658),retrieveres(3659),retrieveres(3660),ghccc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[1],transarray[92],transarray[2],transarray[2],NULL,transarray[2],transarray[2],transarray[124]},NULL,9),1,1,1);
	queueremoval(3653);
	queueremoval(3654);
	queueremoval(3656);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x15955
	pushlhs(t2_12,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3661),retrieveres(3662),retrieveres(3663),retrieveres(3664),retrieveres(3665),retrieveres(3666),retrieveres(3667),retrieveres(3668),gchcc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[5],transarray[5],transarray[1],transarray[5],transarray[5],transarray[66]},NULL,9),1,1,1);
	queueremoval(3661);
	queueremoval(3662);
	queueremoval(3664);
	pushres(initializeanything((size_t []) {u,s,c,c},4),NULL,(size_t []) {u,s,c,c},NULL,4,1.0,0);
	//x40464
	leftlookupandpush(15217,t2_52,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11258),retrieveres(9120),retrieveres(11607),retrieveres(8822),retrieveres(11343),retrieveres(6530),retrieveres(16360),retrieveres(16361)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[9],transarray[9],transarray[49],transarray[53],transarray[29],transarray[29]},NULL,8),3,1,1);
	queueremoval(11258);
	queueremoval(9120);
	queueremoval(11607);
	queueremoval(8822);
	queueremoval(11343);
	queueremoval(6530);
	queueremoval(16360);
	queueremoval(16361);
	pushres(initializeanything((size_t []) {c,u,c,s,s,s},6),NULL,(size_t []) {c,u,c,s,s,s},NULL,6,1.0,0);
	//x40465
	leftlookupandpush(15218,t2_49,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11054),retrieveres(9543),retrieveres(11803),retrieveres(10374),retrieveres(11346),retrieveres(6532),retrieveres(16362),retrieveres(16363)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[9],transarray[9],transarray[49],transarray[53],transarray[29],transarray[29]},NULL,8),3,1,1);
	queueremoval(11054);
	queueremoval(9543);
	queueremoval(11803);
	queueremoval(10374);
	queueremoval(11346);
	queueremoval(6532);
	queueremoval(16362);
	queueremoval(16363);
	pushres(initializeanything((size_t []) {c,u,c,s,s,s},6),NULL,(size_t []) {c,u,c,s,s,s},NULL,6,1.0,0);
	//x40496
	leftlookupandpush(15219,t2_41,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11260),retrieveres(9140),retrieveres(11731),retrieveres(9639),retrieveres(11737),retrieveres(6601),retrieveres(16454),retrieveres(16455)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[9],transarray[9],transarray[49],transarray[53],transarray[29],transarray[29]},NULL,8),3,1,1);
	queueremoval(11260);
	queueremoval(9140);
	queueremoval(11731);
	queueremoval(9639);
	queueremoval(11737);
	queueremoval(6601);
	queueremoval(16454);
	queueremoval(16455);
	pushres(initializeanything((size_t []) {c,u,c,s,s,s},6),NULL,(size_t []) {c,u,c,s,s,s},NULL,6,1.0,0);
	//x40560
	leftlookupandpush(10429,t3_0,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6933),retrieveres(6934),retrieveres(6935),retrieveres(6936),retrieveres(6937),retrieveres(6938),retrieveres(6939),retrieveres(6940),ghccc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[1],transarray[92],transarray[2],transarray[2],NULL,transarray[2],transarray[2],transarray[124]},NULL,9),1,1,1);
	queueremoval(6933);
	queueremoval(6934);
	queueremoval(6935);
	queueremoval(6936);
	queueremoval(6937);
	queueremoval(6938);
	queueremoval(6939);
	queueremoval(6940);
	pushres(initializeanything((size_t []) {s,s,s,u,c,c},6),NULL,(size_t []) {s,s,s,u,c,c},NULL,6,1.0,0);
	//x9912
	leftlookupandpush(17143,t2_0,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2978),retrieveres(2979),guhpc,retrieveres(2980),retrieveres(2981),retrieveres(2982),retrieveres(2983),retrieveres(2984),retrieveres(2985)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[2],NULL,NULL,NULL,NULL,NULL},NULL,9),1,1,1);
	queueremoval(2983);
	queueremoval(2985);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x40457
	pushlhs(t3_28,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8409),retrieveres(7880),retrieveres(16351),retrieveres(16352),retrieveres(16353),retrieveres(16354),retrieveres(16355),retrieveres(16356)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[192],transarray[192],NULL,NULL,transarray[192],transarray[192]},NULL,8),0,1,1);
	queueremoval(8409);
	queueremoval(7880);
	queueremoval(16351);
	queueremoval(16352);
	queueremoval(16353);
	queueremoval(16354);
	queueremoval(16355);
	queueremoval(16356);
	pushres(initializeanything((size_t []) {s,c,s,s,u,c},6),NULL,(size_t []) {s,c,s,s,u,c},NULL,6,1.0,0);
	//x35133
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(16130),retrieveres(9081),retrieveres(16131),retrieveres(10112),retrieveres(16132),retrieveres(16133),retrieveres(16134),retrieveres(8081)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[29],transarray[29],transarray[53],transarray[50],transarray[50],transarray[22]},NULL,8),4,1,1);
	queueremoval(16130);
	queueremoval(9081);
	queueremoval(16131);
	queueremoval(10112);
	queueremoval(16132);
	queueremoval(16133);
	queueremoval(16134);
	queueremoval(8081);
	pushres(initializeanything((size_t []) {u,c,s,s,s,u},6),permarray[3],(size_t []) {u,c,s,s,s,u},NULL,6,1.0,0);
	//x31638
	leftlookupandpush(17274,t2_10,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8689),retrieveres(8228),retrieveres(9252),retrieveres(9652),retrieveres(9611),gacpcc,retrieveres(15969),retrieveres(15970),retrieveres(8163)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[92],transarray[92],transarray[92],transarray[92],transarray[11],transarray[14],transarray[14],transarray[4]},NULL,9),0,0,1);
	queueremoval(8689);
	queueremoval(8228);
	queueremoval(9252);
	queueremoval(9652);
	queueremoval(9611);
	queueremoval(15969);
	queueremoval(15970);
	queueremoval(8163);
	pushres(initializeanything((size_t []) {s,s,u,c,s,c},6),NULL,(size_t []) {s,s,u,c,s,c},NULL,6,1.0,0);
	//x31670
	leftlookupandpush(17277,t2_1,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8690),retrieveres(8230),retrieveres(8265),retrieveres(9254),retrieveres(9286),retrieveres(9256),gahpcc,retrieveres(16016),retrieveres(16017)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[92],transarray[92],transarray[92],transarray[92],transarray[92],transarray[11],transarray[14],transarray[14]},NULL,9),0,0,1);
	queueremoval(8690);
	queueremoval(8230);
	queueremoval(8265);
	queueremoval(9254);
	queueremoval(9286);
	queueremoval(9256);
	queueremoval(16016);
	queueremoval(16017);
	pushres(initializeanything((size_t []) {s,s,u,c,s,c},6),NULL,(size_t []) {s,s,u,c,s,c},NULL,6,1.0,0);
	//x45827
	pushlhs(t2hat_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {guphu,retrieveres(16571),retrieveres(10950),retrieveres(8489),retrieveres(11586),retrieveres(8255),retrieveres(10186),retrieveres(8244),retrieveres(10731)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4],transarray[4],transarray[10],transarray[11],transarray[10],transarray[10],transarray[4]},NULL,9),2,1,1);
	queueremoval(16571);
	queueremoval(10950);
	queueremoval(8489);
	queueremoval(11586);
	queueremoval(8255);
	queueremoval(10186);
	queueremoval(8244);
	queueremoval(10731);
	pushres(initializeanything((size_t []) {s,c,u,u,s,s},6),NULL,(size_t []) {s,c,u,u,s,s},NULL,6,1.0,0);
	//x45836
	pushlhs(t2_13,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapuhu,retrieveres(15457),retrieveres(11229),retrieveres(8245),retrieveres(8344),retrieveres(11556),retrieveres(15458),retrieveres(8551),retrieveres(11047)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[14],transarray[14],transarray[14],transarray[10],transarray[11],transarray[11],transarray[11],transarray[14]},NULL,9),2,1,1);
	queueremoval(8245);
	queueremoval(8344);
	queueremoval(8551);
	queueremoval(11047);
	pushres(initializeanything((size_t []) {s,c,u,s,u,s},6),NULL,(size_t []) {s,c,u,s,u,s},NULL,6,1.0,0);
	//x45834
	leftlookupandpush(17192,t2_13,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gpuhu,retrieveres(16580),retrieveres(11271),retrieveres(16581),retrieveres(11451),retrieveres(8274),retrieveres(9558),retrieveres(16582),retrieveres(11272)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4],transarray[4],transarray[11],transarray[10],transarray[11],transarray[11],transarray[14]},NULL,9),2,1,1);
	queueremoval(16580);
	queueremoval(11271);
	queueremoval(16581);
	queueremoval(11451);
	queueremoval(8274);
	queueremoval(9558);
	queueremoval(16582);
	queueremoval(11272);
	pushres(initializeanything((size_t []) {s,c,u,s,u,s},6),NULL,(size_t []) {s,c,u,s,u,s},NULL,6,1.0,0);
	//x28124
	leftlookupandpush(17053,t2_0,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(10119),retrieveres(15787),retrieveres(15788),retrieveres(9024),retrieveres(10159),retrieveres(10665),retrieveres(15789),retrieveres(15790)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[111],transarray[111],transarray[46],transarray[12],transarray[30],transarray[31],transarray[31]},NULL,8),3,1,1);
	queueremoval(10119);
	queueremoval(15787);
	queueremoval(15788);
	queueremoval(9024);
	queueremoval(10159);
	queueremoval(10665);
	queueremoval(15789);
	queueremoval(15790);
	pushres(initializeanything((size_t []) {s,s,s,c,u,s},6),NULL,(size_t []) {s,s,s,c,u,s},NULL,6,1.0,0);
	//x28138
	leftlookupandpush(17300,t2_0,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(10655),retrieveres(15824),retrieveres(15825),retrieveres(9027),retrieveres(10647),retrieveres(10679),retrieveres(15826),retrieveres(15827)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[31],transarray[31],transarray[46],transarray[33],transarray[30],transarray[31],transarray[31]},NULL,8),3,1,1);
	queueremoval(10655);
	queueremoval(15824);
	queueremoval(15825);
	queueremoval(9027);
	queueremoval(10647);
	queueremoval(10679);
	queueremoval(15826);
	queueremoval(15827);
	pushres(initializeanything((size_t []) {s,s,s,c,u,s},6),NULL,(size_t []) {s,s,s,c,u,s},NULL,6,1.0,0);
	//x40517
	leftlookupandpush(9944,t3_24,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(10937),retrieveres(9144),retrieveres(16476),retrieveres(11263),retrieveres(16477),retrieveres(16478),retrieveres(16479),retrieveres(16480),gcccc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[1],transarray[92],transarray[2],transarray[2],NULL,transarray[2],transarray[2],transarray[124]},NULL,9),1,1,1);
	queueremoval(10937);
	queueremoval(9144);
	queueremoval(16476);
	queueremoval(11263);
	queueremoval(16477);
	queueremoval(16478);
	queueremoval(16479);
	queueremoval(16480);
	pushres(initializeanything((size_t []) {s,s,s,u,c,c},6),NULL,(size_t []) {s,s,s,u,c,c},NULL,6,1.0,0);
	//x20119
	leftlookupandpush(17203,t2_40,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3634),retrieveres(3635),gcucu,retrieveres(9606),retrieveres(15081),retrieveres(15082),retrieveres(15083),retrieveres(15084),retrieveres(15085)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[2],NULL,NULL,NULL,NULL,NULL},NULL,9),1,1,1);
	queueremoval(9606);
	queueremoval(15081);
	queueremoval(15082);
	queueremoval(15083);
	queueremoval(15084);
	queueremoval(15085);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x11939
	leftlookupandpush(10633,t2_1,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2978),retrieveres(2979),guhpc,retrieveres(2980),retrieveres(2981),retrieveres(2982),retrieveres(3289),retrieveres(2984),retrieveres(3290)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[2],NULL,NULL,transarray[2],NULL,NULL},NULL,9),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x20172
	leftlookupandpush(10636,t2_12,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2978),retrieveres(2979),guhpc,retrieveres(2980),retrieveres(2981),retrieveres(2982),retrieveres(3289),retrieveres(2984),retrieveres(3290)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[2],NULL,NULL,transarray[2],NULL,NULL},NULL,9),1,1,1);
	queueremoval(2978);
	queueremoval(2979);
	queueremoval(2980);
	queueremoval(2981);
	queueremoval(2982);
	queueremoval(3289);
	queueremoval(2984);
	queueremoval(3290);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x15935
	leftlookupandpush(10124,t2_9,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3557),retrieveres(3558),ghucp,retrieveres(3559),retrieveres(3560),retrieveres(3561),retrieveres(3648),retrieveres(3563),retrieveres(3649)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[2],NULL,NULL,transarray[2],NULL,NULL},NULL,9),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x20163
	leftlookupandpush(17332,t2_12,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3557),retrieveres(3558),ghucp,retrieveres(3559),retrieveres(3560),retrieveres(3561),retrieveres(3648),retrieveres(3563),retrieveres(3649)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[2],NULL,NULL,transarray[2],NULL,NULL},NULL,9),1,1,1);
	queueremoval(3557);
	queueremoval(3558);
	queueremoval(3559);
	queueremoval(3560);
	queueremoval(3561);
	queueremoval(3648);
	queueremoval(3563);
	queueremoval(3649);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x11857
	pushlhs(t2_9,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guupp,retrieveres(11386),retrieveres(14047),retrieveres(14048),retrieveres(8903),retrieveres(11669),retrieveres(14049),retrieveres(14050),retrieveres(14051)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],NULL,NULL,transarray[5],NULL,transarray[2],NULL,NULL},NULL,9),1,1,1);
	pushres(initializeanything((size_t []) {s,c,u,u},4),NULL,(size_t []) {s,c,u,u},NULL,4,1.0,0);
	//x20087
	pushlhs(t2_36,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guupp,retrieveres(11386),retrieveres(14047),retrieveres(14048),retrieveres(8903),retrieveres(11669),retrieveres(14049),retrieveres(14050),retrieveres(14051)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],NULL,NULL,transarray[5],NULL,transarray[2],NULL,NULL},NULL,9),1,1,1);
	queueremoval(8903);
	queueremoval(11669);
	queueremoval(14051);
	pushres(initializeanything((size_t []) {c,c,u,u},4),NULL,(size_t []) {c,c,u,u},NULL,4,1.0,0);
	//x15919
	pushlhs(t2_37,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11220),retrieveres(9471),retrieveres(14703),retrieveres(11389),retrieveres(14704),retrieveres(14705),retrieveres(14706),retrieveres(14707),gcccc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[1],transarray[92],transarray[2],transarray[2],NULL,transarray[2],transarray[2],transarray[124]},NULL,9),1,1,1);
	queueremoval(11220);
	queueremoval(9471);
	queueremoval(14703);
	queueremoval(11389);
	queueremoval(14704);
	queueremoval(14705);
	queueremoval(14706);
	queueremoval(14707);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x28068
	pushlhs(t2_36,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11674),retrieveres(15635),retrieveres(15636),retrieveres(15637),retrieveres(15638),retrieveres(15639),retrieveres(11484),gcuhh,retrieveres(8258)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[65],transarray[5],transarray[5],transarray[5],transarray[66],transarray[14]},NULL,9),2,1,1);
	queueremoval(11674);
	queueremoval(15635);
	queueremoval(15636);
	queueremoval(15637);
	queueremoval(15638);
	queueremoval(15639);
	queueremoval(11484);
	queueremoval(8258);
	pushres(initializeanything((size_t []) {c,s,s,s,s,u},6),NULL,(size_t []) {c,s,s,s,s,u},NULL,6,1.0,0);
	//x13810
	leftlookupandpush(16327,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(14375),retrieveres(7843),retrieveres(14376),retrieveres(14377),retrieveres(14378),retrieveres(14379),retrieveres(14380),retrieveres(14381)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[192],transarray[192],NULL,NULL,transarray[192],transarray[192]},NULL,8),0,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x15866
	leftlookupandpush(11579,t2_48,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(14375),retrieveres(7843),retrieveres(14376),retrieveres(14377),retrieveres(14378),retrieveres(14379),retrieveres(14380),retrieveres(14381)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[192],transarray[192],NULL,NULL,transarray[192],transarray[192]},NULL,8),0,1,1);
	queueremoval(14375);
	queueremoval(7843);
	queueremoval(14376);
	queueremoval(14377);
	queueremoval(14378);
	queueremoval(14379);
	queueremoval(14380);
	queueremoval(14381);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x27990
	pushlhs(t2_9,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapuhp,retrieveres(15468),retrieveres(11230),retrieveres(8336),retrieveres(11779),retrieveres(8116),retrieveres(15469),retrieveres(8620),retrieveres(11371)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[14],transarray[14],transarray[10],transarray[11],transarray[10],transarray[11],transarray[11],transarray[14]},NULL,9),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,u,s},6),NULL,(size_t []) {s,c,s,s,u,s},NULL,6,1.0,0);
	//x40428
	pushlhs(t2_36,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapuhp,retrieveres(15468),retrieveres(11230),retrieveres(8336),retrieveres(11779),retrieveres(8116),retrieveres(15469),retrieveres(8620),retrieveres(11371)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[14],transarray[14],transarray[10],transarray[11],transarray[10],transarray[11],transarray[11],transarray[14]},NULL,9),2,1,1);
	queueremoval(15468);
	queueremoval(11230);
	queueremoval(8336);
	queueremoval(11779);
	queueremoval(8116);
	queueremoval(15469);
	queueremoval(8620);
	queueremoval(11371);
	pushres(initializeanything((size_t []) {c,c,s,s,u,s},6),NULL,(size_t []) {c,c,s,s,u,s},NULL,6,1.0,0);
	//x15959
	pushlhs(t2_1,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11391),retrieveres(14502),retrieveres(14503),retrieveres(11555),retrieveres(14504),retrieveres(14505),retrieveres(14506),retrieveres(14507),ghhcc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[1],transarray[92],transarray[2],transarray[2],NULL,transarray[2],transarray[2],transarray[124]},NULL,9),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x20220
	pushlhs(t2_4,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11391),retrieveres(14502),retrieveres(14503),retrieveres(11555),retrieveres(14504),retrieveres(14505),retrieveres(14506),retrieveres(14507),ghhcc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[1],transarray[92],transarray[2],transarray[2],NULL,transarray[2],transarray[2],transarray[124]},NULL,9),1,1,1);
	queueremoval(11391);
	queueremoval(14502);
	queueremoval(14503);
	queueremoval(11555);
	queueremoval(14504);
	queueremoval(14505);
	queueremoval(14506);
	queueremoval(14507);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x28050
	leftlookupandpush(7980,t3_9,transarray[71],NULL,4,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8456),retrieveres(7881),retrieveres(15609),retrieveres(15610),retrieveres(15611),retrieveres(15612),retrieveres(15613),retrieveres(15614)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[192],transarray[192],NULL,NULL,transarray[192],transarray[192]},NULL,8),0,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s,u,c},6),NULL,(size_t []) {s,s,s,s,u,c},NULL,6,1.0,0);
	//x31618
	leftlookupandpush(7981,t3_20,transarray[71],NULL,4,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15609),retrieveres(15610),retrieveres(15613),retrieveres(15614),retrieveres(8456),retrieveres(7881),retrieveres(15611),retrieveres(15612)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,transarray[192],transarray[192],transarray[192],transarray[192]},NULL,8),0,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,u,c},6),permarray[4],(size_t []) {s,c,s,s,u,c},NULL,6,1.0,0);
	//x35145
	leftlookupandpush(7982,t3_11,transarray[71],redarray[6],3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8456),retrieveres(7881),retrieveres(15609),retrieveres(15610),retrieveres(15611),retrieveres(15612),retrieveres(15613),retrieveres(15614)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[192],transarray[192],NULL,NULL,transarray[192],transarray[192]},NULL,8),0,1,1);
	pushres(initializeanything((size_t []) {s,s,s,nchoosek(u,2),c},5),permarray[13],(size_t []) {s,s,s,u,u,c},redarray[6],6,1.0,0);
	//x40466
	leftlookupandpush(7983,t3_26,transarray[71],NULL,4,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8456),retrieveres(7881),retrieveres(15609),retrieveres(15610),retrieveres(15611),retrieveres(15612),retrieveres(15613),retrieveres(15614)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[192],transarray[192],NULL,NULL,transarray[192],transarray[192]},NULL,8),0,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s,u,c},6),NULL,(size_t []) {c,s,s,s,u,c},NULL,6,1.0,0);
	//x45883
	leftlookupandpush(7984,t3_14,transarray[71],NULL,4,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8456),retrieveres(7881),retrieveres(15609),retrieveres(15610),retrieveres(15611),retrieveres(15612),retrieveres(15613),retrieveres(15614)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[192],transarray[192],NULL,NULL,transarray[192],transarray[192]},NULL,8),0,1,1);
	queueremoval(8456);
	queueremoval(7881);
	queueremoval(15609);
	queueremoval(15610);
	queueremoval(15611);
	queueremoval(15612);
	queueremoval(15613);
	queueremoval(15614);
	pushres(initializeanything((size_t []) {s,s,u,s,u,c},6),NULL,(size_t []) {s,s,u,s,u,c},NULL,6,1.0,0);
	//x7995
	leftlookupandpush(11950,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(13527),retrieveres(7924),retrieveres(13528),retrieveres(13529),retrieveres(13530),retrieveres(13531),retrieveres(13532),retrieveres(13533)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[192],transarray[192],NULL,NULL,transarray[192],transarray[192]},NULL,8),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x9842
	leftlookupandpush(17240,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(13527),retrieveres(7924),retrieveres(13528),retrieveres(13529),retrieveres(13530),retrieveres(13531),retrieveres(13532),retrieveres(13533)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[192],transarray[192],NULL,NULL,transarray[192],transarray[192]},NULL,8),0,1,1);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x11870
	leftlookupandpush(10674,t2_22,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(13527),retrieveres(7924),retrieveres(13528),retrieveres(13529),retrieveres(13530),retrieveres(13531),retrieveres(13532),retrieveres(13533)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[192],transarray[192],NULL,NULL,transarray[192],transarray[192]},NULL,8),0,1,1);
	pushres(initializeanything((size_t []) {s,u,u,c},4),NULL,(size_t []) {s,u,u,c},NULL,4,1.0,0);
	//x13819
	leftlookupandpush(17339,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(13527),retrieveres(7924),retrieveres(13528),retrieveres(13529),retrieveres(13530),retrieveres(13531),retrieveres(13532),retrieveres(13533)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[192],transarray[192],NULL,NULL,transarray[192],transarray[192]},NULL,8),0,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x15876
	leftlookupandpush(11581,t2_46,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(13527),retrieveres(7924),retrieveres(13528),retrieveres(13529),retrieveres(13530),retrieveres(13531),retrieveres(13532),retrieveres(13533)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[192],transarray[192],NULL,NULL,transarray[192],transarray[192]},NULL,8),0,1,1);
	queueremoval(13527);
	queueremoval(7924);
	queueremoval(13530);
	queueremoval(13531);
	pushres(initializeanything((size_t []) {c,s,u,c},4),NULL,(size_t []) {c,s,u,c},NULL,4,1.0,0);
	//x6109
	leftlookupandpush(11061,t2_10,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1810),retrieveres(1811),retrieveres(13393),gpcph,retrieveres(1812),retrieveres(1813),retrieveres(1350),retrieveres(13394)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[65],transarray[2],transarray[2],transarray[2],NULL},NULL,8),1,1,1);
	queueremoval(13393);
	queueremoval(1350);
	queueremoval(13394);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x28131
	leftlookupandpush(8635,t3_2,transarray[24],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4281),retrieveres(1576),retrieveres(1477),ghphu,retrieveres(4282),retrieveres(4283),retrieveres(5575),retrieveres(5576)},(double []) {-1.0,-1.0,1.0,-1.0,-1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4],transarray[2],transarray[2],transarray[2],NULL},NULL,8),1,1,1);
	queueremoval(4281);
	queueremoval(1576);
	queueremoval(1477);
	queueremoval(4282);
	queueremoval(4283);
	queueremoval(5575);
	queueremoval(5576);
	pushres(initializeanything((size_t []) {s,c,s,u,s,s},6),NULL,(size_t []) {s,c,s,u,s,s},NULL,6,1.0,0);
	//x6177
	pushlhs(t2_10,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2208),retrieveres(2209),retrieveres(2522),retrieveres(2210),retrieveres(2211),retrieveres(2523),retrieveres(2524),ghchh},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[1],transarray[1],transarray[92],transarray[2],transarray[2],transarray[2],transarray[124]},NULL,8),1,1,1);
	queueremoval(2208);
	queueremoval(2209);
	queueremoval(2522);
	queueremoval(2211);
	queueremoval(2523);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x6178
	pushlhs(t2_12,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2145),retrieveres(2146),retrieveres(2525),retrieveres(2147),retrieveres(2148),retrieveres(2526),retrieveres(2527),gchhh},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[65],transarray[5],transarray[5],transarray[5],transarray[66]},NULL,8),1,1,1);
	queueremoval(2145);
	queueremoval(2146);
	queueremoval(2525);
	queueremoval(2148);
	queueremoval(2526);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x20122
	leftlookupandpush(11673,t2_37,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3636),retrieveres(3637),gcucp,retrieveres(3638),retrieveres(3639),retrieveres(3640),retrieveres(3641),retrieveres(3816)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[2],NULL,NULL,NULL,NULL},NULL,8),1,1,1);
	queueremoval(3816);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x28020
	leftlookupandpush(8648,t3_2,transarray[25],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gpppu,retrieveres(4420),retrieveres(4421),retrieveres(4494),retrieveres(4495),retrieveres(5533),retrieveres(5534),retrieveres(5535)},(double []) {1.0,1.0,1.0,-1.0,-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],NULL,transarray[5],NULL,transarray[5],NULL,NULL},NULL,8),1,1,1);
	queueremoval(4420);
	queueremoval(4421);
	queueremoval(4494);
	queueremoval(4495);
	queueremoval(5533);
	queueremoval(5534);
	queueremoval(5535);
	pushres(initializeanything((size_t []) {s,s,c,u,s,s},6),NULL,(size_t []) {s,s,c,u,s,s},NULL,6,1.0,0);
	//x28143
	leftlookupandpush(8586,t3_5,transarray[21],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4403),retrieveres(4404),retrieveres(5577),gphuh,retrieveres(4405),retrieveres(4406),retrieveres(4407),retrieveres(5578)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[65],transarray[2],transarray[2],transarray[2],NULL},NULL,8),1,1,1);
	queueremoval(4403);
	queueremoval(4404);
	queueremoval(5577);
	queueremoval(4405);
	queueremoval(4406);
	queueremoval(4407);
	queueremoval(5578);
	pushres(initializeanything((size_t []) {s,c,s,u,s,s},6),NULL,(size_t []) {s,c,s,u,s,s},NULL,6,1.0,0);
	//x28156
	pushlhs(t2_0,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11034),retrieveres(5584),retrieveres(5585),retrieveres(5586),retrieveres(5587),retrieveres(5588),retrieveres(5589)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[108],transarray[103],transarray[9],transarray[12],transarray[31],transarray[9],transarray[9]},NULL,7),3,1,1);
	queueremoval(11034);
	queueremoval(5584);
	queueremoval(5585);
	queueremoval(5586);
	queueremoval(5587);
	queueremoval(5588);
	queueremoval(5589);
	pushres(initializeanything((size_t []) {s,s,s,s,c,u},6),NULL,(size_t []) {s,s,s,s,c,u},NULL,6,1.0,0);
	//x35137
	leftlookupandpush(17211,t2hat_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6084),retrieveres(16144),retrieveres(16145),retrieveres(11521),retrieveres(10710),retrieveres(11656),retrieveres(11638)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[29],transarray[29],transarray[69],transarray[33],transarray[49]},NULL,7),3,1,1);
	queueremoval(6084);
	queueremoval(16144);
	queueremoval(16145);
	queueremoval(11521);
	queueremoval(10710);
	queueremoval(11656);
	queueremoval(11638);
	pushres(initializeanything((size_t []) {c,u,s,s,s,u},6),permarray[4],(size_t []) {c,u,s,s,s,u},NULL,6,1.0,0);
	//x35139
	leftlookupandpush(17212,t2hat_17,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6086),retrieveres(16149),retrieveres(16150),retrieveres(11825),retrieveres(10711),retrieveres(11759),retrieveres(11643)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[29],transarray[29],transarray[69],transarray[33],transarray[49]},NULL,7),3,1,1);
	queueremoval(6086);
	queueremoval(16149);
	queueremoval(16150);
	queueremoval(11825);
	queueremoval(10711);
	queueremoval(11759);
	queueremoval(11643);
	pushres(initializeanything((size_t []) {c,u,s,s,s,u},6),permarray[4],(size_t []) {c,u,s,s,s,u},NULL,6,1.0,0);
	//x35157
	leftlookupandpush(17213,t2hat_13,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6109),retrieveres(16199),retrieveres(16200),retrieveres(11661),retrieveres(10890),retrieveres(11949),retrieveres(11614)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[29],transarray[29],transarray[69],transarray[33],transarray[49]},NULL,7),3,1,1);
	queueremoval(6109);
	queueremoval(16199);
	queueremoval(16200);
	queueremoval(11661);
	queueremoval(10890);
	queueremoval(11949);
	queueremoval(11614);
	pushres(initializeanything((size_t []) {c,u,s,s,s,u},6),permarray[4],(size_t []) {c,u,s,s,s,u},NULL,6,1.0,0);
	//x35172
	leftlookupandpush(10020,t2hat_17,transarray[0],redarray[5],1,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11048),retrieveres(6133),retrieveres(11535),retrieveres(6135),retrieveres(6137),retrieveres(6140),retrieveres(6142)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[29],transarray[29],transarray[53],transarray[50],transarray[50]},NULL,7),3,1,1);
	queueremoval(11048);
	queueremoval(6133);
	queueremoval(11535);
	queueremoval(6135);
	queueremoval(6137);
	queueremoval(6140);
	queueremoval(6142);
	pushres(initializeanything((size_t []) {nchoosek(u,2),c,s,s,s},5),permarray[0],(size_t []) {u,u,c,s,s,s},redarray[1],6,1.0,0);
	//x45929
	leftlookupandpush(10751,t3_0,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7198),retrieveres(7199),gucpc,retrieveres(7200),retrieveres(7201),retrieveres(7202),retrieveres(7205),retrieveres(7206)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[2],NULL,NULL,NULL,NULL},NULL,8),1,1,1);
	queueremoval(7198);
	queueremoval(7199);
	queueremoval(7200);
	queueremoval(7201);
	queueremoval(7202);
	queueremoval(7205);
	queueremoval(7206);
	pushres(initializeanything((size_t []) {s,s,s,u,c,u},6),NULL,(size_t []) {s,s,s,u,c,u},NULL,6,1.0,0);
	//x45870
	leftlookupandpush(17363,t2hat_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11612),retrieveres(7228),retrieveres(10733),retrieveres(11657),retrieveres(11640),retrieveres(16686),retrieveres(16687)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[44],transarray[45],transarray[33],transarray[49],transarray[29],NULL},NULL,7),3,1,1);
	queueremoval(11612);
	queueremoval(7228);
	queueremoval(10733);
	queueremoval(11657);
	queueremoval(11640);
	queueremoval(16686);
	queueremoval(16687);
	pushres(initializeanything((size_t []) {c,u,s,s,u,s},6),NULL,(size_t []) {c,u,s,s,u,s},NULL,6,1.0,0);
	//x45873
	leftlookupandpush(17364,t2hat_17,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11714),retrieveres(7230),retrieveres(10734),retrieveres(11760),retrieveres(11645),retrieveres(16692),retrieveres(16693)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[44],transarray[45],transarray[33],transarray[49],transarray[29],NULL},NULL,7),3,1,1);
	queueremoval(11714);
	queueremoval(7230);
	queueremoval(10734);
	queueremoval(11760);
	queueremoval(11645);
	queueremoval(16692);
	queueremoval(16693);
	pushres(initializeanything((size_t []) {c,u,s,s,u,s},6),NULL,(size_t []) {c,u,s,s,u,s},NULL,6,1.0,0);
	//x45909
	leftlookupandpush(17365,t2hat_13,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11720),retrieveres(7254),retrieveres(11319),retrieveres(11950),retrieveres(11616),retrieveres(16757),retrieveres(16758)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[44],transarray[45],transarray[33],transarray[49],transarray[29],NULL},NULL,7),3,1,1);
	queueremoval(11720);
	queueremoval(7254);
	queueremoval(11319);
	queueremoval(11950);
	queueremoval(11616);
	queueremoval(16757);
	queueremoval(16758);
	pushres(initializeanything((size_t []) {c,u,s,s,u,s},6),NULL,(size_t []) {c,u,s,s,u,s},NULL,6,1.0,0);
	//x28153
	pushlhs(t3_24,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1588),retrieveres(1510),retrieveres(8563),retrieveres(4964),retrieveres(4965),retrieveres(4966),retrieveres(15838),gchhh},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[1],transarray[1],transarray[92],transarray[2],transarray[2],transarray[2],transarray[124]},NULL,8),1,1,1);
	queueremoval(1588);
	queueremoval(1510);
	queueremoval(8563);
	queueremoval(4964);
	queueremoval(4965);
	queueremoval(4966);
	queueremoval(15838);
	pushres(initializeanything((size_t []) {c,s,s,u,s,s},6),NULL,(size_t []) {c,s,s,u,s,s},NULL,6,1.0,0);
	//x28137
	leftlookupandpush(17319,t2_0,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11029),retrieveres(5260),retrieveres(5261),retrieveres(5262),retrieveres(5263),retrieveres(1536),retrieveres(5264)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[12],transarray[49],transarray[31],transarray[69],transarray[31]},NULL,7),3,1,1);
	queueremoval(11029);
	queueremoval(5260);
	queueremoval(5261);
	queueremoval(5262);
	queueremoval(5263);
	queueremoval(1536);
	queueremoval(5264);
	pushres(initializeanything((size_t []) {s,s,s,c,u,s},6),NULL,(size_t []) {s,s,s,c,u,s},NULL,6,1.0,0);
	//x28021
	leftlookupandpush(8568,t3_5,transarray[25],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gppup,retrieveres(1577),retrieveres(4389),retrieveres(4390),retrieveres(4391),retrieveres(4392),retrieveres(4393),retrieveres(15587)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],NULL,transarray[5],NULL,transarray[5],NULL,NULL},NULL,8),1,1,1);
	queueremoval(1577);
	queueremoval(4389);
	queueremoval(4390);
	queueremoval(4391);
	queueremoval(4392);
	queueremoval(4393);
	queueremoval(15587);
	pushres(initializeanything((size_t []) {s,s,c,u,s,s},6),NULL,(size_t []) {s,s,c,u,s,s},NULL,6,1.0,0);
	//x28088
	leftlookupandpush(8686,t3_18,transarray[21],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4428),retrieveres(4429),retrieveres(4458),gpcph,retrieveres(4430),retrieveres(4431),retrieveres(1370),retrieveres(4459)},(double []) {1.0,1.0,-1.0,-1.0,1.0,1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,transarray[65],transarray[2],transarray[2],transarray[2],NULL},NULL,8),1,1,1);
	queueremoval(4428);
	queueremoval(4429);
	queueremoval(4458);
	queueremoval(4430);
	queueremoval(4431);
	queueremoval(1370);
	queueremoval(4459);
	pushres(initializeanything((size_t []) {s,c,s,u,s,s},6),NULL,(size_t []) {s,c,s,u,s,s},NULL,6,1.0,0);
	//x28152
	pushlhs(t3_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5376),retrieveres(5377),retrieveres(5385),retrieveres(5378),retrieveres(5379),retrieveres(5386),retrieveres(5387),ghchh},(double []) {1.0,1.0,-1.0,1.0,1.0,-1.0,-1.0,1.0},(size_t *[]) {transarray[1],transarray[1],transarray[1],transarray[92],transarray[2],transarray[2],transarray[2],transarray[124]},NULL,8),1,1,1);
	queueremoval(5376);
	queueremoval(5377);
	queueremoval(5385);
	queueremoval(5378);
	queueremoval(5379);
	queueremoval(5386);
	queueremoval(5387);
	pushres(initializeanything((size_t []) {c,s,s,u,s,s},6),NULL,(size_t []) {c,s,s,u,s,s},NULL,6,1.0,0);
	//x28080
	leftlookupandpush(8588,t3_24,transarray[24],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4119),retrieveres(4120),retrieveres(4121),gcphp,retrieveres(4122),retrieveres(4123),retrieveres(4124),retrieveres(4125)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4],transarray[2],transarray[2],transarray[2],NULL},NULL,8),1,1,1);
	queueremoval(4119);
	queueremoval(4120);
	queueremoval(4121);
	queueremoval(4122);
	queueremoval(4123);
	queueremoval(4124);
	queueremoval(4125);
	pushres(initializeanything((size_t []) {s,c,s,u,s,s},6),NULL,(size_t []) {s,c,s,u,s,s},NULL,6,-1.0,0);
	//x28001
	leftlookupandpush(7867,t3_7,transarray[72],NULL,4,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8407),retrieveres(7798),retrieveres(15524),retrieveres(15525),retrieveres(15526),retrieveres(15527),retrieveres(15528)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,7),0,1,1);
	queueremoval(8407);
	queueremoval(7798);
	queueremoval(15524);
	queueremoval(15525);
	queueremoval(15526);
	queueremoval(15527);
	queueremoval(15528);
	pushres(initializeanything((size_t []) {s,s,c,s,u,s},6),NULL,(size_t []) {s,s,c,s,u,s},NULL,6,1.0,0);
	//x28002
	pushlhs(t3_3,4,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8454),retrieveres(7799),retrieveres(15529),retrieveres(15530),retrieveres(15531),retrieveres(15532),retrieveres(15533)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,7),0,1,1);
	queueremoval(8454);
	queueremoval(7799);
	queueremoval(15529);
	queueremoval(15530);
	queueremoval(15531);
	queueremoval(15532);
	queueremoval(15533);
	pushres(initializeanything((size_t []) {s,s,c,s,u,s},6),NULL,(size_t []) {s,s,c,s,u,s},NULL,6,1.0,0);
	//x28036
	pushlhs(t3_28,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8221),retrieveres(7808),retrieveres(15598),retrieveres(15599),retrieveres(15600),retrieveres(15601),retrieveres(15602)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[192],transarray[192],transarray[192],transarray[192],NULL},NULL,7),0,1,1);
	queueremoval(8221);
	queueremoval(7808);
	queueremoval(15598);
	queueremoval(15599);
	queueremoval(15600);
	queueremoval(15601);
	queueremoval(15602);
	pushres(initializeanything((size_t []) {s,c,s,s,u,s},6),NULL,(size_t []) {s,c,s,s,u,s},NULL,6,1.0,0);
	//x28043
	leftlookupandpush(17346,t3_20,transarray[71],NULL,4,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8222),retrieveres(7809),retrieveres(15604),retrieveres(15605),retrieveres(15606),retrieveres(15607),retrieveres(15608)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[192],transarray[192],transarray[192],transarray[192],NULL},NULL,7),0,1,1);
	queueremoval(8222);
	queueremoval(7809);
	queueremoval(15604);
	queueremoval(15605);
	queueremoval(15606);
	queueremoval(15607);
	queueremoval(15608);
	pushres(initializeanything((size_t []) {s,c,s,s,u,s},6),NULL,(size_t []) {s,c,s,s,u,s},NULL,6,1.0,0);
	//x11858
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(14052),retrieveres(9775),retrieveres(14053),retrieveres(14054),retrieveres(14055),retrieveres(14056),retrieveres(8115)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[15],transarray[67],transarray[67],transarray[67],transarray[82]},NULL,7),0,0,1);
	queueremoval(14052);
	queueremoval(9775);
	queueremoval(14053);
	queueremoval(14054);
	queueremoval(14055);
	queueremoval(14056);
	queueremoval(8115);
	pushres(initializeanything((size_t []) {u,c,s,u},4),NULL,(size_t []) {u,c,s,u},NULL,4,1.0,0);
	//x35115
	pushlhs(t2_9,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gauuhp,retrieveres(16080),retrieveres(16081),retrieveres(8662),retrieveres(9274),retrieveres(8231),retrieveres(9709),retrieveres(9632)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[14],transarray[14],transarray[11],NULL,transarray[11],NULL,NULL},redarray[0],8),1,1,1);
	queueremoval(16080);
	queueremoval(16081);
	queueremoval(8662);
	queueremoval(9274);
	queueremoval(8231);
	queueremoval(9709);
	queueremoval(9632);
	pushres(initializeanything((size_t []) {s,c,s,nchoosek(u,2),s},5),permarray[13],(size_t []) {s,c,s,u,u,s},redarray[6],6,1.0,0);
	//x45849
	leftlookupandpush(17377,t3_7,transarray[72],NULL,4,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8410),retrieveres(16614),retrieveres(16615),retrieveres(16616),retrieveres(16617),retrieveres(16618),retrieveres(16619)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,7),0,1,1);
	queueremoval(8410);
	queueremoval(16614);
	queueremoval(16615);
	queueremoval(16616);
	queueremoval(16617);
	queueremoval(16618);
	queueremoval(16619);
	pushres(initializeanything((size_t []) {s,s,c,s,u,u},6),NULL,(size_t []) {s,s,c,s,u,u},NULL,6,1.0,0);
	//x6161
	leftlookupandpush(14199,t2_4,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2098),retrieveres(13159),retrieveres(13443),gphuh,retrieveres(2099),retrieveres(13160),retrieveres(8719),retrieveres(13444)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[65],transarray[2],transarray[2],transarray[2],NULL},NULL,8),1,1,1);
	queueremoval(13443);
	queueremoval(8719);
	queueremoval(13444);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x35152
	leftlookupandpush(9614,t2hat_22,transarray[0],redarray[5],1,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(10886),retrieveres(9084),retrieveres(11066),retrieveres(8814),retrieveres(16153),retrieveres(16154),retrieveres(16155)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[29],transarray[29],transarray[53],transarray[50],transarray[50]},NULL,7),3,1,1);
	queueremoval(10886);
	queueremoval(9084);
	queueremoval(11066);
	queueremoval(8814);
	queueremoval(16153);
	queueremoval(16154);
	queueremoval(16155);
	pushres(initializeanything((size_t []) {nchoosek(u,2),c,s,s,s},5),permarray[0],(size_t []) {u,u,c,s,s,s},redarray[1],6,1.0,0);
	//x9905
	leftlookupandpush(11250,t2_13,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2171),retrieveres(1566),retrieveres(8895),ghphu,retrieveres(2172),retrieveres(2339),retrieveres(13972),retrieveres(13973)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4],transarray[2],transarray[2],transarray[2],NULL},NULL,8),1,1,1);
	queueremoval(8895);
	queueremoval(13972);
	queueremoval(13973);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x20160
	leftlookupandpush(17386,t2_13,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3617),retrieveres(3618),ghucu,retrieveres(9927),retrieveres(15217),retrieveres(15218),retrieveres(15219),retrieveres(15220)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[2],NULL,NULL,NULL,NULL},NULL,8),1,1,1);
	queueremoval(9927);
	queueremoval(15217);
	queueremoval(15218);
	queueremoval(15219);
	queueremoval(15220);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x35136
	leftlookupandpush(17222,t2_50,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(16141),retrieveres(16142),retrieveres(16143),retrieveres(11565),retrieveres(10880),retrieveres(11679),retrieveres(11860)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[64],transarray[139],transarray[129],transarray[129],transarray[226],transarray[136],transarray[134]},NULL,7),1,0,1);
	queueremoval(16141);
	queueremoval(16142);
	queueremoval(16143);
	queueremoval(11565);
	queueremoval(10880);
	queueremoval(11679);
	queueremoval(11860);
	pushres(initializeanything((size_t []) {c,u,s,s,s,u},6),permarray[4],(size_t []) {c,u,s,s,s,u},NULL,6,1.0,0);
	//x35138
	leftlookupandpush(17224,t2_49,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(16146),retrieveres(16147),retrieveres(16148),retrieveres(11569),retrieveres(10881),retrieveres(11684),retrieveres(11867)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[64],transarray[139],transarray[129],transarray[129],transarray[226],transarray[136],transarray[134]},NULL,7),1,0,1);
	queueremoval(16146);
	queueremoval(16147);
	queueremoval(16148);
	queueremoval(11569);
	queueremoval(10881);
	queueremoval(11684);
	queueremoval(11867);
	pushres(initializeanything((size_t []) {c,u,s,s,s,u},6),permarray[4],(size_t []) {c,u,s,s,s,u},NULL,6,1.0,0);
	//x35156
	leftlookupandpush(17225,t2_41,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(16196),retrieveres(11787),retrieveres(16197),retrieveres(16198),retrieveres(11689),retrieveres(10889),retrieveres(11902)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[64],transarray[136],transarray[139],transarray[129],transarray[129],transarray[226],transarray[134]},NULL,7),1,0,1);
	queueremoval(16196);
	queueremoval(11787);
	queueremoval(16197);
	queueremoval(16198);
	queueremoval(11689);
	queueremoval(10889);
	queueremoval(11902);
	pushres(initializeanything((size_t []) {c,u,s,s,s,u},6),permarray[4],(size_t []) {c,u,s,s,s,u},NULL,6,1.0,0);
	//x45869
	leftlookupandpush(17388,t2_50,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11810),retrieveres(16683),retrieveres(10976),retrieveres(11681),retrieveres(11864),retrieveres(16684),retrieveres(16685)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[29],transarray[45],transarray[33],transarray[49],transarray[29],NULL},NULL,7),3,1,1);
	queueremoval(11810);
	queueremoval(16683);
	queueremoval(10976);
	queueremoval(11681);
	queueremoval(11864);
	queueremoval(16684);
	queueremoval(16685);
	pushres(initializeanything((size_t []) {c,u,s,s,u,s},6),NULL,(size_t []) {c,u,s,s,u,s},NULL,6,1.0,0);
	//x45872
	leftlookupandpush(17389,t2_49,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11939),retrieveres(16689),retrieveres(10977),retrieveres(11686),retrieveres(11870),retrieveres(16690),retrieveres(16691)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[29],transarray[45],transarray[33],transarray[49],transarray[29],NULL},NULL,7),3,1,1);
	queueremoval(11939);
	queueremoval(16689);
	queueremoval(10977);
	queueremoval(11686);
	queueremoval(11870);
	queueremoval(16690);
	queueremoval(16691);
	pushres(initializeanything((size_t []) {c,u,s,s,u,s},6),NULL,(size_t []) {c,u,s,s,u,s},NULL,6,1.0,0);
	//x45908
	leftlookupandpush(17390,t2_41,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11883),retrieveres(16754),retrieveres(10982),retrieveres(11788),retrieveres(11905),retrieveres(16755),retrieveres(16756)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[29],transarray[45],transarray[33],transarray[49],transarray[29],NULL},NULL,7),3,1,1);
	queueremoval(11883);
	queueremoval(16754);
	queueremoval(10982);
	queueremoval(11788);
	queueremoval(11905);
	queueremoval(16755);
	queueremoval(16756);
	pushres(initializeanything((size_t []) {c,u,s,s,u,s},6),NULL,(size_t []) {c,u,s,s,u,s},NULL,6,1.0,0);
	//x15867
	leftlookupandpush(17391,t2_50,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(10799),retrieveres(8910),retrieveres(14382),retrieveres(14604),retrieveres(14605),retrieveres(14606),retrieveres(14607)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],NULL,NULL,NULL,NULL},NULL,7),1,1,1);
	queueremoval(14604);
	queueremoval(14605);
	queueremoval(14606);
	queueremoval(14607);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x15868
	leftlookupandpush(17368,t2hat_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3501),retrieveres(8802),retrieveres(3502),retrieveres(14608),retrieveres(14609),retrieveres(14610),retrieveres(14611)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[11],transarray[10],NULL,NULL,NULL,NULL},NULL,7),1,1,1);
	queueremoval(14608);
	queueremoval(14609);
	queueremoval(14610);
	queueremoval(14611);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x15870
	leftlookupandpush(17392,t2_49,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(10800),retrieveres(8911),retrieveres(14385),retrieveres(14613),retrieveres(14614),retrieveres(14615),retrieveres(14616)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],NULL,NULL,NULL,NULL},NULL,7),1,1,1);
	queueremoval(14613);
	queueremoval(14614);
	queueremoval(14615);
	queueremoval(14616);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x15871
	leftlookupandpush(17369,t2hat_17,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11460),retrieveres(3503),retrieveres(3504),retrieveres(14617),retrieveres(14618),retrieveres(14619),retrieveres(14620)},(double []) {-1.0,-1.0,-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[11],transarray[10],NULL,NULL,NULL,NULL},NULL,7),1,1,1);
	queueremoval(14617);
	queueremoval(14618);
	queueremoval(14619);
	queueremoval(14620);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x15893
	leftlookupandpush(17393,t2_41,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(10802),retrieveres(8913),retrieveres(14417),retrieveres(14649),retrieveres(14650),retrieveres(14651),retrieveres(14652)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],NULL,NULL,NULL,NULL},NULL,7),1,1,1);
	queueremoval(14649);
	queueremoval(14650);
	queueremoval(14651);
	queueremoval(14652);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x15894
	leftlookupandpush(17370,t2hat_13,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11063),retrieveres(9216),retrieveres(3297),retrieveres(14653),retrieveres(14654),retrieveres(14655),retrieveres(14656)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[11],transarray[10],NULL,NULL,NULL,NULL},NULL,7),1,1,1);
	queueremoval(14653);
	queueremoval(14654);
	queueremoval(14655);
	queueremoval(14656);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x17749
	pushlhs(t2_0,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guupp,retrieveres(11386),retrieveres(14047),retrieveres(14048),retrieveres(14049),retrieveres(14050),retrieveres(14742),retrieveres(14743)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],NULL,NULL,transarray[2],NULL,transarray[2],NULL},NULL,8),1,1,1);
	queueremoval(11386);
	queueremoval(14047);
	queueremoval(14048);
	queueremoval(14049);
	queueremoval(14050);
	queueremoval(14742);
	queueremoval(14743);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x20169
	leftlookupandpush(17387,t2_13,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3288),retrieveres(14248),guhuc,retrieveres(10216),retrieveres(14249),retrieveres(14250),retrieveres(14251),retrieveres(15237)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[2],NULL,NULL,NULL,NULL},NULL,8),1,1,1);
	queueremoval(15237);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x6163
	leftlookupandpush(17331,t2_1,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2100),retrieveres(2101),retrieveres(13162),gphph,retrieveres(2102),retrieveres(2106),retrieveres(1465),retrieveres(13163)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[65],transarray[2],transarray[2],transarray[2],NULL},NULL,8),1,1,1);
	queueremoval(2100);
	queueremoval(2101);
	queueremoval(13162);
	queueremoval(2102);
	queueremoval(2106);
	queueremoval(1465);
	queueremoval(13163);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x9867
	leftlookupandpush(17359,t2_37,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1739),retrieveres(1740),retrieveres(2805),gcphp,retrieveres(1741),retrieveres(2313),retrieveres(2812),retrieveres(2815)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4],transarray[2],transarray[2],transarray[2],NULL},NULL,8),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x22094
	leftlookupandpush(14693,t2_36,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1739),retrieveres(1740),retrieveres(2805),gcphp,retrieveres(1741),retrieveres(2313),retrieveres(2812),retrieveres(2815)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4],transarray[2],transarray[2],transarray[2],NULL},NULL,8),1,1,1);
	queueremoval(2805);
	queueremoval(2812);
	queueremoval(2815);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x9907
	leftlookupandpush(17334,t2_12,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1771),retrieveres(1772),retrieveres(1463),ghphp,retrieveres(1773),retrieveres(1777),retrieveres(2340),retrieveres(3018)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4],transarray[2],transarray[2],transarray[2],NULL},NULL,8),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x22131
	leftlookupandpush(17333,t2_9,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1771),retrieveres(1772),retrieveres(1463),ghphp,retrieveres(1773),retrieveres(1777),retrieveres(2340),retrieveres(3018)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4],transarray[2],transarray[2],transarray[2],NULL},NULL,8),1,1,1);
	queueremoval(1771);
	queueremoval(1772);
	queueremoval(1463);
	queueremoval(1773);
	queueremoval(1777);
	queueremoval(2340);
	queueremoval(3018);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x11900
	leftlookupandpush(17355,t2_10,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3152),retrieveres(3153),gucpc,retrieveres(3154),retrieveres(3155),retrieveres(3156),retrieveres(3158),retrieveres(3286)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[2],NULL,NULL,NULL,NULL},NULL,8),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x20130
	leftlookupandpush(17403,t2_37,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3152),retrieveres(3153),gucpc,retrieveres(3154),retrieveres(3155),retrieveres(3156),retrieveres(3158),retrieveres(3286)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[2],NULL,NULL,NULL,NULL},NULL,8),1,1,1);
	queueremoval(3152);
	queueremoval(3153);
	queueremoval(3154);
	queueremoval(3155);
	queueremoval(3156);
	queueremoval(3158);
	queueremoval(3286);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x35122
	pushlhs(t3_3,4,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15534),retrieveres(15535),retrieveres(15536),retrieveres(15537),retrieveres(8459),retrieveres(16089),retrieveres(16090)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,7),0,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s,u,u},6),permarray[18],(size_t []) {s,s,c,s,u,u},NULL,6,1.0,0);
	//x45850
	pushlhs(t3_6,4,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8459),retrieveres(15534),retrieveres(15535),retrieveres(16089),retrieveres(16090),retrieveres(15536),retrieveres(15537)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,7),0,1,1);
	queueremoval(8459);
	queueremoval(16089);
	queueremoval(16090);
	pushres(initializeanything((size_t []) {s,s,c,u,s,u},6),NULL,(size_t []) {s,s,c,u,s,u},NULL,6,1.0,0);
	//x6142
	pushlhs(t2_37,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11707),retrieveres(12973),retrieveres(13406),retrieveres(12974),retrieveres(11375),retrieveres(9741),retrieveres(13407),gcchh},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[1],transarray[1],transarray[92],transarray[2],transarray[2],transarray[2],transarray[124]},NULL,8),1,1,1);
	queueremoval(13406);
	queueremoval(9741);
	queueremoval(13407);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x6189
	pushlhs(t2_1,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11300),retrieveres(13192),retrieveres(13193),retrieveres(13194),retrieveres(11376),retrieveres(9406),retrieveres(13459),ghhhh},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[1],transarray[1],transarray[92],transarray[2],transarray[2],transarray[2],transarray[124]},NULL,8),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x17930
	pushlhs(t2_4,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11300),retrieveres(13192),retrieveres(13193),retrieveres(13194),retrieveres(11376),retrieveres(9406),retrieveres(13459),ghhhh},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[1],transarray[1],transarray[92],transarray[2],transarray[2],transarray[2],transarray[124]},NULL,8),1,1,1);
	queueremoval(11300);
	queueremoval(13192);
	queueremoval(13193);
	queueremoval(13194);
	queueremoval(11376);
	queueremoval(9406);
	queueremoval(13459);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x28024
	leftlookupandpush(8680,t3_0,transarray[25],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gpppp,retrieveres(4422),retrieveres(4423),retrieveres(4424),retrieveres(4425),retrieveres(4426),retrieveres(4427),retrieveres(4496)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0},(size_t *[]) {NULL,transarray[5],NULL,transarray[5],NULL,transarray[5],NULL,NULL},NULL,8),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,u,s,s},6),NULL,(size_t []) {s,s,c,u,s,s},NULL,6,1.0,0);
	//x31608
	pushlhs(arraytranspose(t3_18,transarray[25],redarray[3]),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpppp,retrieveres(4422),retrieveres(4423),retrieveres(4424),retrieveres(4425),retrieveres(4426),retrieveres(4427),retrieveres(4496)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0},(size_t *[]) {NULL,transarray[5],NULL,transarray[5],NULL,transarray[5],NULL,NULL},NULL,8),1,1,1);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),u,s,s},5),permarray[1],(size_t []) {s,c,c,u,s,s},redarray[3],6,1.0,0);
	//x40446
	pushlhs(arraytranspose(t3_24,transarray[25],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpppp,retrieveres(4422),retrieveres(4423),retrieveres(4424),retrieveres(4425),retrieveres(4426),retrieveres(4427),retrieveres(4496)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0},(size_t *[]) {NULL,transarray[5],NULL,transarray[5],NULL,transarray[5],NULL,NULL},NULL,8),1,1,1);
	queueremoval(4422);
	queueremoval(4423);
	queueremoval(4424);
	queueremoval(4425);
	queueremoval(4426);
	queueremoval(4427);
	queueremoval(4496);
	pushres(initializeanything((size_t []) {c,s,c,u,s,s},6),NULL,(size_t []) {c,s,c,u,s,s},NULL,6,1.0,0);
	//x28157
	pushlhs(t3_0,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5380),retrieveres(5381),retrieveres(5590),retrieveres(5382),retrieveres(5383),retrieveres(5384),retrieveres(5591),ghhhh},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[1],transarray[1],transarray[92],transarray[2],transarray[2],transarray[2],transarray[124]},NULL,8),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,u,s,s},6),NULL,(size_t []) {c,s,s,u,s,s},NULL,6,1.0,0);
	//x35196
	leftlookupandpush(17118,t3_2,transarray[26],redarray[7],1,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5380),retrieveres(5381),retrieveres(5590),retrieveres(5382),retrieveres(5383),retrieveres(5384),retrieveres(5591),ghhhh},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[1],transarray[1],transarray[92],transarray[2],transarray[2],transarray[2],transarray[124]},NULL,8),1,1,1);
	pushres(initializeanything((size_t []) {c,s,nchoosek(u,2),s,s},5),permarray[6],(size_t []) {c,s,u,u,s,s},redarray[4],6,1.0,0);
	//x46014
	pushlhs(t3_5,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5380),retrieveres(5381),retrieveres(5590),retrieveres(5382),retrieveres(5383),retrieveres(5384),retrieveres(5591),ghhhh},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[1],transarray[1],transarray[92],transarray[2],transarray[2],transarray[2],transarray[124]},NULL,8),1,1,1);
	queueremoval(5380);
	queueremoval(5381);
	queueremoval(5590);
	queueremoval(5382);
	queueremoval(5383);
	queueremoval(5384);
	queueremoval(5591);
	pushres(initializeanything((size_t []) {c,u,s,u,s,s},6),NULL,(size_t []) {c,u,s,u,s,s},NULL,6,1.0,0);
	//x28134
	leftlookupandpush(8679,t3_0,transarray[24],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4295),retrieveres(4296),retrieveres(5374),ghphp,retrieveres(4297),retrieveres(4298),retrieveres(5375),retrieveres(5388)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4],transarray[2],transarray[2],transarray[2],NULL},NULL,8),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,u,s,s},6),NULL,(size_t []) {s,c,s,u,s,s},NULL,6,1.0,0);
	//x31669
	pushlhs(arraytranspose(t3_18,transarray[24],redarray[1]),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4295),retrieveres(4296),retrieveres(5374),ghphp,retrieveres(4297),retrieveres(4298),retrieveres(5375),retrieveres(5388)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4],transarray[2],transarray[2],transarray[2],NULL},NULL,8),1,1,1);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,u,s,s},5),permarray[0],(size_t []) {c,c,s,u,s,s},redarray[1],6,1.0,0);
	//x45999
	pushlhs(arraytranspose(t3_5,transarray[24],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4295),retrieveres(4296),retrieveres(5374),ghphp,retrieveres(4297),retrieveres(4298),retrieveres(5375),retrieveres(5388)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4],transarray[2],transarray[2],transarray[2],NULL},NULL,8),1,1,1);
	queueremoval(4295);
	queueremoval(4296);
	queueremoval(5374);
	queueremoval(4297);
	queueremoval(4298);
	queueremoval(5375);
	queueremoval(5388);
	pushres(initializeanything((size_t []) {s,c,u,u,s,s},6),NULL,(size_t []) {s,c,u,u,s,s},NULL,6,1.0,0);
	//x28146
	leftlookupandpush(8676,t3_0,transarray[21],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4435),retrieveres(4436),retrieveres(5157),gphph,retrieveres(4437),retrieveres(4438),retrieveres(4439),retrieveres(5158)},(double []) {1.0,1.0,-1.0,-1.0,1.0,1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,transarray[65],transarray[2],transarray[2],transarray[2],NULL},NULL,8),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,u,s,s},6),NULL,(size_t []) {s,c,s,u,s,s},NULL,6,1.0,0);
	//x35190
	pushlhs(arraytranspose(t3_2,transarray[21],redarray[4]),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4435),retrieveres(4436),retrieveres(5157),gphph,retrieveres(4437),retrieveres(4438),retrieveres(4439),retrieveres(5158)},(double []) {1.0,1.0,-1.0,-1.0,1.0,1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,transarray[65],transarray[2],transarray[2],transarray[2],NULL},NULL,8),1,1,1);
	pushres(initializeanything((size_t []) {s,c,nchoosek(u,2),s,s},5),permarray[6],(size_t []) {s,c,u,u,s,s},redarray[4],6,1.0,0);
	//x40548
	pushlhs(arraytranspose(t3_24,transarray[21],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4435),retrieveres(4436),retrieveres(5157),gphph,retrieveres(4437),retrieveres(4438),retrieveres(4439),retrieveres(5158)},(double []) {1.0,1.0,-1.0,-1.0,1.0,1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,transarray[65],transarray[2],transarray[2],transarray[2],NULL},NULL,8),1,1,1);
	queueremoval(4435);
	queueremoval(4436);
	queueremoval(5157);
	queueremoval(4437);
	queueremoval(4438);
	queueremoval(4439);
	queueremoval(5158);
	pushres(initializeanything((size_t []) {c,c,s,u,s,s},6),NULL,(size_t []) {c,c,s,u,s,s},NULL,6,1.0,0);
	//x3968
	leftlookupandpush(16486,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8216),retrieveres(7780),retrieveres(12852),retrieveres(12853),retrieveres(12854),retrieveres(12855),retrieveres(12856)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[192],transarray[192],transarray[192],transarray[192],NULL},NULL,7),0,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x6062
	leftlookupandpush(17350,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8216),retrieveres(7780),retrieveres(12852),retrieveres(12853),retrieveres(12854),retrieveres(12855),retrieveres(12856)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[192],transarray[192],transarray[192],transarray[192],NULL},NULL,7),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x17762
	leftlookupandpush(17352,t2_22,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8216),retrieveres(7780),retrieveres(12852),retrieveres(12853),retrieveres(12854),retrieveres(12855),retrieveres(12856)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[192],transarray[192],transarray[192],transarray[192],NULL},NULL,7),0,1,1);
	queueremoval(8216);
	queueremoval(7780);
	queueremoval(12852);
	queueremoval(12853);
	queueremoval(12854);
	queueremoval(12855);
	queueremoval(12856);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x13809
	pushlhs(t2_36,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpppp,retrieveres(11548),retrieveres(12835),retrieveres(12837),retrieveres(11545),retrieveres(12841),retrieveres(9742),retrieveres(12846)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],NULL,transarray[5],NULL,transarray[5],NULL,NULL},NULL,8),1,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x22038
	pushlhs(t2_9,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpppp,retrieveres(11548),retrieveres(12835),retrieveres(12837),retrieveres(11545),retrieveres(12841),retrieveres(9742),retrieveres(12846)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],NULL,transarray[5],NULL,transarray[5],NULL,NULL},NULL,8),1,1,1);
	queueremoval(11548);
	queueremoval(12835);
	queueremoval(12837);
	queueremoval(11545);
	queueremoval(12841);
	queueremoval(9742);
	queueremoval(12846);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x11848
	leftlookupandpush(11450,t2_16,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(14013),retrieveres(13789),retrieveres(13790),retrieveres(14014),retrieveres(14015),retrieveres(13791),retrieveres(13792)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,7),0,1,1);
	pushres(initializeanything((size_t []) {s,c,u,u},4),NULL,(size_t []) {s,c,u,u},NULL,4,1.0,0);
	//x17740
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(14013),retrieveres(13789),retrieveres(13790),retrieveres(14014),retrieveres(14015),retrieveres(13791),retrieveres(13792)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,7),0,1,1);
	queueremoval(14013);
	queueremoval(14014);
	queueremoval(14015);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x11849
	pushlhs(t2_14,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(14016),retrieveres(13252),retrieveres(13253),retrieveres(14017),retrieveres(14018),retrieveres(13254),retrieveres(13255)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,7),0,1,1);
	pushres(initializeanything((size_t []) {s,c,u,u},4),NULL,(size_t []) {s,c,u,u},NULL,4,1.0,0);
	//x17741
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(14016),retrieveres(13252),retrieveres(13253),retrieveres(14017),retrieveres(14018),retrieveres(13254),retrieveres(13255)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,7),0,1,1);
	queueremoval(14016);
	queueremoval(14017);
	queueremoval(14018);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x3913
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(12696),retrieveres(7770),retrieveres(12697),retrieveres(12698),retrieveres(12699),retrieveres(12700),retrieveres(12701)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,7),0,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x9818
	pushlhs(t2_14,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(12696),retrieveres(7770),retrieveres(12697),retrieveres(12698),retrieveres(12699),retrieveres(12700),retrieveres(12701)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,7),0,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x13758
	pushlhs(t2_38,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(12696),retrieveres(7770),retrieveres(12697),retrieveres(12698),retrieveres(12699),retrieveres(12700),retrieveres(12701)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,7),0,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x22025
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(12696),retrieveres(7770),retrieveres(12697),retrieveres(12698),retrieveres(12699),retrieveres(12700),retrieveres(12701)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,7),0,1,1);
	queueremoval(12696);
	queueremoval(7770);
	queueremoval(12697);
	queueremoval(12698);
	queueremoval(12699);
	queueremoval(12700);
	queueremoval(12701);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x3912
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(12690),retrieveres(7769),retrieveres(12691),retrieveres(12692),retrieveres(12693),retrieveres(12694),retrieveres(12695)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,7),0,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x6032
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(12690),retrieveres(7769),retrieveres(12691),retrieveres(12692),retrieveres(12693),retrieveres(12694),retrieveres(12695)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,7),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x7969
	leftlookupandpush(17431,t2_16,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(12690),retrieveres(7769),retrieveres(12691),retrieveres(12692),retrieveres(12693),retrieveres(12694),retrieveres(12695)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,7),0,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x13757
	pushlhs(t2_38,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(12690),retrieveres(7769),retrieveres(12691),retrieveres(12692),retrieveres(12693),retrieveres(12694),retrieveres(12695)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,7),0,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x22024
	leftlookupandpush(16673,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(12690),retrieveres(7769),retrieveres(12691),retrieveres(12692),retrieveres(12693),retrieveres(12694),retrieveres(12695)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,7),0,1,1);
	queueremoval(12690);
	queueremoval(7769);
	queueremoval(12691);
	queueremoval(12692);
	queueremoval(12693);
	queueremoval(12694);
	queueremoval(12695);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x3959
	leftlookupandpush(17426,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8215),retrieveres(7779),retrieveres(12847),retrieveres(12848),retrieveres(12849),retrieveres(12850),retrieveres(12851)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[192],transarray[192],transarray[192],transarray[192],NULL},NULL,7),0,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x6052
	leftlookupandpush(17351,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8215),retrieveres(7779),retrieveres(12847),retrieveres(12848),retrieveres(12849),retrieveres(12850),retrieveres(12851)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[192],transarray[192],transarray[192],transarray[192],NULL},NULL,7),0,1,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x7985
	leftlookupandpush(17340,t2_48,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8215),retrieveres(7779),retrieveres(12847),retrieveres(12848),retrieveres(12849),retrieveres(12850),retrieveres(12851)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[192],transarray[192],transarray[192],transarray[192],NULL},NULL,7),0,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x9833
	leftlookupandpush(17354,t2_46,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8215),retrieveres(7779),retrieveres(12847),retrieveres(12848),retrieveres(12849),retrieveres(12850),retrieveres(12851)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[192],transarray[192],transarray[192],transarray[192],NULL},NULL,7),0,1,1);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,1.0,0);
	//x17752
	leftlookupandpush(17428,t2_22,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8215),retrieveres(7779),retrieveres(12847),retrieveres(12848),retrieveres(12849),retrieveres(12850),retrieveres(12851)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[192],transarray[192],transarray[192],transarray[192],NULL},NULL,7),0,1,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x22039
	leftlookupandpush(17353,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8215),retrieveres(7779),retrieveres(12847),retrieveres(12848),retrieveres(12849),retrieveres(12850),retrieveres(12851)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[192],transarray[192],transarray[192],transarray[192],NULL},NULL,7),0,1,1);
	queueremoval(8215);
	queueremoval(7779);
	queueremoval(12847);
	queueremoval(12848);
	queueremoval(12849);
	queueremoval(12850);
	queueremoval(12851);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x40527
	leftlookupandpush(17231,t2_0,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6410),retrieveres(6411),retrieveres(6412),retrieveres(1421),retrieveres(6413),retrieveres(11265)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[31],transarray[31],transarray[46],transarray[30],transarray[69]},NULL,6),3,1,1);
	queueremoval(6410);
	queueremoval(6411);
	queueremoval(6412);
	queueremoval(1421);
	queueremoval(6413);
	queueremoval(11265);
	pushres(initializeanything((size_t []) {s,s,c,c,u,s},6),NULL,(size_t []) {s,s,c,c,u,s},NULL,6,1.0,0);
	//x28144
	leftlookupandpush(17285,t3_2,transarray[105],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5153),retrieveres(5154),retrieveres(5579),gaphhu,retrieveres(5468),retrieveres(1490),retrieveres(5580)},(double []) {-1.0,-1.0,1.0,1.0,-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[10],transarray[2],transarray[2],NULL},NULL,7),1,1,1);
	queueremoval(5153);
	queueremoval(5154);
	queueremoval(5579);
	queueremoval(5468);
	queueremoval(1490);
	queueremoval(5580);
	pushres(initializeanything((size_t []) {s,c,s,u,s,s},6),NULL,(size_t []) {s,c,s,u,s,s},NULL,6,1.0,0);
	//x7987
	leftlookupandpush(17395,t2hat_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2282),retrieveres(1467),retrieveres(13517),retrieveres(2556),retrieveres(13518),retrieveres(13519)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[106],transarray[191],transarray[191],transarray[191],transarray[191]},NULL,6),1,0,1);
	queueremoval(13517);
	queueremoval(2556);
	queueremoval(13518);
	queueremoval(13519);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x7990
	leftlookupandpush(17397,t2hat_17,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2284),retrieveres(2285),retrieveres(13524),retrieveres(2567),retrieveres(13525),retrieveres(13526)},(double []) {-1.0,-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[106],transarray[191],transarray[191],transarray[191],transarray[191]},NULL,6),1,0,1);
	queueremoval(13524);
	queueremoval(2567);
	queueremoval(13525);
	queueremoval(13526);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x8011
	leftlookupandpush(17399,t2hat_13,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2307),retrieveres(2308),retrieveres(13580),retrieveres(2584),retrieveres(13581),retrieveres(13582)},(double []) {-1.0,-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[106],transarray[191],transarray[191],transarray[191],transarray[191]},NULL,6),1,0,1);
	queueremoval(13580);
	queueremoval(2584);
	queueremoval(13581);
	queueremoval(13582);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x31678
	leftlookupandpush(17361,t3_5,transarray[21],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gphuc,retrieveres(4487),retrieveres(4488),retrieveres(5675),retrieveres(4485),retrieveres(4486),retrieveres(5676)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14],transarray[14],transarray[106],transarray[106],transarray[191]},NULL,7),1,0,1);
	queueremoval(4487);
	queueremoval(4488);
	queueremoval(5675);
	queueremoval(4485);
	queueremoval(4486);
	queueremoval(5676);
	pushres(initializeanything((size_t []) {s,c,s,u,s,c},6),permarray[4],(size_t []) {s,c,s,u,s,c},NULL,6,1.0,0);
	//x31646
	leftlookupandpush(17259,t3_18,transarray[105],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gapccp,retrieveres(4589),retrieveres(4595),retrieveres(5688),retrieveres(4587),retrieveres(4588),retrieveres(5690)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[15],transarray[15],transarray[106],transarray[106],transarray[191]},NULL,7),1,0,1);
	queueremoval(5690);
	pushres(initializeanything((size_t []) {s,c,s,u,s,c},6),permarray[4],(size_t []) {s,c,s,u,s,c},NULL,6,-1.0,0);
	//x31687
	pushlhs(t3_24,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5013),retrieveres(5014),retrieveres(5776),gchhc,retrieveres(1479),retrieveres(1511),retrieveres(5777)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],transarray[4],NULL,transarray[66],transarray[66],transarray[191]},NULL,7),1,0,1);
	queueremoval(5013);
	queueremoval(5014);
	queueremoval(5776);
	queueremoval(1479);
	queueremoval(1511);
	queueremoval(5777);
	pushres(initializeanything((size_t []) {c,s,s,u,s,c},6),permarray[3],(size_t []) {c,s,s,u,s,c},NULL,6,1.0,0);
	//x31690
	pushlhs(t3_0,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5393),retrieveres(5394),retrieveres(5922),ghhhc,retrieveres(5391),retrieveres(5392),retrieveres(5923)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],transarray[4],NULL,transarray[66],transarray[66],transarray[191]},NULL,7),1,0,1);
	queueremoval(5393);
	queueremoval(5394);
	queueremoval(5922);
	queueremoval(5391);
	queueremoval(5392);
	queueremoval(5923);
	pushres(initializeanything((size_t []) {c,s,s,u,s,c},6),permarray[3],(size_t []) {c,s,s,u,s,c},NULL,6,1.0,0);
	//x31686
	pushlhs(t3_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5389),retrieveres(5390),retrieveres(5924),ghchc,retrieveres(5420),retrieveres(5421),retrieveres(5925)},(double []) {1.0,1.0,-1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {transarray[4],transarray[4],transarray[4],NULL,transarray[66],transarray[66],transarray[191]},NULL,7),1,0,1);
	queueremoval(5924);
	queueremoval(5925);
	pushres(initializeanything((size_t []) {c,s,s,u,s,c},6),permarray[3],(size_t []) {c,s,s,u,s,c},NULL,6,1.0,0);
	//x31645
	leftlookupandpush(17374,t3_18,transarray[21],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpc,retrieveres(4497),retrieveres(4498),retrieveres(5683),retrieveres(4526),retrieveres(4527),retrieveres(5686)},(double []) {1.0,1.0,1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14],transarray[14],transarray[106],transarray[106],transarray[191]},NULL,7),1,0,1);
	queueremoval(5683);
	queueremoval(5686);
	pushres(initializeanything((size_t []) {s,c,s,u,s,c},6),permarray[4],(size_t []) {s,c,s,u,s,c},NULL,6,1.0,0);
	//x35132
	leftlookupandpush(17414,t3_0,transarray[25],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gpupp,retrieveres(4455),retrieveres(4456),retrieveres(6044),retrieveres(4454),retrieveres(5685),retrieveres(6045)},(double []) {-1.0,1.0,1.0,1.0,1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,transarray[5],transarray[5],transarray[1]},NULL,7),1,1,1);
	queueremoval(4455);
	queueremoval(4456);
	queueremoval(6044);
	queueremoval(4454);
	queueremoval(5685);
	queueremoval(6045);
	pushres(initializeanything((size_t []) {s,s,c,u,s,u},6),permarray[17],(size_t []) {s,s,c,u,s,u},NULL,6,1.0,0);
	//x8055
	leftlookupandpush(17232,t2hat_0,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1757),retrieveres(1758),retrieveres(1759),gphhp,retrieveres(1760),retrieveres(1765),retrieveres(1770)},(double []) {-1.0,-1.0,-1.0,1.0,-1.0,-1.0,-1.0},(size_t *[]) {transarray[15],transarray[15],transarray[15],transarray[104],transarray[106],transarray[106],transarray[106]},NULL,7),1,0,1);
	queueremoval(1757);
	queueremoval(1758);
	queueremoval(1759);
	queueremoval(1760);
	queueremoval(1765);
	queueremoval(1770);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x28089
	leftlookupandpush(17456,t3_18,transarray[105],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4128),retrieveres(4129),gapchp,retrieveres(4130),retrieveres(4131),retrieveres(4132),retrieveres(4133)},(double []) {-1.0,-1.0,1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[2],transarray[2],transarray[2],NULL},NULL,7),1,1,1);
	queueremoval(4128);
	queueremoval(4129);
	queueremoval(4130);
	queueremoval(4131);
	queueremoval(4132);
	queueremoval(4133);
	pushres(initializeanything((size_t []) {s,c,s,u,s,s},6),NULL,(size_t []) {s,c,s,u,s,s},NULL,6,1.0,0);
	//x31681
	leftlookupandpush(17423,t3_0,transarray[21],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gphpc,retrieveres(4502),retrieveres(4503),retrieveres(5681),retrieveres(4500),retrieveres(4501),retrieveres(5682)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14],transarray[14],transarray[106],transarray[106],transarray[191]},NULL,7),1,0,1);
	queueremoval(4502);
	queueremoval(4503);
	queueremoval(5681);
	queueremoval(4500);
	queueremoval(4501);
	queueremoval(5682);
	pushres(initializeanything((size_t []) {s,c,s,u,s,c},6),permarray[4],(size_t []) {s,c,s,u,s,c},NULL,6,1.0,0);
	//x20088
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8944),retrieveres(10827),retrieveres(14972),retrieveres(14973),retrieveres(14974),retrieveres(8154)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[67],transarray[67],transarray[65],transarray[67],transarray[82]},NULL,6),0,0,1);
	queueremoval(8944);
	queueremoval(10827);
	queueremoval(14972);
	queueremoval(14973);
	queueremoval(14974);
	queueremoval(8154);
	pushres(initializeanything((size_t []) {u,c,c,u},4),NULL,(size_t []) {u,c,c,u},NULL,4,1.0,0);
	//x13751
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8159),retrieveres(9452),retrieveres(10797),retrieveres(14276),retrieveres(14277),retrieveres(14278)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[65],transarray[4],transarray[4],transarray[10],transarray[4]},NULL,6),2,1,1);
	queueremoval(8159);
	queueremoval(9452);
	queueremoval(10797);
	queueremoval(14276);
	queueremoval(14277);
	queueremoval(14278);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x17750
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9776),retrieveres(10814),retrieveres(14744),retrieveres(14745),retrieveres(14746),retrieveres(8162)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[67],transarray[67],transarray[65],transarray[67],transarray[82]},NULL,6),0,0,1);
	queueremoval(9776);
	queueremoval(10814);
	queueremoval(14744);
	queueremoval(14745);
	queueremoval(14746);
	queueremoval(8162);
	pushres(initializeanything((size_t []) {u,s,s,u},4),NULL,(size_t []) {u,s,s,u},NULL,4,1.0,0);
	//x31617
	leftlookupandpush(17427,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15917),retrieveres(8226),retrieveres(11021),retrieveres(11337),retrieveres(9608),retrieveres(15918)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[92],transarray[92],transarray[92],transarray[92],transarray[14]},NULL,6),0,0,1);
	queueremoval(15917);
	queueremoval(8226);
	queueremoval(11021);
	queueremoval(11337);
	queueremoval(9608);
	queueremoval(15918);
	pushres(initializeanything((size_t []) {s,s,u,c,s,c},6),NULL,(size_t []) {s,s,u,c,s,c},NULL,6,1.0,0);
	//x8052
	leftlookupandpush(17251,t2hat_2,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2095),retrieveres(2096),retrieveres(8501),gphhu,retrieveres(2097),retrieveres(2659),retrieveres(10248)},(double []) {-1.0,-1.0,1.0,1.0,-1.0,-1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[15],transarray[104],transarray[106],transarray[106],transarray[106]},NULL,7),1,0,1);
	queueremoval(8501);
	queueremoval(10248);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x28130
	leftlookupandpush(9489,t3_5,transarray[27],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15801),retrieveres(11404),retrieveres(9487),gaphhu,retrieveres(11240),retrieveres(9026),retrieveres(15802)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[10],transarray[2],transarray[2],NULL},NULL,7),1,1,1);
	queueremoval(15801);
	queueremoval(11404);
	queueremoval(9487);
	queueremoval(11240);
	queueremoval(9026);
	queueremoval(15802);
	pushres(initializeanything((size_t []) {s,c,s,u,s,s},6),NULL,(size_t []) {s,c,s,u,s,s},NULL,6,1.0,0);
	//x40526
	leftlookupandpush(17327,t2_0,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(10120),retrieveres(16528),retrieveres(16529),retrieveres(9171),retrieveres(9881),retrieveres(10672)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[44],transarray[44],transarray[45],transarray[49],transarray[33]},NULL,6),3,1,1);
	queueremoval(10120);
	queueremoval(16528);
	queueremoval(16529);
	queueremoval(9171);
	queueremoval(9881);
	queueremoval(10672);
	pushres(initializeanything((size_t []) {s,s,c,c,u,s},6),NULL,(size_t []) {s,s,c,c,u,s},NULL,6,1.0,0);
	//x28079
	leftlookupandpush(9511,t3_24,transarray[27],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15668),retrieveres(11237),gapchp,retrieveres(11238),retrieveres(9507),retrieveres(9500),retrieveres(15669)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[2],transarray[2],transarray[2],NULL},NULL,7),1,1,1);
	queueremoval(15668);
	queueremoval(11237);
	queueremoval(11238);
	queueremoval(9507);
	queueremoval(9500);
	queueremoval(15669);
	pushres(initializeanything((size_t []) {s,c,s,u,s,s},6),NULL,(size_t []) {s,c,s,u,s,s},NULL,6,1.0,0);
	//x11859
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(14057),retrieveres(9757),retrieveres(14058),retrieveres(14059),retrieveres(14060),retrieveres(14061)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[5],transarray[5],transarray[5]},NULL,6),2,1,1);
	queueremoval(14057);
	queueremoval(9757);
	queueremoval(14058);
	queueremoval(14059);
	queueremoval(14060);
	queueremoval(14061);
	pushres(initializeanything((size_t []) {u,c,s,u},4),NULL,(size_t []) {u,c,s,u},NULL,4,1.0,0);
	//x7964
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(10765),retrieveres(9759),retrieveres(13460),retrieveres(13461),retrieveres(13462),retrieveres(13463)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[14],transarray[11],transarray[11],transarray[11],transarray[11]},NULL,6),2,1,1);
	queueremoval(10765);
	queueremoval(9759);
	queueremoval(13460);
	queueremoval(13461);
	queueremoval(13462);
	queueremoval(13463);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,1.0,0);
	//x7986
	leftlookupandpush(17394,t2_50,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11104),retrieveres(8841),retrieveres(13513),retrieveres(13514),retrieveres(13515),retrieveres(13516)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[2],NULL,NULL,NULL,NULL},NULL,6),1,1,1);
	queueremoval(13513);
	queueremoval(13514);
	queueremoval(13515);
	queueremoval(13516);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x7989
	leftlookupandpush(17396,t2_49,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11105),retrieveres(8842),retrieveres(13520),retrieveres(13521),retrieveres(13522),retrieveres(13523)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[2],NULL,NULL,NULL,NULL},NULL,6),1,1,1);
	queueremoval(13520);
	queueremoval(13521);
	queueremoval(13522);
	queueremoval(13523);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x8010
	leftlookupandpush(17398,t2_41,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11112),retrieveres(8850),retrieveres(13576),retrieveres(13577),retrieveres(13578),retrieveres(13579)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[2],NULL,NULL,NULL,NULL},NULL,6),1,1,1);
	queueremoval(13576);
	queueremoval(13577);
	queueremoval(13578);
	queueremoval(13579);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x11880
	pushlhs(t2_76,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(13537),retrieveres(9580),retrieveres(13538),retrieveres(14092),retrieveres(14093),retrieveres(14094)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[1],transarray[92],transarray[2],transarray[2],transarray[2]},NULL,6),1,1,1);
	queueremoval(14092);
	queueremoval(14093);
	queueremoval(14094);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x11937
	leftlookupandpush(17384,t2_4,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3288),retrieveres(14248),guhuc,retrieveres(10216),retrieveres(14249),retrieveres(14250),retrieveres(14251)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[2],NULL,NULL,NULL},NULL,7),1,1,1);
	queueremoval(3288);
	queueremoval(14248);
	queueremoval(10216);
	queueremoval(14249);
	queueremoval(14250);
	queueremoval(14251);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x15901
	leftlookupandpush(17404,t2_36,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3636),retrieveres(3637),gcucp,retrieveres(3638),retrieveres(3639),retrieveres(3640),retrieveres(3641)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[2],NULL,NULL,NULL},NULL,7),1,1,1);
	queueremoval(3636);
	queueremoval(3637);
	queueremoval(3638);
	queueremoval(3639);
	queueremoval(3640);
	queueremoval(3641);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x6100
	leftlookupandpush(17252,t2hat_0,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1735),retrieveres(1736),retrieveres(2422),gpchp,retrieveres(1737),retrieveres(1738),retrieveres(2431)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[15],transarray[104],transarray[106],transarray[106],transarray[106]},NULL,7),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x8017
	leftlookupandpush(17253,t2hat_10,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1735),retrieveres(1736),retrieveres(2422),gpchp,retrieveres(1737),retrieveres(1738),retrieveres(2431)},(double []) {-1.0,-1.0,-1.0,1.0,-1.0,-1.0,-1.0},(size_t *[]) {transarray[15],transarray[15],transarray[15],transarray[104],transarray[106],transarray[106],transarray[106]},NULL,7),1,0,1);
	queueremoval(1735);
	queueremoval(1736);
	queueremoval(2422);
	queueremoval(1737);
	queueremoval(1738);
	queueremoval(2431);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x4040
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11373),retrieveres(12892),retrieveres(12893),retrieveres(12894),gcphh,retrieveres(9373),retrieveres(8251)},(double []) {1.0,1.0,1.0,1.0,-1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[15],transarray[67],transarray[3],transarray[82],transarray[82]},NULL,7),0,0,1);
	queueremoval(11373);
	queueremoval(12892);
	queueremoval(12893);
	queueremoval(12894);
	queueremoval(9373);
	queueremoval(8251);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x6154
	leftlookupandpush(9703,t2_4,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(13099),retrieveres(11125),retrieveres(8866),gaphhu,retrieveres(11126),retrieveres(8858),retrieveres(13440)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[10],transarray[2],transarray[2],NULL},NULL,7),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x8051
	leftlookupandpush(17299,t2_13,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(13099),retrieveres(11125),retrieveres(8866),gaphhu,retrieveres(11126),retrieveres(8858),retrieveres(13440)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[10],transarray[2],transarray[2],NULL},NULL,7),1,1,1);
	queueremoval(8866);
	queueremoval(13440);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x6099
	leftlookupandpush(17293,t2_12,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(12909),retrieveres(11115),gapchp,retrieveres(11116),retrieveres(8852),retrieveres(8865),retrieveres(13387)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[2],transarray[2],transarray[2],NULL},NULL,7),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x8016
	leftlookupandpush(17295,t2_37,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(12909),retrieveres(11115),gapchp,retrieveres(11116),retrieveres(8852),retrieveres(8865),retrieveres(13387)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[2],transarray[2],transarray[2],NULL},NULL,7),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x22093
	leftlookupandpush(13951,t2_36,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(12909),retrieveres(11115),gapchp,retrieveres(11116),retrieveres(8852),retrieveres(8865),retrieveres(13387)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[2],transarray[2],transarray[2],NULL},NULL,7),1,1,1);
	queueremoval(8865);
	queueremoval(13387);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x15900
	leftlookupandpush(17482,t2hat_10,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3540),retrieveres(3541),gpccp,retrieveres(3350),retrieveres(3351),retrieveres(1355)},(double []) {-1.0,-1.0,1.0,-1.0,-1.0,-1.0},(size_t *[]) {transarray[15],transarray[15],transarray[104],transarray[104],transarray[104],transarray[106]},NULL,6),1,0,1);
	queueremoval(3540);
	queueremoval(3541);
	queueremoval(3350);
	queueremoval(3351);
	queueremoval(1355);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x35130
	leftlookupandpush(17373,t3_5,transarray[25],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gpuup,retrieveres(6039),retrieveres(6040),retrieveres(6041),retrieveres(1407),retrieveres(6042)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,transarray[5],transarray[1]},NULL,6),1,1,1);
	queueremoval(6039);
	queueremoval(6040);
	queueremoval(6041);
	queueremoval(1407);
	queueremoval(6042);
	pushres(initializeanything((size_t []) {s,s,c,u,s,u},6),permarray[17],(size_t []) {s,s,c,u,s,u},NULL,6,1.0,0);
	//x9836
	leftlookupandpush(17315,t2_52,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2283),retrieveres(1347),retrieveres(2854),retrieveres(2855),retrieveres(2856)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[2],NULL,NULL,NULL},NULL,5),1,1,1);
	queueremoval(2854);
	queueremoval(2855);
	queueremoval(2856);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x9839
	leftlookupandpush(17316,t2_49,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2286),retrieveres(2287),retrieveres(2862),retrieveres(2863),retrieveres(2865)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[2],NULL,NULL,NULL},NULL,5),1,1,1);
	queueremoval(2862);
	queueremoval(2863);
	queueremoval(2865);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x9862
	leftlookupandpush(17317,t2_41,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2309),retrieveres(2310),retrieveres(2898),retrieveres(2899),retrieveres(2901)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[2],NULL,NULL,NULL},NULL,5),1,1,1);
	queueremoval(2898);
	queueremoval(2899);
	queueremoval(2901);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x9876
	leftlookupandpush(17481,t2hat_0,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2911),retrieveres(2912),gcppc,retrieveres(2913),retrieveres(2918),retrieveres(9225)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3],transarray[104],transarray[104],transarray[106]},NULL,6),1,0,1);
	queueremoval(2911);
	queueremoval(2912);
	queueremoval(2913);
	queueremoval(2918);
	queueremoval(9225);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x9891
	pushlhs(t2_37,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3064),retrieveres(3065),retrieveres(2614),retrieveres(2615),retrieveres(3066),gcchc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[65],transarray[5],transarray[66]},NULL,6),1,1,1);
	queueremoval(3064);
	queueremoval(3065);
	queueremoval(2614);
	queueremoval(2615);
	queueremoval(3066);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x9936
	pushlhs(t2_1,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2684),retrieveres(2685),retrieveres(2686),retrieveres(2687),retrieveres(3067),ghhhc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[65],transarray[5],transarray[66]},NULL,6),1,1,1);
	queueremoval(2684);
	queueremoval(2685);
	queueremoval(2686);
	queueremoval(2687);
	queueremoval(3067);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x11932
	leftlookupandpush(17462,t2hat_0,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2817),retrieveres(2818),retrieveres(2819),guhhp,retrieveres(2820),retrieveres(3243)},(double []) {-1.0,-1.0,-1.0,1.0,-1.0,-1.0},(size_t *[]) {transarray[15],transarray[15],transarray[15],transarray[104],transarray[106],transarray[106]},NULL,6),1,0,1);
	queueremoval(2817);
	queueremoval(2818);
	queueremoval(2819);
	queueremoval(2820);
	queueremoval(3243);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x13838
	leftlookupandpush(17480,t2_36,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(10193),retrieveres(14426),gcpcp,retrieveres(3352),retrieveres(14427),retrieveres(14428)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[65],transarray[65],transarray[2]},NULL,6),1,1,1);
	queueremoval(10193);
	queueremoval(14426);
	queueremoval(3352);
	queueremoval(14427);
	queueremoval(14428);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x13859
	leftlookupandpush(17406,t2_9,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3368),retrieveres(3369),ghpcp,retrieveres(3370),retrieveres(3374),retrieveres(14495)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[65],transarray[65],transarray[2]},NULL,6),1,1,1);
	queueremoval(3368);
	queueremoval(3369);
	queueremoval(3370);
	queueremoval(3374);
	queueremoval(14495);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x17868
	leftlookupandpush(17402,t2_1,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3747),retrieveres(3748),retrieveres(14878),guhph,retrieveres(3749),retrieveres(14879)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[65],transarray[2],transarray[2]},NULL,6),1,1,1);
	queueremoval(3747);
	queueremoval(3748);
	queueremoval(14878);
	queueremoval(3749);
	queueremoval(14879);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x28114
	leftlookupandpush(17329,t3_24,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5568),retrieveres(5569),retrieveres(5011),retrieveres(5012),retrieveres(5570),gcchc},(double []) {1.0,1.0,-1.0,-1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[1],transarray[92],transarray[92],transarray[2],transarray[124]},NULL,6),1,1,1);
	queueremoval(5568);
	queueremoval(5569);
	queueremoval(5011);
	queueremoval(5012);
	queueremoval(5570);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x28115
	leftlookupandpush(9948,t3_18,transarray[107],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5571),retrieveres(5572),retrieveres(4919),retrieveres(4920),retrieveres(5573),gacchc},(double []) {1.0,1.0,-0.5,-0.5,1.0,0.5},(size_t *[]) {NULL,NULL,transarray[65],transarray[65],transarray[2],transarray[124]},NULL,6),1,1,1);
	queueremoval(5571);
	queueremoval(5572);
	queueremoval(4919);
	queueremoval(4920);
	queueremoval(5573);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x40559
	pushlhs(t3_24,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6648),retrieveres(6649),retrieveres(8781),retrieveres(6650),retrieveres(6651),gchch},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[124],transarray[106],transarray[106],transarray[1]},NULL,6),1,0,1);
	queueremoval(6648);
	queueremoval(6649);
	queueremoval(8781);
	queueremoval(6650);
	queueremoval(6651);
	pushres(initializeanything((size_t []) {c,s,s,u,s,c},6),NULL,(size_t []) {c,s,s,u,s,c},NULL,6,1.0,0);
	//x40563
	pushlhs(t3_0,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6905),retrieveres(6906),retrieveres(9623),retrieveres(6907),retrieveres(6908),ghhch},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[124],transarray[106],transarray[106],transarray[1]},NULL,6),1,0,1);
	queueremoval(6905);
	queueremoval(6906);
	queueremoval(9623);
	queueremoval(6907);
	queueremoval(6908);
	pushres(initializeanything((size_t []) {c,s,s,u,s,c},6),NULL,(size_t []) {c,s,s,u,s,c},NULL,6,1.0,0);
	//x40558
	pushlhs(t3_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6903),retrieveres(6904),retrieveres(6911),retrieveres(6912),retrieveres(6913),ghcch},(double []) {1.0,1.0,-1.0,-1.0,-1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[124],transarray[106],transarray[106],transarray[1]},NULL,6),1,0,1);
	queueremoval(6903);
	queueremoval(6904);
	queueremoval(6911);
	queueremoval(6912);
	queueremoval(6913);
	pushres(initializeanything((size_t []) {c,s,s,u,s,c},6),NULL,(size_t []) {c,s,s,u,s,c},NULL,6,1.0,0);
	//x40552
	leftlookupandpush(17286,t3_5,transarray[20],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4490),retrieveres(4491),ghpuc,retrieveres(4492),retrieveres(4493),retrieveres(6961)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3],transarray[104],transarray[104],transarray[106]},NULL,6),1,0,1);
	queueremoval(4490);
	queueremoval(4491);
	queueremoval(4492);
	queueremoval(4493);
	queueremoval(6961);
	pushres(initializeanything((size_t []) {s,c,u,s,c,s},6),NULL,(size_t []) {s,c,u,s,c,s},NULL,6,1.0,0);
	//x45863
	leftlookupandpush(17461,t3_0,transarray[25],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {guppp,retrieveres(7143),retrieveres(7144),retrieveres(7145),retrieveres(7183),retrieveres(7146)},(double []) {1.0,1.0,1.0,1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[5],NULL,transarray[5],NULL,transarray[5]},NULL,6),1,1,1);
	queueremoval(7143);
	queueremoval(7144);
	queueremoval(7145);
	queueremoval(7183);
	queueremoval(7146);
	pushres(initializeanything((size_t []) {s,s,c,u,u,s},6),NULL,(size_t []) {s,s,c,u,u,s},NULL,6,1.0,0);
	//x45871
	leftlookupandpush(17491,t2_52,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11041),retrieveres(7241),retrieveres(11282),retrieveres(11491),retrieveres(16688)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[31],transarray[46],transarray[30],transarray[29]},NULL,5),3,1,1);
	queueremoval(11041);
	queueremoval(7241);
	queueremoval(11282);
	queueremoval(11491);
	queueremoval(16688);
	pushres(initializeanything((size_t []) {c,u,s,s,u,s},6),NULL,(size_t []) {c,u,s,s,u,s},NULL,6,1.0,0);
	//x45874
	leftlookupandpush(17492,t2_49,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11619),retrieveres(7243),retrieveres(11284),retrieveres(11528),retrieveres(16694)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[31],transarray[46],transarray[30],transarray[29]},NULL,5),3,1,1);
	queueremoval(11619);
	queueremoval(7243);
	queueremoval(11284);
	queueremoval(11528);
	queueremoval(16694);
	pushres(initializeanything((size_t []) {c,u,s,s,u,s},6),NULL,(size_t []) {c,u,s,s,u,s},NULL,6,1.0,0);
	//x45910
	leftlookupandpush(17493,t2_41,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11043),retrieveres(7306),retrieveres(11323),retrieveres(11743),retrieveres(16759)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[31],transarray[46],transarray[30],transarray[29]},NULL,5),3,1,1);
	queueremoval(11043);
	queueremoval(7306);
	queueremoval(11323);
	queueremoval(11743);
	queueremoval(16759);
	pushres(initializeanything((size_t []) {c,u,s,s,u,s},6),NULL,(size_t []) {c,u,s,s,u,s},NULL,6,1.0,0);
	//x46008
	leftlookupandpush(17464,t3_0,transarray[21],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7149),retrieveres(7150),retrieveres(7459),guhph,retrieveres(7151),retrieveres(7460)},(double []) {1.0,1.0,-1.0,-1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,transarray[65],transarray[2],transarray[2]},NULL,6),1,1,1);
	queueremoval(7149);
	queueremoval(7150);
	queueremoval(7459);
	queueremoval(7151);
	queueremoval(7460);
	pushres(initializeanything((size_t []) {s,c,s,u,s,u},6),NULL,(size_t []) {s,c,s,u,s,u},NULL,6,1.0,0);
	//x40533
	leftlookupandpush(17356,t3_2,transarray[24],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6436),retrieveres(1422),ghpcu,retrieveres(6437),retrieveres(6438),retrieveres(9626)},(double []) {-1.0,-1.0,-1.0,-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[65],transarray[65],transarray[2]},NULL,6),1,1,1);
	queueremoval(6436);
	queueremoval(1422);
	queueremoval(6437);
	queueremoval(6438);
	queueremoval(9626);
	pushres(initializeanything((size_t []) {s,c,s,u,c,s},6),NULL,(size_t []) {s,c,s,u,c,s},NULL,6,1.0,0);
	//x15934
	leftlookupandpush(17497,t2hat_0,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3353),retrieveres(3354),gphcp,retrieveres(3355),retrieveres(3360),retrieveres(3365)},(double []) {-1.0,-1.0,1.0,-1.0,-1.0,-1.0},(size_t *[]) {transarray[15],transarray[15],transarray[104],transarray[104],transarray[104],transarray[106]},NULL,6),1,0,1);
	queueremoval(3353);
	queueremoval(3354);
	queueremoval(3355);
	queueremoval(3360);
	queueremoval(3365);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x40493
	leftlookupandpush(17376,t3_24,transarray[24],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6342),retrieveres(6343),gcpcp,retrieveres(6344),retrieveres(6345),retrieveres(6346)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[65],transarray[65],transarray[2]},NULL,6),1,1,1);
	queueremoval(6342);
	queueremoval(6343);
	queueremoval(6344);
	queueremoval(6345);
	queueremoval(6346);
	pushres(initializeanything((size_t []) {s,c,s,u,c,s},6),NULL,(size_t []) {s,c,s,u,c,s},NULL,6,-1.0,0);
	//x40536
	leftlookupandpush(17420,t3_0,transarray[24],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6446),retrieveres(6447),ghpcp,retrieveres(6448),retrieveres(6449),retrieveres(6900)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[65],transarray[65],transarray[2]},NULL,6),1,1,1);
	queueremoval(6446);
	queueremoval(6447);
	queueremoval(6448);
	queueremoval(6449);
	queueremoval(6900);
	pushres(initializeanything((size_t []) {s,c,s,u,c,s},6),NULL,(size_t []) {s,c,s,u,c,s},NULL,6,1.0,0);
	//x35184
	leftlookupandpush(17515,t3_0,transarray[24],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4168),retrieveres(4169),retrieveres(4170),ghuhp,retrieveres(4171),retrieveres(4175)},(double []) {-1.0,-1.0,-1.0,1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4],transarray[2],transarray[2]},NULL,6),1,1,1);
	queueremoval(4168);
	queueremoval(4169);
	queueremoval(4170);
	queueremoval(4171);
	queueremoval(4175);
	pushres(initializeanything((size_t []) {s,c,s,u,s,u},6),permarray[17],(size_t []) {s,c,s,u,s,u},NULL,6,1.0,0);
	//x9831
	pushlhs(t2_9,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guppp,retrieveres(13833),retrieveres(10055),retrieveres(13834),retrieveres(8607),retrieveres(13835)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],NULL,transarray[5],NULL,transarray[5]},NULL,6),1,1,1);
	queueremoval(13833);
	queueremoval(10055);
	queueremoval(13834);
	queueremoval(8607);
	queueremoval(13835);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x20089
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8945),retrieveres(10828),retrieveres(14975),retrieveres(14976),retrieveres(14977)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5],transarray[1],transarray[5]},NULL,5),2,1,1);
	queueremoval(8945);
	queueremoval(10828);
	queueremoval(14975);
	queueremoval(14976);
	queueremoval(14977);
	pushres(initializeanything((size_t []) {u,c,c,u},4),NULL,(size_t []) {u,c,c,u},NULL,4,1.0,0);
	//x31673
	leftlookupandpush(17328,t2_0,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(10657),retrieveres(16025),retrieveres(16026),retrieveres(9074),retrieveres(10682)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[31],transarray[31],transarray[46],transarray[180]},redarray[1],5),2,1,1);
	queueremoval(10657);
	queueremoval(16025);
	queueremoval(16026);
	queueremoval(9074);
	queueremoval(10682);
	pushres(initializeanything((size_t []) {s,s,nchoosek(c,2),u,s},5),permarray[6],(size_t []) {s,s,c,c,u,s},redarray[4],6,1.0,0);
	//x40492
	leftlookupandpush(17472,t3_24,transarray[27],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9138),retrieveres(9139),gapccp,retrieveres(16452),retrieveres(16453),retrieveres(9550)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[10],transarray[10],transarray[2]},NULL,6),1,1,1);
	queueremoval(9138);
	queueremoval(9139);
	queueremoval(16452);
	queueremoval(16453);
	queueremoval(9550);
	pushres(initializeanything((size_t []) {s,c,s,u,c,s},6),NULL,(size_t []) {s,c,s,u,c,s},NULL,6,1.0,0);
	//x4041
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11374),retrieveres(12895),retrieveres(12896),retrieveres(12897),gcphh,retrieveres(9374)},(double []) {1.0,1.0,1.0,1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[5],transarray[66],transarray[14]},NULL,6),2,1,1);
	queueremoval(11374);
	queueremoval(12895);
	queueremoval(12896);
	queueremoval(12897);
	queueremoval(9374);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x13754
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9453),retrieveres(10798),retrieveres(14320),retrieveres(14321),retrieveres(14322)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5],transarray[1],transarray[5]},NULL,5),2,1,1);
	queueremoval(9453);
	queueremoval(10798);
	queueremoval(14320);
	queueremoval(14321);
	queueremoval(14322);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x15931
	leftlookupandpush(17469,t2hat_2,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3439),retrieveres(3440),gphcu,retrieveres(3441),retrieveres(3442),retrieveres(9592)},(double []) {-1.0,-1.0,1.0,-1.0,-1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[104],transarray[104],transarray[104],transarray[106]},NULL,6),1,0,1);
	queueremoval(9592);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x17751
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9758),retrieveres(11137),retrieveres(14747),retrieveres(14748),retrieveres(14749)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5],transarray[1],transarray[5]},NULL,5),2,1,1);
	queueremoval(9758);
	queueremoval(11137);
	queueremoval(14747);
	queueremoval(14748);
	queueremoval(14749);
	pushres(initializeanything((size_t []) {u,s,s,u},4),NULL,(size_t []) {u,s,s,u},NULL,4,1.0,0);
	//x9812
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(10766),retrieveres(9773),retrieveres(13730),retrieveres(13731),retrieveres(13732)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[2],NULL,NULL,NULL},NULL,5),2,1,1);
	queueremoval(10766);
	queueremoval(9773);
	queueremoval(13730);
	queueremoval(13731);
	queueremoval(13732);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x31658
	leftlookupandpush(17502,t3_18,transarray[107],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11694),retrieveres(10335),retrieveres(15990),retrieveres(15991),retrieveres(15992),gacccc},(double []) {1.0,1.0,1.0,1.0,1.0,0.5},(size_t *[]) {transarray[14],transarray[191],transarray[191],transarray[191],transarray[191],NULL},redarray[5],6),1,0,1);
	queueremoval(11694);
	queueremoval(10335);
	queueremoval(15990);
	queueremoval(15991);
	queueremoval(15992);
	pushres(initializeanything((size_t []) {s,s,s,u,nchoosek(c,2)},5),permarray[18],(size_t []) {s,s,s,u,c,c},redarray[7],6,1.0,0);
	//x35129
	leftlookupandpush(17360,t3_2,transarray[25],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gpupu,retrieveres(4318),retrieveres(4319),retrieveres(16129),retrieveres(10421),retrieveres(11249)},(double []) {-1.0,-1.0,-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,transarray[5],transarray[1]},NULL,6),1,1,1);
	queueremoval(16129);
	queueremoval(10421);
	queueremoval(11249);
	pushres(initializeanything((size_t []) {s,s,c,u,s,u},6),permarray[17],(size_t []) {s,s,c,u,s,u},NULL,6,1.0,0);
	//x31688
	leftlookupandpush(10462,t3_0,transarray[107],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11872),retrieveres(10577),retrieveres(16051),retrieveres(16052),retrieveres(16053),gahccc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[191],transarray[191],transarray[191],transarray[191],NULL},redarray[5],6),1,0,1);
	queueremoval(11872);
	queueremoval(10577);
	queueremoval(16051);
	queueremoval(16052);
	queueremoval(16053);
	pushres(initializeanything((size_t []) {s,s,s,u,nchoosek(c,2)},5),permarray[18],(size_t []) {s,s,s,u,c,c},redarray[7],6,1.0,0);
	//x13759
	pushlhs(t2_44,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(10065),retrieveres(11103),retrieveres(14364),retrieveres(14365),retrieveres(14366)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[2],transarray[2],NULL,transarray[2]},NULL,5),1,1,1);
	queueremoval(14364);
	queueremoval(14365);
	queueremoval(14366);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x15877
	leftlookupandpush(17508,t2_52,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(13534),retrieveres(9371),retrieveres(2727),retrieveres(14621),retrieveres(14622)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],NULL,NULL},NULL,5),1,1,1);
	queueremoval(14621);
	queueremoval(14622);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x15880
	leftlookupandpush(17509,t2_49,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(13535),retrieveres(10484),retrieveres(2728),retrieveres(14623),retrieveres(14624)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],NULL,NULL},NULL,5),1,1,1);
	queueremoval(14623);
	queueremoval(14624);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x15903
	leftlookupandpush(17510,t2_41,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(13628),retrieveres(10073),retrieveres(2732),retrieveres(14686),retrieveres(14687)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],NULL,NULL},NULL,5),1,1,1);
	queueremoval(14686);
	queueremoval(14687);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x17781
	pushlhs(t2_76,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9579),retrieveres(10761),retrieveres(14762),retrieveres(14763),retrieveres(14764)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[2],transarray[2],NULL,transarray[2]},NULL,5),1,1,1);
	queueremoval(14762);
	queueremoval(14763);
	queueremoval(14764);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x20110
	pushlhs(t2_76,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8936),retrieveres(10812),retrieveres(14625),retrieveres(15000),retrieveres(15001)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[2],transarray[2],NULL,transarray[2]},NULL,5),1,1,1);
	queueremoval(15000);
	queueremoval(15001);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x8082
	pushlhs(t2_10,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2756),retrieveres(2757),retrieveres(2758),retrieveres(2759),retrieveres(2760),ghchc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[1],transarray[92],transarray[92],transarray[2],transarray[124]},NULL,6),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x9929
	pushlhs(t2_12,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2756),retrieveres(2757),retrieveres(2758),retrieveres(2759),retrieveres(2760),ghchc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[1],transarray[92],transarray[92],transarray[2],transarray[124]},NULL,6),1,1,1);
	queueremoval(2756);
	queueremoval(2757);
	queueremoval(2760);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x8083
	pushlhs(t2_12,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2761),retrieveres(2762),retrieveres(2682),retrieveres(2683),retrieveres(2763),gchhc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[65],transarray[5],transarray[66]},NULL,6),1,1,1);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x9928
	pushlhs(t2_10,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2761),retrieveres(2762),retrieveres(2682),retrieveres(2683),retrieveres(2763),gchhc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[65],transarray[5],transarray[66]},NULL,6),1,1,1);
	queueremoval(2761);
	queueremoval(2762);
	queueremoval(2763);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x28100
	leftlookupandpush(17258,t3_0,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4587),retrieveres(4588),gapccp,retrieveres(4589),retrieveres(4595),retrieveres(4601)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[10],transarray[10],transarray[2]},NULL,6),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x40504
	leftlookupandpush(17233,t3_24,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4587),retrieveres(4588),gapccp,retrieveres(4589),retrieveres(4595),retrieveres(4601)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[10],transarray[10],transarray[2]},NULL,6),1,1,1);
	queueremoval(4587);
	queueremoval(4588);
	queueremoval(4601);
	pushres(initializeanything((size_t []) {c,s,s,u,c,s},6),NULL,(size_t []) {c,s,s,u,c,s},NULL,6,1.0,0);
	//x377
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8214),retrieveres(12048),retrieveres(12049),retrieveres(12050),retrieveres(12051)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[192],transarray[192],transarray[192],transarray[192]},NULL,5),0,1,1);
	queueremoval(8214);
	queueremoval(12048);
	queueremoval(12049);
	queueremoval(12050);
	queueremoval(12051);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x9875
	leftlookupandpush(17486,t2_12,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8890),retrieveres(8891),gapccp,retrieveres(13905),retrieveres(13906),retrieveres(8892)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[10],transarray[10],transarray[2]},NULL,6),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x13847
	leftlookupandpush(17294,t2_36,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8890),retrieveres(8891),gapccp,retrieveres(13905),retrieveres(13906),retrieveres(8892)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[10],transarray[10],transarray[2]},NULL,6),1,1,1);
	queueremoval(8890);
	queueremoval(8891);
	queueremoval(8892);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x13837
	leftlookupandpush(17488,t2_36,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8916),retrieveres(8917),gapccp,retrieveres(14424),retrieveres(14425),retrieveres(8918)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[10],transarray[10],transarray[2]},NULL,6),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x15899
	leftlookupandpush(17487,t2_37,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8916),retrieveres(8917),gapccp,retrieveres(14424),retrieveres(14425),retrieveres(8918)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[10],transarray[10],transarray[2]},NULL,6),1,1,1);
	queueremoval(8916);
	queueremoval(8917);
	queueremoval(14424);
	queueremoval(14425);
	queueremoval(8918);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x8039
	pushlhs(t2_37,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(10353),retrieveres(13637),retrieveres(2740),retrieveres(2741),retrieveres(10289),gcchc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[1],transarray[92],transarray[92],transarray[2],transarray[124]},NULL,6),1,1,1);
	queueremoval(10353);
	queueremoval(13637);
	queueremoval(10289);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x7983
	pushlhs(t2_9,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpupp,retrieveres(10070),retrieveres(13314),retrieveres(13498),retrieveres(13316),retrieveres(11775)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],NULL,transarray[5],NULL,NULL},NULL,6),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x15864
	pushlhs(t2_36,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpupp,retrieveres(10070),retrieveres(13314),retrieveres(13498),retrieveres(13316),retrieveres(11775)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],NULL,transarray[5],NULL,NULL},NULL,6),1,1,1);
	queueremoval(10070);
	queueremoval(13314);
	queueremoval(13498);
	queueremoval(13316);
	queueremoval(11775);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x8059
	leftlookupandpush(17479,t2_4,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2746),retrieveres(13708),gphuc,retrieveres(2665),retrieveres(2747),retrieveres(13709)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[65],transarray[65],transarray[2]},NULL,6),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x15940
	leftlookupandpush(17401,t2_13,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2746),retrieveres(13708),gphuc,retrieveres(2665),retrieveres(2747),retrieveres(13709)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[65],transarray[65],transarray[2]},NULL,6),1,1,1);
	queueremoval(13709);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x28147
	leftlookupandpush(17271,t3_0,transarray[105],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5159),retrieveres(1579),gaphhp,retrieveres(1572),retrieveres(1475),retrieveres(5162)},(double []) {-1.0,-1.0,1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[2],transarray[2],NULL},NULL,6),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,u,s,s},6),NULL,(size_t []) {s,c,s,u,s,s},NULL,6,1.0,0);
	//x40549
	leftlookupandpush(17273,t3_24,transarray[105],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5159),retrieveres(1579),gaphhp,retrieveres(1572),retrieveres(1475),retrieveres(5162)},(double []) {-1.0,-1.0,1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[2],transarray[2],NULL},NULL,6),1,1,1);
	pushres(initializeanything((size_t []) {c,c,s,u,s,s},6),NULL,(size_t []) {c,c,s,u,s,s},NULL,6,1.0,0);
	//x46009
	leftlookupandpush(17272,t3_5,transarray[105],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5159),retrieveres(1579),gaphhp,retrieveres(1572),retrieveres(1475),retrieveres(5162)},(double []) {-1.0,-1.0,1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[2],transarray[2],NULL},NULL,6),1,1,1);
	queueremoval(5159);
	queueremoval(1579);
	queueremoval(1572);
	queueremoval(1475);
	queueremoval(5162);
	pushres(initializeanything((size_t []) {s,c,u,u,s,s},6),NULL,(size_t []) {s,c,u,u,s,s},NULL,6,1.0,0);
	//x8056
	leftlookupandpush(17499,t2_9,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2368),retrieveres(2369),retrieveres(2519),ghuhp,retrieveres(2370),retrieveres(2744)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4],transarray[2],transarray[2]},NULL,6),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x11933
	leftlookupandpush(17405,t2_12,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2368),retrieveres(2369),retrieveres(2519),ghuhp,retrieveres(2370),retrieveres(2744)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4],transarray[2],transarray[2]},NULL,6),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x17862
	leftlookupandpush(17500,t2_1,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2368),retrieveres(2369),retrieveres(2519),ghuhp,retrieveres(2370),retrieveres(2744)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4],transarray[2],transarray[2]},NULL,6),1,1,1);
	queueremoval(2368);
	queueremoval(2369);
	queueremoval(2519);
	queueremoval(2370);
	queueremoval(2744);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x8091
	pushlhs(t2_1,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2771),retrieveres(2772),retrieveres(2773),retrieveres(2774),retrieveres(2775),ghhhc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[1],transarray[92],transarray[92],transarray[2],transarray[124]},NULL,6),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x11988
	pushlhs(t2_4,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2771),retrieveres(2772),retrieveres(2773),retrieveres(2774),retrieveres(2775),ghhhc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[1],transarray[92],transarray[92],transarray[2],transarray[124]},NULL,6),1,1,1);
	queueremoval(2771);
	queueremoval(2772);
	queueremoval(2773);
	queueremoval(2774);
	queueremoval(2775);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x8024
	leftlookupandpush(17407,t2_10,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2601),retrieveres(2602),gpcpc,retrieveres(2603),retrieveres(2607),retrieveres(1351)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[65],transarray[65],transarray[2]},NULL,6),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x13846
	leftlookupandpush(8650,t2_36,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2601),retrieveres(2602),gpcpc,retrieveres(2603),retrieveres(2607),retrieveres(1351)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[65],transarray[65],transarray[2]},NULL,6),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x15909
	leftlookupandpush(17408,t2_37,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2601),retrieveres(2602),gpcpc,retrieveres(2603),retrieveres(2607),retrieveres(1351)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[65],transarray[65],transarray[2]},NULL,6),1,1,1);
	queueremoval(2601);
	queueremoval(2602);
	queueremoval(1351);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x28154
	leftlookupandpush(17318,t3_0,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5420),retrieveres(5421),retrieveres(5389),retrieveres(5390),retrieveres(5422),ghchc},(double []) {1.0,1.0,-1.0,-1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[1],transarray[92],transarray[92],transarray[2],transarray[124]},NULL,6),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x35194
	leftlookupandpush(8706,t3_2,transarray[16],redarray[4],2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5420),retrieveres(5421),retrieveres(5389),retrieveres(5390),retrieveres(5422),ghchc},(double []) {1.0,1.0,-1.0,-1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[1],transarray[92],transarray[92],transarray[2],transarray[124]},NULL,6),1,1,1);
	pushres(initializeanything((size_t []) {s,s,nchoosek(u,2),c,s},5),permarray[6],(size_t []) {s,s,u,u,c,s},redarray[4],6,1.0,0);
	//x46012
	leftlookupandpush(8707,t3_5,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5420),retrieveres(5421),retrieveres(5389),retrieveres(5390),retrieveres(5422),ghchc},(double []) {1.0,1.0,-1.0,-1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[1],transarray[92],transarray[92],transarray[2],transarray[124]},NULL,6),1,1,1);
	queueremoval(5420);
	queueremoval(5421);
	queueremoval(5389);
	queueremoval(5390);
	queueremoval(5422);
	pushres(initializeanything((size_t []) {s,u,s,u,c,s},6),NULL,(size_t []) {s,u,s,u,c,s},NULL,6,1.0,0);
	//x28099
	leftlookupandpush(17367,t3_0,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4526),retrieveres(4527),gpcpc,retrieveres(4497),retrieveres(4498),retrieveres(4534)},(double []) {1.0,1.0,-1.0,-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[65],transarray[65],transarray[2]},NULL,6),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x35170
	leftlookupandpush(8687,t3_2,transarray[19],redarray[4],2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4526),retrieveres(4527),gpcpc,retrieveres(4497),retrieveres(4498),retrieveres(4534)},(double []) {1.0,1.0,-1.0,-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[65],transarray[65],transarray[2]},NULL,6),1,1,1);
	pushres(initializeanything((size_t []) {s,s,nchoosek(u,2),c,s},5),permarray[6],(size_t []) {s,s,u,u,c,s},redarray[4],6,1.0,0);
	//x40503
	leftlookupandpush(8688,t3_24,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4526),retrieveres(4527),gpcpc,retrieveres(4497),retrieveres(4498),retrieveres(4534)},(double []) {1.0,1.0,-1.0,-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[65],transarray[65],transarray[2]},NULL,6),1,1,1);
	queueremoval(4526);
	queueremoval(4527);
	queueremoval(4497);
	queueremoval(4498);
	queueremoval(4534);
	pushres(initializeanything((size_t []) {c,s,s,u,c,s},6),NULL,(size_t []) {c,s,s,u,c,s},NULL,6,1.0,0);
	//x28133
	pushlhs(arraytranspose(t3_0,transarray[27],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15803),retrieveres(11241),gaphhp,retrieveres(11242),retrieveres(9512),retrieveres(15804)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[2],transarray[2],NULL},NULL,6),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,u,s,s},6),NULL,(size_t []) {s,c,s,u,s,s},NULL,6,1.0,0);
	//x31668
	pushlhs(arraytranspose(t3_18,transarray[27],redarray[1]),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15803),retrieveres(11241),gaphhp,retrieveres(11242),retrieveres(9512),retrieveres(15804)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[2],transarray[2],NULL},NULL,6),1,1,1);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,u,s,s},5),permarray[0],(size_t []) {c,c,s,u,s,s},redarray[1],6,1.0,0);
	//x35183
	pushlhs(arraytranspose(t3_2,transarray[27],redarray[4]),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15803),retrieveres(11241),gaphhp,retrieveres(11242),retrieveres(9512),retrieveres(15804)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[2],transarray[2],NULL},NULL,6),1,1,1);
	queueremoval(15803);
	queueremoval(11241);
	queueremoval(11242);
	queueremoval(9512);
	queueremoval(15804);
	pushres(initializeanything((size_t []) {s,c,nchoosek(u,2),s,s},5),permarray[6],(size_t []) {s,c,u,u,s,s},redarray[4],6,1.0,0);
	//x6156
	leftlookupandpush(17301,t2_1,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(13100),retrieveres(11127),gaphhp,retrieveres(11128),retrieveres(9402),retrieveres(13441)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[2],transarray[2],NULL},NULL,6),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x8054
	leftlookupandpush(17303,t2_10,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(13100),retrieveres(11127),gaphhp,retrieveres(11128),retrieveres(9402),retrieveres(13441)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[2],transarray[2],NULL},NULL,6),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x22130
	leftlookupandpush(17302,t2_9,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(13100),retrieveres(11127),gaphhp,retrieveres(11128),retrieveres(9402),retrieveres(13441)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[2],transarray[2],NULL},NULL,6),1,1,1);
	queueremoval(13100);
	queueremoval(11127);
	queueremoval(11128);
	queueremoval(9402);
	queueremoval(13441);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x8061
	leftlookupandpush(17556,t2_1,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2666),retrieveres(2667),gphpc,retrieveres(2668),retrieveres(2672),retrieveres(2675)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[65],transarray[65],transarray[2]},NULL,6),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x13867
	leftlookupandpush(17554,t2_9,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2666),retrieveres(2667),gphpc,retrieveres(2668),retrieveres(2672),retrieveres(2675)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[65],transarray[65],transarray[2]},NULL,6),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x15943
	leftlookupandpush(17555,t2_12,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2666),retrieveres(2667),gphpc,retrieveres(2668),retrieveres(2672),retrieveres(2675)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[65],transarray[65],transarray[2]},NULL,6),1,1,1);
	queueremoval(2666);
	queueremoval(2667);
	queueremoval(2668);
	queueremoval(2672);
	queueremoval(2675);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x28155
	leftlookupandpush(17528,t3_0,transarray[107],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5581),retrieveres(5582),retrieveres(5219),retrieveres(5220),retrieveres(5583),gahchc},(double []) {1.0,1.0,-1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[65],transarray[2],transarray[124]},NULL,6),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x35195
	leftlookupandpush(10464,t3_2,transarray[107],redarray[4],2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5581),retrieveres(5582),retrieveres(5219),retrieveres(5220),retrieveres(5583),gahchc},(double []) {1.0,1.0,-1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[65],transarray[2],transarray[124]},NULL,6),1,1,1);
	pushres(initializeanything((size_t []) {s,s,nchoosek(u,2),c,s},5),permarray[6],(size_t []) {s,s,u,u,c,s},redarray[4],6,1.0,0);
	//x40561
	leftlookupandpush(10466,t3_24,transarray[107],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5581),retrieveres(5582),retrieveres(5219),retrieveres(5220),retrieveres(5583),gahchc},(double []) {1.0,1.0,-1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[65],transarray[2],transarray[124]},NULL,6),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,u,c,s},6),NULL,(size_t []) {c,s,s,u,c,s},NULL,6,1.0,0);
	//x46013
	leftlookupandpush(10467,t3_5,transarray[107],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5581),retrieveres(5582),retrieveres(5219),retrieveres(5220),retrieveres(5583),gahchc},(double []) {1.0,1.0,-1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[65],transarray[2],transarray[124]},NULL,6),1,1,1);
	queueremoval(5581);
	queueremoval(5582);
	queueremoval(5219);
	queueremoval(5220);
	queueremoval(5583);
	pushres(initializeanything((size_t []) {s,u,s,u,c,s},6),NULL,(size_t []) {s,u,s,u,c,s},NULL,6,1.0,0);
	//x13857
	leftlookupandpush(15494,t2_10,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3463),retrieveres(1354),ghpcu,retrieveres(3464),retrieveres(3465)},(double []) {1.0,1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[65],transarray[65]},NULL,5),1,1,1);
	queueremoval(3463);
	queueremoval(1354);
	queueremoval(3464);
	queueremoval(3465);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x4057
	leftlookupandpush(17281,t2hat_0,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2033),retrieveres(11547),gcpuh,retrieveres(2034),retrieveres(9377)},(double []) {-1.0,1.0,1.0,-1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3],transarray[106],transarray[106]},NULL,5),1,0,1);
	queueremoval(2033);
	queueremoval(11547);
	queueremoval(2034);
	queueremoval(9377);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x13836
	leftlookupandpush(15492,t2_37,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9577),retrieveres(14422),gcpcu,retrieveres(3324),retrieveres(14423)},(double []) {1.0,1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[65],transarray[65]},NULL,5),1,1,1);
	queueremoval(9577);
	queueremoval(14422);
	queueremoval(3324);
	queueremoval(14423);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x22036
	pushlhs(t2_10,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpppu,retrieveres(1789),retrieveres(1790),retrieveres(3407),retrieveres(3408)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],NULL,transarray[5],NULL},NULL,5),1,1,1);
	queueremoval(1789);
	queueremoval(3407);
	queueremoval(3408);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x13866
	leftlookupandpush(17250,t2hat_0,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3468),retrieveres(10078),ghpuc,retrieveres(3019),retrieveres(3469)},(double []) {1.0,1.0,-1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3],transarray[104],transarray[104]},NULL,5),1,0,1);
	queueremoval(3468);
	queueremoval(10078);
	queueremoval(3019);
	queueremoval(3469);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x17801
	leftlookupandpush(17559,t2_10,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3685),retrieveres(3686),retrieveres(14822),gucph,retrieveres(3687)},(double []) {1.0,1.0,1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[65],transarray[2]},NULL,5),1,1,1);
	queueremoval(3685);
	queueremoval(3686);
	queueremoval(14822);
	queueremoval(3687);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x17803
	leftlookupandpush(17494,t2hat_0,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2389),retrieveres(2390),retrieveres(11672),gcuph,retrieveres(3715)},(double []) {1.0,1.0,1.0,-1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[15],transarray[3],transarray[106]},NULL,5),1,0,1);
	queueremoval(2389);
	queueremoval(2390);
	queueremoval(11672);
	queueremoval(3715);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x17866
	leftlookupandpush(17549,t2_4,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3746),retrieveres(14876),retrieveres(14877),guhuh,retrieveres(9973)},(double []) {1.0,1.0,1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[65],transarray[2]},NULL,5),1,1,1);
	queueremoval(3746);
	queueremoval(14876);
	queueremoval(14877);
	queueremoval(9973);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x28096
	leftlookupandpush(17254,t3_5,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5562),retrieveres(5563),gcpuc,retrieveres(4484),retrieveres(5564)},(double []) {1.0,1.0,-1.0,-1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3],transarray[104],transarray[104]},NULL,5),1,0,1);
	queueremoval(5562);
	queueremoval(5563);
	queueremoval(4484);
	queueremoval(5564);
	pushres(initializeanything((size_t []) {s,s,u,s,c,s},6),NULL,(size_t []) {s,s,u,s,c,s},NULL,6,1.0,0);
	//x45862
	pushlhs(t3_5,3,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapupu,retrieveres(6973),retrieveres(4044),retrieveres(4045),retrieveres(6974)},(double []) {1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,transarray[2],NULL,NULL,NULL},NULL,5),1,1,1);
	queueremoval(6973);
	queueremoval(6974);
	pushres(initializeanything((size_t []) {s,s,c,u,s,u},6),NULL,(size_t []) {s,s,c,u,s,u},NULL,6,1.0,0);
	//x45860
	leftlookupandpush(17490,t3_5,transarray[25],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gupup,retrieveres(7126),retrieveres(7127),retrieveres(7128),retrieveres(7129)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],NULL,transarray[5],transarray[5]},NULL,5),1,1,1);
	queueremoval(7126);
	queueremoval(7127);
	queueremoval(7128);
	queueremoval(7129);
	pushres(initializeanything((size_t []) {s,s,c,u,u,s},6),NULL,(size_t []) {s,s,c,u,u,s},NULL,6,1.0,0);
	//x46006
	leftlookupandpush(17455,t3_5,transarray[21],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7133),retrieveres(7134),retrieveres(10732),guhuh,retrieveres(7135)},(double []) {1.0,1.0,1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[65],transarray[2]},NULL,5),1,1,1);
	queueremoval(7133);
	queueremoval(7134);
	queueremoval(10732);
	queueremoval(7135);
	pushres(initializeanything((size_t []) {s,c,s,u,s,u},6),NULL,(size_t []) {s,c,s,u,s,u},NULL,6,1.0,0);
	//x45920
	leftlookupandpush(17460,t3_18,transarray[21],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7147),retrieveres(7148),retrieveres(7157),gucph,retrieveres(7158)},(double []) {1.0,1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,transarray[65],transarray[2]},NULL,5),1,1,1);
	queueremoval(7147);
	queueremoval(7148);
	queueremoval(7157);
	queueremoval(7158);
	pushres(initializeanything((size_t []) {s,c,s,u,s,u},6),NULL,(size_t []) {s,c,s,u,s,u},NULL,6,1.0,0);
	//x45859
	leftlookupandpush(17527,t3_2,transarray[25],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {guppu,retrieveres(7142),retrieveres(9938),retrieveres(7182),retrieveres(11275)},(double []) {1.0,1.0,1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[5],NULL,transarray[5],transarray[5]},NULL,5),1,1,1);
	queueremoval(7142);
	queueremoval(9938);
	queueremoval(7182);
	queueremoval(11275);
	pushres(initializeanything((size_t []) {s,s,c,u,u,s},6),NULL,(size_t []) {s,s,c,u,u,s},NULL,6,1.0,0);
	//x46002
	leftlookupandpush(17372,t2_0,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11277),retrieveres(7502),retrieveres(7503),retrieveres(7504)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[12],transarray[49]},NULL,4),3,1,1);
	queueremoval(11277);
	queueremoval(7502);
	queueremoval(7503);
	queueremoval(7504);
	pushres(initializeanything((size_t []) {s,s,s,c,u,u},6),NULL,(size_t []) {s,s,s,c,u,u},NULL,6,1.0,0);
	//x9849
	leftlookupandpush(11368,t3_26,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1922),retrieveres(1798),retrieveres(1924),retrieveres(1801)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),1,0,1);
	queueremoval(1922);
	queueremoval(1924);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x45921
	leftlookupandpush(17540,t3_24,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4460),retrieveres(4461),retrieveres(6456),gcuph,retrieveres(4972)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[15],transarray[3],transarray[106]},NULL,5),1,0,1);
	queueremoval(4460);
	queueremoval(4461);
	queueremoval(6456);
	queueremoval(4972);
	pushres(initializeanything((size_t []) {c,s,s,u,s,u},6),NULL,(size_t []) {c,s,s,u,s,u},NULL,6,1.0,0);
	//x35191
	leftlookupandpush(17551,t3_0,transarray[105],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4183),retrieveres(4184),gauhhp,retrieveres(1365),retrieveres(1474)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[2],transarray[2]},NULL,5),1,1,1);
	queueremoval(4183);
	queueremoval(4184);
	queueremoval(1365);
	queueremoval(1474);
	pushres(initializeanything((size_t []) {s,c,s,u,s,u},6),permarray[17],(size_t []) {s,c,s,u,s,u},NULL,6,-1.0,0);
	//x28094
	leftlookupandpush(16784,t3_5,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5558),retrieveres(5559),gpcuc,retrieveres(4482),retrieveres(4483)},(double []) {1.0,1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[65],transarray[65]},NULL,5),1,1,1);
	queueremoval(5558);
	queueremoval(5559);
	queueremoval(4482);
	queueremoval(4483);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x28095
	leftlookupandpush(17256,t3_2,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5560),retrieveres(5561),gapccu,retrieveres(4898),retrieveres(4899)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[10],transarray[10]},NULL,5),1,1,1);
	queueremoval(5560);
	queueremoval(5561);
	queueremoval(4898);
	queueremoval(4899);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x31679
	leftlookupandpush(17451,t3_2,transarray[105],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaphcu,retrieveres(5167),retrieveres(5168),retrieveres(5837),retrieveres(5838)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[15],transarray[106],transarray[106]},NULL,5),1,0,1);
	queueremoval(5167);
	queueremoval(5168);
	queueremoval(5837);
	queueremoval(5838);
	pushres(initializeanything((size_t []) {s,c,s,u,s,c},6),permarray[4],(size_t []) {s,c,s,u,s,c},NULL,6,-1.0,0);
	//x31682
	leftlookupandpush(17598,t3_0,transarray[105],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaphcp,retrieveres(5178),retrieveres(5184),retrieveres(1385),retrieveres(1386)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[15],transarray[106],transarray[106]},NULL,5),1,0,1);
	queueremoval(5178);
	queueremoval(5184);
	queueremoval(1385);
	queueremoval(1386);
	pushres(initializeanything((size_t []) {s,c,s,u,s,c},6),permarray[4],(size_t []) {s,c,s,u,s,c},NULL,6,-1.0,0);
	//x35162
	leftlookupandpush(17514,t3_24,transarray[24],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4126),retrieveres(4127),retrieveres(4970),gcuhp,retrieveres(4971)},(double []) {-1.0,-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4],transarray[2]},NULL,5),1,1,1);
	queueremoval(4126);
	queueremoval(4127);
	queueremoval(4970);
	queueremoval(4971);
	pushres(initializeanything((size_t []) {s,c,s,u,s,u},6),permarray[17],(size_t []) {s,c,s,u,s,u},NULL,6,1.0,0);
	//x40408
	pushlhs(t2hat_3,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8840),retrieveres(8234),retrieveres(9877),retrieveres(11252)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[4]},NULL,4),2,1,1);
	queueremoval(8840);
	queueremoval(8234);
	queueremoval(9877);
	queueremoval(11252);
	pushres(initializeanything((size_t []) {s,c,u,c,s,s},6),NULL,(size_t []) {s,c,u,c,s,s},NULL,6,1.0,0);
	//x40449
	leftlookupandpush(17446,t2_48,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11259),retrieveres(9544),retrieveres(8273),retrieveres(9114)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[86],transarray[86],transarray[4]},NULL,4),0,0,1);
	queueremoval(11259);
	queueremoval(9544);
	queueremoval(8273);
	queueremoval(9114);
	pushres(initializeanything((size_t []) {c,u,s,s,s,c},6),NULL,(size_t []) {c,u,s,s,s,c},NULL,6,1.0,0);
	//x40448
	leftlookupandpush(11056,t2hat_15,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11583),retrieveres(10039),retrieveres(8361),retrieveres(9113)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[82],transarray[82],transarray[4]},NULL,4),0,0,1);
	queueremoval(11583);
	queueremoval(10039);
	queueremoval(8361);
	queueremoval(9113);
	pushres(initializeanything((size_t []) {c,s,u,s,s,c},6),NULL,(size_t []) {c,s,u,s,s,c},NULL,6,1.0,0);
	//x45875
	leftlookupandpush(17241,t2hat_5,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11279),retrieveres(9890),retrieveres(16695),retrieveres(8604)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[15],transarray[82]},NULL,4),0,0,1);
	queueremoval(11279);
	queueremoval(9890);
	queueremoval(16695);
	queueremoval(8604);
	pushres(initializeanything((size_t []) {s,s,u,c,s,u},6),NULL,(size_t []) {s,s,u,c,s,u},NULL,6,1.0,0);
	//x4056
	leftlookupandpush(17288,t2_10,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(12922),retrieveres(11118),gapchu,retrieveres(11119),retrieveres(8854)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[2],transarray[2]},NULL,5),1,1,1);
	queueremoval(12922);
	queueremoval(11118);
	queueremoval(11119);
	queueremoval(8854);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4059
	leftlookupandpush(17292,t2_9,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(12923),retrieveres(11120),gapchp,retrieveres(11121),retrieveres(8855)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[2],transarray[2]},NULL,5),1,1,1);
	queueremoval(12923);
	queueremoval(11120);
	queueremoval(11121);
	queueremoval(8855);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4178
	leftlookupandpush(17296,t2_1,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(13161),retrieveres(11130),gaphhu,retrieveres(11131),retrieveres(8860)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[2],transarray[2]},NULL,5),1,1,1);
	queueremoval(13161);
	queueremoval(11130);
	queueremoval(11131);
	queueremoval(8860);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x15841
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpucu,retrieveres(8926),retrieveres(8927),retrieveres(14513),retrieveres(14514)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4],NULL,NULL},NULL,5),2,1,1);
	queueremoval(8926);
	queueremoval(8927);
	queueremoval(14513);
	queueremoval(14514);
	pushres(initializeanything((size_t []) {c,s,u,c},4),NULL,(size_t []) {c,s,u,c},NULL,4,1.0,0);
	//x17867
	leftlookupandpush(17297,t2_4,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(13445),retrieveres(13446),retrieveres(10822),gauhhu,retrieveres(8942)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[10],transarray[2]},NULL,5),1,1,1);
	queueremoval(10822);
	queueremoval(8942);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x31580
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9028),retrieveres(15840),retrieveres(15841),retrieveres(9029)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[6],transarray[6],NULL},NULL,4),4,1,1);
	queueremoval(9028);
	queueremoval(15840);
	queueremoval(15841);
	queueremoval(9029);
	pushres(initializeanything((size_t []) {c,c,s,s,s,u},6),permarray[0],(size_t []) {c,c,s,s,s,u},NULL,6,1.0,0);
	//x40405
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9096),retrieveres(9097),retrieveres(16244),retrieveres(16245)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[6],transarray[6]},NULL,4),4,1,1);
	queueremoval(9096);
	queueremoval(9097);
	queueremoval(16244);
	queueremoval(16245);
	pushres(initializeanything((size_t []) {c,c,s,s,s,u},6),NULL,(size_t []) {c,c,s,s,s,u},NULL,6,1.0,0);
	//x40535
	leftlookupandpush(17568,t3_0,transarray[27],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9172),retrieveres(9173),gaphcp,retrieveres(16556),retrieveres(16557)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[10],transarray[10]},NULL,5),1,1,1);
	queueremoval(9172);
	queueremoval(9173);
	queueremoval(16556);
	queueremoval(16557);
	pushres(initializeanything((size_t []) {s,c,s,u,c,s},6),NULL,(size_t []) {s,c,s,u,c,s},NULL,6,1.0,0);
	//x45840
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(10960),retrieveres(9181),retrieveres(16595),retrieveres(16596)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[11],transarray[14],transarray[10]},NULL,4),2,1,1);
	queueremoval(10960);
	queueremoval(9181);
	queueremoval(16595);
	queueremoval(16596);
	pushres(initializeanything((size_t []) {s,s,u,c,s,u},6),NULL,(size_t []) {s,s,u,c,s,u},NULL,6,1.0,0);
	//x45996
	leftlookupandpush(17470,t3_5,transarray[27],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(16839),retrieveres(16840),retrieveres(11273),gauhhu,retrieveres(9210)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[10],transarray[2]},NULL,5),1,1,1);
	queueremoval(16839);
	queueremoval(16840);
	queueremoval(11273);
	queueremoval(9210);
	pushres(initializeanything((size_t []) {s,c,s,u,s,u},6),NULL,(size_t []) {s,c,s,u,s,u},NULL,6,1.0,0);
	//x45998
	leftlookupandpush(17615,t3_0,transarray[27],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(16841),retrieveres(16842),gauhhp,retrieveres(9211),retrieveres(9513)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[2],transarray[2]},NULL,5),1,1,1);
	queueremoval(16841);
	queueremoval(16842);
	queueremoval(9211);
	queueremoval(9513);
	pushres(initializeanything((size_t []) {s,c,s,u,s,u},6),NULL,(size_t []) {s,c,s,u,s,u},NULL,6,1.0,0);
	//x40562
	pushlhs(t2_0,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11266),retrieveres(9267),retrieveres(9296),retrieveres(10242)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[108],transarray[100],transarray[12],transarray[49]},NULL,4),3,1,1);
	queueremoval(11266);
	queueremoval(9267);
	queueremoval(9296);
	queueremoval(10242);
	pushres(initializeanything((size_t []) {s,s,s,c,c,u},6),NULL,(size_t []) {s,s,s,c,c,u},NULL,6,1.0,0);
	//x45848
	pushlhs(t2_0,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11056),retrieveres(9292),retrieveres(11581),retrieveres(11276)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[108],transarray[49],transarray[31],transarray[9]},NULL,4),3,1,1);
	queueremoval(11056);
	queueremoval(9292);
	queueremoval(11581);
	queueremoval(11276);
	pushres(initializeanything((size_t []) {s,s,c,s,u,u},6),NULL,(size_t []) {s,s,c,s,u,u},NULL,6,1.0,0);
	//x17869
	leftlookupandpush(17571,t2_1,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(13447),retrieveres(13448),gauhhp,retrieveres(8867),retrieveres(9405)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[2],transarray[2]},NULL,5),1,1,1);
	queueremoval(13447);
	queueremoval(13448);
	queueremoval(8867);
	queueremoval(9405);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x40411
	pushlhs(t2hat_0,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpucu,retrieveres(9478),retrieveres(9480),retrieveres(16271),retrieveres(16272)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4],NULL,NULL},NULL,5),2,1,1);
	queueremoval(9478);
	queueremoval(9480);
	queueremoval(16271);
	queueremoval(16272);
	pushres(initializeanything((size_t []) {s,c,s,s,u,c},6),NULL,(size_t []) {s,c,s,s,u,c},NULL,6,1.0,0);
	//x40532
	leftlookupandpush(17617,t3_5,transarray[27],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9538),retrieveres(9540),gaphcu,retrieveres(16554),retrieveres(16555)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[10],transarray[10]},NULL,5),1,1,1);
	queueremoval(9538);
	queueremoval(9540);
	queueremoval(16554);
	queueremoval(16555);
	pushres(initializeanything((size_t []) {s,c,s,u,c,s},6),NULL,(size_t []) {s,c,s,u,c,s},NULL,6,1.0,0);
	//x45992
	leftlookupandpush(17471,t2_0,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11450),retrieveres(11626),retrieveres(10160),retrieveres(10674)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[111],transarray[12],transarray[30]},NULL,4),3,1,1);
	queueremoval(11450);
	queueremoval(11626);
	queueremoval(10160);
	queueremoval(10674);
	pushres(initializeanything((size_t []) {s,s,s,c,u,u},6),NULL,(size_t []) {s,s,s,c,u,u},NULL,6,1.0,0);
	//x11929
	leftlookupandpush(17523,t2hat_2,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2976),retrieveres(2977),retrieveres(10794),guhhu,retrieveres(10612)},(double []) {-1.0,-1.0,1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[15],transarray[104],transarray[106]},NULL,5),1,0,1);
	queueremoval(10794);
	queueremoval(10612);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x22037
	pushlhs(t2_12,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gppup,retrieveres(11143),retrieveres(15340),retrieveres(15341),retrieveres(11155)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],NULL,transarray[5],NULL},NULL,5),1,1,1);
	queueremoval(11143);
	queueremoval(15340);
	queueremoval(15341);
	queueremoval(11155);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x374
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11956),retrieveres(11957),retrieveres(11958),retrieveres(11959)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),0,1,1);
	queueremoval(11956);
	queueremoval(11957);
	queueremoval(11958);
	queueremoval(11959);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x823
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(12228),retrieveres(12229),retrieveres(12230),retrieveres(12231)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),0,1,1);
	queueremoval(12228);
	queueremoval(12229);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x1812
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(12485),retrieveres(12486),retrieveres(12230),retrieveres(12231)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),0,1,1);
	queueremoval(12485);
	queueremoval(12486);
	queueremoval(12230);
	queueremoval(12231);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x11861
	leftlookupandpush(17475,t2_50,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(13851),retrieveres(10780),retrieveres(14071),retrieveres(14072)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[2],NULL,NULL},NULL,4),1,1,1);
	queueremoval(14071);
	queueremoval(14072);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x11862
	leftlookupandpush(17452,t2hat_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3060),retrieveres(11303),retrieveres(14073),retrieveres(14074)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[106],transarray[191],transarray[191]},NULL,4),1,0,1);
	queueremoval(14073);
	queueremoval(14074);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x11864
	leftlookupandpush(17476,t2_49,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(13852),retrieveres(10781),retrieveres(14077),retrieveres(14078)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[2],NULL,NULL},NULL,4),1,1,1);
	queueremoval(14077);
	queueremoval(14078);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x11865
	leftlookupandpush(17453,t2hat_17,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3061),retrieveres(11331),retrieveres(14079),retrieveres(14080)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[106],transarray[191],transarray[191]},NULL,4),1,0,1);
	queueremoval(14079);
	queueremoval(14080);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x11884
	leftlookupandpush(17477,t2_41,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(13894),retrieveres(10788),retrieveres(14162),retrieveres(14163)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[2],NULL,NULL},NULL,4),1,1,1);
	queueremoval(14162);
	queueremoval(14163);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x11885
	leftlookupandpush(17454,t2hat_13,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2779),retrieveres(11797),retrieveres(14164),retrieveres(14165)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[106],transarray[191],transarray[191]},NULL,4),1,0,1);
	queueremoval(14164);
	queueremoval(14165);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x35116
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15884),retrieveres(9484),retrieveres(15470),retrieveres(16082)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[14]},NULL,4),2,1,1);
	queueremoval(16082);
	pushres(initializeanything((size_t []) {s,s,u,c,s,u},6),permarray[15],(size_t []) {s,s,u,c,s,u},NULL,6,1.0,0);
	//x45841
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(10852),retrieveres(9034),retrieveres(16597),retrieveres(15471)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[14],transarray[10]},NULL,4),2,1,1);
	queueremoval(16597);
	pushres(initializeanything((size_t []) {s,s,u,c,s,u},6),NULL,(size_t []) {s,s,u,c,s,u},NULL,6,1.0,0);
	//x4055
	leftlookupandpush(13953,t2_12,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2021),retrieveres(12920),gpcuh,retrieveres(2022),retrieveres(12921)},(double []) {1.0,1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[2],transarray[2]},NULL,5),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x6106
	leftlookupandpush(14197,t2_13,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2021),retrieveres(12920),gpcuh,retrieveres(2022),retrieveres(12921)},(double []) {1.0,1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[2],transarray[2]},NULL,5),1,1,1);
	queueremoval(2021);
	queueremoval(12920);
	queueremoval(2022);
	queueremoval(12921);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x4177
	leftlookupandpush(13962,t2_1,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2098),retrieveres(13159),gphuh,retrieveres(2099),retrieveres(13160)},(double []) {1.0,1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[2],transarray[2]},NULL,5),1,1,1);
	queueremoval(2098);
	queueremoval(13159);
	queueremoval(2099);
	queueremoval(13160);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x22128
	leftlookupandpush(17585,t2hat_0,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2095),retrieveres(2096),gphhu,retrieveres(2097),retrieveres(2659)},(double []) {1.0,1.0,-1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[104],transarray[106],transarray[106]},NULL,5),1,0,1);
	queueremoval(2095);
	queueremoval(2096);
	queueremoval(2097);
	queueremoval(2659);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x13856
	leftlookupandpush(17641,t2hat_0,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3439),retrieveres(3440),gphcu,retrieveres(3441),retrieveres(3442)},(double []) {1.0,1.0,-1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[104],transarray[104],transarray[104]},NULL,5),1,0,1);
	queueremoval(3439);
	queueremoval(3440);
	queueremoval(3441);
	queueremoval(3442);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x13835
	leftlookupandpush(17283,t2hat_10,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3505),retrieveres(3506),gpccu,retrieveres(3322),retrieveres(3323)},(double []) {1.0,1.0,-1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[104],transarray[104],transarray[104]},NULL,5),1,0,1);
	queueremoval(3505);
	queueremoval(3506);
	queueremoval(3322);
	queueremoval(3323);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x35182
	leftlookupandpush(17512,t3_2,transarray[24],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5316),retrieveres(5317),retrieveres(11046),ghuhu,retrieveres(6015)},(double []) {-1.0,-1.0,1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4],transarray[2]},NULL,5),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,u,s,u},6),permarray[17],(size_t []) {s,c,s,u,s,u},NULL,6,1.0,0);
	//x45997
	leftlookupandpush(8636,t3_5,transarray[22],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5316),retrieveres(5317),retrieveres(11046),ghuhu,retrieveres(6015)},(double []) {1.0,1.0,-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4],transarray[2]},NULL,5),1,1,1);
	queueremoval(11046);
	queueremoval(6015);
	pushres(initializeanything((size_t []) {s,c,u,s,s,u},6),NULL,(size_t []) {s,c,u,s,s,u},NULL,6,1.0,0);
	//x1359
	leftlookupandpush(15514,t2hat_1,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(12457),retrieveres(12458),retrieveres(1659),retrieveres(1660)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1862
	leftlookupandpush(15154,t2hat_3,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(12457),retrieveres(12458),retrieveres(1659),retrieveres(1660)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),1,0,1);
	queueremoval(12457);
	queueremoval(12458);
	queueremoval(1659);
	queueremoval(1660);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x832
	leftlookupandpush(14185,t2hat_5,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(12293),retrieveres(1608),retrieveres(1684),retrieveres(1611)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x1821
	leftlookupandpush(15149,t2hat_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(12293),retrieveres(1608),retrieveres(1684),retrieveres(1611)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),1,0,1);
	queueremoval(12293);
	queueremoval(1608);
	queueremoval(1684);
	queueremoval(1611);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x4058
	leftlookupandpush(13954,t2_9,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1810),retrieveres(1811),gpcph,retrieveres(1812),retrieveres(1813)},(double []) {1.0,1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[2],transarray[2]},NULL,5),1,1,1);
	queueremoval(1810);
	queueremoval(1811);
	queueremoval(1812);
	queueremoval(1813);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x6075
	leftlookupandpush(16775,t3_9,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1943),retrieveres(1723),retrieveres(1945),retrieveres(1726)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x7999
	leftlookupandpush(15789,t3_20,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1943),retrieveres(1723),retrieveres(1945),retrieveres(1726)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),1,0,1);
	queueremoval(1943);
	queueremoval(1945);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x11891
	leftlookupandpush(17489,t2hat_10,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2803),retrieveres(2804),retrieveres(3084),guchp,retrieveres(3085)},(double []) {-1.0,-1.0,-1.0,1.0,-1.0},(size_t *[]) {transarray[15],transarray[15],transarray[15],transarray[104],transarray[106]},NULL,5),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x17792
	leftlookupandpush(17587,t2hat_0,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2803),retrieveres(2804),retrieveres(3084),guchp,retrieveres(3085)},(double []) {1.0,1.0,1.0,-1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[15],transarray[104],transarray[106]},NULL,5),1,0,1);
	queueremoval(2803);
	queueremoval(2804);
	queueremoval(3084);
	queueremoval(3085);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x6072
	leftlookupandpush(16772,t3_15,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1850),retrieveres(1851),retrieveres(1852),retrieveres(1853)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,-1.0,0);
	//x22065
	leftlookupandpush(16407,t3_27,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1850),retrieveres(1851),retrieveres(1852),retrieveres(1853)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),1,0,1);
	queueremoval(1850);
	queueremoval(1851);
	queueremoval(1852);
	queueremoval(1853);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,-1.0,0);
	//x6074
	leftlookupandpush(16774,t3_14,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1883),retrieveres(1884),retrieveres(1886),retrieveres(1887)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,-1.0,0);
	//x22067
	leftlookupandpush(16409,t3_26,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1883),retrieveres(1884),retrieveres(1886),retrieveres(1887)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),1,0,1);
	queueremoval(1883);
	queueremoval(1884);
	queueremoval(1886);
	queueremoval(1887);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,-1.0,0);
	//x6112
	leftlookupandpush(16777,t3_6,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2510),retrieveres(1859),retrieveres(1861),retrieveres(1862)},(double []) {1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x22105
	leftlookupandpush(16411,t3_25,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2510),retrieveres(1859),retrieveres(1861),retrieveres(1862)},(double []) {1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),1,0,1);
	queueremoval(2510);
	queueremoval(1859);
	queueremoval(1861);
	queueremoval(1862);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x6071
	leftlookupandpush(16771,t3_12,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1863),retrieveres(1864),retrieveres(1865),retrieveres(1866)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,-1.0,0);
	//x22064
	leftlookupandpush(16406,t3_21,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1863),retrieveres(1864),retrieveres(1865),retrieveres(1866)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),1,0,1);
	queueremoval(1863);
	queueremoval(1864);
	queueremoval(1865);
	queueremoval(1866);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,-1.0,0);
	//x6073
	leftlookupandpush(16773,t3_11,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1901),retrieveres(1902),retrieveres(1904),retrieveres(1905)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x22066
	leftlookupandpush(16408,t3_20,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1901),retrieveres(1902),retrieveres(1904),retrieveres(1905)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),1,0,1);
	queueremoval(1901);
	queueremoval(1902);
	queueremoval(1904);
	queueremoval(1905);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,-1.0,0);
	//x6111
	leftlookupandpush(16776,t3_3,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2442),retrieveres(1872),retrieveres(1874),retrieveres(1875)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,-1.0,0);
	//x22104
	leftlookupandpush(16410,t3_19,transarray[20],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2442),retrieveres(1872),retrieveres(1874),retrieveres(1875)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),1,0,1);
	queueremoval(2442);
	queueremoval(1872);
	queueremoval(1874);
	queueremoval(1875);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x35143
	leftlookupandpush(17468,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(16152),retrieveres(10113),retrieveres(15603),retrieveres(8495)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[14]},NULL,4),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,c,s,u},6),permarray[15],(size_t []) {s,s,u,c,s,u},NULL,6,1.0,0);
	//x45880
	leftlookupandpush(17445,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(16152),retrieveres(10113),retrieveres(15603),retrieveres(8495)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[14]},NULL,4),2,1,1);
	queueremoval(8495);
	pushres(initializeanything((size_t []) {s,u,s,c,s,u},6),NULL,(size_t []) {s,u,s,c,s,u},NULL,6,1.0,0);
	//x35189
	leftlookupandpush(17601,t3_2,transarray[105],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5267),retrieveres(5268),retrieveres(11050),gauhhu,retrieveres(8756)},(double []) {-1.0,-1.0,1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[10],transarray[2]},NULL,5),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,u,s,u},6),permarray[17],(size_t []) {s,c,s,u,s,u},NULL,6,1.0,0);
	//x46007
	leftlookupandpush(17506,t3_5,transarray[20],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5267),retrieveres(5268),retrieveres(11050),gauhhu,retrieveres(8756)},(double []) {1.0,1.0,-1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,transarray[10],transarray[2]},NULL,5),1,1,1);
	queueremoval(11050);
	queueremoval(8756);
	pushres(initializeanything((size_t []) {s,c,u,s,s,u},6),NULL,(size_t []) {s,c,u,s,s,u},NULL,6,1.0,0);
	//x9872
	leftlookupandpush(17289,t2_13,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8888),retrieveres(8889),gapccu,retrieveres(13902),retrieveres(13903)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[10],transarray[10]},NULL,5),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x13844
	leftlookupandpush(17290,t2_37,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8888),retrieveres(8889),gapccu,retrieveres(13902),retrieveres(13903)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[10],transarray[10]},NULL,5),1,1,1);
	queueremoval(8888);
	queueremoval(8889);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x9911
	leftlookupandpush(17612,t2_4,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8898),retrieveres(8899),gaphcu,retrieveres(13977),retrieveres(13978)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[10],transarray[10]},NULL,5),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x13865
	leftlookupandpush(17298,t2_12,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8898),retrieveres(8899),gaphcu,retrieveres(13977),retrieveres(13978)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[10],transarray[10]},NULL,5),1,1,1);
	queueremoval(8898);
	queueremoval(8899);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x11928
	leftlookupandpush(17485,t2_13,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(13970),retrieveres(13971),retrieveres(10793),gauhhu,retrieveres(8907)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[10],transarray[2]},NULL,5),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x17859
	leftlookupandpush(17484,t2_4,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(13970),retrieveres(13971),retrieveres(10793),gauhhu,retrieveres(8907)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[10],transarray[2]},NULL,5),1,1,1);
	queueremoval(10793);
	queueremoval(8907);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x13834
	leftlookupandpush(17672,t2_37,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8914),retrieveres(8915),gapccu,retrieveres(14420),retrieveres(14421)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[10],transarray[10]},NULL,5),1,1,1);
	queueremoval(8914);
	queueremoval(8915);
	queueremoval(14420);
	queueremoval(14421);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x13855
	leftlookupandpush(17674,t2_12,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8922),retrieveres(8923),gaphcu,retrieveres(14491),retrieveres(14492)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[10],transarray[10]},NULL,5),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x15930
	leftlookupandpush(17675,t2_13,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8922),retrieveres(8923),gaphcu,retrieveres(14491),retrieveres(14492)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[10],transarray[10]},NULL,5),1,1,1);
	queueremoval(8922);
	queueremoval(8923);
	queueremoval(14491);
	queueremoval(14492);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x13858
	leftlookupandpush(17573,t2_9,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8924),retrieveres(8925),gaphcp,retrieveres(14493),retrieveres(14494)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[10],transarray[10]},NULL,5),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x15933
	leftlookupandpush(17572,t2_10,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8924),retrieveres(8925),gaphcp,retrieveres(14493),retrieveres(14494)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[10],transarray[10]},NULL,5),1,1,1);
	queueremoval(8924);
	queueremoval(8925);
	queueremoval(14493);
	queueremoval(14494);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x3908
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpphu,retrieveres(12611),retrieveres(9367),retrieveres(9720),retrieveres(11101)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4],transarray[10],transarray[11]},NULL,5),2,1,1);
	queueremoval(12611);
	queueremoval(9367);
	queueremoval(9720);
	queueremoval(11101);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x9873
	leftlookupandpush(17282,t2hat_2,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9434),retrieveres(9438),gcpuc,retrieveres(2910),retrieveres(13904)},(double []) {1.0,1.0,-1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3],transarray[104],transarray[104]},NULL,5),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x13845
	leftlookupandpush(17643,t2hat_10,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9434),retrieveres(9438),gcpuc,retrieveres(2910),retrieveres(13904)},(double []) {1.0,1.0,-1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3],transarray[104],transarray[104]},NULL,5),1,0,1);
	queueremoval(9434);
	queueremoval(9438);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x11930
	leftlookupandpush(17550,t2_13,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2478),retrieveres(2479),retrieveres(10795),ghuhu,retrieveres(10629)},(double []) {1.0,1.0,1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4],transarray[2]},NULL,5),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x17860
	leftlookupandpush(8619,t2_4,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2478),retrieveres(2479),retrieveres(10795),ghuhu,retrieveres(10629)},(double []) {1.0,1.0,1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4],transarray[2]},NULL,5),1,1,1);
	queueremoval(10795);
	queueremoval(10629);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x22077
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(13543),retrieveres(13544),gcpch,retrieveres(11144),retrieveres(13557)},(double []) {1.0,1.0,-1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8],transarray[4],transarray[4]},NULL,5),0,0,1);
	queueremoval(13543);
	queueremoval(13544);
	queueremoval(11144);
	queueremoval(13557);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x6091
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11379),retrieveres(13384),retrieveres(13385),retrieveres(13386),gcuhh},(double []) {1.0,1.0,1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[5],transarray[66]},NULL,5),2,1,1);
	queueremoval(11379);
	queueremoval(13384);
	queueremoval(13385);
	queueremoval(13386);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x1306
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(12370),retrieveres(12371),retrieveres(12372),retrieveres(12373)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),0,0,1);
	queueremoval(12370);
	queueremoval(12371);
	queueremoval(12372);
	queueremoval(12373);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,1.0,0);
	//x35141
	leftlookupandpush(17668,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15902),retrieveres(10300),retrieveres(15597),retrieveres(16151)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[14]},NULL,4),2,1,1);
	pushres(initializeanything((size_t []) {s,u,s,c,s,u},6),permarray[4],(size_t []) {s,u,s,c,s,u},NULL,6,1.0,0);
	//x45877
	leftlookupandpush(17667,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15902),retrieveres(10300),retrieveres(15597),retrieveres(16151)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[14]},NULL,4),2,1,1);
	queueremoval(16151);
	pushres(initializeanything((size_t []) {s,s,u,c,s,u},6),NULL,(size_t []) {s,s,u,c,s,u},NULL,6,1.0,0);
	//x4048
	leftlookupandpush(17638,t2_12,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2030),retrieveres(2031),gcphu,retrieveres(2032),retrieveres(2312)},(double []) {1.0,1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[2],transarray[2]},NULL,5),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x22087
	leftlookupandpush(17583,t2_37,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2030),retrieveres(2031),gcphu,retrieveres(2032),retrieveres(2312)},(double []) {1.0,1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[2],transarray[2]},NULL,5),1,1,1);
	queueremoval(2030);
	queueremoval(2031);
	queueremoval(2032);
	queueremoval(2312);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x4050
	leftlookupandpush(17650,t2_9,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1739),retrieveres(1740),gcphp,retrieveres(1741),retrieveres(2313)},(double []) {1.0,1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[2],transarray[2]},NULL,5),1,1,1);
	queueremoval(1739);
	queueremoval(1740);
	queueremoval(1741);
	queueremoval(2313);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4171
	leftlookupandpush(17640,t2_1,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2171),retrieveres(1566),ghphu,retrieveres(2172),retrieveres(2339)},(double []) {1.0,1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[2],transarray[2]},NULL,5),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x22129
	leftlookupandpush(17581,t2_10,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2171),retrieveres(1566),ghphu,retrieveres(2172),retrieveres(2339)},(double []) {1.0,1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[2],transarray[2]},NULL,5),1,1,1);
	queueremoval(2171);
	queueremoval(1566);
	queueremoval(2172);
	queueremoval(2339);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x8021
	leftlookupandpush(17639,t2_13,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2733),retrieveres(13629),gpcuc,retrieveres(2600),retrieveres(2734)},(double []) {1.0,1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[65],transarray[65]},NULL,5),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x13843
	leftlookupandpush(17693,t2_37,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2733),retrieveres(13629),gpcuc,retrieveres(2600),retrieveres(2734)},(double []) {1.0,1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[65],transarray[65]},NULL,5),1,1,1);
	queueremoval(2733);
	queueremoval(13629);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x13864
	leftlookupandpush(17696,t2_10,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2746),retrieveres(13708),gphuc,retrieveres(2665),retrieveres(2747)},(double []) {1.0,1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[65],transarray[65]},NULL,5),1,1,1);
	queueremoval(2746);
	queueremoval(13708);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x8018
	leftlookupandpush(17498,t2_36,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2366),retrieveres(2367),retrieveres(2730),gcuhp,retrieveres(2731)},(double []) {1.0,1.0,1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4],transarray[2]},NULL,5),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x11892
	leftlookupandpush(17561,t2_37,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2366),retrieveres(2367),retrieveres(2730),gcuhp,retrieveres(2731)},(double []) {1.0,1.0,1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4],transarray[2]},NULL,5),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x17793
	leftlookupandpush(17586,t2_10,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2366),retrieveres(2367),retrieveres(2730),gcuhp,retrieveres(2731)},(double []) {1.0,1.0,1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4],transarray[2]},NULL,5),1,1,1);
	queueremoval(2730);
	queueremoval(2731);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x27991
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8990),retrieveres(8218),retrieveres(10501),retrieveres(11396)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[11],transarray[10],transarray[67]},NULL,4),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,c,s,s},6),NULL,(size_t []) {s,s,u,c,s,s},NULL,6,1.0,0);
	//x31591
	leftlookupandpush(17441,t2_16,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(10501),retrieveres(11396),retrieveres(8990),retrieveres(8218)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[14],transarray[4]},NULL,4),2,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s,s,c},6),permarray[4],(size_t []) {s,c,u,s,s,c},NULL,6,1.0,0);
	//x40429
	pushlhs(t2_14,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8990),retrieveres(8218),retrieveres(10501),retrieveres(11396)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[11],transarray[10],transarray[67]},NULL,4),2,1,1);
	queueremoval(8990);
	queueremoval(8218);
	queueremoval(10501);
	queueremoval(11396);
	pushres(initializeanything((size_t []) {s,c,u,c,s,s},6),NULL,(size_t []) {s,c,u,c,s,s},NULL,6,1.0,0);
	//x28034
	leftlookupandpush(17690,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9360),retrieveres(8254),retrieveres(11402),retrieveres(8998)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[67]},NULL,4),2,1,1);
	pushres(initializeanything((size_t []) {s,u,s,c,s,s},6),NULL,(size_t []) {s,u,s,c,s,s},NULL,6,1.0,0);
	//x31611
	leftlookupandpush(17605,t2_48,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11402),retrieveres(8998),retrieveres(9360),retrieveres(8254)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[4],transarray[82],transarray[82]},NULL,4),0,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s,s,c},6),permarray[3],(size_t []) {c,u,s,s,s,c},NULL,6,1.0,0);
	//x45876
	leftlookupandpush(17448,t2_22,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9360),retrieveres(8254),retrieveres(11402),retrieveres(8998)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[67]},NULL,4),2,1,1);
	queueremoval(9360);
	queueremoval(8254);
	queueremoval(11402);
	queueremoval(8998);
	pushres(initializeanything((size_t []) {s,u,u,c,s,s},6),NULL,(size_t []) {s,u,u,c,s,s},NULL,6,1.0,0);
	//x28041
	leftlookupandpush(17691,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(10129),retrieveres(8342),retrieveres(11783),retrieveres(8999)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[67]},NULL,4),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,c,s,s},6),NULL,(size_t []) {s,s,u,c,s,s},NULL,6,1.0,0);
	//x40462
	leftlookupandpush(17447,t2_46,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(10129),retrieveres(8342),retrieveres(11783),retrieveres(8999)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[67]},NULL,4),2,1,1);
	pushres(initializeanything((size_t []) {c,s,u,c,s,s},6),NULL,(size_t []) {c,s,u,c,s,s},NULL,6,1.0,0);
	//x45879
	leftlookupandpush(17708,t2_22,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(10129),retrieveres(8342),retrieveres(11783),retrieveres(8999)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[67]},NULL,4),2,1,1);
	queueremoval(10129);
	queueremoval(8342);
	queueremoval(11783);
	queueremoval(8999);
	pushres(initializeanything((size_t []) {s,u,u,c,s,s},6),NULL,(size_t []) {s,u,u,c,s,s},NULL,6,1.0,0);
	//x28033
	leftlookupandpush(17607,t2hat_5,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(10041),retrieveres(8355),retrieveres(11858),retrieveres(9493)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[15],transarray[106]},NULL,4),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,c,s,s},6),NULL,(size_t []) {s,s,u,c,s,s},NULL,6,1.0,0);
	//x31610
	leftlookupandpush(17606,t2hat_15,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11858),retrieveres(9493),retrieveres(10041),retrieveres(8355)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[4],transarray[86],transarray[86]},NULL,4),0,0,1);
	pushres(initializeanything((size_t []) {c,s,u,s,s,c},6),permarray[3],(size_t []) {c,s,u,s,s,c},NULL,6,1.0,0);
	//x35140
	leftlookupandpush(10685,t2hat_7,transarray[3],redarray[2],1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(10041),retrieveres(8355),retrieveres(11858),retrieveres(9493)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[15],transarray[106]},NULL,4),0,0,1);
	queueremoval(10041);
	queueremoval(8355);
	queueremoval(11858);
	queueremoval(9493);
	pushres(initializeanything((size_t []) {s,nchoosek(u,2),c,s,s},5),permarray[1],(size_t []) {s,u,u,c,s,s},redarray[3],6,1.0,0);
	//x9906
	leftlookupandpush(17680,t2_9,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(13974),retrieveres(13975),gauhhp,retrieveres(8896),retrieveres(9403)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[2],transarray[2]},NULL,5),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x11931
	leftlookupandpush(17681,t2_10,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(13974),retrieveres(13975),gauhhp,retrieveres(8896),retrieveres(9403)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[2],transarray[2]},NULL,5),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x17861
	leftlookupandpush(17621,t2_1,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(13974),retrieveres(13975),gauhhp,retrieveres(8896),retrieveres(9403)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[2],transarray[2]},NULL,5),1,1,1);
	queueremoval(13974);
	queueremoval(13975);
	queueremoval(8896);
	queueremoval(9403);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x9913
	leftlookupandpush(17717,t2_1,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8900),retrieveres(8901),gaphcp,retrieveres(13979),retrieveres(13980)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[10],transarray[10]},NULL,5),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x13868
	leftlookupandpush(17715,t2_9,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8900),retrieveres(8901),gaphcp,retrieveres(13979),retrieveres(13980)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[10],transarray[10]},NULL,5),1,1,1);
	queueremoval(8900);
	queueremoval(8901);
	queueremoval(13979);
	queueremoval(13980);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x31595
	leftlookupandpush(17304,t2_12,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gupcu,retrieveres(15476),retrieveres(15477),retrieveres(9035),retrieveres(15890)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5],transarray[4],transarray[4]},NULL,5),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,u,s,c},6),permarray[4],(size_t []) {s,c,s,u,s,c},NULL,6,1.0,0);
	//x40433
	pushlhs(t2_10,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gupcu,retrieveres(9035),retrieveres(15890),retrieveres(15476),retrieveres(15477)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4],transarray[5],transarray[5]},NULL,5),2,1,1);
	queueremoval(9035);
	queueremoval(15890);
	pushres(initializeanything((size_t []) {s,c,s,u,s,c},6),NULL,(size_t []) {s,c,s,u,s,c},NULL,6,1.0,0);
	//x31596
	pushlhs(t2_10,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapucu,retrieveres(15478),retrieveres(15479),retrieveres(9036),retrieveres(9037)},(double []) {-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[14],transarray[14]},NULL,5),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,u,c},6),permarray[4],(size_t []) {s,c,s,s,u,c},NULL,6,1.0,0);
	//x40434
	leftlookupandpush(17720,t2_12,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gapucu,retrieveres(9036),retrieveres(9037),retrieveres(15478),retrieveres(15479)},(double []) {-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[14],transarray[14],NULL,NULL},NULL,5),2,1,1);
	queueremoval(9036);
	queueremoval(9037);
	pushres(initializeanything((size_t []) {s,c,s,s,u,c},6),NULL,(size_t []) {s,c,s,s,u,c},NULL,6,1.0,0);
	//x27987
	pushlhs(t2_10,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapuhu,retrieveres(15457),retrieveres(11229),retrieveres(11556),retrieveres(15458)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[14],transarray[14],transarray[11],transarray[11]},NULL,5),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,u,s},6),NULL,(size_t []) {s,c,s,s,u,s},NULL,6,1.0,0);
	//x40422
	pushlhs(t2_37,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapuhu,retrieveres(15457),retrieveres(11229),retrieveres(11556),retrieveres(15458)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[14],transarray[14],transarray[11],transarray[11]},NULL,5),2,1,1);
	queueremoval(15457);
	queueremoval(11229);
	queueremoval(11556);
	queueremoval(15458);
	pushres(initializeanything((size_t []) {c,c,s,s,u,s},6),NULL,(size_t []) {c,c,s,s,u,s},NULL,6,1.0,0);
	//x4156
	pushlhs(t2_36,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11707),retrieveres(12973),retrieveres(12974),retrieveres(11375),gcchh},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[1],transarray[92],transarray[2],transarray[124]},NULL,5),1,1,1);
	queueremoval(11707);
	queueremoval(12973);
	queueremoval(12974);
	queueremoval(11375);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x27979
	pushlhs(t2hat_0,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpuhu,retrieveres(15437),retrieveres(11395),retrieveres(11675),retrieveres(15438)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4],transarray[11],transarray[11]},NULL,5),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,u,s},6),NULL,(size_t []) {s,c,s,s,u,s},NULL,6,1.0,0);
	//x31586
	leftlookupandpush(16026,t2hat_10,transarray[0],redarray[0],1,0);
	pushrhs(multisum((struct doublearray *[]) {gpuhu,retrieveres(15437),retrieveres(11395),retrieveres(11675),retrieveres(15438)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4],transarray[11],transarray[11]},NULL,5),2,1,1);
	queueremoval(15437);
	queueremoval(11395);
	queueremoval(11675);
	queueremoval(15438);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,u,s},5),permarray[0],(size_t []) {c,c,s,s,u,s},redarray[1],6,1.0,0);
	//x3927
	pushlhs(t2_4,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gppuu,retrieveres(11773),retrieveres(12727),retrieveres(12728),retrieveres(11546)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],NULL,transarray[5],NULL},NULL,5),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x22031
	pushlhs(t2_13,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gppuu,retrieveres(11773),retrieveres(12727),retrieveres(12728),retrieveres(11546)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],NULL,transarray[5],NULL},NULL,5),1,1,1);
	queueremoval(11773);
	queueremoval(12727);
	queueremoval(12728);
	queueremoval(11546);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x27986
	leftlookupandpush(17723,t2_12,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {guphu,retrieveres(15454),retrieveres(15455),retrieveres(11561),retrieveres(15456)},(double []) {-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4],transarray[10],transarray[10]},NULL,5),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,u,s,s},6),NULL,(size_t []) {s,c,s,u,s,s},NULL,6,1.0,0);
	//x40421
	pushlhs(t2_37,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {guphu,retrieveres(15454),retrieveres(15455),retrieveres(11561),retrieveres(15456)},(double []) {-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4],transarray[10],transarray[10]},NULL,5),2,1,1);
	queueremoval(15454);
	queueremoval(15455);
	queueremoval(11561);
	queueremoval(15456);
	pushres(initializeanything((size_t []) {c,c,s,u,s,s},6),NULL,(size_t []) {c,c,s,u,s,s},NULL,6,1.0,0);
	//x387
	leftlookupandpush(15290,t2hat_1,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1674),retrieveres(1675),retrieveres(1641),retrieveres(1642)},(double []) {1.0,1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x843
	leftlookupandpush(14187,t2hat_3,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1674),retrieveres(1675),retrieveres(1641),retrieveres(1642)},(double []) {1.0,1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x1330
	leftlookupandpush(15510,t2hat_11,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1674),retrieveres(1675),retrieveres(1641),retrieveres(1642)},(double []) {-1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1832
	leftlookupandpush(17635,t2hat_13,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1674),retrieveres(1675),retrieveres(1641),retrieveres(1642)},(double []) {-1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),1,0,1);
	queueremoval(1674);
	queueremoval(1675);
	queueremoval(1641);
	queueremoval(1642);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x8063
	leftlookupandpush(15790,t3_3,transarray[20],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2720),retrieveres(2721),retrieveres(2119),retrieveres(2120)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x9914
	leftlookupandpush(11651,t3_6,transarray[20],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2720),retrieveres(2721),retrieveres(2119),retrieveres(2120)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x22139
	leftlookupandpush(16414,t3_1,transarray[20],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2720),retrieveres(2721),retrieveres(2119),retrieveres(2120)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x379
	leftlookupandpush(15286,t2hat_6,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1670),retrieveres(1671),retrieveres(1632),retrieveres(1633)},(double []) {1.0,1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x828
	leftlookupandpush(14181,t2hat_8,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1670),retrieveres(1671),retrieveres(1632),retrieveres(1633)},(double []) {1.0,1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x1308
	leftlookupandpush(15504,t2hat_16,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1670),retrieveres(1671),retrieveres(1632),retrieveres(1633)},(double []) {1.0,1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1817
	leftlookupandpush(17631,t2hat_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1670),retrieveres(1671),retrieveres(1632),retrieveres(1633)},(double []) {1.0,1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),1,0,1);
	queueremoval(1670);
	queueremoval(1671);
	queueremoval(1632);
	queueremoval(1633);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x381
	leftlookupandpush(15287,t2hat_5,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1672),retrieveres(1673),retrieveres(1601),retrieveres(1602)},(double []) {1.0,1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x830
	leftlookupandpush(14183,t2hat_7,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1672),retrieveres(1673),retrieveres(1601),retrieveres(1602)},(double []) {-1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x1312
	leftlookupandpush(15506,t2hat_15,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1672),retrieveres(1673),retrieveres(1601),retrieveres(1602)},(double []) {1.0,1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1819
	leftlookupandpush(17633,t2hat_17,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1672),retrieveres(1673),retrieveres(1601),retrieveres(1602)},(double []) {-1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),1,0,1);
	queueremoval(1672);
	queueremoval(1673);
	queueremoval(1601);
	queueremoval(1602);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x4047
	leftlookupandpush(17582,t2hat_0,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2018),retrieveres(2019),gpchu,retrieveres(2020),retrieveres(2311)},(double []) {-1.0,-1.0,1.0,-1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[104],transarray[106],transarray[106]},NULL,5),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x6097
	leftlookupandpush(17683,t2hat_2,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2018),retrieveres(2019),gpchu,retrieveres(2020),retrieveres(2311)},(double []) {1.0,1.0,-1.0,1.0,-1.0},(size_t *[]) {transarray[15],transarray[15],transarray[104],transarray[106],transarray[106]},NULL,5),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x22086
	leftlookupandpush(17684,t2hat_10,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2018),retrieveres(2019),gpchu,retrieveres(2020),retrieveres(2311)},(double []) {1.0,1.0,-1.0,1.0,-1.0},(size_t *[]) {transarray[15],transarray[15],transarray[104],transarray[106],transarray[106]},NULL,5),1,0,1);
	queueremoval(2018);
	queueremoval(2019);
	queueremoval(2020);
	queueremoval(2311);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x4046
	leftlookupandpush(17608,t2_10,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(12908),retrieveres(11113),gapchu,retrieveres(11114),retrieveres(8851)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[2],transarray[2]},NULL,5),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x6096
	leftlookupandpush(17671,t2_13,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(12908),retrieveres(11113),gapchu,retrieveres(11114),retrieveres(8851)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[2],transarray[2]},NULL,5),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x22085
	leftlookupandpush(17677,t2_37,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(12908),retrieveres(11113),gapchu,retrieveres(11114),retrieveres(8851)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[2],transarray[2]},NULL,5),1,1,1);
	queueremoval(12908);
	queueremoval(11113);
	queueremoval(11114);
	queueremoval(8851);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x4049
	leftlookupandpush(17609,t2_9,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(12909),retrieveres(11115),gapchp,retrieveres(11116),retrieveres(8852)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[2],transarray[2]},NULL,5),1,1,1);
	queueremoval(12909);
	queueremoval(11115);
	queueremoval(11116);
	queueremoval(8852);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4170
	leftlookupandpush(17610,t2_1,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(13099),retrieveres(11125),gaphhu,retrieveres(11126),retrieveres(8858)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[2],transarray[2]},NULL,5),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x22127
	leftlookupandpush(17678,t2_12,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(13099),retrieveres(11125),gaphhu,retrieveres(11126),retrieveres(8858)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[2],transarray[2]},NULL,5),1,1,1);
	queueremoval(13099);
	queueremoval(11125);
	queueremoval(11126);
	queueremoval(8858);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x378
	leftlookupandpush(15285,t2_20,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(12052),retrieveres(12053),retrieveres(12054),retrieveres(12055)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x827
	leftlookupandpush(14180,t2_23,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(12052),retrieveres(12053),retrieveres(12054),retrieveres(12055)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x1307
	leftlookupandpush(15503,t2_47,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(12052),retrieveres(12053),retrieveres(12054),retrieveres(12055)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1816
	leftlookupandpush(17630,t2_50,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(12052),retrieveres(12053),retrieveres(12054),retrieveres(12055)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),1,0,1);
	queueremoval(12052);
	queueremoval(12053);
	queueremoval(12054);
	queueremoval(12055);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x380
	leftlookupandpush(13653,t2_19,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(12056),retrieveres(12057),retrieveres(12058),retrieveres(12059)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x829
	leftlookupandpush(14182,t2_22,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(12056),retrieveres(12057),retrieveres(12058),retrieveres(12059)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x1311
	leftlookupandpush(15505,t2_46,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(12056),retrieveres(12057),retrieveres(12058),retrieveres(12059)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1818
	leftlookupandpush(17632,t2_49,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(12056),retrieveres(12057),retrieveres(12058),retrieveres(12059)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),1,0,1);
	queueremoval(12056);
	queueremoval(12057);
	queueremoval(12058);
	queueremoval(12059);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x382
	leftlookupandpush(13655,t2_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(12060),retrieveres(12061),retrieveres(12062),retrieveres(12063)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x831
	leftlookupandpush(14184,t2_21,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(12060),retrieveres(12061),retrieveres(12062),retrieveres(12063)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x1318
	leftlookupandpush(15507,t2_45,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(12060),retrieveres(12061),retrieveres(12062),retrieveres(12063)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1820
	leftlookupandpush(15148,t2_48,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(12060),retrieveres(12061),retrieveres(12062),retrieveres(12063)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),1,0,1);
	queueremoval(12060);
	queueremoval(12061);
	queueremoval(12062);
	queueremoval(12063);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x386
	leftlookupandpush(15289,t2_11,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(12109),retrieveres(12110),retrieveres(12111),retrieveres(12112)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x842
	leftlookupandpush(14186,t2_14,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(12109),retrieveres(12110),retrieveres(12111),retrieveres(12112)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x1329
	leftlookupandpush(15509,t2_38,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(12109),retrieveres(12110),retrieveres(12111),retrieveres(12112)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1831
	leftlookupandpush(17634,t2_41,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(12109),retrieveres(12110),retrieveres(12111),retrieveres(12112)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),1,0,1);
	queueremoval(12109);
	queueremoval(12110);
	queueremoval(12111);
	queueremoval(12112);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x405
	leftlookupandpush(15294,t2_2,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(12191),retrieveres(12192),retrieveres(12193),retrieveres(12194)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x873
	leftlookupandpush(14190,t2_5,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(12191),retrieveres(12192),retrieveres(12193),retrieveres(12194)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x1358
	leftlookupandpush(15513,t2_15,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(12191),retrieveres(12192),retrieveres(12193),retrieveres(12194)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1861
	leftlookupandpush(15153,t2_16,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(12191),retrieveres(12192),retrieveres(12193),retrieveres(12194)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),1,0,1);
	queueremoval(12191);
	queueremoval(12192);
	queueremoval(12193);
	queueremoval(12194);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x9817
	leftlookupandpush(17443,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(13789),retrieveres(13790),retrieveres(13791),retrieveres(13792)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),0,1,1);
	queueremoval(13789);
	queueremoval(13790);
	queueremoval(13791);
	queueremoval(13792);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x28003
	pushlhs(t3_1,4,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15534),retrieveres(15535),retrieveres(15536),retrieveres(15537)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),0,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s,s,u},6),NULL,(size_t []) {s,s,c,s,s,u},NULL,6,1.0,0);
	//x31600
	leftlookupandpush(16000,t3_19,transarray[26],redarray[3],3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15534),retrieveres(15535),retrieveres(15536),retrieveres(15537)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),0,1,1);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,u},5),permarray[1],(size_t []) {s,c,c,s,s,u},redarray[3],6,1.0,0);
	//x40438
	pushlhs(t3_25,4,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15534),retrieveres(15535),retrieveres(15536),retrieveres(15537)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),0,1,1);
	queueremoval(15534);
	queueremoval(15535);
	queueremoval(15536);
	queueremoval(15537);
	pushres(initializeanything((size_t []) {c,s,c,s,s,u},6),NULL,(size_t []) {c,s,c,s,s,u},NULL,6,1.0,0);
	//x6033
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(13252),retrieveres(13253),retrieveres(13254),retrieveres(13255)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),0,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x7970
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(13252),retrieveres(13253),retrieveres(13254),retrieveres(13255)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),0,1,1);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x15847
	pushlhs(t2_38,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(13252),retrieveres(13253),retrieveres(13254),retrieveres(13255)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),0,1,1);
	queueremoval(13252);
	queueremoval(13253);
	queueremoval(13254);
	queueremoval(13255);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x22055
	leftlookupandpush(17444,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(13528),retrieveres(13529),retrieveres(13532),retrieveres(13533)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),0,0,1);
	queueremoval(13528);
	queueremoval(13529);
	queueremoval(13532);
	queueremoval(13533);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x8085
	leftlookupandpush(15498,t3_24,transarray[115],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(227),retrieveres(228),retrieveres(229),ghcph},(double []) {1.0,1.0,1.0,-1.0},(size_t *[]) {transarray[11],transarray[11],transarray[11],transarray[67]},NULL,4),0,1,1);
	queueremoval(227);
	queueremoval(228);
	queueremoval(229);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,1.0,0);
	//x9880
	leftlookupandpush(14235,t3_24,transarray[114],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpp,retrieveres(6),retrieveres(233),retrieveres(2816)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),0,1,1);
	queueremoval(6);
	queueremoval(233);
	queueremoval(2816);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,1.0,0);
	//x40530
	leftlookupandpush(11622,t3_3,transarray[22],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(10725),retrieveres(1439),retrieveres(6845)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	queueremoval(10725);
	queueremoval(1439);
	queueremoval(6845);
	pushres(initializeanything((size_t []) {s,c,s,u,c,s},6),NULL,(size_t []) {s,c,s,u,c,s},NULL,6,1.0,0);
	//x9851
	pushlhs(t2_73,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3062),retrieveres(1499),retrieveres(3063)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	queueremoval(3062);
	queueremoval(1499);
	queueremoval(3063);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x31672
	leftlookupandpush(17595,t2_0,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5863),retrieveres(5864),retrieveres(1539)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[87],transarray[69]},redarray[1],3),2,1,1);
	queueremoval(5863);
	queueremoval(5864);
	queueremoval(1539);
	pushres(initializeanything((size_t []) {s,s,nchoosek(c,2),u,s},5),permarray[6],(size_t []) {s,s,c,c,u,s},redarray[4],6,1.0,0);
	//x8070
	leftlookupandpush(15785,t3_5,transarray[118],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gphup,retrieveres(2493),retrieveres(2494),retrieveres(2495)},(double []) {1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),0,1,1);
	queueremoval(2493);
	queueremoval(2494);
	queueremoval(2495);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x8069
	leftlookupandpush(15784,t3_2,transarray[118],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gphpu,retrieveres(57),retrieveres(157),retrieveres(2748)},(double []) {1.0,-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),0,1,1);
	queueremoval(2748);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x9848
	leftlookupandpush(17648,t2hat_5,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11589),retrieveres(2835),retrieveres(2841)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[11],transarray[10]},NULL,3),1,1,1);
	queueremoval(11589);
	queueremoval(2835);
	queueremoval(2841);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x13854
	leftlookupandpush(15493,t2_11,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(10689),retrieveres(8722),retrieveres(3462)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	queueremoval(10689);
	queueremoval(8722);
	queueremoval(3462);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x13863
	leftlookupandpush(17646,t2hat_1,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11552),retrieveres(9441),retrieveres(3467)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[11],transarray[10]},NULL,3),1,1,1);
	queueremoval(11552);
	queueremoval(9441);
	queueremoval(3467);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x15874
	leftlookupandpush(17649,t2hat_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11792),retrieveres(3524),retrieveres(3529)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[11],transarray[10]},NULL,3),1,1,1);
	queueremoval(11792);
	queueremoval(3524);
	queueremoval(3529);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x15949
	pushlhs(t2_19,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3621),retrieveres(3623),retrieveres(3627)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[2],transarray[2]},NULL,3),1,1,1);
	queueremoval(3621);
	queueremoval(3623);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x15911
	pushlhs(t2_46,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3642),retrieveres(3643),retrieveres(3644)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[2],transarray[2]},NULL,3),1,1,1);
	queueremoval(3642);
	queueremoval(3643);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x15912
	pushlhs(t2_48,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3645),retrieveres(3646),retrieveres(3647)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),1,1,1);
	queueremoval(3645);
	queueremoval(3646);
	pushres(initializeanything((size_t []) {u,s,c,c},4),NULL,(size_t []) {u,s,c,c},NULL,4,1.0,0);
	//x15950
	pushlhs(t2_21,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3650),retrieveres(3651),retrieveres(3652)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),1,1,1);
	queueremoval(3650);
	queueremoval(3651);
	pushres(initializeanything((size_t []) {u,s,c,c},4),NULL,(size_t []) {u,s,c,c},NULL,4,1.0,0);
	//x17798
	leftlookupandpush(17697,t2_13,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3684),retrieveres(14821),gucuh,retrieveres(9970)},(double []) {1.0,1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[2]},NULL,4),1,1,1);
	queueremoval(3684);
	queueremoval(14821);
	queueremoval(9970);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x28108
	leftlookupandpush(9101,t3_28,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11025),retrieveres(9283),retrieveres(4801)},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[1],transarray[1],transarray[92]},NULL,3),1,1,1);
	queueremoval(11025);
	queueremoval(9283);
	queueremoval(4801);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x28053
	leftlookupandpush(17655,t3_15,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5542),retrieveres(5543),retrieveres(5544)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[11],transarray[10]},NULL,3),1,1,1);
	queueremoval(5542);
	queueremoval(5543);
	queueremoval(5544);
	pushres(initializeanything((size_t []) {s,s,u,s,c,s},6),NULL,(size_t []) {s,s,u,s,c,s},NULL,6,1.0,0);
	//x28056
	leftlookupandpush(17657,t3_14,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11934),retrieveres(5547),retrieveres(5548)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[11],transarray[10]},NULL,3),1,1,1);
	queueremoval(11934);
	queueremoval(5547);
	queueremoval(5548);
	pushres(initializeanything((size_t []) {s,s,u,s,c,s},6),NULL,(size_t []) {s,s,u,s,c,s},NULL,6,1.0,0);
	//x28063
	leftlookupandpush(9615,t3_30,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5549),retrieveres(5550),retrieveres(5551)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[1],transarray[92]},NULL,3),1,1,1);
	queueremoval(5549);
	queueremoval(5550);
	queueremoval(5551);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x28064
	leftlookupandpush(9612,t3_22,transarray[107],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5552),retrieveres(5553),retrieveres(4764)},(double []) {1.0,1.0,-0.5},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	queueremoval(5552);
	queueremoval(5553);
	queueremoval(4764);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x28093
	leftlookupandpush(17659,t3_6,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11879),retrieveres(5556),retrieveres(5557)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[11],transarray[10]},NULL,3),1,1,1);
	queueremoval(11879);
	queueremoval(5556);
	queueremoval(5557);
	pushres(initializeanything((size_t []) {s,s,u,s,c,s},6),NULL,(size_t []) {s,s,u,s,c,s},NULL,6,1.0,0);
	//x35179
	leftlookupandpush(17450,t2_0,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(10707),retrieveres(6008),retrieveres(6009)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[12]},redarray[4],3),2,1,1);
	queueremoval(10707);
	queueremoval(6008);
	queueremoval(6009);
	pushres(initializeanything((size_t []) {s,s,s,c,nchoosek(u,2)},5),permarray[18],(size_t []) {s,s,s,c,u,u},redarray[7],6,1.0,0);
	//x40461
	leftlookupandpush(11578,t3_28,transarray[24],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11525),retrieveres(6312),retrieveres(6314)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	queueremoval(11525);
	queueremoval(6312);
	queueremoval(6314);
	pushres(initializeanything((size_t []) {s,c,s,u,c,s},6),NULL,(size_t []) {s,c,s,u,c,s},NULL,6,1.0,0);
	//x40554
	leftlookupandpush(10666,t3_20,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6869),retrieveres(11363),retrieveres(6871)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[106],transarray[106]},NULL,3),1,0,1);
	queueremoval(6869);
	queueremoval(11363);
	queueremoval(6871);
	pushres(initializeanything((size_t []) {c,s,s,u,s,c},6),NULL,(size_t []) {c,s,s,u,s,c},NULL,6,1.0,0);
	//x40556
	leftlookupandpush(10661,t3_9,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6881),retrieveres(6883),retrieveres(6887)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[2],transarray[2]},NULL,3),1,1,1);
	queueremoval(6881);
	queueremoval(6883);
	queueremoval(6887);
	pushres(initializeanything((size_t []) {s,s,s,u,c,c},6),NULL,(size_t []) {s,s,s,u,c,c},NULL,6,1.0,0);
	//x40550
	leftlookupandpush(17738,t3_6,transarray[20],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11314),retrieveres(5327),retrieveres(5329)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[11],transarray[10]},NULL,3),1,1,1);
	queueremoval(11314);
	queueremoval(5327);
	queueremoval(5329);
	pushres(initializeanything((size_t []) {s,c,u,s,c,s},6),NULL,(size_t []) {s,c,u,s,c,s},NULL,6,1.0,0);
	//x28051
	leftlookupandpush(16780,t3_16,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5538),retrieveres(5539),retrieveres(4757)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	queueremoval(5538);
	queueremoval(5539);
	queueremoval(4757);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x28052
	leftlookupandpush(17661,t3_12,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5540),retrieveres(5541),retrieveres(4758)},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(5540);
	queueremoval(5541);
	queueremoval(4758);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x28054
	leftlookupandpush(16781,t3_14,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11800),retrieveres(5545),retrieveres(4759)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	queueremoval(11800);
	queueremoval(5545);
	queueremoval(4759);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x28091
	leftlookupandpush(16783,t3_7,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11729),retrieveres(5554),retrieveres(4473)},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	queueremoval(11729);
	queueremoval(5554);
	queueremoval(4473);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x28092
	leftlookupandpush(17665,t3_3,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11716),retrieveres(5555),retrieveres(4897)},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(11716);
	queueremoval(5555);
	queueremoval(4897);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x28107
	leftlookupandpush(10015,t3_26,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11741),retrieveres(5565),retrieveres(5566)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[1],transarray[92]},NULL,3),1,1,1);
	queueremoval(11741);
	queueremoval(5565);
	queueremoval(5566);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x28109
	leftlookupandpush(10018,t3_20,transarray[107],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11534),retrieveres(5567),retrieveres(4909)},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	queueremoval(11534);
	queueremoval(5567);
	queueremoval(4909);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x31676
	leftlookupandpush(17737,t3_3,transarray[20],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5166),retrieveres(11039),retrieveres(5836)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[106],transarray[106]},NULL,3),1,0,1);
	queueremoval(5166);
	queueremoval(11039);
	queueremoval(5836);
	pushres(initializeanything((size_t []) {s,c,s,u,s,c},6),permarray[4],(size_t []) {s,c,s,u,s,c},NULL,6,1.0,0);
	//x35164
	leftlookupandpush(17463,t3_18,transarray[105],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4134),retrieveres(4135),gauchp,retrieveres(5972)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[2]},NULL,4),1,1,1);
	queueremoval(4134);
	queueremoval(4135);
	queueremoval(5972);
	pushres(initializeanything((size_t []) {s,c,s,u,s,u},6),permarray[17],(size_t []) {s,c,s,u,s,u},NULL,6,-1.0,0);
	//x28055
	leftlookupandpush(17663,t3_11,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11711),retrieveres(5546),retrieveres(4761)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(11711);
	queueremoval(5546);
	queueremoval(4761);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x6147
	leftlookupandpush(13757,t3_24,transarray[113],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(92),retrieveres(93),retrieveres(2476),gccph},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[11],transarray[11],transarray[67]},NULL,4),0,1,1);
	queueremoval(92);
	queueremoval(93);
	queueremoval(2476);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x31675
	leftlookupandpush(10752,t3_7,transarray[21],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5164),retrieveres(11027),retrieveres(5270)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[106],transarray[106]},NULL,3),1,0,1);
	queueremoval(5164);
	queueremoval(11027);
	queueremoval(5270);
	pushres(initializeanything((size_t []) {s,c,s,u,s,c},6),permarray[4],(size_t []) {s,c,s,u,s,c},NULL,6,1.0,0);
	//x13813
	leftlookupandpush(15487,t2_51,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(14383),retrieveres(8720),retrieveres(14384)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	queueremoval(14383);
	queueremoval(8720);
	queueremoval(14384);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x15844
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gupcu,retrieveres(8929),retrieveres(13480),retrieveres(14535)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[5],transarray[5]},NULL,4),2,1,1);
	queueremoval(8929);
	queueremoval(14535);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x17799
	leftlookupandpush(17752,t2_13,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(13390),retrieveres(13391),gauchu,retrieveres(8940)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[2]},NULL,4),1,1,1);
	queueremoval(8940);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x17802
	leftlookupandpush(17542,t2_12,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(13395),retrieveres(13396),gauchp,retrieveres(8941)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[2]},NULL,4),1,1,1);
	queueremoval(8941);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x40414
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9105),retrieveres(16277),retrieveres(16278)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[53],transarray[53]},NULL,3),4,1,1);
	queueremoval(9105);
	queueremoval(16277);
	queueremoval(16278);
	pushres(initializeanything((size_t []) {c,c,s,s,s,u},6),NULL,(size_t []) {c,c,s,s,s,u},NULL,6,1.0,0);
	//x40460
	leftlookupandpush(15826,t3_28,transarray[27],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(10930),retrieveres(9119),retrieveres(16359)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(10930);
	queueremoval(9119);
	queueremoval(16359);
	pushres(initializeanything((size_t []) {s,c,s,u,c,s},6),NULL,(size_t []) {s,c,s,u,c,s},NULL,6,1.0,0);
	//x40477
	leftlookupandpush(17804,t3_30,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9121),retrieveres(10931),retrieveres(16368)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[2],transarray[2]},NULL,3),1,1,1);
	queueremoval(9121);
	queueremoval(10931);
	queueremoval(16368);
	pushres(initializeanything((size_t []) {s,s,s,u,c,c},6),NULL,(size_t []) {s,s,s,u,c,c},NULL,6,1.0,0);
	//x40511
	leftlookupandpush(17817,t3_26,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9142),retrieveres(11439),retrieveres(16468)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[2],transarray[2]},NULL,3),1,1,1);
	queueremoval(9142);
	queueremoval(11439);
	queueremoval(16468);
	pushres(initializeanything((size_t []) {s,s,s,u,c,c},6),NULL,(size_t []) {s,s,s,u,c,c},NULL,6,1.0,0);
	//x40512
	leftlookupandpush(17801,t3_28,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9143),retrieveres(10936),retrieveres(16469)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[2],transarray[2]},NULL,3),1,1,1);
	queueremoval(9143);
	queueremoval(10936);
	queueremoval(16469);
	pushres(initializeanything((size_t []) {s,s,s,u,c,c},6),NULL,(size_t []) {s,s,s,u,c,c},NULL,6,1.0,0);
	//x45917
	leftlookupandpush(17520,t3_24,transarray[27],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(16788),retrieveres(16789),gauchp,retrieveres(9204)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[2]},NULL,4),1,1,1);
	queueremoval(16788);
	queueremoval(16789);
	queueremoval(9204);
	pushres(initializeanything((size_t []) {s,c,s,u,s,u},6),NULL,(size_t []) {s,c,s,u,s,u},NULL,6,1.0,0);
	//x13816
	leftlookupandpush(15488,t2_48,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(14386),retrieveres(9212),retrieveres(14387)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	queueremoval(14386);
	queueremoval(9212);
	queueremoval(14387);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x13833
	leftlookupandpush(15491,t2_38,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(14418),retrieveres(9218),retrieveres(14419)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	queueremoval(14418);
	queueremoval(9218);
	queueremoval(14419);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x35121
	pushlhs(t2_0,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9276),retrieveres(11579),retrieveres(10877)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[108],transarray[31],transarray[77]},redarray[3],3),2,1,1);
	queueremoval(9276);
	queueremoval(11579);
	queueremoval(10877);
	pushres(initializeanything((size_t []) {s,s,c,nchoosek(u,2),s},5),permarray[13],(size_t []) {s,s,c,u,u,s},redarray[6],6,1.0,0);
	//x31689
	pushlhs(t2_0,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9288),retrieveres(10862),retrieveres(10240)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[108],transarray[69],transarray[238]},redarray[1],3),2,1,1);
	queueremoval(9288);
	queueremoval(10862);
	queueremoval(10240);
	pushres(initializeanything((size_t []) {s,s,nchoosek(c,2),u,s},5),permarray[6],(size_t []) {s,s,c,c,u,s},redarray[4],6,1.0,0);
	//x45825
	pushlhs(t2hat_3,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(10949),retrieveres(9361),retrieveres(9883)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[14],transarray[2]},NULL,3),2,1,1);
	queueremoval(10949);
	queueremoval(9361);
	queueremoval(9883);
	pushres(initializeanything((size_t []) {s,c,u,s,s,u},6),NULL,(size_t []) {s,c,u,s,s,u},NULL,6,1.0,0);
	//x45866
	leftlookupandpush(17713,t2hat_15,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9889),retrieveres(11452),retrieveres(9363)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[67],transarray[82]},NULL,3),0,0,1);
	queueremoval(9889);
	queueremoval(11452);
	queueremoval(9363);
	pushres(initializeanything((size_t []) {c,s,u,s,s,u},6),NULL,(size_t []) {c,s,u,s,s,u},NULL,6,1.0,0);
	//x3910
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpphu,retrieveres(12652),retrieveres(9364),retrieveres(10759)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[11],transarray[10]},NULL,4),2,1,1);
	queueremoval(12652);
	queueremoval(9364);
	queueremoval(10759);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x17800
	leftlookupandpush(17749,t2hat_2,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2473),retrieveres(13392),gcuuh,retrieveres(9474)},(double []) {1.0,-1.0,-1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3],transarray[106]},NULL,4),1,0,1);
	queueremoval(9474);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x40409
	pushlhs(t2hat_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11226),retrieveres(9476),retrieveres(16268)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[11],transarray[10]},NULL,3),2,1,1);
	queueremoval(11226);
	queueremoval(9476);
	queueremoval(16268);
	pushres(initializeanything((size_t []) {s,c,s,c,s,u},6),NULL,(size_t []) {s,c,s,c,s,u},NULL,6,1.0,0);
	//x31684
	pushlhs(t3_28,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(16050),retrieveres(10861),retrieveres(9515)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[66],transarray[66]},NULL,3),1,0,1);
	queueremoval(16050);
	queueremoval(10861);
	queueremoval(9515);
	pushres(initializeanything((size_t []) {c,s,s,u,s,c},6),permarray[3],(size_t []) {c,s,s,u,s,c},NULL,6,1.0,0);
	//x40529
	leftlookupandpush(15827,t3_7,transarray[27],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11256),retrieveres(9536),retrieveres(16553)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(11256);
	queueremoval(9536);
	queueremoval(16553);
	pushres(initializeanything((size_t []) {s,c,s,u,c,s},6),NULL,(size_t []) {s,c,s,u,c,s},NULL,6,1.0,0);
	//x45831
	leftlookupandpush(17704,t2_16,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11270),retrieveres(9545),retrieveres(9556)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[2],transarray[14]},NULL,3),2,1,1);
	queueremoval(11270);
	queueremoval(9545);
	queueremoval(9556);
	pushres(initializeanything((size_t []) {s,c,u,s,u,s},6),NULL,(size_t []) {s,c,u,s,u,s},NULL,6,1.0,0);
	//x40555
	pushlhs(t3_28,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(16559),retrieveres(11267),retrieveres(9553)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[106],transarray[106]},NULL,3),1,0,1);
	queueremoval(16559);
	queueremoval(11267);
	queueremoval(9553);
	pushres(initializeanything((size_t []) {c,s,s,u,s,c},6),NULL,(size_t []) {c,s,s,u,s,c},NULL,6,1.0,0);
	//x13818
	leftlookupandpush(15489,t2_45,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(14389),retrieveres(9894),retrieveres(14390)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	queueremoval(14389);
	queueremoval(9894);
	queueremoval(14390);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x35110
	leftlookupandpush(17845,t2_16,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11227),retrieveres(9852),retrieveres(10037)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[2],transarray[14]},NULL,3),2,1,1);
	queueremoval(10037);
	pushres(initializeanything((size_t []) {s,c,u,s,s,u},6),permarray[15],(size_t []) {s,c,u,s,s,u},NULL,6,1.0,0);
	//x35106
	pushlhs(t2hat_3,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11394),retrieveres(10295),retrieveres(10043)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[14],transarray[2]},NULL,3),2,1,1);
	queueremoval(10043);
	pushres(initializeanything((size_t []) {s,c,u,s,u,s},6),permarray[9],(size_t []) {s,c,u,s,u,s},NULL,6,1.0,0);
	//x40450
	leftlookupandpush(17449,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(16331),retrieveres(16332),retrieveres(10122)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[86],transarray[86]},NULL,3),0,0,1);
	queueremoval(16331);
	queueremoval(16332);
	queueremoval(10122);
	pushres(initializeanything((size_t []) {c,s,s,s,u,c},6),NULL,(size_t []) {c,s,s,s,u,c},NULL,6,1.0,0);
	//x45833
	pushlhs(t2_14,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11228),retrieveres(10131),retrieveres(10108)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[14],transarray[2]},NULL,3),2,1,1);
	queueremoval(10131);
	pushres(initializeanything((size_t []) {s,c,u,s,s,u},6),NULL,(size_t []) {s,c,u,s,s,u},NULL,6,1.0,0);
	//x45926
	leftlookupandpush(17599,t3_5,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(16791),retrieveres(16792),gucuc,retrieveres(10333)},(double []) {1.0,1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[2]},NULL,4),1,1,1);
	queueremoval(16791);
	queueremoval(16792);
	queueremoval(10333);
	pushres(initializeanything((size_t []) {s,s,s,u,c,u},6),NULL,(size_t []) {s,s,s,u,c,u},NULL,6,1.0,0);
	//x35186
	leftlookupandpush(17519,t2_0,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11650),retrieveres(10649),retrieveres(10685)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[12],transarray[49]},redarray[4],3),2,1,1);
	queueremoval(11650);
	queueremoval(10649);
	queueremoval(10685);
	pushres(initializeanything((size_t []) {s,s,s,c,nchoosek(u,2)},5),permarray[18],(size_t []) {s,s,s,c,u,u},redarray[7],6,1.0,0);
	//x867
	pushlhs(t2_37,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(12319),retrieveres(12320),retrieveres(12321),gccph},(double []) {1.0,1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,transarray[65]},NULL,4),0,1,1);
	queueremoval(12319);
	queueremoval(12320);
	queueremoval(12321);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x899
	pushlhs(t2_10,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(12221),retrieveres(12223),retrieveres(12339),ghcph},(double []) {1.0,1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,transarray[65]},NULL,4),0,1,1);
	queueremoval(12339);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x900
	leftlookupandpush(13310,t2_12,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(12222),retrieveres(12224),retrieveres(12340),gchph},(double []) {1.0,1.0,1.0,-1.0},(size_t *[]) {transarray[11],transarray[11],transarray[11],transarray[67]},NULL,4),0,1,1);
	queueremoval(12340);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x908
	pushlhs(t2_1,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(12345),retrieveres(12346),retrieveres(12347),ghhph},(double []) {1.0,1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,transarray[65]},NULL,4),0,1,1);
	queueremoval(12345);
	queueremoval(12346);
	queueremoval(12347);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x1376
	leftlookupandpush(15380,t2_9,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphpp,retrieveres(12482),retrieveres(12483),retrieveres(12484)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[1],transarray[1],transarray[1]},NULL,4),0,1,1);
	queueremoval(12482);
	queueremoval(12483);
	queueremoval(12484);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x11863
	leftlookupandpush(17530,t2_52,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2504),retrieveres(14075),retrieveres(14076)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[2],NULL},NULL,3),1,1,1);
	queueremoval(14076);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x11866
	leftlookupandpush(17531,t2_49,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2505),retrieveres(14081),retrieveres(14082)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[2],NULL},NULL,3),1,1,1);
	queueremoval(14082);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x11886
	leftlookupandpush(17532,t2_41,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2509),retrieveres(14166),retrieveres(14167)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[2],NULL},NULL,3),1,1,1);
	queueremoval(14167);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x8073
	pushlhs(t2_19,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(13728),retrieveres(2697),retrieveres(2699)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[1],transarray[92]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x9921
	pushlhs(t2_21,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(13728),retrieveres(2697),retrieveres(2699)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[1],transarray[92]},NULL,3),1,1,1);
	queueremoval(2697);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x8030
	pushlhs(t2_46,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(13630),retrieveres(2735),retrieveres(2736)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[1],transarray[92]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x9882
	pushlhs(t2_48,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(13630),retrieveres(2735),retrieveres(2736)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[1],transarray[92]},NULL,3),1,1,1);
	queueremoval(2735);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x8031
	pushlhs(t2_48,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11796),retrieveres(2737),retrieveres(2738)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x9881
	pushlhs(t2_46,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11796),retrieveres(2737),retrieveres(2738)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	queueremoval(2737);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x8074
	pushlhs(t2_21,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11793),retrieveres(2749),retrieveres(2750)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x9920
	pushlhs(t2_19,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11793),retrieveres(2749),retrieveres(2750)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	queueremoval(2749);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x11897
	leftlookupandpush(17800,t2_13,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3284),retrieveres(14203),gucuc,retrieveres(10100)},(double []) {1.0,1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[2]},NULL,4),1,1,1);
	queueremoval(3284);
	queueremoval(14203);
	queueremoval(10100);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x13853
	leftlookupandpush(17794,t2hat_1,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11012),retrieveres(9220),retrieveres(3438)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[11],transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x15928
	leftlookupandpush(17647,t2hat_3,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11012),retrieveres(9220),retrieveres(3438)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[11],transarray[10]},NULL,3),1,1,1);
	queueremoval(11012);
	queueremoval(9220);
	queueremoval(3438);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x13812
	leftlookupandpush(17742,t2hat_16,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3501),retrieveres(8802),retrieveres(3502)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[11],transarray[10]},NULL,3),1,1,1);
	queueremoval(3501);
	queueremoval(8802);
	queueremoval(3502);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x13815
	leftlookupandpush(17746,t2hat_15,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11460),retrieveres(3503),retrieveres(3504)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[11],transarray[10]},NULL,3),1,1,1);
	queueremoval(11460);
	queueremoval(3503);
	queueremoval(3504);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x8093
	leftlookupandpush(15500,t3_2,transarray[115],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(177),retrieveres(178),retrieveres(2776),ghhuh},(double []) {-1.0,-1.0,1.0,-1.0},(size_t *[]) {transarray[11],transarray[11],transarray[11],transarray[67]},NULL,4),0,1,1);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,1.0,0);
	//x9938
	leftlookupandpush(14533,t3_5,transarray[116],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(177),retrieveres(178),retrieveres(2776),ghhuh},(double []) {1.0,1.0,-1.0,1.0},(size_t *[]) {transarray[11],transarray[11],transarray[11],transarray[67]},NULL,4),0,1,1);
	queueremoval(2776);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x13832
	leftlookupandpush(17735,t2hat_11,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11063),retrieveres(9216),retrieveres(3297)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[11],transarray[10]},NULL,3),1,1,1);
	queueremoval(11063);
	queueremoval(9216);
	queueremoval(3297);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x6130
	leftlookupandpush(14873,t3_0,transarray[114],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpp,retrieveres(1962),retrieveres(1963),retrieveres(2443)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x8029
	leftlookupandpush(15781,t3_18,transarray[118],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpp,retrieveres(1962),retrieveres(1963),retrieveres(2443)},(double []) {1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),0,1,1);
	queueremoval(1962);
	queueremoval(1963);
	queueremoval(2443);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x8094
	leftlookupandpush(15501,t3_0,transarray[115],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(173),retrieveres(174),retrieveres(175),ghhph},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[11],transarray[11],transarray[67]},NULL,4),0,1,1);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,-1.0,0);
	//x11989
	leftlookupandpush(16612,t3_5,transarray[115],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(173),retrieveres(174),retrieveres(175),ghhph},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[11],transarray[11],transarray[67]},NULL,4),0,1,1);
	queueremoval(173);
	queueremoval(174);
	queueremoval(175);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,-1.0,0);
	//x8072
	leftlookupandpush(15786,t3_0,transarray[118],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gphpp,retrieveres(1964),retrieveres(1965),retrieveres(1966)},(double []) {1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),0,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x15948
	leftlookupandpush(16527,t3_24,transarray[118],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gphpp,retrieveres(1964),retrieveres(1965),retrieveres(1966)},(double []) {1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),0,1,1);
	queueremoval(1964);
	queueremoval(1965);
	queueremoval(1966);
	pushres(initializeanything((size_t []) {c,c,u,s},4),NULL,(size_t []) {c,c,u,s},NULL,4,1.0,0);
	//x28027
	leftlookupandpush(17707,t2_48,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8668),retrieveres(9859),retrieveres(8211)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[14]},NULL,3),2,1,1);
	queueremoval(8668);
	queueremoval(9859);
	queueremoval(8211);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,1.0,0);
	//x28026
	leftlookupandpush(17839,t2hat_15,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8709),retrieveres(10480),retrieveres(8213)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[67],transarray[82]},NULL,3),0,0,1);
	queueremoval(8709);
	queueremoval(10480);
	queueremoval(8213);
	pushres(initializeanything((size_t []) {c,s,u,s,s,s},6),NULL,(size_t []) {c,s,u,s,s,s},NULL,6,1.0,0);
	//x27976
	pushlhs(t2hat_3,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9481),retrieveres(8389),retrieveres(8665)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[2],transarray[14]},NULL,3),2,1,1);
	queueremoval(9481);
	queueremoval(8389);
	queueremoval(8665);
	pushres(initializeanything((size_t []) {s,c,u,s,s,s},6),NULL,(size_t []) {s,c,u,s,s,s},NULL,6,1.0,0);
	//x27982
	leftlookupandpush(17848,t2_16,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9483),retrieveres(8398),retrieveres(8666)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[14],transarray[2]},NULL,3),2,1,1);
	queueremoval(9483);
	queueremoval(8398);
	queueremoval(8666);
	pushres(initializeanything((size_t []) {s,c,u,s,s,s},6),NULL,(size_t []) {s,c,u,s,s,s},NULL,6,1.0,0);
	//x9843
	leftlookupandpush(17758,t2_23,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(10774),retrieveres(8880),retrieveres(13854)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x13821
	leftlookupandpush(17759,t2_47,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(10774),retrieveres(8880),retrieveres(13854)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(10774);
	queueremoval(8880);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x9845
	leftlookupandpush(17762,t2_22,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(10775),retrieveres(8881),retrieveres(13856)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x13824
	leftlookupandpush(17763,t2_46,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(10775),retrieveres(8881),retrieveres(13856)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(10775);
	queueremoval(8881);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x9847
	leftlookupandpush(17766,t2_21,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(10776),retrieveres(8882),retrieveres(13858)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x13827
	leftlookupandpush(17767,t2_45,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(10776),retrieveres(8882),retrieveres(13858)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(10776);
	queueremoval(8882);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x9869
	leftlookupandpush(17770,t2_14,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(10777),retrieveres(8887),retrieveres(13900)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x13841
	leftlookupandpush(17771,t2_38,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(10777),retrieveres(8887),retrieveres(13900)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(10777);
	queueremoval(8887);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x9909
	leftlookupandpush(17774,t2_5,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(10778),retrieveres(8897),retrieveres(13976)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x13862
	leftlookupandpush(17775,t2_15,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(10778),retrieveres(8897),retrieveres(13976)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(10778);
	queueremoval(8897);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x17788
	leftlookupandpush(17826,t2_13,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(13895),retrieveres(13896),gauchu,retrieveres(8904)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[2]},NULL,4),1,1,1);
	queueremoval(8904);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x11898
	leftlookupandpush(17898,t2_13,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(14204),retrieveres(14205),gauccu,retrieveres(8905)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[2]},NULL,4),1,1,1);
	queueremoval(8905);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x13811
	leftlookupandpush(17889,t2_47,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(10799),retrieveres(8910),retrieveres(14382)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(10799);
	queueremoval(8910);
	queueremoval(14382);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x13814
	leftlookupandpush(17891,t2_46,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(10800),retrieveres(8911),retrieveres(14385)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(10800);
	queueremoval(8911);
	queueremoval(14385);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x13817
	leftlookupandpush(17893,t2_45,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(10801),retrieveres(8912),retrieveres(14388)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x15873
	leftlookupandpush(17768,t2_48,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(10801),retrieveres(8912),retrieveres(14388)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(10801);
	queueremoval(8912);
	queueremoval(14388);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x13831
	leftlookupandpush(17895,t2_38,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(10802),retrieveres(8913),retrieveres(14417)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(10802);
	queueremoval(8913);
	queueremoval(14417);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x13852
	leftlookupandpush(17897,t2_15,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(10803),retrieveres(8921),retrieveres(14490)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x15927
	leftlookupandpush(17776,t2_16,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(10803),retrieveres(8921),retrieveres(14490)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(10803);
	queueremoval(8921);
	queueremoval(14490);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x15885
	pushlhs(t2_73,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8936),retrieveres(10812),retrieveres(14625)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[2],transarray[2]},NULL,3),1,1,1);
	queueremoval(8936);
	queueremoval(10812);
	queueremoval(14625);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x35135
	leftlookupandpush(17884,t2_48,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(10299),retrieveres(11562),retrieveres(9083)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[14]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s,s,u},6),permarray[4],(size_t []) {c,u,s,s,s,u},NULL,6,1.0,0);
	//x45868
	leftlookupandpush(17710,t2_46,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(10299),retrieveres(11562),retrieveres(9083)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[14]},NULL,3),2,1,1);
	queueremoval(9083);
	pushres(initializeanything((size_t []) {c,s,u,s,s,u},6),NULL,(size_t []) {c,s,u,s,s,u},NULL,6,1.0,0);
	//x35168
	leftlookupandpush(17600,t3_2,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15973),retrieveres(15974),gauccu,retrieveres(9093)},(double []) {1.0,1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[2]},NULL,4),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,u},6),permarray[17],(size_t []) {s,s,s,u,c,u},NULL,6,1.0,0);
	//x45928
	leftlookupandpush(17589,t3_5,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15973),retrieveres(15974),gauccu,retrieveres(9093)},(double []) {-1.0,-1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[2]},NULL,4),1,1,1);
	queueremoval(9093);
	pushres(initializeanything((size_t []) {s,s,u,s,c,u},6),NULL,(size_t []) {s,s,u,s,c,u},NULL,6,1.0,0);
	//x9844
	leftlookupandpush(17741,t2hat_8,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11149),retrieveres(9372),retrieveres(13855)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[11],transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x13822
	leftlookupandpush(17873,t2hat_16,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11149),retrieveres(9372),retrieveres(13855)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[11],transarray[10]},NULL,3),1,1,1);
	queueremoval(11149);
	queueremoval(9372);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x9846
	leftlookupandpush(17745,t2hat_7,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11151),retrieveres(9432),retrieveres(13857)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[11],transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x13825
	leftlookupandpush(17874,t2hat_15,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11151),retrieveres(9432),retrieveres(13857)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[11],transarray[10]},NULL,3),1,1,1);
	queueremoval(11151);
	queueremoval(9432);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,-1.0,0);
	//x9870
	leftlookupandpush(17734,t2hat_3,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11153),retrieveres(9436),retrieveres(13901)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[11],transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x13842
	leftlookupandpush(17877,t2hat_11,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11153),retrieveres(9436),retrieveres(13901)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[11],transarray[10]},NULL,3),1,1,1);
	queueremoval(11153);
	queueremoval(9436);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,-1.0,0);
	//x35169
	leftlookupandpush(17911,t3_5,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15975),retrieveres(15976),gcuuc,retrieveres(9530)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3],transarray[106]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,u},6),permarray[15],(size_t []) {s,s,u,s,c,u},NULL,6,1.0,0);
	//x45927
	leftlookupandpush(17910,t3_2,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15975),retrieveres(15976),gcuuc,retrieveres(9530)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3],transarray[106]},NULL,4),1,0,1);
	queueremoval(9530);
	pushres(initializeanything((size_t []) {s,s,s,u,c,u},6),NULL,(size_t []) {s,s,s,u,c,u},NULL,6,-1.0,0);
	//x8001
	pushlhs(t2_73,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(13537),retrieveres(9580),retrieveres(13538)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[1],transarray[92]},NULL,3),1,1,1);
	queueremoval(13537);
	queueremoval(9580);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x11899
	leftlookupandpush(17841,t2hat_2,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3285),retrieveres(14206),gcuuc,retrieveres(9842)},(double []) {1.0,1.0,-1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3],transarray[106]},NULL,4),1,0,1);
	queueremoval(9842);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x17790
	leftlookupandpush(17870,t2_13,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2471),retrieveres(2472),gcuhu,retrieveres(10560)},(double []) {1.0,1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[2]},NULL,4),1,1,1);
	queueremoval(10560);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x17789
	leftlookupandpush(17921,t2hat_2,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2782),retrieveres(2783),guchu,retrieveres(10607)},(double []) {1.0,1.0,-1.0,-1.0},(size_t *[]) {transarray[15],transarray[15],transarray[104],transarray[106]},NULL,4),1,0,1);
	queueremoval(10607);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x6028
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpuhu,retrieveres(13203),retrieveres(11134),retrieveres(11378)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4],transarray[11]},NULL,4),2,1,1);
	queueremoval(13203);
	queueremoval(11134);
	queueremoval(11378);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x22078
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(13866),retrieveres(13867),gcphc,retrieveres(11156)},(double []) {1.0,1.0,-1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[4]},NULL,4),0,0,1);
	queueremoval(13866);
	queueremoval(13867);
	queueremoval(11156);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x7998
	leftlookupandpush(14195,t2_19,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(13536),retrieveres(2532),retrieveres(2537)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x13826
	leftlookupandpush(17847,t2_45,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(13536),retrieveres(2532),retrieveres(2537)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x15883
	leftlookupandpush(15129,t2_46,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(13536),retrieveres(2532),retrieveres(2537)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	queueremoval(13536);
	queueremoval(2532);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x28058
	leftlookupandpush(17651,t3_9,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(10694),retrieveres(4569),retrieveres(4232)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x31624
	leftlookupandpush(17652,t3_20,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4232),retrieveres(10694),retrieveres(4569)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[106],transarray[106]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,u,s,c},6),permarray[4],(size_t []) {s,c,s,u,s,c},NULL,6,1.0,0);
	//x40472
	leftlookupandpush(17596,t3_26,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(10694),retrieveres(4569),retrieveres(4232)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(4569);
	pushres(initializeanything((size_t []) {c,s,s,u,c,s},6),NULL,(size_t []) {c,s,s,u,c,s},NULL,6,1.0,0);
	//x6183
	leftlookupandpush(13771,t3_0,transarray[113],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(27),retrieveres(28),retrieveres(200),gchph},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[11],transarray[11],transarray[67]},NULL,4),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x8084
	leftlookupandpush(15497,t3_18,transarray[115],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(27),retrieveres(28),retrieveres(200),gchph},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[11],transarray[11],transarray[67]},NULL,4),0,1,1);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,-1.0,0);
	//x9866
	leftlookupandpush(17544,t2_36,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(13898),retrieveres(13899),gauchp,retrieveres(8886)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[2]},NULL,4),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x11890
	leftlookupandpush(17545,t2_37,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(13898),retrieveres(13899),gauchp,retrieveres(8886)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[2]},NULL,4),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x17791
	leftlookupandpush(17827,t2_12,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(13898),retrieveres(13899),gauchp,retrieveres(8886)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[2]},NULL,4),1,1,1);
	queueremoval(13898);
	queueremoval(13899);
	queueremoval(8886);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x31593
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15471),retrieveres(10852),retrieveres(9034)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[14],transarray[14]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,u,c},6),permarray[4],(size_t []) {s,c,s,s,u,c},NULL,6,1.0,0);
	//x40431
	leftlookupandpush(17777,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(10852),retrieveres(9034),retrieveres(15471)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),2,1,1);
	queueremoval(10852);
	queueremoval(9034);
	pushres(initializeanything((size_t []) {s,c,s,c,s,u},6),NULL,(size_t []) {s,c,s,c,s,u},NULL,6,1.0,0);
	//x7996
	leftlookupandpush(14193,t2_25,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(13534),retrieveres(9371),retrieveres(2727)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x13820
	leftlookupandpush(17824,t2_51,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(13534),retrieveres(9371),retrieveres(2727)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	queueremoval(13534);
	queueremoval(9371);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x31592
	leftlookupandpush(17938,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15470),retrieveres(15884),retrieveres(9484)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[82],transarray[82]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,u,c},6),permarray[4],(size_t []) {s,c,s,s,u,c},NULL,6,1.0,0);
	//x40430
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15884),retrieveres(9484),retrieveres(15470)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),2,1,1);
	queueremoval(15884);
	queueremoval(9484);
	pushres(initializeanything((size_t []) {s,c,s,c,s,u},6),NULL,(size_t []) {s,c,s,c,s,u},NULL,6,1.0,0);
	//x8058
	leftlookupandpush(14198,t2_5,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(13707),retrieveres(9756),retrieveres(2745)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x13861
	leftlookupandpush(17793,t2_11,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(13707),retrieveres(9756),retrieveres(2745)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x15937
	leftlookupandpush(15132,t2_14,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(13707),retrieveres(9756),retrieveres(2745)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	queueremoval(13707);
	queueremoval(9756);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x8020
	leftlookupandpush(14196,t2_16,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(13628),retrieveres(10073),retrieveres(2732)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x13840
	leftlookupandpush(17835,t2_38,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(13628),retrieveres(10073),retrieveres(2732)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	queueremoval(13628);
	queueremoval(10073);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x40463
	leftlookupandpush(17850,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(16152),retrieveres(10113),retrieveres(15603)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),2,1,1);
	queueremoval(16152);
	queueremoval(10113);
	pushres(initializeanything((size_t []) {c,s,s,c,s,u},6),NULL,(size_t []) {c,s,s,c,s,u},NULL,6,1.0,0);
	//x31612
	leftlookupandpush(17948,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15597),retrieveres(15902),retrieveres(10300)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[82],transarray[82]},NULL,3),0,0,1);
	queueremoval(15902);
	queueremoval(10300);
	pushres(initializeanything((size_t []) {c,s,s,s,u,c},6),permarray[3],(size_t []) {c,s,s,s,u,c},NULL,6,1.0,0);
	//x7997
	leftlookupandpush(14194,t2_22,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(13535),retrieveres(10484),retrieveres(2728)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x13823
	leftlookupandpush(17834,t2_48,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(13535),retrieveres(10484),retrieveres(2728)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	queueremoval(13535);
	queueremoval(10484);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x28151
	leftlookupandpush(10675,t3_9,transarray[107],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11370),retrieveres(5291),retrieveres(5209)},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x35193
	leftlookupandpush(10683,t3_11,transarray[107],redarray[4],2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11370),retrieveres(5291),retrieveres(5209)},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,nchoosek(u,2),c,s},5),permarray[6],(size_t []) {s,s,u,u,c,s},redarray[4],6,1.0,0);
	//x40557
	leftlookupandpush(10686,t3_26,transarray[107],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11370),retrieveres(5291),retrieveres(5209)},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,u,c,s},6),NULL,(size_t []) {c,s,s,u,c,s},NULL,6,1.0,0);
	//x46011
	leftlookupandpush(10688,t3_14,transarray[107],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11370),retrieveres(5291),retrieveres(5209)},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	queueremoval(11370);
	queueremoval(5291);
	queueremoval(5209);
	pushres(initializeanything((size_t []) {s,u,s,u,c,s},6),NULL,(size_t []) {s,u,s,u,c,s},NULL,6,1.0,0);
	//x28057
	leftlookupandpush(16782,t3_9,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11850),retrieveres(4345),retrieveres(4347)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x31623
	leftlookupandpush(11076,t3_20,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4347),retrieveres(11850),retrieveres(4345)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[106],transarray[106]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,u,s,c},6),permarray[4],(size_t []) {s,c,s,u,s,c},NULL,6,1.0,0);
	//x35150
	leftlookupandpush(10669,t3_11,transarray[19],redarray[4],2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11850),retrieveres(4345),retrieveres(4347)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,nchoosek(u,2),c,s},5),permarray[6],(size_t []) {s,s,u,u,c,s},redarray[4],6,1.0,0);
	//x40471
	leftlookupandpush(10670,t3_26,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11850),retrieveres(4345),retrieveres(4347)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	queueremoval(11850);
	queueremoval(4345);
	queueremoval(4347);
	pushres(initializeanything((size_t []) {c,s,s,u,c,s},6),NULL,(size_t []) {c,s,s,u,c,s},NULL,6,1.0,0);
	//x28150
	leftlookupandpush(17810,t3_9,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11540),retrieveres(5364),retrieveres(5366)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[1],transarray[92]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x31683
	leftlookupandpush(17809,t3_20,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5366),retrieveres(11540),retrieveres(5364)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[66],transarray[66]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,u,s,c},6),permarray[3],(size_t []) {c,s,s,u,s,c},NULL,6,1.0,0);
	//x35192
	leftlookupandpush(10668,t3_11,transarray[16],redarray[4],2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11540),retrieveres(5364),retrieveres(5366)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[1],transarray[92]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,nchoosek(u,2),c,s},5),permarray[6],(size_t []) {s,s,u,u,c,s},redarray[4],6,1.0,0);
	//x46010
	leftlookupandpush(10673,t3_14,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11540),retrieveres(5364),retrieveres(5366)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[1],transarray[92]},NULL,3),1,1,1);
	queueremoval(11540);
	queueremoval(5364);
	queueremoval(5366);
	pushres(initializeanything((size_t []) {s,u,s,u,c,s},6),NULL,(size_t []) {s,u,s,u,c,s},NULL,6,1.0,0);
	//x20177
	leftlookupandpush(17883,t3_24,transarray[118],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {guhpp,retrieveres(181),retrieveres(320)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),0,1,1);
	queueremoval(181);
	queueremoval(320);
	pushres(initializeanything((size_t []) {c,c,u,u},4),NULL,(size_t []) {c,c,u,u},NULL,4,1.0,0);
	//x20224
	leftlookupandpush(17881,t3_5,transarray[115],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(207),retrieveres(208),ghhpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[11],transarray[67]},NULL,3),0,1,1);
	queueremoval(207);
	queueremoval(208);
	pushres(initializeanything((size_t []) {c,u,u,c},4),NULL,(size_t []) {c,u,u,c},NULL,4,-1.0,0);
	//x28141
	leftlookupandpush(17819,t3_3,transarray[20],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5150),retrieveres(1488)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(5150);
	queueremoval(1488);
	pushres(initializeanything((size_t []) {s,c,s,u,s,s},6),NULL,(size_t []) {s,c,s,u,s,s},NULL,6,1.0,0);
	//x4116
	leftlookupandpush(16748,t3_2,transarray[31],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gapcuu,retrieveres(2322),retrieveres(2323)},(double []) {0.5,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),0,1,1);
	queueremoval(2322);
	queueremoval(2323);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x6165
	pushlhs(t2_19,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2481),retrieveres(2482)},(double []) {1.0,1.0},(size_t *[]) {transarray[1],transarray[2]},NULL,2),1,1,1);
	queueremoval(2481);
	queueremoval(2482);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x6131
	pushlhs(t2_46,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2514),retrieveres(2515)},(double []) {1.0,1.0},(size_t *[]) {transarray[1],transarray[2]},NULL,2),1,1,1);
	queueremoval(2514);
	queueremoval(2515);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x6132
	pushlhs(t2_48,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2516),retrieveres(2517)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),1,1,1);
	queueremoval(2516);
	queueremoval(2517);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x6166
	pushlhs(t2_21,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2520),retrieveres(2521)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),1,1,1);
	queueremoval(2520);
	queueremoval(2521);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x9829
	pushlhs(t2_10,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guppu,retrieveres(2832),retrieveres(2833)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),1,1,1);
	queueremoval(2832);
	queueremoval(2833);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x22029
	pushlhs(t2_14,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3385),retrieveres(3386)},(double []) {1.0,1.0},(size_t *[]) {transarray[1],transarray[2]},NULL,2),1,1,1);
	queueremoval(3385);
	queueremoval(3386);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x22034
	pushlhs(t2_11,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3397),retrieveres(3398)},(double []) {1.0,1.0},(size_t *[]) {transarray[1],transarray[2]},NULL,2),1,1,1);
	queueremoval(3397);
	queueremoval(3398);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x15957
	leftlookupandpush(17785,t3_24,transarray[115],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3435),retrieveres(3436),ghcpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[11],transarray[67]},NULL,3),0,1,1);
	queueremoval(3435);
	queueremoval(3436);
	pushres(initializeanything((size_t []) {c,s,u,c},4),NULL,(size_t []) {c,s,u,c},NULL,4,-1.0,0);
	//x13872
	leftlookupandpush(16377,t3_25,transarray[20],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3488),retrieveres(2182)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,0,1);
	queueremoval(3488);
	queueremoval(2182);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x17769
	leftlookupandpush(17926,t2_19,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3670),retrieveres(10691)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(3670);
	queueremoval(10691);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x17771
	leftlookupandpush(17792,t2hat_5,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3671),retrieveres(11544)},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[106]},NULL,2),1,0,1);
	queueremoval(3671);
	queueremoval(11544);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x17851
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3700),retrieveres(3701)},(double []) {1.0,1.0},(size_t *[]) {transarray[1],transarray[5]},NULL,2),1,1,1);
	queueremoval(3700);
	queueremoval(3701);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x17852
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3732),retrieveres(3733)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(3732);
	queueremoval(3733);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x20098
	leftlookupandpush(17795,t2hat_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3795),retrieveres(11017)},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[106]},NULL,2),1,0,1);
	queueremoval(3795);
	queueremoval(11017);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x20095
	leftlookupandpush(17747,t2hat_17,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3832),retrieveres(11015)},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[106]},NULL,2),1,0,1);
	queueremoval(3832);
	queueremoval(11015);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x20145
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3853),retrieveres(3854)},(double []) {1.0,1.0},(size_t *[]) {transarray[1],transarray[5]},NULL,2),1,1,1);
	queueremoval(3853);
	queueremoval(3854);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x20146
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3875),retrieveres(3876)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(3875);
	queueremoval(3876);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x22147
	leftlookupandpush(13571,t3_2,transarray[94],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gaphuu,retrieveres(3989),retrieveres(3990)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),0,1,1);
	queueremoval(3989);
	queueremoval(3990);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,-0.5,0);
	//x28013
	pushlhs(t3_2,3,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapuuu,retrieveres(4009),retrieveres(4010)},(double []) {0.5,-0.5,-0.5},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	queueremoval(4009);
	queueremoval(4010);
	pushres(initializeanything((size_t []) {s,s,c,s,s,u},6),NULL,(size_t []) {s,s,c,s,s,u},NULL,6,1.0,0);
	//x28012
	leftlookupandpush(16822,t3_5,transarray[23],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gpuuu,retrieveres(4415),retrieveres(5532)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	queueremoval(4415);
	queueremoval(5532);
	pushres(initializeanything((size_t []) {s,s,c,s,s,u},6),NULL,(size_t []) {s,s,c,s,s,u},NULL,6,1.0,0);
	//x31685
	leftlookupandpush(17952,t3_9,transarray[107],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5882),retrieveres(5885)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},redarray[0],2),0,1,1);
	queueremoval(5882);
	queueremoval(5885);
	pushres(initializeanything((size_t []) {s,s,s,u,nchoosek(c,2)},5),permarray[18],(size_t []) {s,s,s,u,c,c},redarray[7],6,1.0,0);
	//x4117
	leftlookupandpush(16749,t3_5,transarray[111],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gpcuu,retrieveres(50),retrieveres(2324)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),0,1,1);
	queueremoval(50);
	queueremoval(2324);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x9896
	leftlookupandpush(17822,t3_24,transarray[113],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(243),retrieveres(244),gccpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[11],transarray[67]},NULL,3),0,1,1);
	queueremoval(243);
	queueremoval(244);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x4163
	leftlookupandpush(16306,t3_18,transarray[109],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2335),retrieveres(2336),gaccuh},(double []) {1.0,1.0,0.5},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),0,1,1);
	queueremoval(2335);
	queueremoval(2336);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x6148
	pushlhs(arraytranspose(t3_18,transarray[112],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2450),retrieveres(2451),gaccph},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),0,1,1);
	queueremoval(2450);
	queueremoval(2451);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,-0.5,0);
	//x17927
	leftlookupandpush(14003,t3_5,transarray[113],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(60),retrieveres(3772)},(double []) {1.0,1.0},(size_t *[]) {transarray[11],transarray[11]},NULL,2),0,1,1);
	queueremoval(60);
	queueremoval(3772);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x40534
	leftlookupandpush(16461,t3_0,transarray[22],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6848),retrieveres(6849),ghucu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(6848);
	queueremoval(6849);
	pushres(initializeanything((size_t []) {s,c,s,s,c,u},6),NULL,(size_t []) {s,c,s,s,c,u},NULL,6,1.0,0);
	//x45856
	leftlookupandpush(11623,t3_3,transarray[23],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11516),retrieveres(7091)},(double []) {1.0,1.0},(size_t *[]) {transarray[1],transarray[5]},NULL,2),1,1,1);
	queueremoval(11516);
	queueremoval(7091);
	pushres(initializeanything((size_t []) {s,s,c,u,u,s},6),NULL,(size_t []) {s,s,c,u,u,s},NULL,6,1.0,0);
	//x45881
	leftlookupandpush(17957,t3_20,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7097),retrieveres(10747)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(7097);
	queueremoval(10747);
	pushres(initializeanything((size_t []) {s,c,s,u,s,u},6),NULL,(size_t []) {s,c,s,u,s,u},NULL,6,1.0,0);
	//x45890
	leftlookupandpush(17956,t3_9,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7115),retrieveres(10749)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(7115);
	queueremoval(10749);
	pushres(initializeanything((size_t []) {s,s,s,u,c,u},6),NULL,(size_t []) {s,s,s,u,c,u},NULL,6,1.0,0);
	//x46004
	leftlookupandpush(17823,t3_7,transarray[21],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7458),retrieveres(11539)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(7458);
	queueremoval(11539);
	pushres(initializeanything((size_t []) {s,c,s,u,s,u},6),NULL,(size_t []) {s,c,s,u,s,u},NULL,6,1.0,0);
	//x4164
	leftlookupandpush(16307,t3_24,transarray[110],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(49),retrieveres(2083),gccuh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[11],transarray[67]},NULL,3),0,1,1);
	queueremoval(49);
	queueremoval(2083);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	runbatch();
}
