#include <stdio.h>
#include <stdlib.h>
#include "array.h"
#include "batchengine.h"

void residual10(struct doublearray **T,struct doublearray **defT,double **allbras,struct doublearray **hams,size_t **transarray,int **redarray,struct perm **permarray,size_t s,size_t c,size_t u,size_t n,size_t v,size_t x,size_t w){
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


	//x17266
	leftlookupandpush(9977,t2_25,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(45),retrieveres(197),gxchw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(45);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x5592
	leftlookupandpush(9957,t2_12,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(47),retrieveres(48),gcchu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x7523
	leftlookupandpush(9768,t2_37,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(47),retrieveres(48),gcchu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x17284
	leftlookupandpush(9767,t2_13,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(47),retrieveres(48),gcchu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(47);
	queueremoval(48);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x3554
	leftlookupandpush(9997,t2_24,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(63),retrieveres(158),gxhhw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x7723
	leftlookupandpush(9998,t2_51,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(63),retrieveres(158),gxhhw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x9599
	leftlookupandpush(9999,t2_52,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(63),retrieveres(158),gxhhw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x17514
	leftlookupandpush(10000,t2_25,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(63),retrieveres(158),gxhhw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(63);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x3624
	leftlookupandpush(9980,t2hat_6,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(75),retrieveres(169),ghxhw},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[15],transarray[15],transarray[104]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5864
	leftlookupandpush(9981,t2hat_8,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(75),retrieveres(169),ghxhw},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[15],transarray[15],transarray[104]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x7767
	leftlookupandpush(9982,t2hat_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(75),retrieveres(169),ghxhw},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[15],transarray[15],transarray[104]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x9635
	leftlookupandpush(9983,t2hat_16,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(75),retrieveres(169),ghxhw},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[15],transarray[15],transarray[104]},NULL,3),1,0,1);
	queueremoval(75);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x30771
	pushlhs(t2_36,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(723),retrieveres(724),gcchu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,-1.0,0);
	//x45197
	leftlookupandpush(9675,t2hat_0,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(723),retrieveres(724),gcchu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[104]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x45478
	pushlhs(t2hat_0,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(723),retrieveres(724),gcchu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	queueremoval(723);
	queueremoval(724);
	pushres(initializeanything((size_t []) {s,c,s,s,c,c},6),NULL,(size_t []) {s,c,s,s,c,c},NULL,6,1.0,0);
	//x26670
	leftlookupandpush(8824,t3_26,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(892),retrieveres(893),gcxpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[1]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x26790
	pushlhs(t2_46,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(892),retrieveres(893),gcxpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[1]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x45118
	leftlookupandpush(7022,t3_9,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(892),retrieveres(893),gcxpc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,c},6),NULL,(size_t []) {s,s,s,u,c,c},NULL,6,1.0,0);
	//x26601
	leftlookupandpush(9708,t3_20,transarray[107],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(883),retrieveres(884),gacxcp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x26843
	pushlhs(t2hat_15,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(883),retrieveres(884),gacxcp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x34330
	leftlookupandpush(9709,t2hat_17,transarray[0],redarray[5],1,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(883),retrieveres(884),gacxcp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {nchoosek(u,2),c,s},3),permarray[2],(size_t []) {u,u,c,s},redarray[0],4,1.0,0);
	//x34597
	leftlookupandpush(9707,t3_9,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(883),retrieveres(884),gacxcp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(883);
	queueremoval(884);
	pushres(initializeanything((size_t []) {s,s,s,u,c,c},6),NULL,(size_t []) {s,s,s,u,c,c},NULL,6,1.0,0);
	//x26532
	leftlookupandpush(10017,t3_9,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpp,retrieveres(323),retrieveres(324)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,s,s},6),NULL,(size_t []) {s,s,s,u,s,s},NULL,6,1.0,0);
	//x26592
	leftlookupandpush(9657,t3_20,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpp,retrieveres(323),retrieveres(324)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,u,s,s},6),NULL,(size_t []) {s,c,s,u,s,s},NULL,6,1.0,0);
	//x34160
	leftlookupandpush(5982,t3_11,transarray[19],redarray[4],2,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpp,retrieveres(323),retrieveres(324)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,nchoosek(u,2),s,s},5),permarray[6],(size_t []) {s,s,u,u,s,s},redarray[4],6,1.0,0);
	//x39061
	leftlookupandpush(6361,t3_26,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpp,retrieveres(323),retrieveres(324)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	queueremoval(323);
	queueremoval(324);
	pushres(initializeanything((size_t []) {c,s,s,u,s,s},6),NULL,(size_t []) {c,s,s,u,s,s},NULL,6,1.0,0);
	//x27571
	leftlookupandpush(9856,t3_0,transarray[22],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(466),retrieveres(467),ghhhu},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,s},6),NULL,(size_t []) {s,c,s,s,s,s},NULL,6,1.0,0);
	//x31339
	leftlookupandpush(9857,t3_18,transarray[22],redarray[1],2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(466),retrieveres(467),ghhhu},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(466);
	queueremoval(467);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,s,s},5),permarray[0],(size_t []) {c,c,s,s,s,s},redarray[1],6,1.0,0);
	//x27570
	leftlookupandpush(9302,t3_1,transarray[22],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(812),retrieveres(813),ghhhw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,s},6),NULL,(size_t []) {s,c,s,s,s,s},NULL,6,1.0,0);
	//x27612
	leftlookupandpush(9304,t3_3,transarray[22],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(812),retrieveres(813),ghhhw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,u,s,s},6),NULL,(size_t []) {s,c,s,u,s,s},NULL,6,-1.0,0);
	//x31338
	leftlookupandpush(5834,t3_19,transarray[22],redarray[1],2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(812),retrieveres(813),ghhhw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,s,s},5),permarray[0],(size_t []) {c,c,s,s,s,s},redarray[1],6,1.0,0);
	//x45544
	leftlookupandpush(7456,t3_6,transarray[22],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(812),retrieveres(813),ghhhw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(812);
	queueremoval(813);
	pushres(initializeanything((size_t []) {s,c,u,s,s,s},6),NULL,(size_t []) {s,c,u,s,s,s},NULL,6,1.0,0);
	//x27856
	leftlookupandpush(9835,t2_5,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(826),retrieveres(827),ghhwc},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x31478
	leftlookupandpush(9837,t2_16,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhwc,retrieveres(826),retrieveres(827)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {transarray[11],transarray[104],transarray[104]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),permarray[5],(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x40087
	leftlookupandpush(9047,t3_1,transarray[20],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(826),retrieveres(827),ghhwc},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,s},6),NULL,(size_t []) {s,c,s,s,c,s},NULL,6,1.0,0);
	//x40112
	leftlookupandpush(9341,t3_6,transarray[20],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(826),retrieveres(827),ghhwc},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3]},NULL,3),1,0,1);
	queueremoval(826);
	queueremoval(827);
	pushres(initializeanything((size_t []) {s,c,u,s,c,s},6),NULL,(size_t []) {s,c,u,s,c,s},NULL,6,1.0,0);
	//x26996
	leftlookupandpush(9874,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4749),retrieveres(1374)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,x},6),NULL,(size_t []) {s,c,s,s,s,x},NULL,6,1.0,0);
	//x34240
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4749),retrieveres(1374)},(double []) {1.0,1.0},(size_t *[]) {transarray[10],transarray[4]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {u,s,s,w},4),NULL,(size_t []) {u,s,s,w},NULL,4,1.0,0);
	//x39505
	pushlhs(t2_38,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4749),retrieveres(1374)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s,s,x},6),NULL,(size_t []) {c,c,s,s,s,x},NULL,6,1.0,0);
	//x39551
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4749),retrieveres(1374)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),2,1,1);
	queueremoval(4749);
	queueremoval(1374);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x26994
	pushlhs(t2hat_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4746),retrieveres(1504)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[14]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,s},6),NULL,(size_t []) {s,c,s,s,x,s},NULL,6,1.0,0);
	//x27088
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4746),retrieveres(1504)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[14]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,1.0,0);
	//x30976
	leftlookupandpush(8414,t2hat_11,transarray[0],redarray[0],1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4746),retrieveres(1504)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[14]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,x,s},5),permarray[0],(size_t []) {c,c,s,s,x,s},redarray[1],6,1.0,0);
	//x34200
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4746),retrieveres(1504)},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[4]},NULL,2),0,0,1);
	queueremoval(4746);
	queueremoval(1504);
	pushres(initializeanything((size_t []) {u,s,s,w},4),NULL,(size_t []) {u,s,s,w},NULL,4,1.0,0);
	//x26710
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4332),gxphp,retrieveres(1585)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[11],transarray[4]},NULL,3),0,0,1);
	queueremoval(4332);
	queueremoval(1585);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x2962
	leftlookupandpush(9721,t2_20,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpw,retrieveres(1802),retrieveres(1803)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[15]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5274
	leftlookupandpush(9814,t2_23,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpw,retrieveres(1802),retrieveres(1803)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[15]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x7283
	leftlookupandpush(9816,t2_50,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpw,retrieveres(1802),retrieveres(1803)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[15]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x13098
	leftlookupandpush(9815,t2_47,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpw,retrieveres(1802),retrieveres(1803)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[15]},NULL,3),1,0,1);
	queueremoval(1802);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x2965
	leftlookupandpush(9952,t2_19,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpu,retrieveres(1804),retrieveres(1805)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[15]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5277
	leftlookupandpush(9820,t2_22,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpu,retrieveres(1804),retrieveres(1805)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[15]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x7286
	leftlookupandpush(9822,t2_49,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpu,retrieveres(1804),retrieveres(1805)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[15]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x13101
	leftlookupandpush(9821,t2_46,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpu,retrieveres(1804),retrieveres(1805)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[15]},NULL,3),1,0,1);
	queueremoval(1804);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x2968
	leftlookupandpush(9895,t2_18,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxppp,retrieveres(1806),retrieveres(1807)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x9188
	leftlookupandpush(9930,t2_46,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxppp,retrieveres(1806),retrieveres(1807)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x9289
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxppp,retrieveres(1806),retrieveres(1807)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x13104
	leftlookupandpush(9929,t2_45,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxppp,retrieveres(1806),retrieveres(1807)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[14],transarray[14]},NULL,3),1,0,1);
	queueremoval(1806);
	queueremoval(1807);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x2977
	leftlookupandpush(9730,t2_11,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpw,retrieveres(1826),retrieveres(1827)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[15]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5285
	leftlookupandpush(9826,t2_14,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpw,retrieveres(1826),retrieveres(1827)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[15]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x7293
	leftlookupandpush(9828,t2_41,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpw,retrieveres(1826),retrieveres(1827)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[15]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x13109
	leftlookupandpush(9827,t2_38,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpw,retrieveres(1826),retrieveres(1827)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[15]},NULL,3),1,0,1);
	queueremoval(1826);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x3002
	leftlookupandpush(9733,t2_2,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpw,retrieveres(1846),retrieveres(1847)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[15]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5297
	leftlookupandpush(10032,t2_5,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpw,retrieveres(1846),retrieveres(1847)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[15]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x7300
	leftlookupandpush(10033,t2_16,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpw,retrieveres(1846),retrieveres(1847)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[15]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x13121
	leftlookupandpush(9836,t2_15,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpw,retrieveres(1846),retrieveres(1847)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[15]},NULL,3),1,0,1);
	queueremoval(1846);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x3040
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcpww,retrieveres(1876),retrieveres(1877)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,w,w},4),NULL,(size_t []) {s,s,w,w},NULL,4,1.0,0);
	//x5548
	pushlhs(t2_8,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcww,retrieveres(1876),retrieveres(1877)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x7499
	pushlhs(t2_17,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcww,retrieveres(1876),retrieveres(1877)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,1.0,0);
	//x15344
	pushlhs(t2_44,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcww,retrieveres(1876),retrieveres(1877)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	queueremoval(1876);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,1.0,0);
	//x5280
	leftlookupandpush(9975,t2hat_5,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpp,retrieveres(1961),retrieveres(2388)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[15]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x5416
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxppp,retrieveres(1961),retrieveres(2388)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x7289
	leftlookupandpush(9699,t2hat_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpp,retrieveres(1961),retrieveres(2388)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[15]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x7502
	pushlhs(t2_16,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcwu,retrieveres(2074),retrieveres(2318)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,1.0,0);
	//x7655
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcwu,retrieveres(2074),retrieveres(2318)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,c,w},4),NULL,(size_t []) {c,s,c,w},NULL,4,1.0,0);
	//x21496
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcpuw,retrieveres(2074),retrieveres(2318)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,1.0,0);
	//x3609
	pushlhs(t2_4,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpuu,retrieveres(2195),retrieveres(2196)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x9626
	pushlhs(t2_13,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpuu,retrieveres(2195),retrieveres(2196)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x13518
	pushlhs(t2_40,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpuu,retrieveres(2195),retrieveres(2196)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x13653
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpuu,retrieveres(2195),retrieveres(2196)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),2,1,1);
	queueremoval(2195);
	queueremoval(2196);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x3623
	leftlookupandpush(10045,t2_20,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2199),retrieveres(2200),gahxhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5863
	leftlookupandpush(10046,t2_23,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2199),retrieveres(2200),gahxhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x7766
	leftlookupandpush(10047,t2_50,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2199),retrieveres(2200),gahxhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x9634
	leftlookupandpush(10048,t2_47,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2199),retrieveres(2200),gahxhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(2199);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x3625
	leftlookupandpush(10049,t2_19,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2201),retrieveres(2202),gahxhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5865
	leftlookupandpush(10050,t2_22,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2201),retrieveres(2202),gahxhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x7768
	leftlookupandpush(10051,t2_49,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2201),retrieveres(2202),gahxhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x9636
	leftlookupandpush(10052,t2_46,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2201),retrieveres(2202),gahxhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(2201);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x3627
	leftlookupandpush(9561,t2_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2203),retrieveres(2204),gahxhp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5867
	leftlookupandpush(9823,t2_21,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2203),retrieveres(2204),gahxhp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x7770
	leftlookupandpush(9880,t2_48,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2203),retrieveres(2204),gahxhp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x9638
	leftlookupandpush(9824,t2_45,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2203),retrieveres(2204),gahxhp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(2203);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x3643
	leftlookupandpush(10057,t2_11,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2212),retrieveres(2213),gahchw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5879
	leftlookupandpush(10058,t2_14,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2212),retrieveres(2213),gahchw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x7776
	leftlookupandpush(10059,t2_41,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2212),retrieveres(2213),gahchw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x9647
	leftlookupandpush(10060,t2_38,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2212),retrieveres(2213),gahchw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(2212);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x7773
	leftlookupandpush(9841,t2_22,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(217),retrieveres(2710),ghxuc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x13538
	leftlookupandpush(9934,t2_48,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(217),retrieveres(2710),ghxuc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x15656
	leftlookupandpush(9937,t2_49,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(217),retrieveres(2710),ghxuc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x19963
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(217),retrieveres(2710),gxhcu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	queueremoval(2710);
	pushres(initializeanything((size_t []) {u,c,s,u},4),NULL,(size_t []) {u,c,s,u},NULL,4,-1.0,0);
	//x11299
	leftlookupandpush(9972,t2hat_7,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(249),retrieveres(3175),gxcuc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x11513
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(249),retrieveres(3175),gxcuc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,c,c,u},4),NULL,(size_t []) {u,c,c,u},NULL,4,1.0,0);
	//x15372
	leftlookupandpush(9925,t2hat_15,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(249),retrieveres(3175),gxcuc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,-1.0,0);
	//x19386
	leftlookupandpush(9926,t2hat_17,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(249),retrieveres(3175),gxcuc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3]},NULL,3),1,0,1);
	queueremoval(3175);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x11639
	pushlhs(t2_9,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghupp,retrieveres(2405),retrieveres(3261)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x15075
	leftlookupandpush(9271,t2_9,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghupp,retrieveres(2405),retrieveres(3261)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,1.0,0);
	//x19090
	leftlookupandpush(9272,t2_12,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghupp,retrieveres(2405),retrieveres(3261)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x19788
	pushlhs(t2_36,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghupp,retrieveres(2405),retrieveres(3261)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),1,1,1);
	queueremoval(3261);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x26488
	leftlookupandpush(9503,t2_9,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4001),retrieveres(4002),gacuhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,u,w},6),NULL,(size_t []) {s,s,s,s,u,w},NULL,6,1.0,0);
	//x26686
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4001),retrieveres(4002),gacuhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,1.0,0);
	//x34564
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4001),retrieveres(4002),gauchw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,u,c},6),NULL,(size_t []) {s,c,s,s,u,c},NULL,6,1.0,0);
	//x34784
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4001),retrieveres(4002),gauchw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),2,1,1);
	queueremoval(4001);
	pushres(initializeanything((size_t []) {c,s,u,c},4),NULL,(size_t []) {c,s,u,c},NULL,4,1.0,0);
	//x26496
	leftlookupandpush(8457,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4013),retrieveres(4014),gaxuhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,u,u},6),NULL,(size_t []) {s,s,s,s,u,u},NULL,6,1.0,0);
	//x34436
	pushlhs(t2_10,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4013),retrieveres(4014),gauxhu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,u,x},6),NULL,(size_t []) {s,c,s,s,u,x},NULL,6,1.0,0);
	//x34524
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4013),retrieveres(4014),gauxhu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,u,x},4),NULL,(size_t []) {c,s,u,x},NULL,4,1.0,0);
	//x26647
	pushlhs(t2hat_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpupw,retrieveres(4316),retrieveres(4317)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,u,s},6),NULL,(size_t []) {s,c,s,s,u,s},NULL,6,1.0,0);
	//x26765
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpupw,retrieveres(4316),retrieveres(4317)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,1.0,0);
	//x30825
	leftlookupandpush(10042,t2hat_11,transarray[0],redarray[0],1,0);
	pushrhs(multisum((struct doublearray *[]) {gpupw,retrieveres(4316),retrieveres(4317)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	queueremoval(4316);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,u,s},5),permarray[0],(size_t []) {c,c,s,s,u,s},redarray[1],6,1.0,0);
	//x26673
	leftlookupandpush(9200,t3_7,transarray[27],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpw,retrieveres(4370),retrieveres(4371)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[15]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,u,s,s},6),NULL,(size_t []) {s,c,s,u,s,s},NULL,6,1.0,0);
	//x26794
	leftlookupandpush(10063,t2_16,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpw,retrieveres(4370),retrieveres(4371)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[15]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x27742
	leftlookupandpush(8642,t2_16,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpw,retrieveres(4370),retrieveres(4371)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s,s,s},6),NULL,(size_t []) {s,c,u,s,s,s},NULL,6,-1.0,0);
	//x40228
	pushlhs(t2_41,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpw,retrieveres(4370),retrieveres(4371)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	queueremoval(4370);
	queueremoval(4371);
	pushres(initializeanything((size_t []) {c,c,u,s,s,s},6),NULL,(size_t []) {c,c,u,s,s,s},NULL,6,-1.0,0);
	//x27251
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4400),gpchu,retrieveres(4402)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[14]},NULL,3),2,1,1);
	queueremoval(4400);
	queueremoval(4402);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x39560
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4416),retrieveres(5537),guxhu},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,x,u},4),NULL,(size_t []) {c,s,x,u},NULL,4,1.0,0);
	//x44868
	leftlookupandpush(9966,t2_12,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4416),retrieveres(5537),guxhu},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,u},6),NULL,(size_t []) {s,c,s,s,x,u},NULL,6,1.0,0);
	//x26801
	leftlookupandpush(10104,t2_9,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghupp,retrieveres(570),retrieveres(4565)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[8],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,1.0,0);
	//x27708
	pushlhs(t2_9,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghupp,retrieveres(570),retrieveres(4565)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x40200
	pushlhs(t2_36,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghupp,retrieveres(570),retrieveres(4565)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x44694
	leftlookupandpush(10105,t2_12,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghupp,retrieveres(570),retrieveres(4565)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[8],transarray[14],transarray[14]},NULL,3),1,0,1);
	queueremoval(4565);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x26997
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4750),retrieveres(4751)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,x},6),NULL,(size_t []) {s,c,s,s,s,x},NULL,6,1.0,0);
	//x27110
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4750),retrieveres(4751)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x39506
	pushlhs(t2_38,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4750),retrieveres(4751)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s,s,x},6),NULL,(size_t []) {c,c,s,s,s,x},NULL,6,1.0,0);
	//x44557
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4750),retrieveres(4751)},(double []) {1.0,1.0},(size_t *[]) {transarray[10],transarray[4]},NULL,2),0,0,1);
	queueremoval(4750);
	queueremoval(4751);
	pushres(initializeanything((size_t []) {u,s,s,w},4),NULL,(size_t []) {u,s,s,w},NULL,4,1.0,0);
	//x27204
	leftlookupandpush(10111,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4908),retrieveres(4909),gaxchc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	queueremoval(4908);
	pushres(initializeanything((size_t []) {s,s,s,s,c,c},6),NULL,(size_t []) {s,s,s,s,c,c},NULL,6,1.0,0);
	//x27214
	leftlookupandpush(10107,t2_9,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4917),retrieveres(4918),gcchc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,c,c},6),NULL,(size_t []) {s,s,s,s,c,c},NULL,6,1.0,0);
	//x27333
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4917),retrieveres(4918),gcchc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	queueremoval(4917);
	queueremoval(4918);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x27233
	leftlookupandpush(10034,t3_1,transarray[20],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4948),retrieveres(4949),gachhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,c},6),NULL,(size_t []) {s,c,s,s,s,c},NULL,6,1.0,0);
	//x34614
	leftlookupandpush(6119,t3_3,transarray[20],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4948),retrieveres(4949),gachhw},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,u,s,c},6),NULL,(size_t []) {s,c,s,u,s,c},NULL,6,1.0,0);
	//x45076
	leftlookupandpush(10035,t3_6,transarray[20],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4948),retrieveres(4949),gachhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s,s,c},6),NULL,(size_t []) {s,c,u,s,s,c},NULL,6,1.0,0);
	//x27234
	leftlookupandpush(9705,t3_0,transarray[20],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4950),retrieveres(4951),gachhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,c},6),NULL,(size_t []) {s,c,s,s,s,c},NULL,6,1.0,0);
	//x27269
	pushlhs(t2_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcwu,retrieveres(4976),retrieveres(4977)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s,c,w},6),NULL,(size_t []) {s,s,s,s,c,w},NULL,6,1.0,0);
	//x31176
	leftlookupandpush(10123,t2_12,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gapcwu,retrieveres(4976),retrieveres(4977)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,w},6),NULL,(size_t []) {s,c,s,s,c,w},NULL,6,1.0,0);
	//x39233
	leftlookupandpush(9964,t2_10,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcuw,retrieveres(4976),retrieveres(4977)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,-1.0,0);
	//x39784
	pushlhs(t2_10,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcwu,retrieveres(4976),retrieveres(4977)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(4976);
	queueremoval(4977);
	pushres(initializeanything((size_t []) {s,c,s,s,c,w},6),NULL,(size_t []) {s,c,s,s,c,w},NULL,6,1.0,0);
	//x27291
	pushlhs(t2_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcuu,retrieveres(4987),retrieveres(4988)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s,c,u},6),NULL,(size_t []) {s,s,s,s,c,u},NULL,6,1.0,0);
	//x31207
	leftlookupandpush(10140,t2_12,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gapcuu,retrieveres(4987),retrieveres(4988)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,u},6),NULL,(size_t []) {s,c,s,s,c,u},NULL,6,1.0,0);
	//x39287
	leftlookupandpush(10141,t2_10,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcuu,retrieveres(4987),retrieveres(4988)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,-1.0,0);
	//x39807
	pushlhs(t2_10,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcuu,retrieveres(4987),retrieveres(4988)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(4987);
	queueremoval(4988);
	pushres(initializeanything((size_t []) {s,c,s,s,c,u},6),NULL,(size_t []) {s,c,s,s,c,u},NULL,6,1.0,0);
	//x31148
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5007),retrieveres(5008)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(5007);
	queueremoval(5008);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x31154
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5010),retrieveres(5566),gxcch},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,s,c,c},4),NULL,(size_t []) {u,s,c,c},NULL,4,1.0,0);
	//x27577
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5265),retrieveres(5266),gauhhw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,u,s},6),NULL,(size_t []) {s,c,s,s,u,s},NULL,6,1.0,0);
	//x27813
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5265),retrieveres(5266),gauhhw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,1.0,0);
	//x40091
	pushlhs(t2_38,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5265),retrieveres(5266),gauhhw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),2,1,1);
	queueremoval(5265);
	pushres(initializeanything((size_t []) {c,c,s,s,u,s},6),NULL,(size_t []) {c,c,s,s,u,s},NULL,6,1.0,0);
	//x27619
	leftlookupandpush(10036,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5322),retrieveres(5323),guhhw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,u},6),NULL,(size_t []) {s,c,s,s,s,u},NULL,6,1.0,0);
	//x40117
	pushlhs(t2_38,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5322),retrieveres(5323),guhhw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s,s,u},6),NULL,(size_t []) {c,c,s,s,s,u},NULL,6,1.0,0);
	//x40160
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5322),retrieveres(5323),guhhw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	queueremoval(5322);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x40172
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphcw,retrieveres(5328),retrieveres(5329)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	queueremoval(5328);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x27670
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5355),retrieveres(5357),gxhhh},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[10],transarray[15],transarray[3]},NULL,3),0,0,1);
	queueremoval(5355);
	queueremoval(5357);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x27640
	leftlookupandpush(9879,t3_28,transarray[27],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5367),retrieveres(5368),gahxhp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,u,s,s},6),NULL,(size_t []) {s,c,s,u,s,s},NULL,6,1.0,0);
	//x27714
	leftlookupandpush(10089,t2_48,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5367),retrieveres(5368),gahxhp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x27746
	leftlookupandpush(9881,t2_48,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5367),retrieveres(5368),gaxhhp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,-1.0,0);
	//x45696
	leftlookupandpush(9292,t2_49,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5367),retrieveres(5368),gaxhhp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	queueremoval(5367);
	queueremoval(5368);
	pushres(initializeanything((size_t []) {c,u,u,s,s,s},6),NULL,(size_t []) {c,u,u,s,s,s},NULL,6,-1.0,0);
	//x30830
	leftlookupandpush(9362,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gxupc,retrieveres(5659),retrieveres(5660)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[13],transarray[13]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,u,s,c},6),permarray[3],(size_t []) {c,s,s,u,s,c},NULL,6,1.0,0);
	//x44658
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5659),retrieveres(5660),gxupc},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	queueremoval(5659);
	pushres(initializeanything((size_t []) {u,c,u,s},4),NULL,(size_t []) {u,c,u,s},NULL,4,1.0,0);
	//x31110
	leftlookupandpush(9354,t3_21,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gacxcw,retrieveres(5742),retrieveres(5743)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[106],transarray[106]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,c},6),permarray[4],(size_t []) {s,c,s,s,c,c},NULL,6,1.0,0);
	//x34593
	leftlookupandpush(9351,t3_12,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5742),retrieveres(5743),gacxcw},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,c},6),NULL,(size_t []) {s,s,s,u,c,c},NULL,6,1.0,0);
	//x39720
	leftlookupandpush(9668,t3_27,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5742),retrieveres(5743),gacxcw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,c},6),NULL,(size_t []) {c,s,s,s,c,c},NULL,6,1.0,0);
	//x45059
	leftlookupandpush(9289,t3_15,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5742),retrieveres(5743),gacxcw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(5742);
	queueremoval(5743);
	pushres(initializeanything((size_t []) {s,s,u,s,c,c},6),NULL,(size_t []) {s,s,u,s,c,c},NULL,6,1.0,0);
	//x31111
	leftlookupandpush(10165,t3_27,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxcwc,retrieveres(5744),retrieveres(5745)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[104],transarray[104]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,c},6),permarray[3],(size_t []) {c,s,s,s,c,c},NULL,6,1.0,0);
	//x34594
	leftlookupandpush(10166,t3_15,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5744),retrieveres(5745),gxcwc},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,c},6),NULL,(size_t []) {s,s,u,s,c,c},NULL,6,1.0,0);
	//x39719
	leftlookupandpush(10163,t3_21,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5744),retrieveres(5745),gxcwc},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,c},6),NULL,(size_t []) {s,c,s,s,c,c},NULL,6,1.0,0);
	//x45058
	leftlookupandpush(10164,t3_12,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5744),retrieveres(5745),gxcwc},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3]},NULL,3),1,0,1);
	queueremoval(5744);
	pushres(initializeanything((size_t []) {s,s,s,u,c,c},6),NULL,(size_t []) {s,s,s,u,c,c},NULL,6,1.0,0);
	//x31116
	leftlookupandpush(9648,t3_19,transarray[20],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gacccw,retrieveres(5754),retrieveres(5755)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[106],transarray[106]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,c},6),permarray[4],(size_t []) {s,c,s,s,c,c},NULL,6,1.0,0);
	//x34604
	leftlookupandpush(7439,t3_3,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5754),retrieveres(5755),gacccw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,c},6),NULL,(size_t []) {s,s,s,u,c,c},NULL,6,1.0,0);
	//x39729
	leftlookupandpush(9685,t3_25,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5754),retrieveres(5755),gacccw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,c},6),NULL,(size_t []) {c,s,s,s,c,c},NULL,6,-1.0,0);
	//x45068
	leftlookupandpush(9687,t3_6,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5754),retrieveres(5755),gacccw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(5755);
	pushres(initializeanything((size_t []) {s,s,u,s,c,c},6),NULL,(size_t []) {s,s,u,s,c,c},NULL,6,-1.0,0);
	//x31117
	leftlookupandpush(10173,t3_25,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gccwc,retrieveres(5756),retrieveres(5757)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[104],transarray[104]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,c},6),permarray[3],(size_t []) {c,s,s,s,c,c},NULL,6,1.0,0);
	//x34605
	leftlookupandpush(10174,t3_6,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5756),retrieveres(5757),gccwc},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,c},6),NULL,(size_t []) {s,s,u,s,c,c},NULL,6,1.0,0);
	//x39728
	leftlookupandpush(10171,t3_19,transarray[20],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5756),retrieveres(5757),gccwc},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,c},6),NULL,(size_t []) {s,c,s,s,c,c},NULL,6,1.0,0);
	//x45067
	leftlookupandpush(10172,t3_3,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5756),retrieveres(5757),gccwc},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3]},NULL,3),1,0,1);
	queueremoval(5756);
	queueremoval(5757);
	pushres(initializeanything((size_t []) {s,s,s,u,c,c},6),NULL,(size_t []) {s,s,s,u,c,c},NULL,6,1.0,0);
	//x31119
	leftlookupandpush(9676,t3_24,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gccuc,retrieveres(5760),retrieveres(5761)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[104],transarray[104]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,c},6),permarray[3],(size_t []) {c,s,s,s,c,c},NULL,6,1.0,0);
	//x34607
	leftlookupandpush(9661,t3_5,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5760),retrieveres(5761),gccuc},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,c},6),NULL,(size_t []) {s,s,u,s,c,c},NULL,6,1.0,0);
	//x39730
	leftlookupandpush(9654,t3_18,transarray[20],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5760),retrieveres(5761),gccuc},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,c},6),NULL,(size_t []) {s,c,s,s,c,c},NULL,6,1.0,0);
	//x45069
	leftlookupandpush(7441,t3_2,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5760),retrieveres(5761),gccuc},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3]},NULL,3),1,0,1);
	queueremoval(5760);
	queueremoval(5761);
	pushres(initializeanything((size_t []) {s,s,s,u,c,c},6),NULL,(size_t []) {s,s,s,u,c,c},NULL,6,1.0,0);
	//x31343
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gauhcw,retrieveres(5865),retrieveres(5866)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[14],transarray[14]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,u,s,c},6),permarray[4],(size_t []) {s,c,s,u,s,c},NULL,6,1.0,0);
	//x40094
	leftlookupandpush(10152,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5865),retrieveres(5866),gauhcw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c,u,s},6),NULL,(size_t []) {s,c,s,c,u,s},NULL,6,1.0,0);
	//x39107
	leftlookupandpush(10161,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6002),retrieveres(6003),gaxucp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	queueremoval(6002);
	pushres(initializeanything((size_t []) {c,s,s,c,u,s},6),NULL,(size_t []) {c,s,s,c,u,s},NULL,6,1.0,0);
	//x44509
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7076),retrieveres(7077),gcuuh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x45030
	pushlhs(t2hat_0,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7076),retrieveres(7077),guchu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,u},6),NULL,(size_t []) {s,c,s,s,c,u},NULL,6,-1.0,0);
	//x45136
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7076),retrieveres(7077),guchu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,-1.0,0);
	//x45297
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7076),retrieveres(7077),guchu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	queueremoval(7076);
	queueremoval(7077);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,-1.0,0);
	//x2906
	leftlookupandpush(9992,t2hat_1,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcpwp,retrieveres(88),retrieveres(1753)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[15],transarray[15]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x9143
	leftlookupandpush(9829,t2hat_3,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcpwp,retrieveres(88),retrieveres(1753)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[15],transarray[15]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x13039
	leftlookupandpush(9830,t2hat_11,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcpwp,retrieveres(88),retrieveres(1753)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[15],transarray[15]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,-1.0,0);
	//x13395
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpw,retrieveres(88),retrieveres(1753)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,-1.0,0);
	//x3005
	leftlookupandpush(9858,t2_1,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghppu,retrieveres(38),retrieveres(116)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x9630
	pushlhs(t2_10,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghppu,retrieveres(38),retrieveres(116)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x13126
	leftlookupandpush(9845,t2_10,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghppu,retrieveres(38),retrieveres(116)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x3630
	leftlookupandpush(10053,t2_18,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(39),retrieveres(118),ghxph},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5300
	pushlhs(t2_19,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(39),retrieveres(118),ghxph},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[1]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x5871
	leftlookupandpush(9910,t2_19,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(39),retrieveres(118),ghxph},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x7301
	leftlookupandpush(9848,t2hat_3,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphpw,retrieveres(155),retrieveres(156)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[15]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x7717
	pushlhs(t2_11,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphpw,retrieveres(155),retrieveres(156)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x13122
	leftlookupandpush(9847,t2hat_1,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphpw,retrieveres(155),retrieveres(156)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[15]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x7297
	pushlhs(t2_46,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(209),retrieveres(210),gcxpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[1]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x9197
	pushlhs(t2_48,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(209),retrieveres(210),gcxpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[1]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x11344
	leftlookupandpush(10199,t2_19,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(209),retrieveres(210),gcxpc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x19428
	leftlookupandpush(10054,t2_46,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(209),retrieveres(210),gcxpc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x7298
	pushlhs(t2_48,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(211),retrieveres(212),gxcpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],transarray[5]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x9196
	pushlhs(t2_46,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(211),retrieveres(212),gxcpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],transarray[5]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x11301
	leftlookupandpush(10069,t2hat_5,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(211),retrieveres(212),gxcpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x19388
	leftlookupandpush(10071,t2hat_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(211),retrieveres(212),gxcpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x7305
	pushlhs(t2_21,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(213),retrieveres(214),gxhpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],transarray[5]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x9203
	pushlhs(t2_19,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(213),retrieveres(214),gxhpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],transarray[5]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x9607
	leftlookupandpush(10209,t2hat_5,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(213),retrieveres(214),gxhpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x19753
	leftlookupandpush(10210,t2hat_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(213),retrieveres(214),gxhpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x9605
	leftlookupandpush(10099,t2hat_7,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(245),retrieveres(2754),gxhuc},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x11750
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(245),retrieveres(2754),gxhuc},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,c,s,u},4),NULL,(size_t []) {u,c,s,u},NULL,4,1.0,0);
	//x13489
	leftlookupandpush(10101,t2hat_15,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(245),retrieveres(2754),gxhuc},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x19751
	leftlookupandpush(10102,t2hat_17,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(245),retrieveres(2754),gxhuc},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x27274
	leftlookupandpush(10133,t2_9,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(951),retrieveres(952),gcchw},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,c,w},6),NULL,(size_t []) {s,s,s,s,c,w},NULL,6,1.0,0);
	//x39240
	pushlhs(t2_36,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(951),retrieveres(952),gccwh},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[1]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x39778
	leftlookupandpush(9994,t2_41,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(951),retrieveres(952),gccwh},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x45199
	leftlookupandpush(9986,t2_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(951),retrieveres(952),gccwh},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x45480
	leftlookupandpush(10184,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(951),retrieveres(952),gcchw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	queueremoval(951);
	queueremoval(952);
	pushres(initializeanything((size_t []) {s,c,s,s,c,c},6),NULL,(size_t []) {s,c,s,s,c,c},NULL,6,1.0,0);
	//x27300
	leftlookupandpush(10219,t2_9,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(725),retrieveres(959),gcchu},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,c,u},6),NULL,(size_t []) {s,s,s,s,c,u},NULL,6,1.0,0);
	//x39304
	pushlhs(t2_36,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(725),retrieveres(959),gccuh},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[1]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x45200
	leftlookupandpush(10001,t2_12,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(725),retrieveres(959),gccuh},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x45481
	leftlookupandpush(10144,t2_12,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(725),retrieveres(959),gcchu},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	queueremoval(725);
	queueremoval(959);
	pushres(initializeanything((size_t []) {s,c,s,s,c,c},6),NULL,(size_t []) {s,c,s,s,c,c},NULL,6,1.0,0);
	//x27310
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcuw,retrieveres(960),retrieveres(961)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s,c,u},6),NULL,(size_t []) {s,s,s,s,c,u},NULL,6,1.0,0);
	//x30752
	leftlookupandpush(10091,t2_11,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcwu,retrieveres(960),retrieveres(961)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x31227
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcuw,retrieveres(960),retrieveres(961)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,u},6),NULL,(size_t []) {s,c,s,s,c,u},NULL,6,1.0,0);
	//x39828
	leftlookupandpush(10223,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gapcuw,retrieveres(960),retrieveres(961)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,u},6),NULL,(size_t []) {s,c,s,s,c,u},NULL,6,1.0,0);
	//x45269
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcuw,retrieveres(960),retrieveres(961)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(960);
	queueremoval(961);
	pushres(initializeanything((size_t []) {s,s,u,s,c,u},6),NULL,(size_t []) {s,s,u,s,c,u},NULL,6,1.0,0);
	//x27314
	leftlookupandpush(10132,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(743),retrieveres(963),gaxchu},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,c,u},6),NULL,(size_t []) {s,s,s,s,c,u},NULL,6,1.0,0);
	//x34652
	leftlookupandpush(10083,t2_19,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(743),retrieveres(963),gaxchu},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[70]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x34753
	leftlookupandpush(8696,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(743),retrieveres(963),gaxchu},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,u},6),NULL,(size_t []) {s,s,u,s,c,u},NULL,6,1.0,0);
	//x39832
	leftlookupandpush(10185,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(743),retrieveres(963),gaxchu},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,u},6),NULL,(size_t []) {c,s,s,s,c,u},NULL,6,1.0,0);
	//x45273
	leftlookupandpush(8694,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(743),retrieveres(963),gaxchu},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	queueremoval(743);
	queueremoval(963);
	pushres(initializeanything((size_t []) {s,u,s,s,c,u},6),NULL,(size_t []) {s,u,s,s,c,u},NULL,6,1.0,0);
	//x27734
	leftlookupandpush(9918,t2_5,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(987),retrieveres(988),ghhwc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x31375
	leftlookupandpush(9299,t3_7,transarray[21],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghhwc,retrieveres(987),retrieveres(988)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[106],transarray[106]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,u,s,c},6),permarray[4],(size_t []) {s,c,s,u,s,c},NULL,6,-1.0,0);
	//x31572
	leftlookupandpush(10119,t2_16,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {ghhcw,retrieveres(987),retrieveres(988)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s,s,c},6),permarray[4],(size_t []) {s,c,u,s,s,c},NULL,6,-1.0,0);
	//x40224
	leftlookupandpush(9917,t2_14,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(987),retrieveres(988),ghhwc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x40398
	pushlhs(t2_14,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(987),retrieveres(988),ghhcw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	queueremoval(987);
	queueremoval(988);
	pushres(initializeanything((size_t []) {s,c,u,c,s,s},6),NULL,(size_t []) {s,c,u,c,s,s},NULL,6,-1.0,0);
	//x30753
	leftlookupandpush(10190,t2hat_1,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcpwu,retrieveres(1051),retrieveres(1052)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[15],transarray[15]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x44637
	leftlookupandpush(10093,t2_41,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcpwu,retrieveres(1051),retrieveres(1052)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {transarray[11],transarray[15],transarray[15]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x45285
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcuw,retrieveres(1051),retrieveres(1052)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,u},6),NULL,(size_t []) {s,s,u,s,c,u},NULL,6,1.0,0);
	//x3595
	leftlookupandpush(10194,t2_1,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(69),retrieveres(70),ghhhu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x7750
	leftlookupandpush(10196,t2_10,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(69),retrieveres(70),ghhhu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x7813
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(69),retrieveres(70),ghhhu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	queueremoval(69);
	queueremoval(70);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,-1.0,0);
	//x5612
	leftlookupandpush(10246,t2_1,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(190),retrieveres(191),ghchu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x7536
	leftlookupandpush(10247,t2_10,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(190),retrieveres(191),ghchu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x7607
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(190),retrieveres(191),ghchu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	queueremoval(190);
	queueremoval(191);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,-1.0,0);
	//x11660
	leftlookupandpush(8717,t2_10,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(221),retrieveres(222),ghcpc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x15080
	pushlhs(t2_10,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(221),retrieveres(222),ghcpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[1]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x19808
	leftlookupandpush(9933,t2_37,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(221),retrieveres(222),ghcpc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x5593
	leftlookupandpush(9996,t2_9,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(12),retrieveres(13),gcchp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(12);
	queueremoval(13);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x31158
	leftlookupandpush(10218,t2hat_17,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(458),retrieveres(735),gcxhu},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[104]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x45177
	leftlookupandpush(9971,t2hat_5,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(458),retrieveres(735),gcxhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[15],transarray[15],transarray[104]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x45289
	leftlookupandpush(8601,t2hat_5,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(458),retrieveres(735),gxcuh},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,u},6),NULL,(size_t []) {s,s,u,s,c,u},NULL,6,1.0,0);
	//x26807
	pushlhs(t2_12,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(905),retrieveres(906),gchpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],transarray[5]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x27850
	leftlookupandpush(9791,t2_12,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(905),retrieveres(906),gchpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x31476
	leftlookupandpush(9790,t2_37,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchpc,retrieveres(905),retrieveres(906)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[104],transarray[104]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),permarray[5],(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x45541
	leftlookupandpush(9950,t3_0,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(905),retrieveres(906),gchpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x27537
	leftlookupandpush(7549,t3_0,transarray[23],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gphpu,retrieveres(560),retrieveres(594)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s,s,s},6),NULL,(size_t []) {s,s,c,s,s,s},NULL,6,1.0,0);
	//x31322
	leftlookupandpush(5909,t3_18,transarray[23],redarray[3],2,0);
	pushrhs(multisum((struct doublearray *[]) {gphpu,retrieveres(560),retrieveres(594)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,s},5),permarray[1],(size_t []) {s,c,c,s,s,s},redarray[3],6,1.0,0);
	//x40058
	leftlookupandpush(6867,t3_24,transarray[23],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gphpu,retrieveres(560),retrieveres(594)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	queueremoval(560);
	queueremoval(594);
	pushres(initializeanything((size_t []) {c,s,c,s,s,s},6),NULL,(size_t []) {c,s,c,s,s,s},NULL,6,1.0,0);
	//x27230
	leftlookupandpush(10028,t3_1,transarray[22],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(712),retrieveres(713),ghchw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,c},6),NULL,(size_t []) {s,c,s,s,s,c},NULL,6,1.0,0);
	//x31122
	leftlookupandpush(10030,t3_19,transarray[22],redarray[1],2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(712),retrieveres(713),ghchw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,s,c},5),permarray[0],(size_t []) {c,c,s,s,s,c},redarray[1],6,1.0,0);
	//x34611
	leftlookupandpush(10029,t3_3,transarray[22],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(712),retrieveres(713),ghchw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,u,s,c},6),NULL,(size_t []) {s,c,s,u,s,c},NULL,6,-1.0,0);
	//x34687
	leftlookupandpush(9915,t2_2,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(712),retrieveres(713),ghchw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x45074
	leftlookupandpush(10031,t3_6,transarray[22],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(712),retrieveres(713),ghchw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(712);
	queueremoval(713);
	pushres(initializeanything((size_t []) {s,c,u,s,s,c},6),NULL,(size_t []) {s,c,u,s,s,c},NULL,6,1.0,0);
	//x26564
	leftlookupandpush(9697,t3_9,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(415),retrieveres(416),ghxhp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,s,s},6),NULL,(size_t []) {s,s,s,u,s,s},NULL,6,1.0,0);
	//x26608
	leftlookupandpush(9698,t3_20,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(415),retrieveres(416),ghxhp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,u,s,s},6),NULL,(size_t []) {c,s,s,u,s,s},NULL,6,-1.0,0);
	//x27715
	leftlookupandpush(10214,t2hat_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(415),retrieveres(416),ghxhp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[104]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x34175
	leftlookupandpush(5943,t3_11,transarray[16],redarray[4],2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(415),retrieveres(416),ghxhp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,nchoosek(u,2),s,s},5),permarray[6],(size_t []) {s,s,u,u,s,s},redarray[4],6,1.0,0);
	//x44467
	leftlookupandpush(6965,t3_14,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(415),retrieveres(416),ghxhp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],NULL},NULL,3),1,0,1);
	queueremoval(415);
	queueremoval(416);
	pushres(initializeanything((size_t []) {s,u,s,u,s,s},6),NULL,(size_t []) {s,u,s,u,s,s},NULL,6,1.0,0);
	//x26795
	leftlookupandpush(10200,t2hat_3,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphpw,retrieveres(592),retrieveres(593)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[15]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,-1.0,0);
	//x27535
	leftlookupandpush(7548,t3_1,transarray[23],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gphpw,retrieveres(592),retrieveres(593)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s,s,s},6),NULL,(size_t []) {s,s,c,s,s,s},NULL,6,-1.0,0);
	//x27586
	leftlookupandpush(9995,t3_3,transarray[23],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gphpw,retrieveres(592),retrieveres(593)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,u,s,s},6),NULL,(size_t []) {s,s,c,u,s,s},NULL,6,1.0,0);
	//x31320
	leftlookupandpush(5908,t3_19,transarray[23],redarray[3],2,0);
	pushrhs(multisum((struct doublearray *[]) {gphpw,retrieveres(592),retrieveres(593)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,s},5),permarray[1],(size_t []) {s,c,c,s,s,s},redarray[3],6,-1.0,0);
	//x40056
	leftlookupandpush(6866,t3_25,transarray[23],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gphpw,retrieveres(592),retrieveres(593)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	queueremoval(592);
	queueremoval(593);
	pushres(initializeanything((size_t []) {c,s,c,s,s,s},6),NULL,(size_t []) {c,s,c,s,s,s},NULL,6,-1.0,0);
	//x27231
	leftlookupandpush(10026,t3_0,transarray[22],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(714),retrieveres(715),ghchu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,c},6),NULL,(size_t []) {s,c,s,s,s,c},NULL,6,1.0,0);
	//x31123
	leftlookupandpush(10027,t3_18,transarray[22],redarray[1],2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(714),retrieveres(715),ghchu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,s,c},5),permarray[0],(size_t []) {c,c,s,s,s,c},redarray[1],6,1.0,0);
	//x34688
	leftlookupandpush(10249,t2_1,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(714),retrieveres(715),ghchu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(714);
	queueremoval(715);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x26528
	leftlookupandpush(7434,t3_11,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpu,retrieveres(349),retrieveres(350)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[15]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,s,s},6),NULL,(size_t []) {s,s,s,u,s,s},NULL,6,1.0,0);
	//x26824
	leftlookupandpush(10256,t2hat_17,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpu,retrieveres(349),retrieveres(350)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[15]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,-1.0,0);
	//x27016
	pushlhs(t3_0,3,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpu,retrieveres(349),retrieveres(350)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s,s,x},6),NULL,(size_t []) {s,s,c,s,s,x},NULL,6,-1.0,0);
	//x30990
	leftlookupandpush(8002,t3_18,transarray[26],redarray[3],2,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpu,retrieveres(349),retrieveres(350)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,x},5),permarray[1],(size_t []) {s,c,c,s,s,x},redarray[3],6,-1.0,0);
	//x39522
	pushlhs(t3_24,3,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpu,retrieveres(349),retrieveres(350)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	queueremoval(349);
	queueremoval(350);
	pushres(initializeanything((size_t []) {c,s,c,s,s,x},6),NULL,(size_t []) {c,s,c,s,s,x},NULL,6,-1.0,0);
	//x7695
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2639),retrieveres(2640),gcccp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,c,c},4),NULL,(size_t []) {s,c,c,c},NULL,4,1.0,0);
	//x11354
	leftlookupandpush(10252,t2_10,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2639),retrieveres(2640),gccpc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x15066
	pushlhs(t2_37,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2639),retrieveres(2640),gccpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[1]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x19082
	pushlhs(t2_40,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2639),retrieveres(2640),gccpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[1]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x19437
	leftlookupandpush(10254,t2_37,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2639),retrieveres(2640),gccpc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	queueremoval(2639);
	queueremoval(2640);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x26487
	leftlookupandpush(10224,t2_9,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3999),retrieveres(4000),gcuhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,u,w},6),NULL,(size_t []) {s,s,s,s,u,w},NULL,6,1.0,0);
	//x26615
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3999),retrieveres(4000),gcuhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,1.0,0);
	//x31163
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3999),retrieveres(4000),gcuhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,u,c},4),NULL,(size_t []) {c,s,u,c},NULL,4,1.0,0);
	//x45082
	pushlhs(t2hat_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3999),retrieveres(4000),gcuhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,u,c},6),NULL,(size_t []) {s,c,s,s,u,c},NULL,6,1.0,0);
	//x26495
	leftlookupandpush(10233,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4011),retrieveres(4012),gxuhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,u,u},6),NULL,(size_t []) {s,s,s,s,u,u},NULL,6,1.0,0);
	//x27046
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4011),retrieveres(4012),gxuhu},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,x},4),NULL,(size_t []) {s,s,u,x},NULL,4,1.0,0);
	//x31015
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4011),retrieveres(4012),gxuhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,u,x},4),NULL,(size_t []) {c,s,u,x},NULL,4,1.0,0);
	//x44866
	pushlhs(t2hat_0,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4011),retrieveres(4012),gxuhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,u,x},6),NULL,(size_t []) {s,c,s,s,u,x},NULL,6,1.0,0);
	//x26633
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpppu,retrieveres(4035),retrieveres(4036)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[5]},NULL,3),2,1,1);
	queueremoval(4035);
	queueremoval(4036);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x26512
	pushlhs(t2_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {guppu,retrieveres(4042),retrieveres(4043)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u,s,s},6),NULL,(size_t []) {s,s,s,u,s,s},NULL,6,1.0,0);
	//x26575
	leftlookupandpush(10227,t2_12,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {guppu,retrieveres(4042),retrieveres(4043)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,u,s,s},6),NULL,(size_t []) {s,c,s,u,s,s},NULL,6,-1.0,0);
	//x39046
	pushlhs(t2_10,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {guppu,retrieveres(4042),retrieveres(4043)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,u,s,s},6),NULL,(size_t []) {s,c,s,u,s,s},NULL,6,1.0,0);
	//x39096
	pushlhs(t2_37,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {guppu,retrieveres(4042),retrieveres(4043)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),2,1,1);
	queueremoval(4043);
	pushres(initializeanything((size_t []) {c,c,s,u,s,s},6),NULL,(size_t []) {c,c,s,u,s,s},NULL,6,-1.0,0);
	//x26652
	leftlookupandpush(10236,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4338),retrieveres(4339),gxuph},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,u,s},6),NULL,(size_t []) {c,s,s,s,u,s},NULL,6,1.0,0);
	//x44590
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4338),retrieveres(4339),gxuph},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,s,u,s},4),NULL,(size_t []) {u,s,u,s},NULL,4,1.0,0);
	//x27666
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4408),gphhu,retrieveres(4410)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[14]},NULL,3),2,1,1);
	queueremoval(4408);
	queueremoval(4410);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x27183
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapccw,retrieveres(4896),retrieveres(4897)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	queueremoval(4896);
	pushres(initializeanything((size_t []) {s,s,s,s,c,c},6),NULL,(size_t []) {s,s,s,s,c,c},NULL,6,1.0,0);
	//x27242
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4902),retrieveres(4904),gxchh},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[65],transarray[66]},NULL,3),2,1,1);
	queueremoval(4902);
	queueremoval(4904);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x27201
	leftlookupandpush(10298,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4906),retrieveres(4907),gxchc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	queueremoval(4907);
	pushres(initializeanything((size_t []) {s,s,s,s,c,c},6),NULL,(size_t []) {s,s,s,s,c,c},NULL,6,1.0,0);
	//x27289
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcuw,retrieveres(4985),retrieveres(4986)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s,c,u},6),NULL,(size_t []) {s,s,s,s,c,u},NULL,6,1.0,0);
	//x31205
	leftlookupandpush(10231,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gapcuw,retrieveres(4985),retrieveres(4986)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,u},6),NULL,(size_t []) {s,c,s,s,c,u},NULL,6,1.0,0);
	//x34733
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcuw,retrieveres(4985),retrieveres(4986)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,u},6),NULL,(size_t []) {s,s,u,s,c,u},NULL,6,1.0,0);
	//x39284
	leftlookupandpush(10229,t2_11,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcwu,retrieveres(4985),retrieveres(4986)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,-1.0,0);
	//x39805
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcuw,retrieveres(4985),retrieveres(4986)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(4985);
	queueremoval(4986);
	pushres(initializeanything((size_t []) {s,c,s,s,c,u},6),NULL,(size_t []) {s,c,s,s,c,u},NULL,6,1.0,0);
	//x27520
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphcw,retrieveres(5165),retrieveres(5166)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	queueremoval(5165);
	pushres(initializeanything((size_t []) {s,s,s,s,s,c},6),NULL,(size_t []) {s,s,s,s,s,c},NULL,6,1.0,0);
	//x27553
	leftlookupandpush(10294,t2_9,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5217),retrieveres(5218),gchhc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,s,c},6),NULL,(size_t []) {s,s,s,s,s,c},NULL,6,1.0,0);
	//x31380
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5217),retrieveres(5218),gchhc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	queueremoval(5217);
	queueremoval(5218);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x27616
	pushlhs(t2hat_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5314),retrieveres(5315),ghuhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,u,s},6),NULL,(size_t []) {s,c,s,s,u,s},NULL,6,1.0,0);
	//x27693
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5314),retrieveres(5315),ghuhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,1.0,0);
	//x31359
	leftlookupandpush(10116,t2hat_11,transarray[0],redarray[0],1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5314),retrieveres(5315),ghuhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,u,s},5),permarray[0],(size_t []) {c,c,s,s,u,s},redarray[1],6,1.0,0);
	//x31112
	leftlookupandpush(9344,t3_20,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gacxcu,retrieveres(5746),retrieveres(5747)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[106],transarray[106]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,c},6),permarray[4],(size_t []) {s,c,s,s,c,c},NULL,6,1.0,0);
	//x31290
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5746),gacxcu,retrieveres(5747)},(double []) {1.0,-1.0,0.5},(size_t *[]) {NULL,transarray[10],NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,c,c,x},4),permarray[2],(size_t []) {c,c,c,x},NULL,4,1.0,0);
	//x34595
	leftlookupandpush(10284,t3_11,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5746),retrieveres(5747),gacxcu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,c},6),NULL,(size_t []) {s,s,s,u,c,c},NULL,6,1.0,0);
	//x39722
	leftlookupandpush(9689,t3_26,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5746),retrieveres(5747),gacxcu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,c},6),NULL,(size_t []) {c,s,s,s,c,c},NULL,6,1.0,0);
	//x45061
	leftlookupandpush(9659,t3_14,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5746),retrieveres(5747),gacxcu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(5746);
	queueremoval(5747);
	pushres(initializeanything((size_t []) {s,s,u,s,c,c},6),NULL,(size_t []) {s,s,u,s,c,c},NULL,6,1.0,0);
	//x31113
	leftlookupandpush(10327,t3_26,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxcuc,retrieveres(5748),retrieveres(5749)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[104],transarray[104]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,c},6),permarray[3],(size_t []) {c,s,s,s,c,c},NULL,6,1.0,0);
	//x34596
	leftlookupandpush(10328,t3_14,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5748),retrieveres(5749),gxcuc},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,c},6),NULL,(size_t []) {s,s,u,s,c,c},NULL,6,1.0,0);
	//x39721
	leftlookupandpush(10324,t3_20,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5748),retrieveres(5749),gxcuc},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,c},6),NULL,(size_t []) {s,c,s,s,c,c},NULL,6,1.0,0);
	//x45060
	leftlookupandpush(10326,t3_11,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5748),retrieveres(5749),gxcuc},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,c},6),NULL,(size_t []) {s,s,s,u,c,c},NULL,6,1.0,0);
	//x45399
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5748),retrieveres(5749),gxcuc},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	queueremoval(5748);
	queueremoval(5749);
	pushres(initializeanything((size_t []) {u,c,c,u},4),NULL,(size_t []) {u,c,c,u},NULL,4,1.0,0);
	//x31118
	leftlookupandpush(10181,t3_18,transarray[20],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gacccu,retrieveres(5758),retrieveres(5759)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[106],transarray[106]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,c},6),permarray[4],(size_t []) {s,c,s,s,c,c},NULL,6,1.0,0);
	//x31299
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5758),gacccu,retrieveres(5759)},(double []) {-0.5,-0.5,-0.25},(size_t *[]) {NULL,transarray[10],NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,c,c,c},4),permarray[2],(size_t []) {c,c,c,c},NULL,4,1.0,0);
	//x34606
	leftlookupandpush(10182,t3_2,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5758),retrieveres(5759),gacccu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,c},6),NULL,(size_t []) {s,s,s,u,c,c},NULL,6,-1.0,0);
	//x39731
	leftlookupandpush(10179,t3_24,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5758),retrieveres(5759),gacccu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,c},6),NULL,(size_t []) {c,s,s,s,c,c},NULL,6,-1.0,0);
	//x45070
	leftlookupandpush(10180,t3_5,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5758),retrieveres(5759),gacccu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(5758);
	queueremoval(5759);
	pushres(initializeanything((size_t []) {s,s,u,s,c,c},6),NULL,(size_t []) {s,s,u,s,c,c},NULL,6,-1.0,0);
	//x2892
	leftlookupandpush(9899,t2_21,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxup,retrieveres(2),retrieveres(82)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5239
	leftlookupandpush(10095,t2_22,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxup,retrieveres(2),retrieveres(82)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x13029
	leftlookupandpush(10096,t2_48,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxup,retrieveres(2),retrieveres(82)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x15002
	leftlookupandpush(10097,t2_49,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxup,retrieveres(2),retrieveres(82)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x2930
	leftlookupandpush(10269,t2_2,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphwp,retrieveres(94),retrieveres(95)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5254
	leftlookupandpush(10238,t2_5,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphwp,retrieveres(94),retrieveres(95)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x13049
	leftlookupandpush(9916,t2_11,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphwp,retrieveres(94),retrieveres(95)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x15021
	leftlookupandpush(10241,t2_14,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphwp,retrieveres(94),retrieveres(95)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x2932
	leftlookupandpush(10283,t2_1,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphup,retrieveres(16),retrieveres(96)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x13052
	leftlookupandpush(10250,t2_10,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphup,retrieveres(16),retrieveres(96)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x3003
	leftlookupandpush(10343,t2_2,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghppw,retrieveres(114),retrieveres(115)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x9200
	leftlookupandpush(10346,t2_14,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghppw,retrieveres(114),retrieveres(115)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x9628
	pushlhs(t2_11,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghppw,retrieveres(114),retrieveres(115)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x13123
	leftlookupandpush(10345,t2_11,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghppw,retrieveres(114),retrieveres(115)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x7691
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(145),retrieveres(146),gcchw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x9422
	leftlookupandpush(10192,t2hat_11,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(145),retrieveres(146),gcchw},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[104]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x11347
	leftlookupandpush(9991,t2hat_13,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(145),retrieveres(146),gcchw},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[104]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x17338
	leftlookupandpush(10191,t2hat_3,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(145),retrieveres(146),gcchw},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[104]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,-1.0,0);
	//x21242
	pushlhs(t2_36,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(145),retrieveres(146),gcchw},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x7304
	pushlhs(t2_19,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(202),retrieveres(203),ghxpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[1]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x7774
	leftlookupandpush(10205,t2_19,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(202),retrieveres(203),ghxpc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x9204
	pushlhs(t2_21,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(202),retrieveres(203),ghxpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[1]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x13539
	leftlookupandpush(10056,t2_45,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(202),retrieveres(203),ghxpc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x15657
	leftlookupandpush(10206,t2_46,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(202),retrieveres(203),ghxpc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x9664
	leftlookupandpush(9684,t2_0,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(225),retrieveres(226),ghhpc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x11667
	leftlookupandpush(9226,t2_1,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(225),retrieveres(226),ghhpc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x13144
	pushlhs(t2_0,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(225),retrieveres(226),ghhpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[1]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x15084
	pushlhs(t2_1,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(225),retrieveres(226),ghhpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[1]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x19103
	pushlhs(t2_4,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(225),retrieveres(226),ghhpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[1]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x19814
	leftlookupandpush(10127,t2_12,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(225),retrieveres(226),ghhpc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	queueremoval(225);
	queueremoval(226);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x27011
	leftlookupandpush(8738,t3_5,transarray[23],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gpxuu,retrieveres(518),retrieveres(923)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s,s,x},6),NULL,(size_t []) {s,s,c,s,s,x},NULL,6,1.0,0);
	//x34285
	leftlookupandpush(10285,t2hat_17,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxuu,retrieveres(518),retrieveres(923)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[15]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x34448
	pushlhs(t2_4,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxuu,retrieveres(518),retrieveres(923)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x39272
	leftlookupandpush(10257,t2hat_5,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxuu,retrieveres(518),retrieveres(923)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {transarray[15],transarray[15],transarray[15]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x39612
	pushlhs(t2_40,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxuu,retrieveres(518),retrieveres(923)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,1.0,0);
	//x39657
	pushlhs(t2hat_0,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxuu,retrieveres(518),retrieveres(923)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	queueremoval(518);
	queueremoval(923);
	pushres(initializeanything((size_t []) {s,c,s,s,x,u},6),NULL,(size_t []) {s,c,s,s,x,u},NULL,6,1.0,0);
	//x27601
	leftlookupandpush(10168,t3_15,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(970),retrieveres(971),gxhwc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,s},6),NULL,(size_t []) {s,s,u,s,c,s},NULL,6,1.0,0);
	//x27832
	leftlookupandpush(10080,t2_23,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(970),retrieveres(971),gxhwc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x31327
	leftlookupandpush(10167,t3_27,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxhwc,retrieveres(970),retrieveres(971)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[104],transarray[104]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,c},6),permarray[3],(size_t []) {c,s,s,s,s,c},NULL,6,-1.0,0);
	//x31465
	leftlookupandpush(10081,t2_50,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhwc,retrieveres(970),retrieveres(971)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[104],transarray[104]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),permarray[5],(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x40065
	leftlookupandpush(10169,t3_21,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(970),retrieveres(971),gxhwc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,s},6),NULL,(size_t []) {s,c,s,s,c,s},NULL,6,-1.0,0);
	//x45525
	leftlookupandpush(10170,t3_12,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(970),retrieveres(971),gxhwc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3]},NULL,3),1,0,1);
	queueremoval(970);
	queueremoval(971);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,-1.0,0);
	//x27603
	leftlookupandpush(10330,t3_14,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(974),retrieveres(975),gxhuc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,s},6),NULL,(size_t []) {s,s,u,s,c,s},NULL,6,1.0,0);
	//x27834
	leftlookupandpush(10084,t2_22,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(974),retrieveres(975),gxhuc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x31329
	leftlookupandpush(10329,t3_26,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxhuc,retrieveres(974),retrieveres(975)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[104],transarray[104]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,c},6),permarray[3],(size_t []) {c,s,s,s,s,c},NULL,6,-1.0,0);
	//x31467
	leftlookupandpush(10085,t2_49,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhuc,retrieveres(974),retrieveres(975)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[104],transarray[104]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),permarray[5],(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x40067
	leftlookupandpush(10331,t3_20,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(974),retrieveres(975),gxhuc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,s},6),NULL,(size_t []) {s,c,s,s,c,s},NULL,6,-1.0,0);
	//x45527
	leftlookupandpush(10332,t3_11,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(974),retrieveres(975),gxhuc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3]},NULL,3),1,0,1);
	queueremoval(974);
	queueremoval(975);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x5251
	pushlhs(t2_46,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15),retrieveres(91),gcxhp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x9150
	pushlhs(t2_48,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15),retrieveres(91),gcxhp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x11341
	leftlookupandpush(10273,t2hat_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15),retrieveres(91),gcxhp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[104]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x17326
	leftlookupandpush(10213,t2hat_5,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15),retrieveres(91),gcxhp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[104]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x5257
	pushlhs(t2_19,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(26),retrieveres(98),ghxhp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x5868
	leftlookupandpush(10390,t2hat_5,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(26),retrieveres(98),ghxhp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[104]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x7771
	leftlookupandpush(10389,t2hat_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(26),retrieveres(98),ghxhp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[104]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x9162
	pushlhs(t2_21,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(26),retrieveres(98),ghxhp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x3574
	leftlookupandpush(10222,t2_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(64),retrieveres(160),gchhw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x7736
	leftlookupandpush(9987,t2_38,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(64),retrieveres(160),gchhw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x9609
	leftlookupandpush(10221,t2_41,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(64),retrieveres(160),gchhw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x17531
	leftlookupandpush(9989,t2_16,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(64),retrieveres(160),gchhw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x27191
	leftlookupandpush(8737,t3_6,transarray[23],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gpcuw,retrieveres(579),retrieveres(580)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s,s,c},6),NULL,(size_t []) {s,s,c,s,s,c},NULL,6,-1.0,0);
	//x34288
	leftlookupandpush(10355,t2hat_13,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcuw,retrieveres(579),retrieveres(580)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[15]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,-1.0,0);
	//x39285
	leftlookupandpush(10243,t2hat_1,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcuw,retrieveres(579),retrieveres(580)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[15]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x39948
	pushlhs(t2hat_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcuw,retrieveres(579),retrieveres(580)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,u},6),NULL,(size_t []) {s,c,s,s,c,u},NULL,6,-1.0,0);
	//x27194
	leftlookupandpush(10369,t3_5,transarray[23],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gpcuu,retrieveres(529),retrieveres(582)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s,s,c},6),NULL,(size_t []) {s,s,c,s,s,c},NULL,6,1.0,0);
	//x34632
	pushlhs(t2_4,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcuu,retrieveres(529),retrieveres(582)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x39288
	leftlookupandpush(10013,t2hat_0,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcuu,retrieveres(529),retrieveres(582)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[15]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x39857
	pushlhs(t2_40,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcuu,retrieveres(529),retrieveres(582)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,1.0,0);
	//x39949
	pushlhs(t2hat_0,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcuu,retrieveres(529),retrieveres(582)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	queueremoval(529);
	queueremoval(582);
	pushres(initializeanything((size_t []) {s,c,s,s,c,u},6),NULL,(size_t []) {s,c,s,s,c,u},NULL,6,1.0,0);
	//x26859
	pushlhs(t2hat_0,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(915),retrieveres(916),gahccp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x27851
	leftlookupandpush(8469,t2hat_0,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(915),retrieveres(916),gahccp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x30682
	pushlhs(arraytranspose(t3_0,transarray[107],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(915),retrieveres(916),gahccp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x31477
	leftlookupandpush(9851,t2hat_10,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahccp,retrieveres(915),retrieveres(916)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {transarray[15],transarray[106],transarray[106]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),permarray[5],(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x34338
	pushlhs(arraytranspose(t2hat_2,transarray[0],redarray[5]),1,1,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(915),retrieveres(916),gahccp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {nchoosek(u,2),c,s},3),permarray[2],(size_t []) {u,u,c,s},redarray[0],4,1.0,0);
	//x34932
	leftlookupandpush(10262,t3_0,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(915),retrieveres(916),gahccp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(915);
	queueremoval(916);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x27208
	leftlookupandpush(10383,t3_26,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(530),retrieveres(945),gxcuh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,c},6),NULL,(size_t []) {c,s,s,s,s,c},NULL,6,1.0,0);
	//x34653
	leftlookupandpush(10372,t2hat_5,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(530),retrieveres(945),gxcuh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x34791
	leftlookupandpush(10384,t2_49,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(530),retrieveres(945),gxcuh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,-1.0,0);
	//x39950
	leftlookupandpush(10307,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(530),retrieveres(945),gxcuh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,u},6),NULL,(size_t []) {c,s,s,s,c,u},NULL,6,-1.0,0);
	//x26774
	leftlookupandpush(10370,t2hat_17,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpu,retrieveres(490),retrieveres(491)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[15]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x27015
	leftlookupandpush(10263,t3_0,transarray[23],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpu,retrieveres(490),retrieveres(491)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s,s,x},6),NULL,(size_t []) {s,s,c,s,s,x},NULL,6,1.0,0);
	//x30989
	leftlookupandpush(10264,t3_18,transarray[23],redarray[3],2,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpu,retrieveres(490),retrieveres(491)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,x},5),permarray[1],(size_t []) {s,c,c,s,s,x},redarray[3],6,1.0,0);
	//x34420
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxpup,retrieveres(490),retrieveres(491)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,s,u,s},4),NULL,(size_t []) {u,s,u,s},NULL,4,1.0,0);
	//x39521
	leftlookupandpush(10265,t3_24,transarray[23],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpu,retrieveres(490),retrieveres(491)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s,s,x},6),NULL,(size_t []) {c,s,c,s,s,x},NULL,6,1.0,0);
	//x30751
	leftlookupandpush(10395,t2_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcwu,retrieveres(665),retrieveres(666)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x31226
	leftlookupandpush(10314,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gcpuw,retrieveres(665),retrieveres(666)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c,s,u},6),NULL,(size_t []) {s,c,s,c,s,u},NULL,6,1.0,0);
	//x34750
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpuw,retrieveres(665),retrieveres(666)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,c,s,u},6),NULL,(size_t []) {s,s,u,c,s,u},NULL,6,1.0,0);
	//x39827
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpuw,retrieveres(665),retrieveres(666)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c,s,u},6),NULL,(size_t []) {s,c,s,c,s,u},NULL,6,1.0,0);
	//x26806
	pushlhs(t2_10,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(859),retrieveres(860),ghcpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[1]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x27729
	leftlookupandpush(10290,t2_10,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(859),retrieveres(860),ghcpc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x39213
	leftlookupandpush(9297,t3_0,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(859),retrieveres(860),ghcpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[1]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x40220
	leftlookupandpush(10293,t2_37,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(859),retrieveres(860),ghcpc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x45629
	leftlookupandpush(9946,t3_0,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(859),retrieveres(860),ghcpc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x27600
	leftlookupandpush(10380,t3_12,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(968),retrieveres(969),gahxcw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x27833
	leftlookupandpush(10009,t2hat_8,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(968),retrieveres(969),gahxcw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x31326
	leftlookupandpush(10379,t3_21,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gahxcw,retrieveres(968),retrieveres(969)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[106],transarray[106]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,c},6),permarray[4],(size_t []) {s,c,s,s,s,c},NULL,6,-1.0,0);
	//x31466
	leftlookupandpush(10010,t2hat_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahxcw,retrieveres(968),retrieveres(969)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[106],transarray[106]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),permarray[5],(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x40066
	leftlookupandpush(10377,t3_27,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(968),retrieveres(969),gahxcw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,s},6),NULL,(size_t []) {c,s,s,s,c,s},NULL,6,-1.0,0);
	//x45526
	leftlookupandpush(10375,t3_15,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(968),retrieveres(969),gahxcw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(968);
	queueremoval(969);
	pushres(initializeanything((size_t []) {s,s,u,s,c,s},6),NULL,(size_t []) {s,s,u,s,c,s},NULL,6,-1.0,0);
	//x27198
	leftlookupandpush(10419,t3_0,transarray[23],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpu,retrieveres(554),retrieveres(591)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s,s,c},6),NULL,(size_t []) {s,s,c,s,s,c},NULL,6,1.0,0);
	//x31106
	leftlookupandpush(10420,t3_18,transarray[23],redarray[3],2,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpu,retrieveres(554),retrieveres(591)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,c},5),permarray[1],(size_t []) {s,c,c,s,s,c},redarray[3],6,1.0,0);
	//x39712
	leftlookupandpush(10422,t3_24,transarray[23],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpu,retrieveres(554),retrieveres(591)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s,s,c},6),NULL,(size_t []) {c,s,c,s,s,c},NULL,6,1.0,0);
	//x27602
	leftlookupandpush(10386,t3_11,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(972),retrieveres(973),gahxcu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x27835
	leftlookupandpush(10215,t2hat_7,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(972),retrieveres(973),gahxcu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x31328
	leftlookupandpush(10385,t3_20,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gahxcu,retrieveres(972),retrieveres(973)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[106],transarray[106]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,c},6),permarray[4],(size_t []) {s,c,s,s,s,c},NULL,6,1.0,0);
	//x31468
	leftlookupandpush(10418,t2hat_17,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahxcu,retrieveres(972),retrieveres(973)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[106],transarray[106]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),permarray[5],(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x40068
	leftlookupandpush(10414,t3_26,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(972),retrieveres(973),gahxcu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,s},6),NULL,(size_t []) {c,s,s,s,c,s},NULL,6,1.0,0);
	//x45528
	leftlookupandpush(10381,t3_14,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(972),retrieveres(973),gahxcu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(972);
	queueremoval(973);
	pushres(initializeanything((size_t []) {s,s,u,s,c,s},6),NULL,(size_t []) {s,s,u,s,c,s},NULL,6,1.0,0);
	//x26783
	leftlookupandpush(10400,t2hat_13,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpw,retrieveres(482),retrieveres(483)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[15]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,-1.0,0);
	//x27196
	leftlookupandpush(10277,t3_1,transarray[23],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpw,retrieveres(482),retrieveres(483)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s,s,c},6),NULL,(size_t []) {s,s,c,s,s,c},NULL,6,-1.0,0);
	//x31104
	leftlookupandpush(10279,t3_19,transarray[23],redarray[3],2,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpw,retrieveres(482),retrieveres(483)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,c},5),permarray[1],(size_t []) {s,c,c,s,s,c},redarray[3],6,-1.0,0);
	//x34577
	leftlookupandpush(10278,t3_3,transarray[23],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpw,retrieveres(482),retrieveres(483)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,u,s,c},6),NULL,(size_t []) {s,s,c,u,s,c},NULL,6,1.0,0);
	//x39710
	leftlookupandpush(10280,t3_25,transarray[23],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpw,retrieveres(482),retrieveres(483)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s,s,c},6),NULL,(size_t []) {c,s,c,s,s,c},NULL,6,-1.0,0);
	//x26548
	leftlookupandpush(10336,t3_2,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpu,retrieveres(371),retrieveres(372)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[15]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,s,s},6),NULL,(size_t []) {s,s,s,u,s,s},NULL,6,1.0,0);
	//x27199
	pushlhs(t3_0,3,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpu,retrieveres(371),retrieveres(372)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s,s,c},6),NULL,(size_t []) {s,s,c,s,s,c},NULL,6,-1.0,0);
	//x31107
	leftlookupandpush(10287,t3_18,transarray[26],redarray[3],2,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpu,retrieveres(371),retrieveres(372)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,c},5),permarray[1],(size_t []) {s,c,c,s,s,c},redarray[3],6,-1.0,0);
	//x39713
	pushlhs(t3_24,3,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpu,retrieveres(371),retrieveres(372)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	queueremoval(371);
	queueremoval(372);
	pushres(initializeanything((size_t []) {c,s,c,s,s,c},6),NULL,(size_t []) {c,s,c,s,s,c},NULL,6,-1.0,0);
	//x26851
	leftlookupandpush(9625,t2hat_2,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpu,retrieveres(776),retrieveres(777)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[15]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x27538
	pushlhs(t3_0,3,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpu,retrieveres(776),retrieveres(777)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s,s,s},6),NULL,(size_t []) {s,s,c,s,s,s},NULL,6,-1.0,0);
	//x30674
	leftlookupandpush(8633,t3_2,transarray[105],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpu,retrieveres(776),retrieveres(777)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[15]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,u,s,s},6),NULL,(size_t []) {s,c,s,u,s,s},NULL,6,1.0,0);
	//x31323
	leftlookupandpush(10454,t3_18,transarray[26],redarray[3],2,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpu,retrieveres(776),retrieveres(777)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,s},5),permarray[1],(size_t []) {s,c,c,s,s,s},redarray[3],6,-1.0,0);
	//x40059
	pushlhs(t3_24,3,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpu,retrieveres(776),retrieveres(777)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s,s,s},6),NULL,(size_t []) {c,s,c,s,s,s},NULL,6,-1.0,0);
	//x45517
	pushlhs(t3_5,3,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpu,retrieveres(776),retrieveres(777)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	queueremoval(776);
	queueremoval(777);
	pushres(initializeanything((size_t []) {s,s,c,u,s,s},6),NULL,(size_t []) {s,s,c,u,s,s},NULL,6,-1.0,0);
	//x26567
	leftlookupandpush(10410,t3_0,transarray[107],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(778),retrieveres(779),gahchp},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[14],transarray[14],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,s,s},6),NULL,(size_t []) {s,s,s,u,s,s},NULL,6,1.0,0);
	//x27845
	leftlookupandpush(10411,t2hat_10,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(778),retrieveres(779),gahchp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x34178
	pushlhs(arraytranspose(t3_2,transarray[107],redarray[4]),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(778),retrieveres(779),gahchp},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[14],transarray[14],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,nchoosek(u,2),s,s},5),permarray[6],(size_t []) {s,s,u,u,s,s},redarray[4],6,1.0,0);
	//x34927
	leftlookupandpush(9633,t3_18,transarray[105],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(778),retrieveres(779),gahchp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,u,s,s},6),NULL,(size_t []) {s,c,s,u,s,s},NULL,6,1.0,0);
	//x39091
	pushlhs(arraytranspose(t3_24,transarray[107],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(778),retrieveres(779),gahchp},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[14],transarray[14],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,u,s,s},6),NULL,(size_t []) {c,s,s,u,s,s},NULL,6,1.0,0);
	//x44470
	pushlhs(arraytranspose(t3_5,transarray[107],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(778),retrieveres(779),gahchp},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[14],transarray[14],NULL},NULL,3),1,0,1);
	queueremoval(778);
	queueremoval(779);
	pushres(initializeanything((size_t []) {s,u,s,u,s,s},6),NULL,(size_t []) {s,u,s,u,s,s},NULL,6,1.0,0);
	//x26803
	pushlhs(t2_21,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(816),retrieveres(817),gxhpc},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[4],transarray[4],transarray[5]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x27836
	leftlookupandpush(10088,t2_21,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(816),retrieveres(817),gxhpc},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x31469
	leftlookupandpush(10158,t2_48,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhpc,retrieveres(816),retrieveres(817)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {transarray[11],transarray[104],transarray[104]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),permarray[5],(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x45529
	leftlookupandpush(10021,t3_9,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(816),retrieveres(817),gxhpc},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x26543
	leftlookupandpush(10178,t3_3,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpw,retrieveres(369),retrieveres(370)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[15]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,s,s},6),NULL,(size_t []) {s,s,s,u,s,s},NULL,6,-1.0,0);
	//x26834
	leftlookupandpush(10447,t2hat_13,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpw,retrieveres(369),retrieveres(370)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[15]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,-1.0,0);
	//x27197
	pushlhs(t3_1,3,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpw,retrieveres(369),retrieveres(370)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s,s,c},6),NULL,(size_t []) {s,s,c,s,s,c},NULL,6,-1.0,0);
	//x31105
	leftlookupandpush(8458,t3_19,transarray[26],redarray[3],2,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpw,retrieveres(369),retrieveres(370)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,c},5),permarray[1],(size_t []) {s,c,c,s,s,c},redarray[3],6,-1.0,0);
	//x39711
	pushlhs(t3_25,3,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpw,retrieveres(369),retrieveres(370)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s,s,c},6),NULL,(size_t []) {c,s,c,s,s,c},NULL,6,-1.0,0);
	//x45048
	pushlhs(t3_6,3,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpw,retrieveres(369),retrieveres(370)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	queueremoval(369);
	queueremoval(370);
	pushres(initializeanything((size_t []) {s,s,c,u,s,c},6),NULL,(size_t []) {s,s,c,u,s,c},NULL,6,-1.0,0);
	//x26635
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4074),gxpph,retrieveres(1589)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[2],transarray[8],transarray[4]},NULL,3),0,0,1);
	queueremoval(4074);
	queueremoval(1589);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x26690
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4394),gxphu,retrieveres(1590)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[10],transarray[11],transarray[4]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x27041
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4394),gxphu,retrieveres(1590)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,transarray[4],transarray[2]},NULL,3),2,1,1);
	queueremoval(4394);
	queueremoval(1590);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x26619
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4266),gxpuh,retrieveres(1593)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[8],transarray[4]},NULL,3),0,0,1);
	queueremoval(4266);
	queueremoval(1593);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x5432
	pushlhs(t2_4,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxuu,retrieveres(1915),retrieveres(2297)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x7404
	pushlhs(t2_13,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxuu,retrieveres(1915),retrieveres(2297)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,1.0,0);
	//x7475
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxuu,retrieveres(1915),retrieveres(2297)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,x,u},4),NULL,(size_t []) {c,s,x,u},NULL,4,1.0,0);
	//x15229
	pushlhs(t2_40,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxuu,retrieveres(1915),retrieveres(2297)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,1.0,0);
	//x26509
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {guppw,retrieveres(4031),retrieveres(4032)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u,s,s},6),NULL,(size_t []) {s,s,s,u,s,s},NULL,6,1.0,0);
	//x26573
	leftlookupandpush(10424,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {guppw,retrieveres(4031),retrieveres(4032)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,u,s,s},6),NULL,(size_t []) {s,c,s,u,s,s},NULL,6,-1.0,0);
	//x39043
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {guppw,retrieveres(4031),retrieveres(4032)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,u,s,s},6),NULL,(size_t []) {s,c,s,u,s,s},NULL,6,1.0,0);
	//x39094
	pushlhs(t2_38,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {guppw,retrieveres(4031),retrieveres(4032)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),2,1,1);
	queueremoval(4031);
	queueremoval(4032);
	pushres(initializeanything((size_t []) {c,c,s,u,s,s},6),NULL,(size_t []) {c,c,s,u,s,s},NULL,6,-1.0,0);
	//x26510
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapupw,retrieveres(4033),retrieveres(4034)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s,u,s},6),NULL,(size_t []) {s,s,s,s,u,s},NULL,6,1.0,0);
	//x26574
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapupw,retrieveres(4033),retrieveres(4034)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,u,s},6),NULL,(size_t []) {s,c,s,s,u,s},NULL,6,1.0,0);
	//x39044
	leftlookupandpush(10487,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gapupw,retrieveres(4033),retrieveres(4034)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,u,s},6),NULL,(size_t []) {s,c,s,s,u,s},NULL,6,1.0,0);
	//x39095
	pushlhs(t2_38,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapupw,retrieveres(4033),retrieveres(4034)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	queueremoval(4033);
	pushres(initializeanything((size_t []) {c,c,s,s,u,s},6),NULL,(size_t []) {c,c,s,s,u,s},NULL,6,1.0,0);
	//x26520
	leftlookupandpush(10312,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4086),retrieveres(4087),gaxuhp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,u,s},6),NULL,(size_t []) {s,s,s,s,u,s},NULL,6,1.0,0);
	//x39053
	leftlookupandpush(10417,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4086),retrieveres(4087),gaxuhp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,u,s},6),NULL,(size_t []) {c,s,s,s,u,s},NULL,6,1.0,0);
	//x30904
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gaxpcp,retrieveres(4231),retrieveres(4232)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[2],transarray[2]},NULL,3),0,0,1);
	queueremoval(4231);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x30901
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4344),retrieveres(4345)},(double []) {1.0,1.0},(size_t *[]) {transarray[10],transarray[10]},NULL,2),0,0,1);
	queueremoval(4344);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,1.0,0);
	//x27239
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4396),gcphu,retrieveres(4398)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[2]},NULL,3),2,1,1);
	queueremoval(4396);
	queueremoval(4398);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x34260
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4462),retrieveres(4463),ghuph},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x34969
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4462),retrieveres(4463),guhhp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	queueremoval(4462);
	queueremoval(4463);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x26738
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcpcw,retrieveres(4472),retrieveres(4473)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,c,w},4),NULL,(size_t []) {s,s,c,w},NULL,4,1.0,0);
	//x27182
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpcw,retrieveres(4472),retrieveres(4473)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c,s,c},6),NULL,(size_t []) {s,s,s,c,s,c},NULL,6,-1.0,0);
	//x39848
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpcw,retrieveres(4472),retrieveres(4473)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),2,1,1);
	queueremoval(4472);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,-1.0,0);
	//x30883
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4505),retrieveres(4506)},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[2]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x31397
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4505),retrieveres(4506)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(4505);
	queueremoval(4506);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x30877
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {ghppc,retrieveres(4507),retrieveres(4508)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x31389
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphcp,retrieveres(4507),retrieveres(4508)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	queueremoval(4507);
	queueremoval(4508);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x27003
	pushlhs(t2_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxcu,retrieveres(4760),retrieveres(4761)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,c},6),NULL,(size_t []) {s,s,s,s,x,c},NULL,6,1.0,0);
	//x27293
	leftlookupandpush(10494,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4989),retrieveres(4990),gaxchu},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,c,u},6),NULL,(size_t []) {s,s,s,s,c,u},NULL,6,1.0,0);
	//x31157
	leftlookupandpush(10416,t2_49,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4989),retrieveres(4990),gacxhu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,-1.0,0);
	//x31190
	leftlookupandpush(10495,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4989),retrieveres(4990),gaxchu},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,u},6),NULL,(size_t []) {c,s,s,s,c,u},NULL,6,1.0,0);
	//x34722
	leftlookupandpush(10237,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4989),retrieveres(4990),gaxchu},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s,c,u},6),NULL,(size_t []) {s,u,s,s,c,u},NULL,6,1.0,0);
	//x45176
	leftlookupandpush(10234,t2_19,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4989),retrieveres(4990),gacxhu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x45254
	leftlookupandpush(10235,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4989),retrieveres(4990),gaxchu},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	queueremoval(4989);
	queueremoval(4990);
	pushres(initializeanything((size_t []) {s,s,u,s,c,u},6),NULL,(size_t []) {s,s,u,s,c,u},NULL,6,1.0,0);
	//x27519
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpcw,retrieveres(5163),retrieveres(5164)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),2,1,1);
	queueremoval(5163);
	pushres(initializeanything((size_t []) {s,s,s,s,s,c},6),NULL,(size_t []) {s,s,s,s,s,c},NULL,6,1.0,0);
	//x27658
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5202),retrieveres(5204),gxhhh},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[65],transarray[66]},NULL,3),2,1,1);
	queueremoval(5202);
	queueremoval(5204);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x27540
	leftlookupandpush(10509,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5206),retrieveres(5207),gxhhc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	queueremoval(5207);
	pushres(initializeanything((size_t []) {s,s,s,s,s,c},6),NULL,(size_t []) {s,s,s,s,s,c},NULL,6,1.0,0);
	//x27543
	leftlookupandpush(10517,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5208),retrieveres(5209),gaxhhc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	queueremoval(5208);
	pushres(initializeanything((size_t []) {s,s,s,s,s,c},6),NULL,(size_t []) {s,s,s,s,s,c},NULL,6,1.0,0);
	//x27607
	leftlookupandpush(10472,t3_3,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5294),retrieveres(5295),gahccw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x27847
	leftlookupandpush(10356,t2hat_3,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5294),retrieveres(5295),gahccw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x31332
	leftlookupandpush(10177,t3_19,transarray[20],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gahccw,retrieveres(5294),retrieveres(5295)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[106],transarray[106]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,c},6),permarray[4],(size_t []) {s,c,s,s,s,c},NULL,6,1.0,0);
	//x31473
	leftlookupandpush(10473,t2hat_13,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahccw,retrieveres(5294),retrieveres(5295)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[106],transarray[106]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),permarray[5],(size_t []) {c,u,s,c},NULL,4,-1.0,0);
	//x40075
	leftlookupandpush(10175,t3_25,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5294),retrieveres(5295),gahccw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,s},6),NULL,(size_t []) {c,s,s,s,c,s},NULL,6,-1.0,0);
	//x45538
	leftlookupandpush(10176,t3_6,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5294),retrieveres(5295),gahccw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(5295);
	pushres(initializeanything((size_t []) {s,s,u,s,c,s},6),NULL,(size_t []) {s,s,u,s,c,s},NULL,6,-1.0,0);
	//x27608
	leftlookupandpush(10524,t3_6,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5296),retrieveres(5297),gchwc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,s},6),NULL,(size_t []) {s,s,u,s,c,s},NULL,6,1.0,0);
	//x27846
	leftlookupandpush(10092,t2_14,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5296),retrieveres(5297),gchwc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x31333
	leftlookupandpush(10523,t3_25,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gchwc,retrieveres(5296),retrieveres(5297)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[104],transarray[104]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,c},6),permarray[3],(size_t []) {c,s,s,s,s,c},NULL,6,-1.0,0);
	//x31472
	leftlookupandpush(10244,t2_41,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchwc,retrieveres(5296),retrieveres(5297)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[104],transarray[104]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),permarray[5],(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x40074
	leftlookupandpush(10521,t3_19,transarray[20],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5296),retrieveres(5297),gchwc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,s},6),NULL,(size_t []) {s,c,s,s,c,s},NULL,6,1.0,0);
	//x45537
	leftlookupandpush(10519,t3_3,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5296),retrieveres(5297),gchwc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3]},NULL,3),1,0,1);
	queueremoval(5296);
	queueremoval(5297);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,-1.0,0);
	//x27610
	leftlookupandpush(10338,t3_5,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5300),retrieveres(5301),gchuc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,s},6),NULL,(size_t []) {s,s,u,s,c,s},NULL,6,1.0,0);
	//x27848
	leftlookupandpush(9832,t2_13,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5300),retrieveres(5301),gchuc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x31335
	leftlookupandpush(10337,t3_24,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gchuc,retrieveres(5300),retrieveres(5301)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[104],transarray[104]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,c},6),permarray[3],(size_t []) {c,s,s,s,s,c},NULL,6,-1.0,0);
	//x31474
	leftlookupandpush(9209,t2_40,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchuc,retrieveres(5300),retrieveres(5301)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[104],transarray[104]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),permarray[5],(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x40076
	leftlookupandpush(10334,t3_18,transarray[20],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5300),retrieveres(5301),gchuc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,s},6),NULL,(size_t []) {s,c,s,s,c,s},NULL,6,1.0,0);
	//x45539
	leftlookupandpush(10452,t3_2,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5300),retrieveres(5301),gchuc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[3]},NULL,3),1,0,1);
	queueremoval(5300);
	queueremoval(5301);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x31417
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5363),retrieveres(5364)},(double []) {1.0,1.0},(size_t *[]) {transarray[10],transarray[10]},NULL,2),0,0,1);
	queueremoval(5363);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,1.0,0);
	//x27071
	pushlhs(t2_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxpuu,retrieveres(935),retrieveres(936)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,x,s,u},6),NULL,(size_t []) {s,s,s,x,s,u},NULL,6,1.0,0);
	//x31047
	pushlhs(t2_10,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxpuu,retrieveres(935),retrieveres(936)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,x,s,u},6),NULL,(size_t []) {s,c,s,x,s,u},NULL,6,-1.0,0);
	//x39273
	leftlookupandpush(10339,t2_21,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxpuu,retrieveres(935),retrieveres(936)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,-1.0,0);
	//x39588
	leftlookupandpush(10304,t2_12,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gxpuu,retrieveres(935),retrieveres(936)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,x,s,u},6),NULL,(size_t []) {s,c,s,x,s,u},NULL,6,1.0,0);
	//x39621
	pushlhs(t2_40,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxpuu,retrieveres(935),retrieveres(936)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,c,x,s},4),NULL,(size_t []) {c,c,x,s},NULL,4,1.0,0);
	//x44623
	leftlookupandpush(10342,t2_49,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxpuu,retrieveres(935),retrieveres(936)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x44882
	pushlhs(t2_4,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxpuu,retrieveres(935),retrieveres(936)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),1,1,1);
	queueremoval(935);
	queueremoval(936);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,-1.0,0);
	//x27292
	pushlhs(t2_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpuu,retrieveres(533),retrieveres(957)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c,s,u},6),NULL,(size_t []) {s,s,s,c,s,u},NULL,6,1.0,0);
	//x31208
	pushlhs(t2_10,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpuu,retrieveres(533),retrieveres(957)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c,s,u},6),NULL,(size_t []) {s,c,s,c,s,u},NULL,6,1.0,0);
	//x39289
	leftlookupandpush(10226,t2_12,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcpuu,retrieveres(533),retrieveres(957)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[8],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x39808
	leftlookupandpush(10541,t2_12,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gcpuu,retrieveres(533),retrieveres(957)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c,s,u},6),NULL,(size_t []) {s,c,s,c,s,u},NULL,6,1.0,0);
	//x39872
	pushlhs(t2_40,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpuu,retrieveres(533),retrieveres(957)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,c,c,s},4),NULL,(size_t []) {c,c,c,s},NULL,4,1.0,0);
	//x45159
	pushlhs(t2_4,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpuu,retrieveres(533),retrieveres(957)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),1,1,1);
	queueremoval(533);
	queueremoval(957);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x2904
	leftlookupandpush(10423,t2_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcwp,retrieveres(86),retrieveres(87)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5245
	leftlookupandpush(10398,t2_16,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcwp,retrieveres(86),retrieveres(87)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x13037
	leftlookupandpush(10396,t2_38,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcwp,retrieveres(86),retrieveres(87)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x15010
	leftlookupandpush(10397,t2_41,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcwp,retrieveres(86),retrieveres(87)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x2907
	leftlookupandpush(10547,t2_12,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcup,retrieveres(10),retrieveres(89)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5248
	leftlookupandpush(10003,t2_13,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcup,retrieveres(10),retrieveres(89)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x13040
	leftlookupandpush(10002,t2_37,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcup,retrieveres(10),retrieveres(89)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x9411
	leftlookupandpush(10217,t2hat_15,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(51),retrieveres(150),gcxhu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[104]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,-1.0,0);
	//x11339
	leftlookupandpush(10444,t2hat_17,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(51),retrieveres(150),gcxhu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[104]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x11461
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(51),retrieveres(150),gxcuh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,s,c,u},4),NULL,(size_t []) {u,s,c,u},NULL,4,1.0,0);
	//x17324
	leftlookupandpush(10442,t2hat_7,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(51),retrieveres(150),gcxhu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[104]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x3575
	leftlookupandpush(10555,t2_12,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(65),retrieveres(66),gchhu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x7737
	leftlookupandpush(10557,t2_37,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(65),retrieveres(66),gchhu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x17532
	leftlookupandpush(10556,t2_13,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(65),retrieveres(66),gchhu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x3644
	leftlookupandpush(10401,t2hat_1,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(76),retrieveres(171),ghchw},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[15],transarray[15],transarray[104]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5880
	leftlookupandpush(10520,t2hat_3,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(76),retrieveres(171),ghchw},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[15],transarray[15],transarray[104]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x7777
	leftlookupandpush(10522,t2hat_13,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(76),retrieveres(171),ghchw},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[104]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x9648
	leftlookupandpush(10354,t2hat_11,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(76),retrieveres(171),ghchw},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[104]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x26518
	leftlookupandpush(10518,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4081),retrieveres(4082),gxuhp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,u,s},6),NULL,(size_t []) {s,s,s,s,u,s},NULL,6,1.0,0);
	//x26580
	leftlookupandpush(10511,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4081),retrieveres(4082),gxuhp},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,u,s},6),NULL,(size_t []) {c,s,s,s,u,s},NULL,6,1.0,0);
	//x30885
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxpcp,retrieveres(4346),retrieveres(4347)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x27002
	pushlhs(t2_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxpcu,retrieveres(4481),retrieveres(4759)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,x,s,c},6),NULL,(size_t []) {s,s,s,x,s,c},NULL,6,1.0,0);
	//x27609
	leftlookupandpush(10536,t3_2,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5298),retrieveres(5299),gahccu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x27849
	leftlookupandpush(9588,t2hat_2,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5298),retrieveres(5299),gahccu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x31334
	leftlookupandpush(10535,t3_18,transarray[20],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gahccu,retrieveres(5298),retrieveres(5299)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {transarray[15],transarray[106],transarray[106]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,c},6),permarray[4],(size_t []) {s,c,s,s,s,c},NULL,6,1.0,0);
	//x31475
	leftlookupandpush(9590,t2hat_12,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahccu,retrieveres(5298),retrieveres(5299)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {transarray[15],transarray[106],transarray[106]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),permarray[5],(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x31566
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5298),gahccu,retrieveres(5299)},(double []) {1.0,-1.0,0.5},(size_t *[]) {NULL,transarray[10],NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,c},4),permarray[2],(size_t []) {c,c,s,c},NULL,4,1.0,0);
	//x40077
	leftlookupandpush(10533,t3_24,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5298),retrieveres(5299),gahccu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,s},6),NULL,(size_t []) {c,s,s,s,c,s},NULL,6,1.0,0);
	//x45540
	leftlookupandpush(10531,t3_5,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5298),retrieveres(5299),gahccu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(5298);
	queueremoval(5299);
	pushres(initializeanything((size_t []) {s,s,u,s,c,s},6),NULL,(size_t []) {s,s,u,s,c,s},NULL,6,1.0,0);
	//x31403
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5365),retrieveres(5366),gxhch},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,s,s,c},4),NULL,(size_t []) {u,s,s,c},NULL,4,1.0,0);
	//x5252
	pushlhs(t2_48,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11),retrieveres(90),gxchp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[2]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x5573
	leftlookupandpush(10197,t2_18,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11),retrieveres(90),gxchp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x7511
	leftlookupandpush(10361,t2_45,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11),retrieveres(90),gxchp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x9149
	pushlhs(t2_46,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11),retrieveres(90),gxchp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[2]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x11295
	leftlookupandpush(10362,t2_46,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11),retrieveres(90),gxchp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x17268
	leftlookupandpush(10359,t2_19,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11),retrieveres(90),gxchp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x3556
	leftlookupandpush(10582,t2_18,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(20),retrieveres(97),gxhhp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5258
	pushlhs(t2_21,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(20),retrieveres(97),gxhhp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[2]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x7725
	leftlookupandpush(10583,t2_45,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(20),retrieveres(97),gxhhp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x9161
	pushlhs(t2_19,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(20),retrieveres(97),gxhhp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[2]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x9601
	leftlookupandpush(10585,t2_46,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(20),retrieveres(97),gxhhp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x17516
	leftlookupandpush(10586,t2_19,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(20),retrieveres(97),gxhhp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x27290
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpuw,retrieveres(581),retrieveres(956)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c,s,u},6),NULL,(size_t []) {s,s,s,c,s,u},NULL,6,1.0,0);
	//x31206
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpuw,retrieveres(581),retrieveres(956)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c,s,u},6),NULL,(size_t []) {s,c,s,c,s,u},NULL,6,-1.0,0);
	//x39286
	leftlookupandpush(10551,t2_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcpuw,retrieveres(581),retrieveres(956)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,-1.0,0);
	//x39806
	leftlookupandpush(10492,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gcpuw,retrieveres(581),retrieveres(956)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c,s,u},6),NULL,(size_t []) {s,c,s,c,s,u},NULL,6,1.0,0);
	//x44625
	leftlookupandpush(10554,t2_41,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcpuw,retrieveres(581),retrieveres(956)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x45251
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpuw,retrieveres(581),retrieveres(956)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,c,s,u},6),NULL,(size_t []) {s,s,u,c,s,u},NULL,6,1.0,0);
	//x2978
	leftlookupandpush(10565,t2hat_1,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpw,retrieveres(106),retrieveres(107)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[15]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5286
	leftlookupandpush(10566,t2hat_3,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpw,retrieveres(106),retrieveres(107)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[15]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x7294
	leftlookupandpush(10567,t2hat_13,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpw,retrieveres(106),retrieveres(107)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[15]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,-1.0,0);
	//x7504
	pushlhs(t2_11,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpw,retrieveres(106),retrieveres(107)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,-1.0,0);
	//x13110
	leftlookupandpush(10568,t2hat_11,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpw,retrieveres(106),retrieveres(107)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[15]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,-1.0,0);
	//x5572
	leftlookupandpush(10540,t2_21,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(43),retrieveres(149),gxchu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x7510
	leftlookupandpush(10341,t2_48,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(43),retrieveres(149),gxchu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x11294
	leftlookupandpush(10543,t2_49,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(43),retrieveres(149),gxchu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x11445
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(43),retrieveres(149),gxchu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,s,c,u},4),NULL,(size_t []) {u,s,c,u},NULL,4,-1.0,0);
	//x17267
	leftlookupandpush(10340,t2_22,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(43),retrieveres(149),gxchu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x3555
	leftlookupandpush(10604,t2_21,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(55),retrieveres(159),gxhhu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x7724
	leftlookupandpush(10605,t2_48,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(55),retrieveres(159),gxhhu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x9600
	leftlookupandpush(10606,t2_49,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(55),retrieveres(159),gxhhu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x11699
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(55),retrieveres(159),gxhhu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,s,s,u},4),NULL,(size_t []) {u,s,s,u},NULL,4,-1.0,0);
	//x17515
	leftlookupandpush(10608,t2_22,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(55),retrieveres(159),gxhhu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x27294
	leftlookupandpush(10569,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(534),retrieveres(958),gxchu},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,c,u},6),NULL,(size_t []) {s,s,s,s,c,u},NULL,6,1.0,0);
	//x34735
	leftlookupandpush(10514,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(534),retrieveres(958),gxchu},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,u},6),NULL,(size_t []) {s,s,u,s,c,u},NULL,6,1.0,0);
	//x39777
	leftlookupandpush(10611,t2_49,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(534),retrieveres(958),gcxuh},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x39810
	leftlookupandpush(10570,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(534),retrieveres(958),gxchu},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,u},6),NULL,(size_t []) {c,s,s,s,c,u},NULL,6,1.0,0);
	//x45180
	leftlookupandpush(10609,t2_21,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(534),retrieveres(958),gcxuh},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x45255
	leftlookupandpush(10512,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(534),retrieveres(958),gxchu},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s,c,u},6),NULL,(size_t []) {s,u,s,s,c,u},NULL,6,1.0,0);
	//x2966
	leftlookupandpush(10415,t2hat_5,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpu,retrieveres(30),retrieveres(103)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[15]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5278
	leftlookupandpush(10561,t2hat_7,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpu,retrieveres(30),retrieveres(103)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[15],transarray[15],transarray[15]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x7287
	leftlookupandpush(10559,t2hat_17,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpu,retrieveres(30),retrieveres(103)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[15],transarray[15],transarray[15]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x7407
	pushlhs(t2_10,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpu,retrieveres(30),retrieveres(103)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,1.0,0);
	//x13102
	leftlookupandpush(10558,t2hat_15,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpu,retrieveres(30),retrieveres(103)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[15]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x3626
	leftlookupandpush(10620,t2hat_5,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(73),retrieveres(170),ghxhu},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[15],transarray[15],transarray[104]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5866
	leftlookupandpush(10621,t2hat_7,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(73),retrieveres(170),ghxhu},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[104]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x7769
	leftlookupandpush(10622,t2hat_17,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(73),retrieveres(170),ghxhu},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[104]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x9637
	leftlookupandpush(10624,t2hat_15,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(73),retrieveres(170),ghxhu},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[15],transarray[15],transarray[104]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x11703
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(73),retrieveres(170),gxhuh},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,s,s,u},4),NULL,(size_t []) {u,s,s,u},NULL,4,1.0,0);
	//x26764
	pushlhs(t2_0,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(857),retrieveres(858),ghhpc},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[1]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x26810
	pushlhs(t2_1,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(857),retrieveres(858),ghhpc},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[1]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x27692
	leftlookupandpush(10363,t2_0,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(857),retrieveres(858),ghhpc},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x27736
	leftlookupandpush(10364,t2_1,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(857),retrieveres(858),ghhpc},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x30884
	pushlhs(t2_0,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(857),retrieveres(858)},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x31399
	leftlookupandpush(10632,t2_0,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(857),retrieveres(858)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x40226
	leftlookupandpush(10368,t2_12,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(857),retrieveres(858),ghhpc},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x44707
	pushlhs(t2_4,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(857),retrieveres(858),ghhpc},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[1]},NULL,3),1,0,1);
	queueremoval(857);
	queueremoval(858);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x27203
	leftlookupandpush(9343,t3_28,transarray[22],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(454),retrieveres(672),gxchu},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,c},6),NULL,(size_t []) {s,c,s,s,s,c},NULL,6,1.0,0);
	//x31230
	leftlookupandpush(10617,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(454),retrieveres(672),gxchu},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,u},6),NULL,(size_t []) {c,s,s,s,c,u},NULL,6,1.0,0);
	//x34648
	leftlookupandpush(10618,t2_21,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(454),retrieveres(672),gxchu},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x34752
	leftlookupandpush(10619,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(454),retrieveres(672),gxchu},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s,c,u},6),NULL,(size_t []) {s,u,s,s,c,u},NULL,6,1.0,0);
	//x45272
	leftlookupandpush(10615,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(454),retrieveres(672),gxchu},(double []) {1.0,-1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,u},6),NULL,(size_t []) {s,s,u,s,c,u},NULL,6,1.0,0);
	//x45303
	leftlookupandpush(10616,t2_49,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(454),retrieveres(672),gxchu},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x26565
	pushlhs(arraytranspose(t3_9,transarray[107],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(408),retrieveres(409),gahxhp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,s,s},6),NULL,(size_t []) {s,s,s,u,s,s},NULL,6,1.0,0);
	//x27599
	leftlookupandpush(9710,t3_20,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(408),retrieveres(409),gahxhp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,u,s,s},6),NULL,(size_t []) {s,c,s,u,s,s},NULL,6,1.0,0);
	//x27831
	leftlookupandpush(10393,t2hat_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(408),retrieveres(409),gahxhp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x27875
	leftlookupandpush(8602,t2hat_15,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(408),retrieveres(409),gaxhhp},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {c,s,u,s,s,s},6),NULL,(size_t []) {c,s,u,s,s,s},NULL,6,1.0,0);
	//x34176
	pushlhs(arraytranspose(t3_11,transarray[107],redarray[4]),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(408),retrieveres(409),gahxhp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,nchoosek(u,2),s,s},5),permarray[6],(size_t []) {s,s,u,u,s,s},redarray[4],6,1.0,0);
	//x35047
	leftlookupandpush(9276,t2hat_17,transarray[3],redarray[2],1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(408),retrieveres(409),gaxhhp},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {c,nchoosek(u,2),s,s,s},5),permarray[1],(size_t []) {c,u,u,s,s,s},redarray[3],6,1.0,0);
	//x39089
	pushlhs(arraytranspose(t3_26,transarray[107],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(408),retrieveres(409),gahxhp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,u,s,s},6),NULL,(size_t []) {c,s,s,u,s,s},NULL,6,1.0,0);
	//x44468
	pushlhs(arraytranspose(t3_14,transarray[107],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(408),retrieveres(409),gahxhp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],NULL},NULL,3),1,0,1);
	queueremoval(408);
	queueremoval(409);
	pushres(initializeanything((size_t []) {s,u,s,u,s,s},6),NULL,(size_t []) {s,u,s,u,s,s},NULL,6,1.0,0);
	//x26605
	leftlookupandpush(10136,t3_3,transarray[20],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpw,retrieveres(774),retrieveres(775)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[15]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,u,s,s},6),NULL,(size_t []) {s,c,s,u,s,s},NULL,6,-1.0,0);
	//x26847
	leftlookupandpush(10276,t2hat_3,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpw,retrieveres(774),retrieveres(775)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[15],transarray[15]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,-1.0,0);
	//x27536
	pushlhs(t3_1,3,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpw,retrieveres(774),retrieveres(775)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s,s,s},6),NULL,(size_t []) {s,s,c,s,s,s},NULL,6,-1.0,0);
	//x27871
	pushlhs(t2hat_3,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpw,retrieveres(774),retrieveres(775)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s,s,s},6),NULL,(size_t []) {s,c,u,s,s,s},NULL,6,1.0,0);
	//x31321
	leftlookupandpush(10475,t3_19,transarray[26],redarray[3],2,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpw,retrieveres(774),retrieveres(775)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,s},5),permarray[1],(size_t []) {s,c,c,s,s,s},redarray[3],6,-1.0,0);
	//x31485
	leftlookupandpush(9652,t2hat_13,transarray[0],redarray[0],1,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpw,retrieveres(774),retrieveres(775)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {nchoosek(c,2),u,s,s,s},5),permarray[0],(size_t []) {c,c,u,s,s,s},redarray[1],6,1.0,0);
	//x40057
	pushlhs(t3_25,3,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpw,retrieveres(774),retrieveres(775)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s,s,s},6),NULL,(size_t []) {c,s,c,s,s,s},NULL,6,-1.0,0);
	//x45515
	pushlhs(t3_6,3,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpw,retrieveres(774),retrieveres(775)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	queueremoval(774);
	queueremoval(775);
	pushres(initializeanything((size_t []) {s,s,c,u,s,s},6),NULL,(size_t []) {s,s,c,u,s,s},NULL,6,-1.0,0);
	//x3576
	leftlookupandpush(10255,t2_9,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(21),retrieveres(22),gchhp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x26679
	leftlookupandpush(10271,t3_9,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(509),retrieveres(510),ghxpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[1]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x26802
	pushlhs(t2_19,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(509),retrieveres(510),ghxpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[1]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x27644
	leftlookupandpush(10022,t3_9,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(509),retrieveres(510),ghxpc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x27718
	leftlookupandpush(10592,t2_19,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(509),retrieveres(510),ghxpc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x27747
	leftlookupandpush(10642,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(509),retrieveres(510),gxhcp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,c,s,s},6),NULL,(size_t []) {s,s,u,c,s,s},NULL,6,-1.0,0);
	//x30840
	leftlookupandpush(10272,t3_20,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghxpc,retrieveres(509),retrieveres(510)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,u,s,c},6),permarray[3],(size_t []) {c,s,s,u,s,c},NULL,6,1.0,0);
	//x31372
	leftlookupandpush(10023,t3_20,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghxpc,retrieveres(509),retrieveres(510)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[106],transarray[106]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,u,s,c},6),permarray[4],(size_t []) {s,c,s,u,s,c},NULL,6,1.0,0);
	//x34237
	leftlookupandpush(10274,t3_11,transarray[16],redarray[4],2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(509),retrieveres(510),ghxpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[1]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,nchoosek(u,2),c,s},5),permarray[6],(size_t []) {s,s,u,u,c,s},redarray[4],6,1.0,0);
	//x34949
	leftlookupandpush(10024,t3_11,transarray[19],redarray[4],2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(509),retrieveres(510),ghxpc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,nchoosek(u,2),c,s},5),permarray[6],(size_t []) {s,s,u,u,c,s},redarray[4],6,1.0,0);
	//x40134
	leftlookupandpush(10025,t3_26,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(509),retrieveres(510),ghxpc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,u,c,s},6),NULL,(size_t []) {c,s,s,u,c,s},NULL,6,1.0,0);
	//x40210
	leftlookupandpush(10591,t2_46,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(509),retrieveres(510),ghxpc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x40233
	leftlookupandpush(8697,t2_46,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(509),retrieveres(510),gxhcp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {c,s,u,c,s,s},6),NULL,(size_t []) {c,s,u,c,s,s},NULL,6,-1.0,0);
	//x44551
	leftlookupandpush(10275,t3_14,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(509),retrieveres(510),ghxpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[1]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,u,c,s},6),NULL,(size_t []) {s,u,s,u,c,s},NULL,6,1.0,0);
	//x45697
	leftlookupandpush(8439,t2_22,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(509),retrieveres(510),gxhcp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,u,u,c,s,s},6),NULL,(size_t []) {s,u,u,c,s,s},NULL,6,-1.0,0);
	//x26610
	leftlookupandpush(10644,t3_9,transarray[107],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(433),retrieveres(434),gahxcp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x26856
	pushlhs(t2hat_5,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(433),retrieveres(434),gahxcp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x27604
	leftlookupandpush(10471,t3_9,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(433),retrieveres(434),gahxcp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x27837
	leftlookupandpush(10392,t2hat_5,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(433),retrieveres(434),gahxcp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x27876
	leftlookupandpush(10258,t2hat_5,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(433),retrieveres(434),gaxhcp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,c,s,s},6),NULL,(size_t []) {s,s,u,c,s,s},NULL,6,-1.0,0);
	//x31354
	leftlookupandpush(10645,t3_20,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gahxcp,retrieveres(433),retrieveres(434)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[106],transarray[106]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,u,s,c},6),permarray[4],(size_t []) {s,c,s,u,s,c},NULL,6,1.0,0);
	//x31470
	leftlookupandpush(10646,t2hat_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahxcp,retrieveres(433),retrieveres(434)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[106],transarray[106]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),permarray[5],(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x31489
	leftlookupandpush(10647,t2hat_15,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gaxhcp,retrieveres(433),retrieveres(434)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {c,s,u,s,c,s},6),permarray[7],(size_t []) {c,s,u,s,c,s},NULL,6,-1.0,0);
	//x34197
	leftlookupandpush(10648,t3_11,transarray[107],redarray[4],2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(433),retrieveres(434),gahxcp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,nchoosek(u,2),c,s},5),permarray[6],(size_t []) {s,s,u,u,c,s},redarray[4],6,1.0,0);
	//x34337
	pushlhs(arraytranspose(t2hat_7,transarray[0],redarray[5]),1,1,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(433),retrieveres(434),gahxcp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {nchoosek(u,2),c,s},3),permarray[2],(size_t []) {u,u,c,s},redarray[0],4,1.0,0);
	//x35048
	leftlookupandpush(8451,t2hat_7,transarray[3],redarray[2],1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(433),retrieveres(434),gaxhcp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,nchoosek(u,2),c,s,s},5),permarray[1],(size_t []) {s,u,u,c,s,s},redarray[3],6,-1.0,0);
	//x39121
	leftlookupandpush(10650,t3_26,transarray[107],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(433),retrieveres(434),gahxcp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,u,c,s},6),NULL,(size_t []) {c,s,s,u,c,s},NULL,6,1.0,0);
	//x40107
	leftlookupandpush(9347,t3_26,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(433),retrieveres(434),gahxcp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,u,c,s},6),NULL,(size_t []) {c,s,s,u,c,s},NULL,6,1.0,0);
	//x44499
	leftlookupandpush(10651,t3_14,transarray[107],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(433),retrieveres(434),gahxcp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,u,c,s},6),NULL,(size_t []) {s,u,s,u,c,s},NULL,6,1.0,0);
	//x13585
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(267),2,1,0);
	queueremoval(267);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x21220
	leftlookupandpush(10004,t2_24,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(269)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(269);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,-1.0,0);
	//x17226
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(313)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(313);
	pushres(initializeanything((size_t []) {u,s,x,s},4),NULL,(size_t []) {u,s,x,s},NULL,4,1.0,0);
	//x30669
	leftlookupandpush(10635,t2_0,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(430)},(double []) {1.0},(size_t *[]) {transarray[38]},NULL,1),1,0,1);
	queueremoval(430);
	pushres(initializeanything((size_t []) {s,s,c,u,s,s},6),NULL,(size_t []) {s,s,c,u,s,s},NULL,6,1.0,0);
	//x34934
	leftlookupandpush(8830,t2_0,transarray[14],NULL,1,0);
	pushrhs(retrieveres(435),3,1,0);
	queueremoval(435);
	pushres(initializeanything((size_t []) {s,s,s,c,u,s},6),NULL,(size_t []) {s,s,s,c,u,s},NULL,6,1.0,0);
	//x27159
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(601)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(601);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,1.0,0);
	//x45011
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(602)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(602);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,1.0,0);
	//x45415
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(603)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(603);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x45417
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(604)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(604);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x45423
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(605)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(605);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x27030
	leftlookupandpush(10529,t3_19,transarray[20],NULL,3,0);
	pushrhs(retrieveres(618),1,1,0);
	queueremoval(618);
	pushres(initializeanything((size_t []) {s,c,s,s,s,x},6),NULL,(size_t []) {s,c,s,s,s,x},NULL,6,1.0,0);
	//x35063
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(869)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(869);
	pushres(initializeanything((size_t []) {u,s,s,w},4),NULL,(size_t []) {u,s,s,w},NULL,4,1.0,0);
	//x26568
	pushlhs(t2_0,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(880)},(double []) {1.0},(size_t *[]) {transarray[47]},NULL,1),1,0,1);
	queueremoval(880);
	pushres(initializeanything((size_t []) {s,s,s,s,u,s},6),NULL,(size_t []) {s,s,s,s,u,s},NULL,6,1.0,0);
	//x27186
	pushlhs(t2_0,1,0,0);
	pushrhs(retrieveres(943),3,1,0);
	queueremoval(943);
	pushres(initializeanything((size_t []) {s,s,c,s,s,c},6),NULL,(size_t []) {s,s,c,s,s,c},NULL,6,1.0,0);
	//x27525
	pushlhs(t2_0,1,0,0);
	pushrhs(retrieveres(965),3,1,0);
	queueremoval(965);
	pushres(initializeanything((size_t []) {s,s,c,s,s,s},6),NULL,(size_t []) {s,s,c,s,s,s},NULL,6,1.0,0);
	//x30979
	leftlookupandpush(10657,t2hat_13,transarray[0],redarray[0],0,0);
	pushrhs(retrieveres(999),3,1,0);
	queueremoval(999);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,s,x},5),permarray[0],(size_t []) {c,c,s,s,s,x},redarray[1],6,1.0,0);
	//x31182
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1004)},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),0,0,1);
	queueremoval(1004);
	pushres(initializeanything((size_t []) {c,s,s,s,c,w},6),NULL,(size_t []) {c,s,s,s,c,w},NULL,6,2.0,0);
	//x34334
	leftlookupandpush(9840,t2_13,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghuup,retrieveres(1058)},(double []) {-1.0,1.0},(size_t *[]) {transarray[11],transarray[15]},NULL,2),1,0,1);
	queueremoval(1058);
	pushres(initializeanything((size_t []) {c,u,u,s},4),permarray[12],(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x34996
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1071)},(double []) {1.0},(size_t *[]) {NULL},redarray[3],1),3,1,1);
	queueremoval(1071);
	pushres(initializeanything((size_t []) {s,c,nchoosek(u,2),s,s},5),permarray[6],(size_t []) {s,c,u,u,s,s},redarray[4],6,1.0,0);
	//x34549
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1075)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(1075);
	pushres(initializeanything((size_t []) {u,c,x,s},4),NULL,(size_t []) {u,c,x,s},NULL,4,1.0,0);
	//x34252
	leftlookupandpush(10693,t2_0,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1080)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(1080);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x34496
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1083)},(double []) {1.0},(size_t *[]) {transarray[12]},NULL,1),0,0,1);
	queueremoval(1083);
	pushres(initializeanything((size_t []) {u,s,s,s,x,w},6),NULL,(size_t []) {u,s,s,s,x,w},NULL,6,-2.0,0);
	//x34510
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1085)},(double []) {1.0},(size_t *[]) {transarray[12]},NULL,1),0,0,1);
	queueremoval(1085);
	pushres(initializeanything((size_t []) {u,s,s,s,x,u},6),NULL,(size_t []) {u,s,s,s,x,u},NULL,6,2.0,0);
	//x34610
	leftlookupandpush(10709,t2_0,transarray[14],NULL,1,0);
	pushrhs(retrieveres(1089),3,1,0);
	queueremoval(1089);
	pushres(initializeanything((size_t []) {s,s,s,c,u,c},6),NULL,(size_t []) {s,s,s,c,u,c},NULL,6,1.0,0);
	//x34335
	leftlookupandpush(10456,t2hat_2,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauhpu,retrieveres(1113)},(double []) {-1.0,1.0},(size_t *[]) {transarray[15],transarray[15]},NULL,2),1,0,1);
	queueremoval(1113);
	pushres(initializeanything((size_t []) {c,u,u,s},4),permarray[12],(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x40178
	pushlhs(t2_41,1,0,0);
	pushrhs(retrieveres(1151),1,1,0);
	queueremoval(1151);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x40180
	pushlhs(t2_41,1,0,0);
	pushrhs(retrieveres(1152),1,1,0);
	queueremoval(1152);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x39791
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1166)},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),0,0,1);
	queueremoval(1166);
	pushres(initializeanything((size_t []) {c,s,s,s,c,w},6),NULL,(size_t []) {c,s,s,s,c,w},NULL,6,1.0,0);
	//x39699
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1167)},(double []) {1.0},(size_t *[]) {transarray[108]},NULL,1),3,1,1);
	queueremoval(1167);
	pushres(initializeanything((size_t []) {c,c,s,s,s,c},6),NULL,(size_t []) {c,c,s,s,s,c},NULL,6,1.0,0);
	//x39701
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1168)},(double []) {1.0},(size_t *[]) {transarray[108]},NULL,1),3,1,1);
	queueremoval(1168);
	pushres(initializeanything((size_t []) {c,c,s,s,s,c},6),NULL,(size_t []) {c,c,s,s,s,c},NULL,6,1.0,0);
	//x39700
	pushlhs(t2_41,1,0,0);
	pushrhs(retrieveres(1177),3,1,0);
	queueremoval(1177);
	pushres(initializeanything((size_t []) {c,c,s,s,s,c},6),NULL,(size_t []) {c,c,s,s,s,c},NULL,6,1.0,0);
	//x39702
	pushlhs(t2_41,1,0,0);
	pushrhs(retrieveres(1178),3,1,0);
	queueremoval(1178);
	pushres(initializeanything((size_t []) {c,c,s,s,s,c},6),NULL,(size_t []) {c,c,s,s,s,c},NULL,6,1.0,0);
	//x40041
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1196)},(double []) {1.0},(size_t *[]) {transarray[108]},NULL,1),3,1,1);
	queueremoval(1196);
	pushres(initializeanything((size_t []) {c,c,s,s,s,s},6),NULL,(size_t []) {c,c,s,s,s,s},NULL,6,1.0,0);
	//x40043
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1197)},(double []) {1.0},(size_t *[]) {transarray[108]},NULL,1),3,1,1);
	queueremoval(1197);
	pushres(initializeanything((size_t []) {c,c,s,s,s,s},6),NULL,(size_t []) {c,c,s,s,s,s},NULL,6,1.0,0);
	//x40042
	pushlhs(t2_41,1,0,0);
	pushrhs(retrieveres(1209),3,1,0);
	queueremoval(1209);
	pushres(initializeanything((size_t []) {c,c,s,s,s,s},6),NULL,(size_t []) {c,c,s,s,s,s},NULL,6,1.0,0);
	//x40044
	pushlhs(t2_41,1,0,0);
	pushrhs(retrieveres(1210),3,1,0);
	queueremoval(1210);
	pushres(initializeanything((size_t []) {c,c,s,s,s,s},6),NULL,(size_t []) {c,c,s,s,s,s},NULL,6,1.0,0);
	//x40269
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(1219),2,1,0);
	queueremoval(1219);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x44459
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1244)},(double []) {1.0},(size_t *[]) {transarray[38]},NULL,1),1,0,1);
	queueremoval(1244);
	pushres(initializeanything((size_t []) {u,u,s,s,s,s},6),NULL,(size_t []) {u,u,s,s,s,s},NULL,6,1.0,0);
	//x44461
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1245)},(double []) {1.0},(size_t *[]) {transarray[38]},NULL,1),1,0,1);
	queueremoval(1245);
	pushres(initializeanything((size_t []) {u,u,s,s,s,s},6),NULL,(size_t []) {u,u,s,s,s,s},NULL,6,1.0,0);
	//x44460
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1250)},(double []) {1.0},(size_t *[]) {transarray[47]},NULL,1),1,0,1);
	queueremoval(1250);
	pushres(initializeanything((size_t []) {u,u,s,s,s,s},6),NULL,(size_t []) {u,u,s,s,s,s},NULL,6,1.0,0);
	//x44462
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1251)},(double []) {1.0},(size_t *[]) {transarray[47]},NULL,1),1,0,1);
	queueremoval(1251);
	pushres(initializeanything((size_t []) {u,u,s,s,s,s},6),NULL,(size_t []) {u,u,s,s,s,s},NULL,6,1.0,0);
	//x44466
	leftlookupandpush(10692,t2_0,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1253)},(double []) {1.0},(size_t *[]) {transarray[38]},NULL,1),1,0,1);
	queueremoval(1253);
	pushres(initializeanything((size_t []) {s,s,s,u,u,s},6),NULL,(size_t []) {s,s,s,u,u,s},NULL,6,1.0,0);
	//x44511
	leftlookupandpush(10730,t2_0,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guhpu,retrieveres(1260)},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[14]},NULL,2),1,0,1);
	queueremoval(1260);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x45782
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {guhup,retrieveres(1264)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(1264);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x44928
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1268)},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),0,0,1);
	queueremoval(1268);
	pushres(initializeanything((size_t []) {u,s,s,s,x,w},6),NULL,(size_t []) {u,s,s,s,x,w},NULL,6,-1.0,0);
	//x44947
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1270)},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),0,0,1);
	queueremoval(1270);
	pushres(initializeanything((size_t []) {u,s,s,s,x,u},6),NULL,(size_t []) {u,s,s,s,x,u},NULL,6,1.0,0);
	//x44492
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1272)},(double []) {1.0},(size_t *[]) {transarray[38]},NULL,1),1,0,1);
	queueremoval(1272);
	pushres(initializeanything((size_t []) {u,u,s,c,s,s},6),NULL,(size_t []) {u,u,s,c,s,s},NULL,6,1.0,0);
	//x44494
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1273)},(double []) {1.0},(size_t *[]) {transarray[38]},NULL,1),1,0,1);
	queueremoval(1273);
	pushres(initializeanything((size_t []) {u,u,s,c,s,s},6),NULL,(size_t []) {u,u,s,c,s,s},NULL,6,1.0,0);
	//x44545
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1275)},(double []) {1.0},(size_t *[]) {transarray[47]},NULL,1),1,0,1);
	queueremoval(1275);
	pushres(initializeanything((size_t []) {u,u,s,c,s,s},6),NULL,(size_t []) {u,u,s,c,s,s},NULL,6,1.0,0);
	//x44547
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1276)},(double []) {1.0},(size_t *[]) {transarray[47]},NULL,1),1,0,1);
	queueremoval(1276);
	pushres(initializeanything((size_t []) {u,u,s,c,s,s},6),NULL,(size_t []) {u,u,s,c,s,s},NULL,6,1.0,0);
	//x44493
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1291)},(double []) {1.0},(size_t *[]) {transarray[47]},NULL,1),1,0,1);
	queueremoval(1291);
	pushres(initializeanything((size_t []) {u,u,s,c,s,s},6),NULL,(size_t []) {u,u,s,c,s,s},NULL,6,1.0,0);
	//x44495
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1292)},(double []) {1.0},(size_t *[]) {transarray[47]},NULL,1),1,0,1);
	queueremoval(1292);
	pushres(initializeanything((size_t []) {u,u,s,c,s,s},6),NULL,(size_t []) {u,u,s,c,s,s},NULL,6,1.0,0);
	//x44546
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1296)},(double []) {1.0},(size_t *[]) {transarray[38]},NULL,1),1,0,1);
	queueremoval(1296);
	pushres(initializeanything((size_t []) {u,u,s,c,s,s},6),NULL,(size_t []) {u,u,s,c,s,s},NULL,6,1.0,0);
	//x44548
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1297)},(double []) {1.0},(size_t *[]) {transarray[38]},NULL,1),1,0,1);
	queueremoval(1297);
	pushres(initializeanything((size_t []) {u,u,s,c,s,s},6),NULL,(size_t []) {u,u,s,c,s,s},NULL,6,1.0,0);
	//x45132
	leftlookupandpush(10731,t2_0,transarray[8],NULL,1,0);
	pushrhs(retrieveres(1304),3,1,0);
	queueremoval(1304);
	pushres(initializeanything((size_t []) {s,s,s,c,u,c},6),NULL,(size_t []) {s,s,s,c,u,c},NULL,6,1.0,0);
	//x45009
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(363)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(363);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,-1.0,0);
	//x45421
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(395)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(395);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,-1.0,0);
	//x26563
	leftlookupandpush(10743,t2_0,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(401)},(double []) {1.0},(size_t *[]) {transarray[38]},NULL,1),1,0,1);
	queueremoval(401);
	pushres(initializeanything((size_t []) {s,s,s,u,s,s},6),NULL,(size_t []) {s,s,s,u,s,s},NULL,6,1.0,0);
	//x44980
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(493)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(493);
	pushres(initializeanything((size_t []) {u,s,x,s},4),NULL,(size_t []) {u,s,x,s},NULL,4,1.0,0);
	//x30712
	leftlookupandpush(10349,t2_2,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(745)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(745);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,-1.0,0);
	//x45004
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(994)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(994);
	pushres(initializeanything((size_t []) {u,c,x,s},4),NULL,(size_t []) {u,c,x,s},NULL,4,1.0,0);
	//x34332
	leftlookupandpush(10118,t2_16,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghuwp,retrieveres(1070)},(double []) {-1.0,1.0},(size_t *[]) {transarray[11],transarray[15]},NULL,2),1,0,1);
	queueremoval(1070);
	pushres(initializeanything((size_t []) {c,u,u,s},4),permarray[12],(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x44456
	leftlookupandpush(10431,t3_0,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gucpp,retrieveres(1239)},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[14]},NULL,2),1,0,1);
	queueremoval(1239);
	pushres(initializeanything((size_t []) {s,s,s,u,u,s},6),NULL,(size_t []) {s,s,s,u,u,s},NULL,6,1.0,0);
	//x44497
	leftlookupandpush(10239,t3_7,transarray[21],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {guhwp,retrieveres(1254)},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[14]},NULL,2),1,0,1);
	queueremoval(1254);
	pushres(initializeanything((size_t []) {s,c,s,u,u,s},6),NULL,(size_t []) {s,c,s,u,u,s},NULL,6,-1.0,0);
	//x44523
	leftlookupandpush(10746,t2_0,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guhpp,retrieveres(1261)},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[14]},NULL,2),1,0,1);
	queueremoval(1261);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x34459
	leftlookupandpush(10587,t2_18,transarray[8],NULL,1,0);
	pushrhs(retrieveres(352),1,1,0);
	queueremoval(352);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,-1.0,0);
	//x39739
	leftlookupandpush(9349,t3_25,transarray[20],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(716)},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	queueremoval(716);
	pushres(initializeanything((size_t []) {c,c,s,s,s,c},6),NULL,(size_t []) {c,c,s,s,s,c},NULL,6,1.0,0);
	//x39741
	leftlookupandpush(10755,t3_25,transarray[20],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(717)},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	queueremoval(717);
	pushres(initializeanything((size_t []) {c,c,s,s,s,c},6),NULL,(size_t []) {c,c,s,s,s,c},NULL,6,1.0,0);
	//x39747
	leftlookupandpush(9326,t3_24,transarray[20],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(719)},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	queueremoval(719);
	pushres(initializeanything((size_t []) {c,c,s,s,s,c},6),NULL,(size_t []) {c,c,s,s,s,c},NULL,6,1.0,0);
	//x39745
	leftlookupandpush(10757,t3_24,transarray[20],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(718)},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	queueremoval(718);
	pushres(initializeanything((size_t []) {c,c,s,s,s,c},6),NULL,(size_t []) {c,c,s,s,s,c},NULL,6,1.0,0);
	//x2956
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1788),gxpuh},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[8]},NULL,2),0,0,1);
	queueremoval(1788);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x2960
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1792),gxpph},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[8]},NULL,2),0,0,1);
	queueremoval(1792);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3320
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2016),gxxhu},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(2016);
	pushres(initializeanything((size_t []) {s,s,x,x},4),NULL,(size_t []) {s,s,x,x},NULL,4,1.0,0);
	//x5453
	leftlookupandpush(10316,t2_11,transarray[11],NULL,1,0);
	pushrhs(retrieveres(2411),1,1,0);
	queueremoval(2411);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x5464
	leftlookupandpush(10061,t2_2,transarray[11],NULL,1,0);
	pushrhs(retrieveres(2419),1,1,0);
	queueremoval(2419);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x5852
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2480),guhhu},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(2480);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x7209
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gupwu,retrieveres(2528)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),2,1,1);
	queueremoval(2528);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x9105
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpuwu,retrieveres(2777)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(2777);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,1.0,0);
	//x9111
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpuuu,retrieveres(2780)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(2780);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x9123
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpupu,retrieveres(2784)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(2784);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x9295
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxcu,retrieveres(2866)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(2866);
	pushres(initializeanything((size_t []) {s,s,x,c},4),NULL,(size_t []) {s,s,x,c},NULL,4,1.0,0);
	//x9303
	pushlhs(t2_15,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2872)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(2872);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,1.0,0);
	//x9310
	leftlookupandpush(10090,t2_45,transarray[11],NULL,1,0);
	pushrhs(retrieveres(2875),1,1,0);
	queueremoval(2875);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x9312
	leftlookupandpush(10094,t2_38,transarray[11],NULL,1,0);
	pushrhs(retrieveres(2878),1,1,0);
	queueremoval(2878);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x9320
	leftlookupandpush(10064,t2_15,transarray[15],NULL,1,0);
	pushrhs(retrieveres(2881),1,1,0);
	queueremoval(2881);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x9359
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2887)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(2887);
	pushres(initializeanything((size_t []) {c,s,x,w},4),NULL,(size_t []) {c,s,x,w},NULL,4,1.0,0);
	//x9365
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2889)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(2889);
	pushres(initializeanything((size_t []) {c,s,x,u},4),NULL,(size_t []) {c,s,x,u},NULL,4,1.0,0);
	//x9371
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2891)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(2891);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,1.0,0);
	//x9521
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2964)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(2964);
	pushres(initializeanything((size_t []) {c,s,c,w},4),NULL,(size_t []) {c,s,c,w},NULL,4,1.0,0);
	//x9736
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3052)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(3052);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x11058
	leftlookupandpush(10653,t2hat_3,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guhpw,retrieveres(3134)},(double []) {-1.0,1.0},(size_t *[]) {transarray[15],transarray[15]},NULL,2),1,0,1);
	queueremoval(3134);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x11218
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3142)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(3142);
	pushres(initializeanything((size_t []) {u,s,x,w},4),NULL,(size_t []) {u,s,x,w},NULL,4,1.0,0);
	//x11229
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3143)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(3143);
	pushres(initializeanything((size_t []) {u,s,x,u},4),NULL,(size_t []) {u,s,x,u},NULL,4,1.0,0);
	//x11240
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3144)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(3144);
	pushres(initializeanything((size_t []) {u,s,x,s},4),NULL,(size_t []) {u,s,x,s},NULL,4,1.0,0);
	//x11256
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3146)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(3146);
	pushres(initializeanything((size_t []) {u,c,x,w},4),NULL,(size_t []) {u,c,x,w},NULL,4,1.0,0);
	//x11258
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3147)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(3147);
	pushres(initializeanything((size_t []) {u,c,x,w},4),NULL,(size_t []) {u,c,x,w},NULL,4,1.0,0);
	//x11262
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3149)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(3149);
	pushres(initializeanything((size_t []) {u,c,x,u},4),NULL,(size_t []) {u,c,x,u},NULL,4,1.0,0);
	//x11264
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3150)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(3150);
	pushres(initializeanything((size_t []) {u,c,x,u},4),NULL,(size_t []) {u,c,x,u},NULL,4,1.0,0);
	//x11268
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3151)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(3151);
	pushres(initializeanything((size_t []) {u,c,x,s},4),NULL,(size_t []) {u,c,x,s},NULL,4,1.0,0);
	//x11416
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3233)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(3233);
	pushres(initializeanything((size_t []) {u,s,c,w},4),NULL,(size_t []) {u,s,c,w},NULL,4,1.0,0);
	//x11428
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaucup,retrieveres(3234)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	queueremoval(3234);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x11444
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcuup,retrieveres(3236)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),2,1,1);
	queueremoval(3236);
	pushres(initializeanything((size_t []) {s,c,u,u},4),NULL,(size_t []) {s,c,u,u},NULL,4,1.0,0);
	//x11508
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3238)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(3238);
	pushres(initializeanything((size_t []) {u,c,c,w},4),NULL,(size_t []) {u,c,c,w},NULL,4,1.0,0);
	//x11687
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3274)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(3274);
	pushres(initializeanything((size_t []) {u,s,s,w},4),NULL,(size_t []) {u,s,s,w},NULL,4,1.0,0);
	//x11694
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gauhup,retrieveres(3275)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	queueremoval(3275);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x11698
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghuup,retrieveres(3277)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),2,1,1);
	queueremoval(3277);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x11702
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {guhup,retrieveres(3278)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(3278);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x11747
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3279)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(3279);
	pushres(initializeanything((size_t []) {u,c,s,w},4),NULL,(size_t []) {u,c,s,w},NULL,4,1.0,0);
	//x13002
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcpcw,retrieveres(3298)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),0,0,1);
	queueremoval(3298);
	pushres(initializeanything((size_t []) {s,s,c,w},4),NULL,(size_t []) {s,s,c,w},NULL,4,1.0,0);
	//x13076
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcpwc,retrieveres(3382)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),0,0,1);
	queueremoval(3382);
	pushres(initializeanything((size_t []) {s,s,w,c},4),NULL,(size_t []) {s,s,w,c},NULL,4,1.0,0);
	//x13285
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3416)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(3416);
	pushres(initializeanything((size_t []) {c,s,x,w},4),NULL,(size_t []) {c,s,x,w},NULL,4,1.0,0);
	//x13294
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3419)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(3419);
	pushres(initializeanything((size_t []) {c,s,x,u},4),NULL,(size_t []) {c,s,x,u},NULL,4,1.0,0);
	//x13303
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3421)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(3421);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,1.0,0);
	//x13369
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3424)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(3424);
	pushres(initializeanything((size_t []) {c,s,c,w},4),NULL,(size_t []) {c,s,c,w},NULL,4,1.0,0);
	//x13579
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3491)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(3491);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x14987
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3514)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(3514);
	pushres(initializeanything((size_t []) {c,s,u,w},4),NULL,(size_t []) {c,s,u,w},NULL,4,1.0,0);
	//x15241
	leftlookupandpush(10082,t2_47,transarray[11],NULL,1,0);
	pushrhs(retrieveres(3571),1,1,0);
	queueremoval(3571);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x15243
	leftlookupandpush(10086,t2_46,transarray[11],NULL,1,0);
	pushrhs(retrieveres(3572),1,1,0);
	queueremoval(3572);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x15247
	leftlookupandpush(10553,t2_38,transarray[14],NULL,1,0);
	pushrhs(retrieveres(3573),1,1,0);
	queueremoval(3573);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x15249
	leftlookupandpush(10772,t2_38,transarray[11],NULL,1,0);
	pushrhs(retrieveres(3576),1,1,0);
	queueremoval(3576);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x15250
	leftlookupandpush(10603,t2hat_11,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3577)},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	queueremoval(3577);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x15253
	leftlookupandpush(10352,t2_11,transarray[14],NULL,1,0);
	pushrhs(retrieveres(3582),1,1,0);
	queueremoval(3582);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x15255
	leftlookupandpush(10773,t2_15,transarray[15],NULL,1,0);
	pushrhs(retrieveres(3585),1,1,0);
	queueremoval(3585);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x15333
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3591),gxxcu},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(3591);
	pushres(initializeanything((size_t []) {c,c,x,x},4),NULL,(size_t []) {c,c,x,x},NULL,4,1.0,0);
	//x15635
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3616),ghucw},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(3616);
	pushres(initializeanything((size_t []) {c,c,u,s},4),NULL,(size_t []) {c,c,u,s},NULL,4,1.0,0);
	//x17171
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3675),gxuhu},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(3675);
	pushres(initializeanything((size_t []) {s,s,u,x},4),NULL,(size_t []) {s,s,u,x},NULL,4,1.0,0);
	//x17216
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3679)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(3679);
	pushres(initializeanything((size_t []) {u,s,x,w},4),NULL,(size_t []) {u,s,x,w},NULL,4,1.0,0);
	//x17218
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3680)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(3680);
	pushres(initializeanything((size_t []) {u,s,x,w},4),NULL,(size_t []) {u,s,x,w},NULL,4,1.0,0);
	//x17222
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3681)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(3681);
	pushres(initializeanything((size_t []) {u,s,x,u},4),NULL,(size_t []) {u,s,x,u},NULL,4,1.0,0);
	//x17224
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3682)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(3682);
	pushres(initializeanything((size_t []) {u,s,x,u},4),NULL,(size_t []) {u,s,x,u},NULL,4,1.0,0);
	//x17228
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3683)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(3683);
	pushres(initializeanything((size_t []) {u,s,x,s},4),NULL,(size_t []) {u,s,x,s},NULL,4,1.0,0);
	//x17412
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3743)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(3743);
	pushres(initializeanything((size_t []) {u,s,c,w},4),NULL,(size_t []) {u,s,c,w},NULL,4,1.0,0);
	//x17655
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3786)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(3786);
	pushres(initializeanything((size_t []) {u,s,s,w},4),NULL,(size_t []) {u,s,s,w},NULL,4,1.0,0);
	//x17662
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gauhup,retrieveres(3787)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	queueremoval(3787);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x19030
	leftlookupandpush(10779,t2hat_3,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghuwp,retrieveres(3820)},(double []) {-1.0,1.0},(size_t *[]) {transarray[11],transarray[15]},NULL,2),1,0,1);
	queueremoval(3820);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x19033
	leftlookupandpush(10713,t2hat_2,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghuup,retrieveres(3821)},(double []) {1.0,1.0},(size_t *[]) {transarray[11],transarray[15]},NULL,2),1,0,1);
	queueremoval(3821);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x19086
	leftlookupandpush(10706,t2_13,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauhpu,retrieveres(3829)},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[15]},NULL,2),1,0,1);
	queueremoval(3829);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x19088
	leftlookupandpush(9942,t2_13,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghupu,retrieveres(3830)},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[14]},NULL,2),1,0,1);
	queueremoval(3830);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x19280
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3833),gxucu},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(3833);
	pushres(initializeanything((size_t []) {c,c,u,x},4),NULL,(size_t []) {c,c,u,x},NULL,4,1.0,0);
	//x19286
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3838),guxcu},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(3838);
	pushres(initializeanything((size_t []) {c,c,x,u},4),NULL,(size_t []) {c,c,x,u},NULL,4,1.0,0);
	//x19308
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3839)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(3839);
	pushres(initializeanything((size_t []) {u,c,x,w},4),NULL,(size_t []) {u,c,x,w},NULL,4,1.0,0);
	//x19312
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3840)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(3840);
	pushres(initializeanything((size_t []) {u,c,x,w},4),NULL,(size_t []) {u,c,x,w},NULL,4,1.0,0);
	//x19314
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3841)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(3841);
	pushres(initializeanything((size_t []) {u,c,x,u},4),NULL,(size_t []) {u,c,x,u},NULL,4,1.0,0);
	//x19320
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3842)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(3842);
	pushres(initializeanything((size_t []) {u,c,x,s},4),NULL,(size_t []) {u,c,x,s},NULL,4,1.0,0);
	//x19365
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3843),guccw},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(3843);
	pushres(initializeanything((size_t []) {c,c,c,u},4),NULL,(size_t []) {c,c,c,u},NULL,4,1.0,0);
	//x19405
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3867),gcucw},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(3867);
	pushres(initializeanything((size_t []) {c,c,u,c},4),NULL,(size_t []) {c,c,u,c},NULL,4,1.0,0);
	//x19497
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3896)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(3896);
	pushres(initializeanything((size_t []) {u,c,c,w},4),NULL,(size_t []) {u,c,c,w},NULL,4,1.0,0);
	//x19727
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3901),guhcw},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(3901);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x19843
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3956)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(3956);
	pushres(initializeanything((size_t []) {u,c,s,w},4),NULL,(size_t []) {u,c,s,w},NULL,4,1.0,0);
	//x21224
	leftlookupandpush(10513,t2_19,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3965)},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	queueremoval(3965);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x21226
	leftlookupandpush(10754,t2_18,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3966)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(3966);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x21227
	leftlookupandpush(10087,t2_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3967)},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	queueremoval(3967);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x26561
	leftlookupandpush(9716,t2_0,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4182)},(double []) {1.0},(size_t *[]) {transarray[64]},NULL,1),1,0,1);
	queueremoval(4182);
	pushres(initializeanything((size_t []) {s,s,s,s,u,s},6),NULL,(size_t []) {s,s,s,s,u,s},NULL,6,1.0,0);
	//x30617
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5592)},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),0,0,1);
	queueremoval(5592);
	pushres(initializeanything((size_t []) {c,s,s,s,u,w},6),NULL,(size_t []) {c,s,s,s,u,w},NULL,6,1.0,0);
	//x30692
	leftlookupandpush(10625,t2hat_5,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5605)},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	queueremoval(5605);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x30693
	leftlookupandpush(10839,t2_18,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5606)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(5606);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x30694
	leftlookupandpush(10840,t2_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5607)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(5607);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x30831
	leftlookupandpush(10378,t2_50,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5661)},(double []) {1.0},(size_t *[]) {transarray[64]},NULL,1),1,0,1);
	queueremoval(5661);
	pushres(initializeanything((size_t []) {c,u,c,s,s,s},6),permarray[16],(size_t []) {c,u,c,s,s,s},NULL,6,1.0,0);
	//x30832
	leftlookupandpush(10435,t2hat_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5662)},(double []) {1.0},(size_t *[]) {transarray[64]},NULL,1),1,0,1);
	queueremoval(5662);
	pushres(initializeanything((size_t []) {c,u,c,s,s,s},6),permarray[16],(size_t []) {c,u,c,s,s,s},NULL,6,1.0,0);
	//x30833
	leftlookupandpush(10510,t2_49,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5663)},(double []) {1.0},(size_t *[]) {transarray[64]},NULL,1),1,0,1);
	queueremoval(5663);
	pushres(initializeanything((size_t []) {c,u,c,s,s,s},6),permarray[16],(size_t []) {c,u,c,s,s,s},NULL,6,1.0,0);
	//x30834
	leftlookupandpush(10627,t2hat_17,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5664)},(double []) {1.0},(size_t *[]) {transarray[64]},NULL,1),1,0,1);
	queueremoval(5664);
	pushres(initializeanything((size_t []) {c,u,c,s,s,s},6),permarray[16],(size_t []) {c,u,c,s,s,s},NULL,6,1.0,0);
	//x30835
	leftlookupandpush(10528,t2_41,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5665)},(double []) {1.0},(size_t *[]) {transarray[64]},NULL,1),1,0,1);
	queueremoval(5665);
	pushres(initializeanything((size_t []) {c,u,c,s,s,s},6),permarray[16],(size_t []) {c,u,c,s,s,s},NULL,6,1.0,0);
	//x30836
	leftlookupandpush(10601,t2hat_13,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5666)},(double []) {1.0},(size_t *[]) {transarray[64]},NULL,1),1,0,1);
	queueremoval(5666);
	pushres(initializeanything((size_t []) {c,u,c,s,s,s},6),permarray[16],(size_t []) {c,u,c,s,s,s},NULL,6,1.0,0);
	//x30850
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5673)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(5673);
	pushres(initializeanything((size_t []) {c,s,u,w},4),NULL,(size_t []) {c,s,u,w},NULL,4,1.0,0);
	//x30977
	leftlookupandpush(9254,t2hat_14,transarray[0],redarray[0],0,0);
	pushrhs(retrieveres(5695),3,1,0);
	queueremoval(5695);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,s,x},5),permarray[0],(size_t []) {c,c,s,s,s,x},redarray[1],6,1.0,0);
	//x31003
	leftlookupandpush(10135,t3_1,transarray[20],NULL,3,0);
	pushrhs(retrieveres(5711),1,1,0);
	queueremoval(5711);
	pushres(initializeanything((size_t []) {s,c,s,s,c,x},6),permarray[14],(size_t []) {s,c,s,s,c,x},NULL,6,1.0,0);
	//x31020
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5714)},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),0,0,1);
	queueremoval(5714);
	pushres(initializeanything((size_t []) {c,s,s,s,x,w},6),NULL,(size_t []) {c,s,s,s,x,w},NULL,6,1.0,0);
	//x31042
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5719)},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),0,0,1);
	queueremoval(5719);
	pushres(initializeanything((size_t []) {c,s,s,s,x,u},6),NULL,(size_t []) {c,s,s,s,x,u},NULL,6,1.0,0);
	//x31053
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5722)},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),0,0,1);
	queueremoval(5722);
	pushres(initializeanything((size_t []) {c,s,s,s,x,u},6),NULL,(size_t []) {c,s,s,s,x,u},NULL,6,1.0,0);
	//x31172
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5796)},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),0,0,1);
	queueremoval(5796);
	pushres(initializeanything((size_t []) {c,s,s,s,c,w},6),NULL,(size_t []) {c,s,s,s,c,w},NULL,6,1.0,0);
	//x31189
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5801)},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),0,0,1);
	queueremoval(5801);
	pushres(initializeanything((size_t []) {s,c,s,s,c,u},6),NULL,(size_t []) {s,c,s,s,c,u},NULL,6,1.0,0);
	//x31225
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5812)},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),0,0,1);
	queueremoval(5812);
	pushres(initializeanything((size_t []) {s,c,s,s,c,u},6),NULL,(size_t []) {s,c,s,s,c,u},NULL,6,1.0,0);
	//x31549
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(5939),2,1,0);
	queueremoval(5939);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x31571
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5940)},(double []) {1.0},(size_t *[]) {NULL},redarray[1],1),3,1,1);
	queueremoval(5940);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),u,s,s},5),permarray[1],(size_t []) {s,c,c,u,s,s},redarray[3],6,1.0,0);
	//x34186
	leftlookupandpush(10846,t2_50,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5998)},(double []) {1.0},(size_t *[]) {transarray[64]},NULL,1),1,0,1);
	queueremoval(5998);
	pushres(initializeanything((size_t []) {c,u,s,s,u,s},6),permarray[14],(size_t []) {c,u,s,s,u,s},NULL,6,1.0,0);
	//x34187
	leftlookupandpush(10847,t2hat_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5999)},(double []) {1.0},(size_t *[]) {transarray[64]},NULL,1),1,0,1);
	queueremoval(5999);
	pushres(initializeanything((size_t []) {c,u,s,s,u,s},6),permarray[14],(size_t []) {c,u,s,s,u,s},NULL,6,1.0,0);
	//x34188
	leftlookupandpush(10848,t2_49,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6000)},(double []) {1.0},(size_t *[]) {transarray[64]},NULL,1),1,0,1);
	queueremoval(6000);
	pushres(initializeanything((size_t []) {c,u,s,s,u,s},6),permarray[14],(size_t []) {c,u,s,s,u,s},NULL,6,1.0,0);
	//x34189
	leftlookupandpush(10849,t2hat_17,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6001)},(double []) {1.0},(size_t *[]) {transarray[64]},NULL,1),1,0,1);
	queueremoval(6001);
	pushres(initializeanything((size_t []) {c,u,s,s,u,s},6),permarray[14],(size_t []) {c,u,s,s,u,s},NULL,6,1.0,0);
	//x34192
	leftlookupandpush(10850,t2_41,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6006)},(double []) {1.0},(size_t *[]) {transarray[64]},NULL,1),1,0,1);
	queueremoval(6006);
	pushres(initializeanything((size_t []) {c,u,s,s,u,s},6),permarray[14],(size_t []) {c,u,s,s,u,s},NULL,6,1.0,0);
	//x34193
	leftlookupandpush(10851,t2hat_13,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6007)},(double []) {1.0},(size_t *[]) {transarray[64]},NULL,1),1,0,1);
	queueremoval(6007);
	pushres(initializeanything((size_t []) {c,u,s,s,u,s},6),permarray[14],(size_t []) {c,u,s,s,u,s},NULL,6,1.0,0);
	//x34226
	leftlookupandpush(10863,t2_50,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6028)},(double []) {1.0},(size_t *[]) {transarray[64]},NULL,1),1,0,1);
	queueremoval(6028);
	pushres(initializeanything((size_t []) {c,u,s,u,s,s},6),permarray[8],(size_t []) {c,u,s,u,s,s},NULL,6,1.0,0);
	//x34227
	leftlookupandpush(10864,t2hat_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6029)},(double []) {1.0},(size_t *[]) {transarray[64]},NULL,1),1,0,1);
	queueremoval(6029);
	pushres(initializeanything((size_t []) {c,u,s,u,s,s},6),permarray[8],(size_t []) {c,u,s,u,s,s},NULL,6,1.0,0);
	//x34228
	leftlookupandpush(10865,t2_49,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6030)},(double []) {1.0},(size_t *[]) {transarray[64]},NULL,1),1,0,1);
	queueremoval(6030);
	pushres(initializeanything((size_t []) {c,u,s,u,s,s},6),permarray[8],(size_t []) {c,u,s,u,s,s},NULL,6,1.0,0);
	//x34229
	leftlookupandpush(10866,t2hat_17,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6031)},(double []) {1.0},(size_t *[]) {transarray[64]},NULL,1),1,0,1);
	queueremoval(6031);
	pushres(initializeanything((size_t []) {c,u,s,u,s,s},6),permarray[8],(size_t []) {c,u,s,u,s,s},NULL,6,1.0,0);
	//x34233
	leftlookupandpush(10867,t2_41,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6034)},(double []) {1.0},(size_t *[]) {transarray[64]},NULL,1),1,0,1);
	queueremoval(6034);
	pushres(initializeanything((size_t []) {c,u,s,u,s,s},6),permarray[8],(size_t []) {c,u,s,u,s,s},NULL,6,1.0,0);
	//x34234
	leftlookupandpush(10868,t2hat_13,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6035)},(double []) {1.0},(size_t *[]) {transarray[64]},NULL,1),1,0,1);
	queueremoval(6035);
	pushres(initializeanything((size_t []) {c,u,s,u,s,s},6),permarray[8],(size_t []) {c,u,s,u,s,s},NULL,6,1.0,0);
	//x34251
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6043)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(6043);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x34293
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6063)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(6063);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x34342
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6081)},(double []) {1.0},(size_t *[]) {transarray[12]},redarray[4],1),0,0,1);
	queueremoval(6081);
	pushres(initializeanything((size_t []) {s,c,nchoosek(u,2),s,s},5),permarray[6],(size_t []) {s,c,u,u,s,s},redarray[4],6,1.0,0);
	//x34416
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6082)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(6082);
	pushres(initializeanything((size_t []) {u,s,w,s},4),NULL,(size_t []) {u,s,w,s},NULL,4,1.0,0);
	//x34480
	leftlookupandpush(10763,t2_2,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6092)},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	queueremoval(6092);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x34489
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6097)},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),0,0,1);
	queueremoval(6097);
	pushres(initializeanything((size_t []) {u,s,s,s,x,w},6),NULL,(size_t []) {u,s,s,s,x,w},NULL,6,1.0,0);
	//x34503
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6098)},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),0,0,1);
	queueremoval(6098);
	pushres(initializeanything((size_t []) {u,s,s,s,x,u},6),NULL,(size_t []) {u,s,s,s,x,u},NULL,6,1.0,0);
	//x34538
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6101)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(6101);
	pushres(initializeanything((size_t []) {u,c,x,w},4),NULL,(size_t []) {u,c,x,w},NULL,4,1.0,0);
	//x34540
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6102)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(6102);
	pushres(initializeanything((size_t []) {u,c,x,w},4),NULL,(size_t []) {u,c,x,w},NULL,4,1.0,0);
	//x34542
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6103)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(6103);
	pushres(initializeanything((size_t []) {u,c,x,u},4),NULL,(size_t []) {u,c,x,u},NULL,4,1.0,0);
	//x34544
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6104)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(6104);
	pushres(initializeanything((size_t []) {u,c,x,u},4),NULL,(size_t []) {u,c,x,u},NULL,4,1.0,0);
	//x34550
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(6105),4,1,0);
	queueremoval(6105);
	pushres(initializeanything((size_t []) {c,s,s,s,x,x},6),NULL,(size_t []) {c,s,s,s,x,x},NULL,6,1.0,0);
	//x34571
	pushlhs(t2_0,1,0,0);
	pushrhs(retrieveres(6131),3,1,0);
	queueremoval(6131);
	pushres(initializeanything((size_t []) {s,s,c,u,s,c},6),NULL,(size_t []) {s,s,c,u,s,c},NULL,6,1.0,0);
	//x34613
	leftlookupandpush(9641,t2_0,transarray[11],NULL,1,0);
	pushrhs(retrieveres(6162),3,1,0);
	queueremoval(6162);
	pushres(initializeanything((size_t []) {s,s,s,c,u,c},6),NULL,(size_t []) {s,s,s,c,u,c},NULL,6,1.0,0);
	//x34710
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6204)},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),0,0,1);
	queueremoval(6204);
	pushres(initializeanything((size_t []) {u,s,s,s,c,w},6),NULL,(size_t []) {u,s,s,s,c,w},NULL,6,1.0,0);
	//x34716
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6205)},(double []) {1.0},(size_t *[]) {transarray[12]},NULL,1),0,0,1);
	queueremoval(6205);
	pushres(initializeanything((size_t []) {u,s,s,s,c,w},6),NULL,(size_t []) {u,s,s,s,c,w},NULL,6,1.0,0);
	//x34719
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6206)},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),0,0,1);
	queueremoval(6206);
	pushres(initializeanything((size_t []) {s,s,u,s,c,u},6),NULL,(size_t []) {s,s,u,s,c,u},NULL,6,1.0,0);
	//x34732
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6207)},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),0,0,1);
	queueremoval(6207);
	pushres(initializeanything((size_t []) {s,s,s,u,c,u},6),NULL,(size_t []) {s,s,s,u,c,u},NULL,6,1.0,0);
	//x34736
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6210)},(double []) {1.0},(size_t *[]) {transarray[12]},NULL,1),0,0,1);
	queueremoval(6210);
	pushres(initializeanything((size_t []) {s,s,s,u,c,u},6),NULL,(size_t []) {s,s,s,u,c,u},NULL,6,1.0,0);
	//x34748
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6211)},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),0,0,1);
	queueremoval(6211);
	pushres(initializeanything((size_t []) {s,s,s,u,c,u},6),NULL,(size_t []) {s,s,s,u,c,u},NULL,6,1.0,0);
	//x34749
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6212)},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),0,0,1);
	queueremoval(6212);
	pushres(initializeanything((size_t []) {s,s,u,s,c,u},6),NULL,(size_t []) {s,s,u,s,c,u},NULL,6,1.0,0);
	//x34754
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6215)},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),0,0,1);
	queueremoval(6215);
	pushres(initializeanything((size_t []) {s,s,s,u,c,u},6),NULL,(size_t []) {s,s,s,u,c,u},NULL,6,1.0,0);
	//x34829
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6224)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(6224);
	pushres(initializeanything((size_t []) {u,c,c,w},4),NULL,(size_t []) {u,c,c,w},NULL,4,1.0,0);
	//x34942
	leftlookupandpush(9534,t3_7,transarray[25],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghuwp,retrieveres(6255)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),1,1,1);
	queueremoval(6255);
	pushres(initializeanything((size_t []) {s,s,c,u,s,u},6),permarray[17],(size_t []) {s,s,c,u,s,u},NULL,6,1.0,0);
	//x34944
	leftlookupandpush(10869,t2_50,transarray[11],NULL,1,0);
	pushrhs(retrieveres(6264),3,1,0);
	queueremoval(6264);
	pushres(initializeanything((size_t []) {c,u,s,s,u,s},6),permarray[14],(size_t []) {c,u,s,s,u,s},NULL,6,1.0,0);
	//x34945
	leftlookupandpush(10870,t2hat_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6265)},(double []) {1.0},(size_t *[]) {transarray[64]},NULL,1),1,0,1);
	queueremoval(6265);
	pushres(initializeanything((size_t []) {c,u,s,s,u,s},6),permarray[14],(size_t []) {c,u,s,s,u,s},NULL,6,1.0,0);
	//x34946
	leftlookupandpush(10871,t2_49,transarray[11],NULL,1,0);
	pushrhs(retrieveres(6266),3,1,0);
	queueremoval(6266);
	pushres(initializeanything((size_t []) {c,u,s,s,u,s},6),permarray[14],(size_t []) {c,u,s,s,u,s},NULL,6,1.0,0);
	//x34947
	leftlookupandpush(10872,t2hat_17,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6267)},(double []) {1.0},(size_t *[]) {transarray[64]},NULL,1),1,0,1);
	queueremoval(6267);
	pushres(initializeanything((size_t []) {c,u,s,s,u,s},6),permarray[14],(size_t []) {c,u,s,s,u,s},NULL,6,1.0,0);
	//x34950
	leftlookupandpush(10873,t2_41,transarray[11],NULL,1,0);
	pushrhs(retrieveres(6268),3,1,0);
	queueremoval(6268);
	pushres(initializeanything((size_t []) {c,u,s,s,u,s},6),permarray[14],(size_t []) {c,u,s,s,u,s},NULL,6,1.0,0);
	//x34951
	leftlookupandpush(10874,t2hat_13,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6269)},(double []) {1.0},(size_t *[]) {transarray[64]},NULL,1),1,0,1);
	queueremoval(6269);
	pushres(initializeanything((size_t []) {c,u,s,s,u,s},6),permarray[14],(size_t []) {c,u,s,s,u,s},NULL,6,1.0,0);
	//x39033
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6273)},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),0,0,1);
	queueremoval(6273);
	pushres(initializeanything((size_t []) {c,s,s,s,u,w},6),NULL,(size_t []) {c,s,s,s,u,w},NULL,6,1.0,0);
	//x39083
	leftlookupandpush(10841,t2_0,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6375)},(double []) {1.0},(size_t *[]) {transarray[64]},NULL,1),1,0,1);
	queueremoval(6375);
	pushres(initializeanything((size_t []) {s,s,c,s,u,s},6),NULL,(size_t []) {s,s,c,s,u,s},NULL,6,1.0,0);
	//x39092
	pushlhs(t2_0,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6376)},(double []) {1.0},(size_t *[]) {transarray[47]},NULL,1),1,0,1);
	queueremoval(6376);
	pushres(initializeanything((size_t []) {s,s,s,c,u,s},6),NULL,(size_t []) {s,s,s,c,u,s},NULL,6,1.0,0);
	//x39102
	leftlookupandpush(10899,t2_50,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6396)},(double []) {1.0},(size_t *[]) {transarray[64]},NULL,1),1,0,1);
	queueremoval(6396);
	pushres(initializeanything((size_t []) {c,u,c,s,s,s},6),NULL,(size_t []) {c,u,c,s,s,s},NULL,6,1.0,0);
	//x39103
	leftlookupandpush(10900,t2hat_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6397)},(double []) {1.0},(size_t *[]) {transarray[64]},NULL,1),1,0,1);
	queueremoval(6397);
	pushres(initializeanything((size_t []) {c,u,c,s,s,s},6),NULL,(size_t []) {c,u,c,s,s,s},NULL,6,1.0,0);
	//x39104
	leftlookupandpush(10901,t2_49,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6398)},(double []) {1.0},(size_t *[]) {transarray[64]},NULL,1),1,0,1);
	queueremoval(6398);
	pushres(initializeanything((size_t []) {c,u,c,s,s,s},6),NULL,(size_t []) {c,u,c,s,s,s},NULL,6,1.0,0);
	//x39105
	leftlookupandpush(10902,t2hat_17,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6399)},(double []) {1.0},(size_t *[]) {transarray[64]},NULL,1),1,0,1);
	queueremoval(6399);
	pushres(initializeanything((size_t []) {c,u,c,s,s,s},6),NULL,(size_t []) {c,u,c,s,s,s},NULL,6,1.0,0);
	//x39108
	leftlookupandpush(10006,t2_52,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6400)},(double []) {1.0},(size_t *[]) {transarray[38]},NULL,1),1,0,1);
	queueremoval(6400);
	pushres(initializeanything((size_t []) {c,u,c,s,s,s},6),NULL,(size_t []) {c,u,c,s,s,s},NULL,6,1.0,0);
	//x39109
	leftlookupandpush(10643,t2_49,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6401)},(double []) {1.0},(size_t *[]) {transarray[38]},NULL,1),1,0,1);
	queueremoval(6401);
	pushres(initializeanything((size_t []) {c,u,c,s,s,s},6),NULL,(size_t []) {c,u,c,s,s,s},NULL,6,1.0,0);
	//x39110
	leftlookupandpush(10903,t2_41,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6402)},(double []) {1.0},(size_t *[]) {transarray[64]},NULL,1),1,0,1);
	queueremoval(6402);
	pushres(initializeanything((size_t []) {c,u,c,s,s,s},6),NULL,(size_t []) {c,u,c,s,s,s},NULL,6,1.0,0);
	//x39111
	leftlookupandpush(10904,t2hat_13,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6403)},(double []) {1.0},(size_t *[]) {transarray[64]},NULL,1),1,0,1);
	queueremoval(6403);
	pushres(initializeanything((size_t []) {c,u,c,s,s,s},6),NULL,(size_t []) {c,u,c,s,s,s},NULL,6,1.0,0);
	//x39112
	leftlookupandpush(10597,t2_41,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6404)},(double []) {1.0},(size_t *[]) {transarray[38]},NULL,1),1,0,1);
	queueremoval(6404);
	pushres(initializeanything((size_t []) {c,u,c,s,s,s},6),NULL,(size_t []) {c,u,c,s,s,s},NULL,6,1.0,0);
	//x39218
	leftlookupandpush(10079,t2_20,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6467)},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	queueremoval(6467);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x39221
	leftlookupandpush(10838,t2_19,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6468)},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	queueremoval(6468);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x39224
	leftlookupandpush(10845,t2_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6469)},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	queueremoval(6469);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x39524
	leftlookupandpush(9711,t3_29,transarray[22],NULL,3,0);
	pushrhs(retrieveres(6538),1,1,0);
	queueremoval(6538);
	pushres(initializeanything((size_t []) {s,c,s,s,c,x},6),NULL,(size_t []) {s,c,s,s,c,x},NULL,6,1.0,0);
	//x39525
	leftlookupandpush(10638,t3_28,transarray[22],NULL,3,0);
	pushrhs(retrieveres(6539),1,1,0);
	queueremoval(6539);
	pushres(initializeanything((size_t []) {s,c,s,s,c,x},6),NULL,(size_t []) {s,c,s,s,c,x},NULL,6,1.0,0);
	//x39532
	leftlookupandpush(9700,t3_25,transarray[22],NULL,3,0);
	pushrhs(retrieveres(6540),1,1,0);
	queueremoval(6540);
	pushres(initializeanything((size_t []) {s,c,s,s,c,x},6),NULL,(size_t []) {s,c,s,s,c,x},NULL,6,1.0,0);
	//x39538
	leftlookupandpush(10266,t3_1,transarray[22],NULL,3,0);
	pushrhs(retrieveres(6543),1,1,0);
	queueremoval(6543);
	pushres(initializeanything((size_t []) {s,c,s,s,c,x},6),NULL,(size_t []) {s,c,s,s,c,x},NULL,6,1.0,0);
	//x39541
	leftlookupandpush(10756,t3_25,transarray[20],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6546)},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	queueremoval(6546);
	pushres(initializeanything((size_t []) {c,c,s,s,s,x},6),NULL,(size_t []) {c,c,s,s,s,x},NULL,6,1.0,0);
	//x39543
	leftlookupandpush(10758,t3_24,transarray[20],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6547)},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	queueremoval(6547);
	pushres(initializeanything((size_t []) {c,c,s,s,s,x},6),NULL,(size_t []) {c,c,s,s,s,x},NULL,6,1.0,0);
	//x39545
	leftlookupandpush(10925,t3_24,transarray[20],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6548)},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	queueremoval(6548);
	pushres(initializeanything((size_t []) {c,c,s,s,s,x},6),NULL,(size_t []) {c,c,s,s,s,x},NULL,6,1.0,0);
	//x39548
	leftlookupandpush(10854,t3_1,transarray[20],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6549)},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	queueremoval(6549);
	pushres(initializeanything((size_t []) {s,c,s,s,c,x},6),NULL,(size_t []) {s,c,s,s,c,x},NULL,6,1.0,0);
	//x39561
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6561)},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),0,0,1);
	queueremoval(6561);
	pushres(initializeanything((size_t []) {c,s,s,s,x,w},6),NULL,(size_t []) {c,s,s,s,x,w},NULL,6,1.0,0);
	//x39583
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6566)},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),0,0,1);
	queueremoval(6566);
	pushres(initializeanything((size_t []) {c,s,s,s,x,u},6),NULL,(size_t []) {c,s,s,s,x,u},NULL,6,1.0,0);
	//x39633
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6575)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(6575);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,1.0,0);
	//x39685
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6581),gxxcu},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(6581);
	pushres(initializeanything((size_t []) {c,c,x,x},4),NULL,(size_t []) {c,c,x,x},NULL,4,1.0,0);
	//x39780
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6664)},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),0,0,1);
	queueremoval(6664);
	pushres(initializeanything((size_t []) {c,s,s,s,c,w},6),NULL,(size_t []) {c,s,s,s,c,w},NULL,6,1.0,0);
	//x39802
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6669)},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),0,0,1);
	queueremoval(6669);
	pushres(initializeanything((size_t []) {s,c,s,s,c,u},6),NULL,(size_t []) {s,c,s,s,c,u},NULL,6,1.0,0);
	//x39824
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6678)},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),0,0,1);
	queueremoval(6678);
	pushres(initializeanything((size_t []) {s,c,s,s,c,u},6),NULL,(size_t []) {s,c,s,s,c,u},NULL,6,1.0,0);
	//x39947
	pushlhs(t1_0,0,0,0);
	pushrhs(retrieveres(6705),4,1,0);
	queueremoval(6705);
	pushres(initializeanything((size_t []) {s,c,s,s,c,u},6),NULL,(size_t []) {s,c,s,s,c,u},NULL,6,1.0,0);
	//x40011
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6712),gcxcu},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(6712);
	pushres(initializeanything((size_t []) {c,c,x,c},4),NULL,(size_t []) {c,c,x,c},NULL,4,1.0,0);
	//x40019
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6713),gcccw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(6713);
	pushres(initializeanything((size_t []) {c,c,c,c},4),NULL,(size_t []) {c,c,c,c},NULL,4,1.0,0);
	//x44432
	leftlookupandpush(9691,t3_16,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {guxwp,retrieveres(6993)},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[14]},NULL,2),1,0,1);
	queueremoval(6993);
	pushres(initializeanything((size_t []) {s,s,s,u,u,s},6),NULL,(size_t []) {s,s,s,u,u,s},NULL,6,1.0,0);
	//x44435
	leftlookupandpush(9694,t3_14,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {guxup,retrieveres(6994)},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[14]},NULL,2),1,0,1);
	queueremoval(6994);
	pushres(initializeanything((size_t []) {s,s,s,u,u,s},6),NULL,(size_t []) {s,s,s,u,u,s},NULL,6,1.0,0);
	//x44450
	leftlookupandpush(9869,t3_7,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gucwp,retrieveres(7031)},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[14]},NULL,2),1,0,1);
	queueremoval(7031);
	pushres(initializeanything((size_t []) {s,s,s,u,u,s},6),NULL,(size_t []) {s,s,s,u,u,s},NULL,6,1.0,0);
	//x44453
	leftlookupandpush(9618,t3_5,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gucup,retrieveres(7032)},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[14]},NULL,2),1,0,1);
	queueremoval(7032);
	pushres(initializeanything((size_t []) {s,s,s,u,u,s},6),NULL,(size_t []) {s,s,s,u,u,s},NULL,6,1.0,0);
	//x44465
	leftlookupandpush(10906,t2_0,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7041)},(double []) {1.0},(size_t *[]) {transarray[64]},NULL,1),1,0,1);
	queueremoval(7041);
	pushres(initializeanything((size_t []) {s,s,s,u,u,s},6),NULL,(size_t []) {s,s,s,u,u,s},NULL,6,1.0,0);
	//x44481
	leftlookupandpush(10908,t2_50,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7057)},(double []) {1.0},(size_t *[]) {transarray[64]},NULL,1),1,0,1);
	queueremoval(7057);
	pushres(initializeanything((size_t []) {c,u,s,u,s,s},6),NULL,(size_t []) {c,u,s,u,s,s},NULL,6,1.0,0);
	//x44482
	leftlookupandpush(10909,t2hat_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7058)},(double []) {1.0},(size_t *[]) {transarray[64]},NULL,1),1,0,1);
	queueremoval(7058);
	pushres(initializeanything((size_t []) {c,u,s,u,s,s},6),NULL,(size_t []) {c,u,s,u,s,s},NULL,6,1.0,0);
	//x44483
	leftlookupandpush(10910,t2_49,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7059)},(double []) {1.0},(size_t *[]) {transarray[64]},NULL,1),1,0,1);
	queueremoval(7059);
	pushres(initializeanything((size_t []) {c,u,s,u,s,s},6),NULL,(size_t []) {c,u,s,u,s,s},NULL,6,1.0,0);
	//x44484
	leftlookupandpush(10911,t2hat_17,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7060)},(double []) {1.0},(size_t *[]) {transarray[64]},NULL,1),1,0,1);
	queueremoval(7060);
	pushres(initializeanything((size_t []) {c,u,s,u,s,s},6),NULL,(size_t []) {c,u,s,u,s,s},NULL,6,1.0,0);
	//x44490
	leftlookupandpush(10914,t2_41,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7063)},(double []) {1.0},(size_t *[]) {transarray[64]},NULL,1),1,0,1);
	queueremoval(7063);
	pushres(initializeanything((size_t []) {c,u,s,u,s,s},6),NULL,(size_t []) {c,u,s,u,s,s},NULL,6,1.0,0);
	//x44491
	leftlookupandpush(10915,t2hat_13,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7064)},(double []) {1.0},(size_t *[]) {transarray[64]},NULL,1),1,0,1);
	queueremoval(7064);
	pushres(initializeanything((size_t []) {c,u,s,u,s,s},6),NULL,(size_t []) {c,u,s,u,s,s},NULL,6,1.0,0);
	//x44500
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpuwu,retrieveres(7069)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(7069);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,1.0,0);
	//x44505
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpuuu,retrieveres(7072)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(7072);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x44532
	leftlookupandpush(10943,t2_50,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7108)},(double []) {1.0},(size_t *[]) {transarray[64]},NULL,1),1,0,1);
	queueremoval(7108);
	pushres(initializeanything((size_t []) {c,u,s,s,u,s},6),NULL,(size_t []) {c,u,s,s,u,s},NULL,6,1.0,0);
	//x44533
	leftlookupandpush(10944,t2hat_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7109)},(double []) {1.0},(size_t *[]) {transarray[64]},NULL,1),1,0,1);
	queueremoval(7109);
	pushres(initializeanything((size_t []) {c,u,s,s,u,s},6),NULL,(size_t []) {c,u,s,s,u,s},NULL,6,1.0,0);
	//x44534
	leftlookupandpush(10912,t2_52,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7110)},(double []) {1.0},(size_t *[]) {transarray[38]},NULL,1),1,0,1);
	queueremoval(7110);
	pushres(initializeanything((size_t []) {c,u,s,s,u,s},6),NULL,(size_t []) {c,u,s,s,u,s},NULL,6,1.0,0);
	//x44535
	leftlookupandpush(10945,t2_49,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7111)},(double []) {1.0},(size_t *[]) {transarray[64]},NULL,1),1,0,1);
	queueremoval(7111);
	pushres(initializeanything((size_t []) {c,u,s,s,u,s},6),NULL,(size_t []) {c,u,s,s,u,s},NULL,6,1.0,0);
	//x44536
	leftlookupandpush(10946,t2hat_17,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7112)},(double []) {1.0},(size_t *[]) {transarray[64]},NULL,1),1,0,1);
	queueremoval(7112);
	pushres(initializeanything((size_t []) {c,u,s,s,u,s},6),NULL,(size_t []) {c,u,s,s,u,s},NULL,6,1.0,0);
	//x44537
	leftlookupandpush(10913,t2_49,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7113)},(double []) {1.0},(size_t *[]) {transarray[38]},NULL,1),1,0,1);
	queueremoval(7113);
	pushres(initializeanything((size_t []) {c,u,s,s,u,s},6),NULL,(size_t []) {c,u,s,s,u,s},NULL,6,1.0,0);
	//x44542
	leftlookupandpush(10947,t2_41,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7118)},(double []) {1.0},(size_t *[]) {transarray[64]},NULL,1),1,0,1);
	queueremoval(7118);
	pushres(initializeanything((size_t []) {c,u,s,s,u,s},6),NULL,(size_t []) {c,u,s,s,u,s},NULL,6,1.0,0);
	//x44543
	leftlookupandpush(10948,t2hat_13,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7119)},(double []) {1.0},(size_t *[]) {transarray[64]},NULL,1),1,0,1);
	queueremoval(7119);
	pushres(initializeanything((size_t []) {c,u,s,s,u,s},6),NULL,(size_t []) {c,u,s,s,u,s},NULL,6,1.0,0);
	//x44544
	leftlookupandpush(10916,t2_41,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7120)},(double []) {1.0},(size_t *[]) {transarray[38]},NULL,1),1,0,1);
	queueremoval(7120);
	pushres(initializeanything((size_t []) {c,u,s,s,u,s},6),NULL,(size_t []) {c,u,s,s,u,s},NULL,6,1.0,0);
	//x44610
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7161)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(7161);
	pushres(initializeanything((size_t []) {c,s,u,w},4),NULL,(size_t []) {c,s,u,w},NULL,4,1.0,0);
	//x44660
	leftlookupandpush(10951,t2_50,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauxpw,retrieveres(7192)},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[15]},NULL,2),1,0,1);
	queueremoval(7192);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x44661
	leftlookupandpush(10952,t2hat_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guxpw,retrieveres(7193)},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[15]},NULL,2),1,0,1);
	queueremoval(7193);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x44662
	leftlookupandpush(10953,t2_52,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxupw,retrieveres(7194)},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[14]},NULL,2),1,0,1);
	queueremoval(7194);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x44663
	leftlookupandpush(10954,t2_49,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauxpu,retrieveres(7195)},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[15]},NULL,2),1,0,1);
	queueremoval(7195);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x44664
	leftlookupandpush(10955,t2hat_17,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guxpu,retrieveres(7196)},(double []) {-1.0,1.0},(size_t *[]) {transarray[15],transarray[15]},NULL,2),1,0,1);
	queueremoval(7196);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x44665
	leftlookupandpush(10956,t2_49,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxupu,retrieveres(7197)},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[14]},NULL,2),1,0,1);
	queueremoval(7197);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x44672
	leftlookupandpush(10957,t2_41,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaucpw,retrieveres(7218)},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[15]},NULL,2),1,0,1);
	queueremoval(7218);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x44673
	leftlookupandpush(10958,t2hat_13,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gucpw,retrieveres(7219)},(double []) {-1.0,1.0},(size_t *[]) {transarray[15],transarray[15]},NULL,2),1,0,1);
	queueremoval(7219);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x44674
	leftlookupandpush(10959,t2_41,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcupw,retrieveres(7220)},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[14]},NULL,2),1,0,1);
	queueremoval(7220);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x44675
	leftlookupandpush(10534,t2_40,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaucpu,retrieveres(7221)},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[15]},NULL,2),1,0,1);
	queueremoval(7221);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x44676
	leftlookupandpush(10576,t2hat_12,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gucpu,retrieveres(7222)},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[15]},NULL,2),1,0,1);
	queueremoval(7222);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x44677
	leftlookupandpush(9595,t2_40,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcupu,retrieveres(7223)},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[14]},NULL,2),1,0,1);
	queueremoval(7223);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x44690
	leftlookupandpush(10825,t2_13,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauhpu,retrieveres(7224)},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[15]},NULL,2),1,0,1);
	queueremoval(7224);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x44857
	leftlookupandpush(10596,t2_15,transarray[1],NULL,2,0);
	pushrhs(retrieveres(7233),2,1,0);
	queueremoval(7233);
	pushres(initializeanything((size_t []) {s,c,s,s,u,x},6),NULL,(size_t []) {s,c,s,s,u,x},NULL,6,1.0,0);
	//x44912
	leftlookupandpush(10879,t2_2,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7245)},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	queueremoval(7245);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x44921
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7248)},(double []) {1.0},(size_t *[]) {transarray[12]},NULL,1),0,0,1);
	queueremoval(7248);
	pushres(initializeanything((size_t []) {u,s,s,s,x,w},6),NULL,(size_t []) {u,s,s,s,x,w},NULL,6,1.0,0);
	//x44940
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7250)},(double []) {1.0},(size_t *[]) {transarray[12]},NULL,1),0,0,1);
	queueremoval(7250);
	pushres(initializeanything((size_t []) {u,s,s,s,x,u},6),NULL,(size_t []) {u,s,s,s,x,u},NULL,6,1.0,0);
	//x45040
	pushlhs(t2_0,1,0,0);
	pushrhs(retrieveres(7273),3,1,0);
	queueremoval(7273);
	pushres(initializeanything((size_t []) {s,s,c,s,u,c},6),NULL,(size_t []) {s,s,c,s,u,c},NULL,6,1.0,0);
	//x45073
	leftlookupandpush(10942,t2_0,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7304)},(double []) {1.0},(size_t *[]) {transarray[64]},NULL,1),1,0,1);
	queueremoval(7304);
	pushres(initializeanything((size_t []) {s,s,s,c,u,c},6),NULL,(size_t []) {s,s,s,c,u,c},NULL,6,1.0,0);
	//x45094
	pushlhs(t2_0,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7328)},(double []) {1.0},(size_t *[]) {transarray[108]},NULL,1),3,1,1);
	queueremoval(7328);
	pushres(initializeanything((size_t []) {s,s,c,s,u,c},6),NULL,(size_t []) {s,s,c,s,u,c},NULL,6,1.0,0);
	//x45129
	leftlookupandpush(10979,t2_0,transarray[15],NULL,1,0);
	pushrhs(retrieveres(7367),3,1,0);
	queueremoval(7367);
	pushres(initializeanything((size_t []) {s,s,s,c,u,c},6),NULL,(size_t []) {s,s,s,c,u,c},NULL,6,1.0,0);
	//x45231
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7404)},(double []) {1.0},(size_t *[]) {transarray[12]},NULL,1),0,0,1);
	queueremoval(7404);
	pushres(initializeanything((size_t []) {u,s,s,s,c,w},6),NULL,(size_t []) {u,s,s,s,c,w},NULL,6,1.0,0);
	//x45248
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7405)},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),0,0,1);
	queueremoval(7405);
	pushres(initializeanything((size_t []) {s,s,u,s,c,u},6),NULL,(size_t []) {s,s,u,s,c,u},NULL,6,1.0,0);
	//x45249
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7406)},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),0,0,1);
	queueremoval(7406);
	pushres(initializeanything((size_t []) {s,s,s,u,c,u},6),NULL,(size_t []) {s,s,s,u,c,u},NULL,6,1.0,0);
	//x45265
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7409)},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),0,0,1);
	queueremoval(7409);
	pushres(initializeanything((size_t []) {s,s,s,u,c,u},6),NULL,(size_t []) {s,s,s,u,c,u},NULL,6,1.0,0);
	//x45266
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7410)},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),0,0,1);
	queueremoval(7410);
	pushres(initializeanything((size_t []) {s,s,u,s,c,u},6),NULL,(size_t []) {s,s,u,s,c,u},NULL,6,1.0,0);
	//x45267
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7411)},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),0,0,1);
	queueremoval(7411);
	pushres(initializeanything((size_t []) {s,s,s,u,c,u},6),NULL,(size_t []) {s,s,s,u,c,u},NULL,6,1.0,0);
	//x45283
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7412)},(double []) {1.0},(size_t *[]) {transarray[12]},NULL,1),0,0,1);
	queueremoval(7412);
	pushres(initializeanything((size_t []) {s,s,s,u,c,u},6),NULL,(size_t []) {s,s,s,u,c,u},NULL,6,1.0,0);
	//x45284
	pushlhs(t1_0,0,0,0);
	pushrhs(retrieveres(7413),4,1,0);
	queueremoval(7413);
	pushres(initializeanything((size_t []) {s,s,s,u,c,u},6),NULL,(size_t []) {s,s,s,u,c,u},NULL,6,1.0,0);
	//x45295
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7414)},(double []) {1.0},(size_t *[]) {transarray[12]},NULL,1),0,0,1);
	queueremoval(7414);
	pushres(initializeanything((size_t []) {s,s,s,u,c,u},6),NULL,(size_t []) {s,s,s,u,c,u},NULL,6,1.0,0);
	//x45507
	pushlhs(t2_0,1,0,0);
	pushrhs(retrieveres(7468),3,1,0);
	queueremoval(7468);
	pushres(initializeanything((size_t []) {s,s,c,s,u,s},6),NULL,(size_t []) {s,s,c,s,u,s},NULL,6,1.0,0);
	//x45543
	leftlookupandpush(10981,t2_0,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7500)},(double []) {1.0},(size_t *[]) {transarray[64]},NULL,1),1,0,1);
	queueremoval(7500);
	pushres(initializeanything((size_t []) {s,s,s,c,u,s},6),NULL,(size_t []) {s,s,s,c,u,s},NULL,6,1.0,0);
	//x45553
	leftlookupandpush(10898,t3_7,transarray[25],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {guhwp,retrieveres(7511)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,1,1);
	queueremoval(7511);
	pushres(initializeanything((size_t []) {s,s,c,u,u,s},6),NULL,(size_t []) {s,s,c,u,u,s},NULL,6,1.0,0);
	//x45556
	leftlookupandpush(10961,t2_50,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7520)},(double []) {1.0},(size_t *[]) {transarray[64]},NULL,1),1,0,1);
	queueremoval(7520);
	pushres(initializeanything((size_t []) {c,u,s,s,u,s},6),NULL,(size_t []) {c,u,s,s,u,s},NULL,6,1.0,0);
	//x45557
	leftlookupandpush(10962,t2hat_18,transarray[11],NULL,1,0);
	pushrhs(retrieveres(7521),3,1,0);
	queueremoval(7521);
	pushres(initializeanything((size_t []) {c,u,s,s,u,s},6),NULL,(size_t []) {c,u,s,s,u,s},NULL,6,1.0,0);
	//x45558
	leftlookupandpush(10963,t2_52,transarray[8],NULL,1,0);
	pushrhs(retrieveres(7522),3,1,0);
	queueremoval(7522);
	pushres(initializeanything((size_t []) {c,u,s,s,u,s},6),NULL,(size_t []) {c,u,s,s,u,s},NULL,6,1.0,0);
	//x45559
	leftlookupandpush(10964,t2_49,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7523)},(double []) {1.0},(size_t *[]) {transarray[64]},NULL,1),1,0,1);
	queueremoval(7523);
	pushres(initializeanything((size_t []) {c,u,s,s,u,s},6),NULL,(size_t []) {c,u,s,s,u,s},NULL,6,1.0,0);
	//x45560
	leftlookupandpush(10965,t2hat_17,transarray[8],NULL,1,0);
	pushrhs(retrieveres(7524),3,1,0);
	queueremoval(7524);
	pushres(initializeanything((size_t []) {c,u,s,s,u,s},6),NULL,(size_t []) {c,u,s,s,u,s},NULL,6,1.0,0);
	//x45561
	leftlookupandpush(10966,t2_49,transarray[8],NULL,1,0);
	pushrhs(retrieveres(7525),3,1,0);
	queueremoval(7525);
	pushres(initializeanything((size_t []) {c,u,s,s,u,s},6),NULL,(size_t []) {c,u,s,s,u,s},NULL,6,1.0,0);
	runbatch();
}
