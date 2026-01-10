#include <stdio.h>
#include <stdlib.h>
#include "array.h"
#include "batchengine.h"

void nonitresidual6(struct doublearray **T,struct doublearray **defT,double **allbras,struct doublearray **hams,size_t **transarray,int **redarray,struct perm **permarray,size_t s,size_t c,size_t u,size_t n,size_t v,size_t x,size_t w){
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


	//x4315
	leftlookupandpush(5973,t2_46,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(802),gapxcu,retrieveres(3272),retrieveres(3273),retrieveres(3274),retrieveres(3275),retrieveres(3276),retrieveres(3277),retrieveres(3278),retrieveres(3279)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[10],NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),1,1,1);
	queueremoval(802);
	queueremoval(3272);
	queueremoval(3273);
	queueremoval(3274);
	queueremoval(3275);
	queueremoval(3276);
	queueremoval(3277);
	queueremoval(3278);
	queueremoval(3279);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x4326
	leftlookupandpush(5976,t2hat_15,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(964),gxpuc,retrieveres(2862),retrieveres(2863),retrieveres(2864),retrieveres(2865),retrieveres(2868),retrieveres(2869),retrieveres(2870),retrieveres(2871)},(double []) {-1.0,1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {transarray[5],transarray[3],transarray[33],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87]},NULL,10),1,0,1);
	queueremoval(964);
	queueremoval(2863);
	queueremoval(2864);
	queueremoval(2865);
	queueremoval(2868);
	queueremoval(2869);
	queueremoval(2870);
	queueremoval(2871);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x5385
	leftlookupandpush(5974,t2hat_7,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2829),guxhu,retrieveres(1149),retrieveres(3078),retrieveres(3079),retrieveres(3080),retrieveres(3081),retrieveres(3084),retrieveres(3085),retrieveres(3086)},(double []) {-1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[33],transarray[35],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87]},NULL,10),1,0,1);
	queueremoval(1149);
	queueremoval(3078);
	queueremoval(3079);
	queueremoval(3080);
	queueremoval(3081);
	queueremoval(3084);
	queueremoval(3085);
	queueremoval(3086);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x2086
	leftlookupandpush(5995,t2hat_5,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2496),gpxhp,retrieveres(1151),retrieveres(2497),retrieveres(2498),retrieveres(2499),retrieveres(2500),retrieveres(2501),retrieveres(2502),retrieveres(2503)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[33],transarray[35],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87]},NULL,10),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x2662
	leftlookupandpush(5963,t2hat_15,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2496),gpxhp,retrieveres(1151),retrieveres(2497),retrieveres(2498),retrieveres(2499),retrieveres(2500),retrieveres(2501),retrieveres(2502),retrieveres(2503)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[33],transarray[35],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87]},NULL,10),1,0,1);
	queueremoval(2496);
	queueremoval(1151);
	queueremoval(2497);
	queueremoval(2498);
	queueremoval(2499);
	queueremoval(2500);
	queueremoval(2501);
	queueremoval(2502);
	queueremoval(2503);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x2710
	leftlookupandpush(5956,t2hat_3,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2729),gphhw,retrieveres(1449),retrieveres(2730),retrieveres(2731),retrieveres(2732),retrieveres(2733),retrieveres(2734),retrieveres(2735),retrieveres(2736)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[33],transarray[35],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87]},NULL,10),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x6581
	leftlookupandpush(5646,t2hat_1,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2729),gphhw,retrieveres(1449),retrieveres(2730),retrieveres(2731),retrieveres(2732),retrieveres(2733),retrieveres(2734),retrieveres(2735),retrieveres(2736)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[33],transarray[35],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87]},NULL,10),1,0,1);
	queueremoval(2729);
	queueremoval(1449);
	queueremoval(2730);
	queueremoval(2731);
	queueremoval(2732);
	queueremoval(2733);
	queueremoval(2734);
	queueremoval(2735);
	queueremoval(2736);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x1379
	leftlookupandpush(5411,t2hat_5,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2167),gpxhu,retrieveres(1146),retrieveres(2168),retrieveres(2169),retrieveres(2170),retrieveres(2171),retrieveres(2172),retrieveres(2173),retrieveres(2174)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[33],transarray[35],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87]},NULL,10),1,0,1);
	queueremoval(2167);
	queueremoval(1146);
	queueremoval(2168);
	queueremoval(2169);
	queueremoval(2170);
	queueremoval(2171);
	queueremoval(2172);
	queueremoval(2173);
	queueremoval(2174);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4268
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gppcw,retrieveres(701),retrieveres(3190),retrieveres(3191),retrieveres(3192),retrieveres(3193),retrieveres(3194),retrieveres(3195),retrieveres(3196)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[11],NULL,NULL,transarray[2],NULL,transarray[2],NULL},NULL,9),2,1,1);
	queueremoval(701);
	queueremoval(3190);
	queueremoval(3191);
	queueremoval(3192);
	queueremoval(3193);
	queueremoval(3194);
	queueremoval(3195);
	queueremoval(3196);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x5378
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3490),retrieveres(3491),retrieveres(3492),retrieveres(3493),retrieveres(3494),retrieveres(3495),retrieveres(3496),gxuhh,retrieveres(702)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0},(size_t *[]) {transarray[10],transarray[5],transarray[23],transarray[21],transarray[23],transarray[21],transarray[23],transarray[3],transarray[26]},NULL,9),0,0,1);
	queueremoval(3490);
	queueremoval(3491);
	queueremoval(3492);
	queueremoval(3493);
	queueremoval(3494);
	queueremoval(3495);
	queueremoval(3496);
	queueremoval(702);
	pushres(initializeanything((size_t []) {u,s,s,u},4),NULL,(size_t []) {u,s,s,u},NULL,4,1.0,0);
	//x5941
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3586),retrieveres(3587),retrieveres(3588),retrieveres(3589),retrieveres(3590),retrieveres(3591),retrieveres(3592),gxucc,retrieveres(703)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0},(size_t *[]) {transarray[10],transarray[5],transarray[23],transarray[21],transarray[23],transarray[21],transarray[23],transarray[3],transarray[26]},NULL,9),0,0,1);
	queueremoval(3586);
	queueremoval(3587);
	queueremoval(3588);
	queueremoval(3589);
	queueremoval(3590);
	queueremoval(3591);
	queueremoval(3592);
	queueremoval(703);
	pushres(initializeanything((size_t []) {u,c,c,u},4),NULL,(size_t []) {u,c,c,u},NULL,4,1.0,0);
	//x13225
	leftlookupandpush(3669,t2_49,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1193),retrieveres(4098),retrieveres(895),retrieveres(1197),retrieveres(5558),retrieveres(5559),retrieveres(5560),retrieveres(5561)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[39],transarray[111],transarray[94],transarray[17],transarray[17],transarray[17],transarray[17]},NULL,8),3,1,1);
	queueremoval(1193);
	queueremoval(895);
	queueremoval(1197);
	queueremoval(5558);
	queueremoval(5559);
	queueremoval(5560);
	queueremoval(5561);
	pushres(initializeanything((size_t []) {c,u,s,s,u,s},6),NULL,(size_t []) {c,u,s,s,u,s},NULL,6,1.0,0);
	//x13228
	leftlookupandpush(3648,t2_46,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1317),retrieveres(4112),retrieveres(897),retrieveres(1209),retrieveres(5577),retrieveres(5578),retrieveres(5579),retrieveres(5580)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[39],transarray[111],transarray[94],transarray[17],transarray[17],transarray[17],transarray[17]},NULL,8),3,1,1);
	queueremoval(1317);
	queueremoval(897);
	queueremoval(1209);
	queueremoval(5577);
	queueremoval(5578);
	queueremoval(5579);
	queueremoval(5580);
	pushres(initializeanything((size_t []) {c,u,s,s,u,s},6),NULL,(size_t []) {c,u,s,s,u,s},NULL,6,1.0,0);
	//x1389
	leftlookupandpush(6007,t2hat_5,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2245),gxpuh,retrieveres(941),retrieveres(2246),retrieveres(2247),retrieveres(2248),retrieveres(2249),retrieveres(2250),retrieveres(2251)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[3],transarray[35],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87]},NULL,9),1,0,1);
	queueremoval(2245);
	queueremoval(941);
	queueremoval(2246);
	queueremoval(2247);
	queueremoval(2248);
	queueremoval(2249);
	queueremoval(2250);
	queueremoval(2251);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5396
	leftlookupandpush(6002,t2hat_7,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2515),gxuuh,retrieveres(942),retrieveres(3515),retrieveres(3516),retrieveres(3517),retrieveres(3518),retrieveres(3519),retrieveres(3520)},(double []) {-1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[3],transarray[35],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87]},NULL,9),1,0,1);
	queueremoval(942);
	queueremoval(3515);
	queueremoval(3516);
	queueremoval(3517);
	queueremoval(3518);
	queueremoval(3519);
	queueremoval(3520);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x13222
	leftlookupandpush(3721,t2_52,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1358),retrieveres(449),retrieveres(1007),retrieveres(1540),retrieveres(5538),retrieveres(5539),retrieveres(5540),retrieveres(5541)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[39],transarray[111],transarray[94],transarray[17],transarray[17],transarray[17],transarray[17]},NULL,8),3,1,1);
	queueremoval(1358);
	queueremoval(1007);
	queueremoval(1540);
	queueremoval(5538);
	queueremoval(5539);
	queueremoval(5540);
	queueremoval(5541);
	pushres(initializeanything((size_t []) {c,u,s,s,u,s},6),NULL,(size_t []) {c,u,s,s,u,s},NULL,6,1.0,0);
	//x13294
	leftlookupandpush(3722,t2_41,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1292),retrieveres(4449),retrieveres(1009),retrieveres(1563),retrieveres(5664),retrieveres(5665),retrieveres(5666),retrieveres(5667)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[39],transarray[111],transarray[94],transarray[17],transarray[17],transarray[17],transarray[17]},NULL,8),3,1,1);
	queueremoval(1292);
	queueremoval(1009);
	queueremoval(1563);
	queueremoval(5664);
	queueremoval(5665);
	queueremoval(5666);
	queueremoval(5667);
	pushres(initializeanything((size_t []) {c,u,s,s,u,s},6),NULL,(size_t []) {c,u,s,s,u,s},NULL,6,1.0,0);
	//x13326
	leftlookupandpush(3723,t2_14,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1273),retrieveres(4563),retrieveres(1015),retrieveres(1773),retrieveres(5695),retrieveres(5696),retrieveres(5697),retrieveres(5698)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[39],transarray[111],transarray[94],transarray[17],transarray[17],transarray[17],transarray[17]},NULL,8),3,1,1);
	queueremoval(1273);
	queueremoval(1015);
	queueremoval(1773);
	queueremoval(5695);
	queueremoval(5696);
	queueremoval(5697);
	queueremoval(5698);
	pushres(initializeanything((size_t []) {c,u,s,s,u,s},6),NULL,(size_t []) {c,u,s,s,u,s},NULL,6,1.0,0);
	//x8497
	pushlhs(t2_48,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1010),retrieveres(1705),retrieveres(1463),retrieveres(4512),retrieveres(4513),retrieveres(4514),retrieveres(4515),retrieveres(4516)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[17],transarray[18],transarray[19],transarray[20],transarray[20],transarray[20],transarray[20]},NULL,8),3,1,1);
	queueremoval(1705);
	queueremoval(1463);
	pushres(initializeanything((size_t []) {u,s,c,s,s,s},6),NULL,(size_t []) {u,s,c,s,s,s},NULL,6,1.0,0);
	//x8496
	pushlhs(t2_46,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1008),retrieveres(1558),retrieveres(1724),retrieveres(4507),retrieveres(4508),retrieveres(4509),retrieveres(4510),retrieveres(4511)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[36],transarray[112],transarray[113],transarray[114],transarray[115],transarray[115],transarray[115],transarray[115]},NULL,8),3,1,1);
	queueremoval(1558);
	queueremoval(1724);
	pushres(initializeanything((size_t []) {s,u,c,s,s,s},6),NULL,(size_t []) {s,u,c,s,s,s},NULL,6,1.0,0);
	//x8536
	pushlhs(t2_21,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1016),retrieveres(1714),retrieveres(1660),retrieveres(4622),retrieveres(4623),retrieveres(4624),retrieveres(4625),retrieveres(4626)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[17],transarray[18],transarray[19],transarray[20],transarray[20],transarray[20],transarray[20]},NULL,8),3,1,1);
	queueremoval(1714);
	queueremoval(1660);
	pushres(initializeanything((size_t []) {u,s,c,s,s,s},6),NULL,(size_t []) {u,s,c,s,s,s},NULL,6,1.0,0);
	//x8535
	pushlhs(t2_19,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1014),retrieveres(1766),retrieveres(1777),retrieveres(4617),retrieveres(4618),retrieveres(4619),retrieveres(4620),retrieveres(4621)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[36],transarray[112],transarray[113],transarray[114],transarray[115],transarray[115],transarray[115],transarray[115]},NULL,8),3,1,1);
	queueremoval(1766);
	queueremoval(1777);
	pushres(initializeanything((size_t []) {s,u,c,s,s,s},6),NULL,(size_t []) {s,u,c,s,s,s},NULL,6,1.0,0);
	//x3739
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3032),retrieveres(2802),retrieveres(3033),retrieveres(3034),retrieveres(3035),retrieveres(3036),retrieveres(3037),gxuch,retrieveres(3038)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0},(size_t *[]) {transarray[10],transarray[5],transarray[23],transarray[23],transarray[23],transarray[23],transarray[23],transarray[3],transarray[26]},NULL,9),0,0,1);
	queueremoval(3032);
	queueremoval(3033);
	queueremoval(3034);
	queueremoval(3035);
	queueremoval(3036);
	queueremoval(3037);
	queueremoval(3038);
	pushres(initializeanything((size_t []) {u,c,s,u},4),NULL,(size_t []) {u,c,s,u},NULL,4,1.0,0);
	//x5958
	leftlookupandpush(5996,t2_49,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3120),gauxcu,retrieveres(793),retrieveres(3655),retrieveres(3656),retrieveres(3657),retrieveres(3658),retrieveres(3659),retrieveres(3660)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2],NULL,NULL,NULL,NULL,NULL,NULL},NULL,9),1,1,1);
	queueremoval(3655);
	queueremoval(3656);
	queueremoval(3657);
	queueremoval(3658);
	queueremoval(3659);
	queueremoval(3660);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x13216
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5499),retrieveres(5500),retrieveres(5501),retrieveres(5502),retrieveres(5503),retrieveres(5504),retrieveres(5505),retrieveres(5506)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[17],transarray[18],transarray[19],transarray[20],transarray[20],transarray[20],transarray[20]},NULL,8),4,1,1);
	queueremoval(5499);
	queueremoval(5500);
	queueremoval(5501);
	queueremoval(5502);
	queueremoval(5503);
	queueremoval(5504);
	queueremoval(5505);
	queueremoval(5506);
	pushres(initializeanything((size_t []) {u,c,s,s,s,u},6),NULL,(size_t []) {u,c,s,s,s,u},NULL,6,1.0,0);
	//x8432
	leftlookupandpush(5718,t2_25,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1086),retrieveres(1626),retrieveres(1429),retrieveres(451),retrieveres(4262),retrieveres(4263),retrieveres(4264),retrieveres(4265)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[74],transarray[99],transarray[19],transarray[17],transarray[17],transarray[17],transarray[17]},NULL,8),3,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s,s,s},6),NULL,(size_t []) {s,u,c,s,s,s},NULL,6,1.0,0);
	//x11738
	leftlookupandpush(6015,t2_52,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1086),retrieveres(1626),retrieveres(1429),retrieveres(451),retrieveres(4262),retrieveres(4263),retrieveres(4264),retrieveres(4265)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[74],transarray[99],transarray[19],transarray[17],transarray[17],transarray[17],transarray[17]},NULL,8),3,1,1);
	queueremoval(1086);
	queueremoval(1626);
	queueremoval(1429);
	queueremoval(451);
	queueremoval(4262);
	queueremoval(4263);
	queueremoval(4264);
	queueremoval(4265);
	pushres(initializeanything((size_t []) {c,u,c,s,s,s},6),NULL,(size_t []) {c,u,c,s,s,s},NULL,6,1.0,0);
	//x4325
	leftlookupandpush(6000,t2_46,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(786),gapxcu,retrieveres(2852),retrieveres(2853),retrieveres(2854),retrieveres(2858),retrieveres(2859),retrieveres(2860),retrieveres(2861)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[10],NULL,NULL,NULL,NULL,NULL,NULL},NULL,9),1,1,1);
	queueremoval(786);
	queueremoval(2853);
	queueremoval(2854);
	queueremoval(2858);
	queueremoval(2859);
	queueremoval(2860);
	queueremoval(2861);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x8484
	leftlookupandpush(5721,t2_16,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(848),retrieveres(1362),retrieveres(1462),retrieveres(4467),retrieveres(4468),retrieveres(4469),retrieveres(4470),retrieveres(4471)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[74],transarray[99],transarray[19],transarray[17],transarray[17],transarray[17],transarray[17]},NULL,8),3,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s,s,s},6),NULL,(size_t []) {s,u,c,s,s,s},NULL,6,1.0,0);
	//x11765
	leftlookupandpush(6016,t2_41,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(848),retrieveres(1362),retrieveres(1462),retrieveres(4467),retrieveres(4468),retrieveres(4469),retrieveres(4470),retrieveres(4471)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[74],transarray[99],transarray[19],transarray[17],transarray[17],transarray[17],transarray[17]},NULL,8),3,1,1);
	queueremoval(848);
	queueremoval(1362);
	queueremoval(1462);
	queueremoval(4467);
	queueremoval(4468);
	queueremoval(4469);
	queueremoval(4470);
	queueremoval(4471);
	pushres(initializeanything((size_t []) {c,u,c,s,s,s},6),NULL,(size_t []) {c,u,c,s,s,s},NULL,6,1.0,0);
	//x8528
	leftlookupandpush(5722,t2_5,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(851),retrieveres(1177),retrieveres(1658),retrieveres(4590),retrieveres(4591),retrieveres(4592),retrieveres(4593),retrieveres(4594)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[74],transarray[99],transarray[19],transarray[17],transarray[17],transarray[17],transarray[17]},NULL,8),3,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s,s,s},6),NULL,(size_t []) {s,u,c,s,s,s},NULL,6,1.0,0);
	//x11796
	leftlookupandpush(6017,t2_14,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(851),retrieveres(1177),retrieveres(1658),retrieveres(4590),retrieveres(4591),retrieveres(4592),retrieveres(4593),retrieveres(4594)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[74],transarray[99],transarray[19],transarray[17],transarray[17],transarray[17],transarray[17]},NULL,8),3,1,1);
	queueremoval(851);
	queueremoval(1177);
	queueremoval(1658);
	queueremoval(4590);
	queueremoval(4591);
	queueremoval(4592);
	queueremoval(4593);
	queueremoval(4594);
	pushres(initializeanything((size_t []) {c,u,c,s,s,s},6),NULL,(size_t []) {c,u,c,s,s,s},NULL,6,1.0,0);
	//x5384
	leftlookupandpush(5971,t2_22,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2828),gauxhu,retrieveres(932),retrieveres(3069),retrieveres(3070),retrieveres(3071),retrieveres(3075),retrieveres(3076),retrieveres(3077)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2],NULL,NULL,NULL,NULL,NULL,NULL},NULL,9),1,1,1);
	queueremoval(932);
	queueremoval(3069);
	queueremoval(3070);
	queueremoval(3071);
	queueremoval(3075);
	queueremoval(3076);
	queueremoval(3077);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x8464
	pushlhs(t2_73,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1006),retrieveres(1536),retrieveres(1756),retrieveres(4423),retrieveres(4424),retrieveres(4425),retrieveres(4426),retrieveres(4427)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[36],transarray[112],transarray[113],transarray[114],transarray[115],transarray[115],transarray[115],transarray[115]},NULL,8),3,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s,s,s},6),NULL,(size_t []) {s,u,c,s,s,s},NULL,6,1.0,0);
	//x13291
	pushlhs(t2_76,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1006),retrieveres(1536),retrieveres(1756),retrieveres(4423),retrieveres(4424),retrieveres(4425),retrieveres(4426),retrieveres(4427)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[36],transarray[112],transarray[113],transarray[114],transarray[115],transarray[115],transarray[115],transarray[115]},NULL,8),3,1,1);
	queueremoval(1006);
	queueremoval(1536);
	queueremoval(1756);
	queueremoval(4423);
	queueremoval(4424);
	queueremoval(4425);
	queueremoval(4426);
	queueremoval(4427);
	pushres(initializeanything((size_t []) {u,u,c,s,s,s},6),NULL,(size_t []) {u,u,c,s,s,s},NULL,6,1.0,0);
	//x8433
	leftlookupandpush(5719,t2_22,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1089),retrieveres(1478),retrieveres(1375),retrieveres(4266),retrieveres(4267),retrieveres(4268),retrieveres(4269),retrieveres(4270)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[74],transarray[99],transarray[19],transarray[17],transarray[17],transarray[17],transarray[17]},NULL,8),3,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s,s,s},6),NULL,(size_t []) {s,u,c,s,s,s},NULL,6,1.0,0);
	//x11739
	leftlookupandpush(6011,t2_49,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1089),retrieveres(1478),retrieveres(1375),retrieveres(4266),retrieveres(4267),retrieveres(4268),retrieveres(4269),retrieveres(4270)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[74],transarray[99],transarray[19],transarray[17],transarray[17],transarray[17],transarray[17]},NULL,8),3,1,1);
	queueremoval(1089);
	queueremoval(1478);
	queueremoval(1375);
	queueremoval(4266);
	queueremoval(4267);
	queueremoval(4268);
	queueremoval(4269);
	queueremoval(4270);
	pushres(initializeanything((size_t []) {c,u,c,s,s,s},6),NULL,(size_t []) {c,u,c,s,s,s},NULL,6,1.0,0);
	//x8434
	leftlookupandpush(5720,t2_19,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1092),retrieveres(1790),retrieveres(1329),retrieveres(4271),retrieveres(4272),retrieveres(4273),retrieveres(4274),retrieveres(4275)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[74],transarray[99],transarray[19],transarray[17],transarray[17],transarray[17],transarray[17]},NULL,8),3,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s,s,s},6),NULL,(size_t []) {s,u,c,s,s,s},NULL,6,1.0,0);
	//x11740
	leftlookupandpush(6012,t2_46,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1092),retrieveres(1790),retrieveres(1329),retrieveres(4271),retrieveres(4272),retrieveres(4273),retrieveres(4274),retrieveres(4275)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[74],transarray[99],transarray[19],transarray[17],transarray[17],transarray[17],transarray[17]},NULL,8),3,1,1);
	queueremoval(1092);
	queueremoval(1790);
	queueremoval(1329);
	queueremoval(4271);
	queueremoval(4272);
	queueremoval(4273);
	queueremoval(4274);
	queueremoval(4275);
	pushres(initializeanything((size_t []) {c,u,c,s,s,s},6),NULL,(size_t []) {c,u,c,s,s,s},NULL,6,1.0,0);
	//x1378
	leftlookupandpush(5410,t2_19,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2160),gapxhu,retrieveres(931),retrieveres(2161),retrieveres(2162),retrieveres(2163),retrieveres(2164),retrieveres(2165),retrieveres(2166)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2],NULL,NULL,NULL,NULL,NULL,NULL},NULL,9),1,1,1);
	queueremoval(2160);
	queueremoval(931);
	queueremoval(2161);
	queueremoval(2162);
	queueremoval(2163);
	queueremoval(2164);
	queueremoval(2165);
	queueremoval(2166);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3227
	pushlhs(t2_73,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(143),retrieveres(117),retrieveres(144),retrieveres(145),retrieveres(146),retrieveres(147),retrieveres(148),gxxhc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[22]},NULL,8),1,1,1);
	queueremoval(143);
	queueremoval(117);
	queueremoval(144);
	queueremoval(145);
	queueremoval(146);
	queueremoval(147);
	queueremoval(148);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x8471
	pushlhs(arraytranspose(t3_30,transarray[116],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(470),retrieveres(405),retrieveres(471),retrieveres(472),retrieveres(473),retrieveres(474),retrieveres(475),gxxhc},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[69],transarray[2],transarray[2],transarray[2],transarray[2],transarray[2],transarray[70]},NULL,8),1,1,1);
	queueremoval(470);
	queueremoval(405);
	queueremoval(471);
	queueremoval(472);
	queueremoval(473);
	queueremoval(474);
	queueremoval(475);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x8444
	leftlookupandpush(5695,t3_16,transarray[52],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(452),gpxwc,retrieveres(281),retrieveres(453),retrieveres(454),retrieveres(455),retrieveres(456),retrieveres(457)},(double []) {1.0,-1.0,-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[21],NULL,NULL,NULL,NULL,NULL},NULL,8),1,1,1);
	queueremoval(452);
	queueremoval(281);
	queueremoval(453);
	queueremoval(454);
	queueremoval(455);
	queueremoval(456);
	queueremoval(457);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x10314
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4876),retrieveres(4877),retrieveres(4878),retrieveres(4879),retrieveres(4880),retrieveres(4881),retrieveres(718)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[17],transarray[19],transarray[78],transarray[78],transarray[78],transarray[37]},NULL,7),4,1,1);
	queueremoval(4876);
	queueremoval(4877);
	queueremoval(4878);
	queueremoval(4879);
	queueremoval(4880);
	queueremoval(4881);
	queueremoval(718);
	pushres(initializeanything((size_t []) {u,c,s,s,s,u},6),permarray[2],(size_t []) {u,c,s,s,s,u},NULL,6,1.0,0);
	//x5952
	leftlookupandpush(6038,t2_46,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3405),gxucp,retrieveres(821),retrieveres(3646),retrieveres(3647),retrieveres(3648),retrieveres(3649),retrieveres(3650)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[2],NULL,NULL,NULL,NULL,NULL},NULL,8),1,1,1);
	queueremoval(821);
	queueremoval(3646);
	queueremoval(3647);
	queueremoval(3648);
	queueremoval(3649);
	queueremoval(3650);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x1388
	leftlookupandpush(6039,t2_19,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2239),gapxhu,retrieveres(939),retrieveres(2240),retrieveres(2241),retrieveres(2242),retrieveres(2243),retrieveres(2244)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2],NULL,NULL,NULL,NULL,NULL},NULL,8),1,1,1);
	queueremoval(2239);
	queueremoval(939);
	queueremoval(2240);
	queueremoval(2241);
	queueremoval(2242);
	queueremoval(2243);
	queueremoval(2244);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5395
	leftlookupandpush(6032,t2_22,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2514),gauxhu,retrieveres(940),retrieveres(3510),retrieveres(3511),retrieveres(3512),retrieveres(3513),retrieveres(3514)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2],NULL,NULL,NULL,NULL,NULL},NULL,8),1,1,1);
	queueremoval(940);
	queueremoval(3510);
	queueremoval(3511);
	queueremoval(3512);
	queueremoval(3513);
	queueremoval(3514);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x11781
	pushlhs(arraytranspose(t3_28,transarray[116],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1048),retrieveres(5279),retrieveres(5280),retrieveres(5281),retrieveres(5282),retrieveres(5283),retrieveres(5284),gxccc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[69],transarray[2],NULL,transarray[2],NULL,transarray[2],transarray[70]},NULL,8),1,1,1);
	queueremoval(1048);
	queueremoval(5279);
	queueremoval(5280);
	queueremoval(5281);
	queueremoval(5282);
	queueremoval(5283);
	queueremoval(5284);
	pushres(initializeanything((size_t []) {s,s,s,u,c,c},6),NULL,(size_t []) {s,s,s,u,c,c},NULL,6,1.0,0);
	//x11780
	pushlhs(arraytranspose(t3_26,transarray[116],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1052),retrieveres(5273),retrieveres(5274),retrieveres(5275),retrieveres(5276),retrieveres(5277),retrieveres(5278),gcxcc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[69],transarray[2],NULL,transarray[2],NULL,transarray[2],transarray[70]},NULL,8),1,1,1);
	queueremoval(1052);
	queueremoval(5273);
	queueremoval(5274);
	queueremoval(5275);
	queueremoval(5276);
	queueremoval(5277);
	queueremoval(5278);
	pushres(initializeanything((size_t []) {s,s,s,u,c,c},6),NULL,(size_t []) {s,s,s,u,c,c},NULL,6,1.0,0);
	//x11822
	pushlhs(arraytranspose(t3_9,transarray[116],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1054),retrieveres(5365),retrieveres(5366),retrieveres(5367),retrieveres(5368),retrieveres(5369),retrieveres(5370),ghxcc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[69],transarray[2],NULL,transarray[2],NULL,transarray[2],transarray[70]},NULL,8),1,1,1);
	queueremoval(1054);
	queueremoval(5365);
	queueremoval(5366);
	queueremoval(5367);
	queueremoval(5368);
	queueremoval(5369);
	queueremoval(5370);
	pushres(initializeanything((size_t []) {s,s,s,u,c,c},6),NULL,(size_t []) {s,s,s,u,c,c},NULL,6,1.0,0);
	//x4874
	pushlhs(t2_46,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1060),retrieveres(3430),retrieveres(3431),retrieveres(3432),retrieveres(3433),retrieveres(3434),retrieveres(3435),gcxcc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[69],transarray[2],NULL,transarray[2],NULL,transarray[2],transarray[70]},NULL,8),1,1,1);
	queueremoval(1060);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x4875
	pushlhs(t2_48,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1063),retrieveres(3436),retrieveres(3437),retrieveres(3438),retrieveres(3439),retrieveres(3440),retrieveres(3441),gxccc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[11],transarray[1],transarray[11],transarray[1],transarray[11],transarray[22]},NULL,8),1,1,1);
	queueremoval(1063);
	pushres(initializeanything((size_t []) {u,s,c,c},4),NULL,(size_t []) {u,s,c,c},NULL,4,1.0,0);
	//x4896
	pushlhs(t2_21,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1066),retrieveres(3469),retrieveres(3470),retrieveres(3471),retrieveres(3472),retrieveres(3473),retrieveres(3474),gxhcc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[11],transarray[1],transarray[11],transarray[1],transarray[11],transarray[22]},NULL,8),1,1,1);
	queueremoval(1066);
	pushres(initializeanything((size_t []) {u,s,c,c},4),NULL,(size_t []) {u,s,c,c},NULL,4,1.0,0);
	//x5985
	leftlookupandpush(6005,t2hat_3,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3712),guhcw,retrieveres(1067),retrieveres(3713),retrieveres(3714),retrieveres(3715),retrieveres(3716),retrieveres(3717)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[33],transarray[35],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87]},NULL,8),1,0,1);
	queueremoval(3712);
	queueremoval(1067);
	queueremoval(3713);
	queueremoval(3714);
	queueremoval(3715);
	queueremoval(3716);
	queueremoval(3717);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x8547
	pushlhs(t3_28,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1116),retrieveres(4642),retrieveres(4643),retrieveres(4644),retrieveres(4645),retrieveres(4646),retrieveres(4647),gxhhh},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[69],transarray[2],NULL,transarray[2],NULL,transarray[2],transarray[70]},NULL,8),1,1,1);
	queueremoval(1116);
	queueremoval(4642);
	queueremoval(4643);
	queueremoval(4644);
	queueremoval(4645);
	queueremoval(4646);
	queueremoval(4647);
	pushres(initializeanything((size_t []) {c,s,s,u,s,s},6),NULL,(size_t []) {c,s,s,u,s,s},NULL,6,1.0,0);
	//x9470
	pushlhs(t3_28,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4789),gxhhc,retrieveres(1117),retrieveres(4790),retrieveres(4791),retrieveres(4792),retrieveres(4793),retrieveres(4794)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[9],NULL,transarray[22],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87]},NULL,8),1,0,1);
	queueremoval(4789);
	queueremoval(1117);
	queueremoval(4790);
	queueremoval(4791);
	queueremoval(4792);
	queueremoval(4793);
	queueremoval(4794);
	pushres(initializeanything((size_t []) {c,s,s,u,s,c},6),permarray[2],(size_t []) {c,s,s,u,s,c},NULL,6,1.0,0);
	//x11757
	leftlookupandpush(6041,t3_30,transarray[116],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1133),retrieveres(5232),retrieveres(5233),retrieveres(5234),retrieveres(5235),retrieveres(5236),retrieveres(5237),gxxcc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[69],transarray[2],NULL,transarray[2],NULL,transarray[2],transarray[70]},NULL,8),1,1,1);
	queueremoval(1133);
	queueremoval(5232);
	queueremoval(5233);
	queueremoval(5234);
	queueremoval(5235);
	queueremoval(5236);
	queueremoval(5237);
	pushres(initializeanything((size_t []) {s,s,s,u,c,c},6),NULL,(size_t []) {s,s,s,u,c,c},NULL,6,1.0,0);
	//x9452
	pushlhs(arraytranspose(t3_7,transarray[117],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphwc,retrieveres(4759),retrieveres(1179),retrieveres(4760),retrieveres(4761),retrieveres(4762),retrieveres(4763),retrieveres(4764)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[35],transarray[35],transarray[35],transarray[35],transarray[35],transarray[35]},NULL,8),1,0,1);
	queueremoval(4759);
	queueremoval(1179);
	queueremoval(4760);
	queueremoval(4761);
	queueremoval(4762);
	queueremoval(4763);
	queueremoval(4764);
	pushres(initializeanything((size_t []) {s,c,s,u,s,c},6),permarray[0],(size_t []) {s,c,s,u,s,c},NULL,6,1.0,0);
	//x8394
	pushlhs(arraytranspose(t3_7,transarray[118],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {gppwp,retrieveres(1180),retrieveres(4007),retrieveres(4008),retrieveres(4009),retrieveres(4010),retrieveres(4011),retrieveres(4012)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[11],NULL,NULL,transarray[2],NULL,transarray[2],NULL},NULL,8),1,1,1);
	queueremoval(1180);
	queueremoval(4007);
	queueremoval(4008);
	queueremoval(4009);
	queueremoval(4010);
	queueremoval(4011);
	queueremoval(4012);
	pushres(initializeanything((size_t []) {s,s,c,u,s,s},6),NULL,(size_t []) {s,s,c,u,s,s},NULL,6,1.0,0);
	//x10312
	leftlookupandpush(6058,t3_7,transarray[118],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gpuwp,retrieveres(4870),retrieveres(1183),retrieveres(4871),retrieveres(4872),retrieveres(4873),retrieveres(4874),retrieveres(4875)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[11],NULL,NULL,transarray[2],NULL,transarray[2]},NULL,8),1,1,1);
	queueremoval(4870);
	queueremoval(1183);
	queueremoval(4871);
	queueremoval(4872);
	queueremoval(4873);
	queueremoval(4874);
	queueremoval(4875);
	pushres(initializeanything((size_t []) {s,s,c,u,s,u},6),permarray[15],(size_t []) {s,s,c,u,s,u},NULL,6,1.0,0);
	//x8508
	leftlookupandpush(6047,t3_28,transarray[116],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1200),retrieveres(4532),retrieveres(4533),retrieveres(4534),retrieveres(4535),retrieveres(4536),retrieveres(4537),gxchc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[69],transarray[2],transarray[2],transarray[2],transarray[2],transarray[2],transarray[70]},NULL,8),1,1,1);
	queueremoval(1200);
	queueremoval(4532);
	queueremoval(4533);
	queueremoval(4534);
	queueremoval(4535);
	queueremoval(4536);
	queueremoval(4537);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x11817
	pushlhs(t3_28,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5355),retrieveres(1205),retrieveres(5356),retrieveres(5357),retrieveres(5358),retrieveres(5359),retrieveres(5360),gxhch},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[35],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87],transarray[1]},NULL,8),1,0,1);
	queueremoval(5355);
	queueremoval(1205);
	queueremoval(5356);
	queueremoval(5357);
	queueremoval(5358);
	queueremoval(5359);
	queueremoval(5360);
	pushres(initializeanything((size_t []) {c,s,s,u,s,c},6),NULL,(size_t []) {c,s,s,u,s,c},NULL,6,1.0,0);
	//x8428
	pushlhs(arraytranspose(t3_28,transarray[119],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4238),gxphp,retrieveres(1206),retrieveres(4239),retrieveres(4240),retrieveres(4241),retrieveres(4242),retrieveres(4243)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[2],NULL,NULL,NULL,NULL,NULL},NULL,8),1,1,1);
	queueremoval(4238);
	queueremoval(1206);
	queueremoval(4239);
	queueremoval(4240);
	queueremoval(4241);
	queueremoval(4242);
	queueremoval(4243);
	pushres(initializeanything((size_t []) {s,c,s,u,s,s},6),NULL,(size_t []) {s,c,s,u,s,s},NULL,6,1.0,0);
	//x10331
	leftlookupandpush(6062,t3_28,transarray[119],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4942),gxuhp,retrieveres(1208),retrieveres(4943),retrieveres(4944),retrieveres(4945),retrieveres(4946),retrieveres(4947)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[2],NULL,NULL,NULL,NULL,NULL},NULL,8),1,1,1);
	queueremoval(4942);
	queueremoval(1208);
	queueremoval(4943);
	queueremoval(4944);
	queueremoval(4945);
	queueremoval(4946);
	queueremoval(4947);
	pushres(initializeanything((size_t []) {s,c,s,u,s,u},6),permarray[15],(size_t []) {s,c,s,u,s,u},NULL,6,1.0,0);
	//x11792
	pushlhs(arraytranspose(t3_3,transarray[37],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1271),ghpcw,retrieveres(5316),retrieveres(5317),retrieveres(5318),retrieveres(5319),retrieveres(5320),retrieveres(5321)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[21],NULL,NULL,NULL,NULL,NULL},NULL,8),1,1,1);
	queueremoval(1271);
	queueremoval(5316);
	queueremoval(5317);
	queueremoval(5318);
	queueremoval(5319);
	queueremoval(5320);
	queueremoval(5321);
	pushres(initializeanything((size_t []) {s,c,s,u,c,s},6),NULL,(size_t []) {s,c,s,u,c,s},NULL,6,1.0,0);
	//x13212
	leftlookupandpush(6059,t3_7,transarray[118],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gupwp,retrieveres(5484),retrieveres(1302),retrieveres(5485),retrieveres(5486),retrieveres(5487),retrieveres(5488),retrieveres(5489)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[11],NULL,transarray[2],transarray[2],NULL,transarray[2],NULL},NULL,8),1,1,1);
	queueremoval(5484);
	queueremoval(1302);
	queueremoval(5485);
	queueremoval(5486);
	queueremoval(5487);
	queueremoval(5488);
	queueremoval(5489);
	pushres(initializeanything((size_t []) {s,s,c,u,u,s},6),NULL,(size_t []) {s,s,c,u,u,s},NULL,6,1.0,0);
	//x11734
	leftlookupandpush(6063,t3_28,transarray[119],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1316),gxpcp,retrieveres(5217),retrieveres(5218),retrieveres(5219),retrieveres(5220),retrieveres(5221),retrieveres(5222)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[21],NULL,NULL,NULL,NULL,NULL},NULL,8),1,1,1);
	queueremoval(1316);
	queueremoval(5217);
	queueremoval(5218);
	queueremoval(5219);
	queueremoval(5220);
	queueremoval(5221);
	queueremoval(5222);
	pushres(initializeanything((size_t []) {s,c,s,u,c,s},6),NULL,(size_t []) {s,c,s,u,c,s},NULL,6,1.0,0);
	//x8440
	pushlhs(arraytranspose(t3_20,transarray[52],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4310),gpxph,retrieveres(1330),retrieveres(4311),retrieveres(4312),retrieveres(4313),retrieveres(4314),retrieveres(4315)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[2],NULL,NULL,NULL,NULL,NULL},NULL,8),1,1,1);
	queueremoval(4310);
	queueremoval(1330);
	queueremoval(4311);
	queueremoval(4312);
	queueremoval(4313);
	queueremoval(4314);
	queueremoval(4315);
	pushres(initializeanything((size_t []) {s,c,s,u,s,s},6),NULL,(size_t []) {s,c,s,u,s,s},NULL,6,1.0,0);
	//x13254
	leftlookupandpush(6067,t3_20,transarray[52],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5616),guxph,retrieveres(1332),retrieveres(5617),retrieveres(5618),retrieveres(5619),retrieveres(5620),retrieveres(5621)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[2],NULL,NULL,NULL,NULL,NULL},NULL,8),1,1,1);
	queueremoval(5616);
	queueremoval(1332);
	queueremoval(5617);
	queueremoval(5618);
	queueremoval(5619);
	queueremoval(5620);
	queueremoval(5621);
	pushres(initializeanything((size_t []) {s,c,s,u,s,u},6),NULL,(size_t []) {s,c,s,u,s,u},NULL,6,1.0,0);
	//x8487
	leftlookupandpush(5698,t3_7,transarray[52],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1363),gpcwc,retrieveres(4474),retrieveres(4475),retrieveres(4476),retrieveres(4477),retrieveres(4478),retrieveres(4479)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[21],NULL,NULL,NULL,NULL,NULL},NULL,8),1,1,1);
	queueremoval(1363);
	queueremoval(4474);
	queueremoval(4475);
	queueremoval(4476);
	queueremoval(4477);
	queueremoval(4478);
	queueremoval(4479);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x2150
	pushlhs(t2_48,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1442),retrieveres(2368),retrieveres(2370),retrieveres(2372),retrieveres(2373),retrieveres(2376),retrieveres(2377),gxchh},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[11],transarray[1],transarray[11],transarray[1],transarray[11],transarray[22]},NULL,8),1,1,1);
	queueremoval(1442);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x2170
	pushlhs(t2_21,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1448),retrieveres(2415),retrieveres(2417),retrieveres(2419),retrieveres(2420),retrieveres(2423),retrieveres(2424),gxhhh},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[11],transarray[1],transarray[11],transarray[1],transarray[11],transarray[22]},NULL,8),1,1,1);
	queueremoval(1448);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x8449
	leftlookupandpush(5696,t3_14,transarray[52],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1479),gpxuc,retrieveres(4370),retrieveres(4371),retrieveres(4372),retrieveres(4373),retrieveres(4374),retrieveres(4375)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[21],NULL,NULL,NULL,NULL,NULL},NULL,8),1,1,1);
	queueremoval(1479);
	queueremoval(4370);
	queueremoval(4371);
	queueremoval(4372);
	queueremoval(4373);
	queueremoval(4374);
	queueremoval(4375);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x8507
	leftlookupandpush(6048,t3_26,transarray[116],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1559),retrieveres(4526),retrieveres(4527),retrieveres(4528),retrieveres(4529),retrieveres(4530),retrieveres(4531),gcxhc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[69],transarray[2],transarray[2],transarray[2],transarray[2],transarray[2],transarray[70]},NULL,8),1,1,1);
	queueremoval(1559);
	queueremoval(4526);
	queueremoval(4527);
	queueremoval(4528);
	queueremoval(4529);
	queueremoval(4530);
	queueremoval(4531);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x8529
	leftlookupandpush(6057,t3_7,transarray[117],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4595),gphwh,retrieveres(1659),retrieveres(4596),retrieveres(4597),retrieveres(4598),retrieveres(4599),retrieveres(4600)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[2],NULL,NULL,NULL,NULL,NULL},NULL,8),1,1,1);
	queueremoval(4595);
	queueremoval(1659);
	queueremoval(4596);
	queueremoval(4597);
	queueremoval(4598);
	queueremoval(4599);
	queueremoval(4600);
	pushres(initializeanything((size_t []) {s,c,s,u,s,s},6),NULL,(size_t []) {s,c,s,u,s,s},NULL,6,1.0,0);
	//x13335
	leftlookupandpush(6074,t3_7,transarray[117],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5717),guhwh,retrieveres(1664),retrieveres(5718),retrieveres(5719),retrieveres(5720),retrieveres(5721),retrieveres(5722)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[2],NULL,NULL,NULL,NULL,NULL},NULL,8),1,1,1);
	queueremoval(5717);
	queueremoval(1664);
	queueremoval(5718);
	queueremoval(5719);
	queueremoval(5720);
	queueremoval(5721);
	queueremoval(5722);
	pushres(initializeanything((size_t []) {s,c,s,u,s,u},6),NULL,(size_t []) {s,c,s,u,s,u},NULL,6,1.0,0);
	//x13211
	pushlhs(arraytranspose(t3_3,transarray[13],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {guppw,retrieveres(5478),retrieveres(1739),retrieveres(5479),retrieveres(5480),retrieveres(5481),retrieveres(5482),retrieveres(5483)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[11],NULL,transarray[2],transarray[2],NULL,transarray[2],NULL},NULL,8),1,1,1);
	queueremoval(5478);
	queueremoval(1739);
	queueremoval(5479);
	queueremoval(5480);
	queueremoval(5481);
	queueremoval(5482);
	queueremoval(5483);
	pushres(initializeanything((size_t []) {s,s,c,u,u,s},6),NULL,(size_t []) {s,s,c,u,u,s},NULL,6,1.0,0);
	//x8524
	leftlookupandpush(6064,t3_3,transarray[37],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4581),ghphw,retrieveres(1765),retrieveres(4582),retrieveres(4583),retrieveres(4584),retrieveres(4585),retrieveres(4586)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[2],NULL,NULL,NULL,NULL,NULL},NULL,8),1,1,1);
	queueremoval(4581);
	queueremoval(1765);
	queueremoval(4582);
	queueremoval(4583);
	queueremoval(4584);
	queueremoval(4585);
	queueremoval(4586);
	pushres(initializeanything((size_t []) {s,c,s,u,s,s},6),NULL,(size_t []) {s,c,s,u,s,s},NULL,6,1.0,0);
	//x8546
	pushlhs(arraytranspose(t3_20,transarray[116],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1767),retrieveres(4636),retrieveres(4637),retrieveres(4638),retrieveres(4639),retrieveres(4640),retrieveres(4641),ghxhh},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0},(size_t *[]) {transarray[1],transarray[69],transarray[2],NULL,transarray[2],NULL,transarray[2],transarray[70]},NULL,8),1,1,1);
	queueremoval(1767);
	queueremoval(4636);
	queueremoval(4637);
	queueremoval(4638);
	queueremoval(4639);
	queueremoval(4640);
	queueremoval(4641);
	pushres(initializeanything((size_t []) {c,s,s,u,s,s},6),NULL,(size_t []) {c,s,s,u,s,s},NULL,6,1.0,0);
	//x11816
	leftlookupandpush(6078,t3_20,transarray[116],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5349),retrieveres(1782),retrieveres(5350),retrieveres(5351),retrieveres(5352),retrieveres(5353),retrieveres(5354),ghxch},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0},(size_t *[]) {transarray[8],transarray[35],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87],transarray[1]},NULL,8),1,0,1);
	queueremoval(5349);
	queueremoval(1782);
	queueremoval(5350);
	queueremoval(5351);
	queueremoval(5352);
	queueremoval(5353);
	queueremoval(5354);
	pushres(initializeanything((size_t []) {c,s,s,u,s,c},6),NULL,(size_t []) {c,s,s,u,s,c},NULL,6,1.0,0);
	//x8393
	leftlookupandpush(6076,t3_3,transarray[13],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gpppw,retrieveres(1786),retrieveres(4001),retrieveres(4002),retrieveres(4003),retrieveres(4004),retrieveres(4005),retrieveres(4006)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[11],NULL,NULL,transarray[2],NULL,transarray[2],NULL},NULL,8),1,1,1);
	queueremoval(1786);
	queueremoval(4001);
	queueremoval(4002);
	queueremoval(4003);
	queueremoval(4004);
	queueremoval(4005);
	queueremoval(4006);
	pushres(initializeanything((size_t []) {s,s,c,u,s,s},6),NULL,(size_t []) {s,s,c,u,s,s},NULL,6,1.0,0);
	//x10311
	leftlookupandpush(6080,t3_3,transarray[13],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gpupw,retrieveres(4013),retrieveres(1794),retrieveres(4865),retrieveres(4866),retrieveres(4867),retrieveres(4868),retrieveres(4869)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[11],NULL,NULL,transarray[2],NULL,transarray[2]},NULL,8),1,1,1);
	queueremoval(1794);
	queueremoval(4865);
	queueremoval(4866);
	queueremoval(4867);
	queueremoval(4868);
	queueremoval(4869);
	pushres(initializeanything((size_t []) {s,s,c,u,s,u},6),permarray[15],(size_t []) {s,s,c,u,s,u},NULL,6,1.0,0);
	//x2089
	leftlookupandpush(6025,t2_25,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2229),gpxwh,retrieveres(2230),retrieveres(2505),retrieveres(2506),retrieveres(2507),retrieveres(2508),retrieveres(2509)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[2],NULL,NULL,NULL,NULL,NULL},NULL,8),1,1,1);
	queueremoval(2505);
	queueremoval(2506);
	queueremoval(2507);
	queueremoval(2508);
	queueremoval(2509);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x2092
	leftlookupandpush(6035,t2_22,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2234),gpxuh,retrieveres(2235),retrieveres(2236),retrieveres(2512),retrieveres(2513),retrieveres(2237),retrieveres(2238)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[2],NULL,NULL,NULL,NULL,NULL},NULL,8),1,1,1);
	queueremoval(2512);
	queueremoval(2513);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x2095
	leftlookupandpush(6037,t2_19,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2252),gpxph,retrieveres(943),retrieveres(2253),retrieveres(2254),retrieveres(2516),retrieveres(2255),retrieveres(2256)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[2],NULL,NULL,NULL,NULL,NULL},NULL,8),1,1,1);
	queueremoval(2516);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x2134
	leftlookupandpush(6028,t2_16,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2332),gpcwh,retrieveres(2333),retrieveres(2334),retrieveres(2547),retrieveres(2548),retrieveres(2549),retrieveres(2550)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[2],NULL,NULL,NULL,NULL,NULL},NULL,8),1,1,1);
	queueremoval(2547);
	queueremoval(2548);
	queueremoval(2549);
	queueremoval(2550);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x2149
	pushlhs(t2_46,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2556),retrieveres(2369),retrieveres(2371),retrieveres(2374),retrieveres(2375),retrieveres(2378),retrieveres(2379),gcxhh},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[69],transarray[2],NULL,transarray[2],NULL,transarray[2],transarray[70]},NULL,8),1,1,1);
	queueremoval(2556);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x2167
	leftlookupandpush(6030,t2_5,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2402),gphwh,retrieveres(2403),retrieveres(2404),retrieveres(2575),retrieveres(2576),retrieveres(2405),retrieveres(2406)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[2],NULL,NULL,NULL,NULL,NULL},NULL,8),1,1,1);
	queueremoval(2575);
	queueremoval(2576);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x2169
	pushlhs(t2_19,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2578),retrieveres(2416),retrieveres(2418),retrieveres(2421),retrieveres(2422),retrieveres(2425),retrieveres(2426),ghxhh},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[69],transarray[2],NULL,transarray[2],NULL,transarray[2],transarray[70]},NULL,8),1,1,1);
	queueremoval(2578);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x3191
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {guphw,retrieveres(2785),retrieveres(2786),retrieveres(2787),retrieveres(2788),retrieveres(2789),retrieveres(2790),retrieveres(2791)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[10],transarray[9],transarray[9],transarray[9],transarray[9],transarray[9]},NULL,8),2,1,1);
	queueremoval(2785);
	queueremoval(2786);
	queueremoval(2787);
	queueremoval(2788);
	queueremoval(2789);
	queueremoval(2790);
	queueremoval(2791);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x3740
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3039),retrieveres(2629),retrieveres(3040),retrieveres(3041),retrieveres(3042),retrieveres(3043),retrieveres(3044),gxuhc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0},(size_t *[]) {NULL,transarray[21],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[22]},NULL,8),2,1,1);
	queueremoval(3039);
	queueremoval(3040);
	queueremoval(3041);
	queueremoval(3042);
	queueremoval(3043);
	queueremoval(3044);
	pushres(initializeanything((size_t []) {u,c,s,u},4),NULL,(size_t []) {u,c,s,u},NULL,4,1.0,0);
	//x3744
	leftlookupandpush(6026,t2_52,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(107),gxuhw,retrieveres(3063),retrieveres(3064),retrieveres(3065),retrieveres(3066),retrieveres(3067),retrieveres(3068)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[2],NULL,NULL,NULL,NULL,NULL},NULL,8),1,1,1);
	queueremoval(3065);
	queueremoval(3066);
	queueremoval(3067);
	queueremoval(3068);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x3747
	leftlookupandpush(6036,t2_49,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2495),gxuhu,retrieveres(3087),retrieveres(3088),retrieveres(3089),retrieveres(3090),retrieveres(3091),retrieveres(3092)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[2],NULL,NULL,NULL,NULL,NULL},NULL,8),1,1,1);
	queueremoval(3090);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x3766
	leftlookupandpush(6029,t2_41,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2546),gcuhw,retrieveres(3146),retrieveres(3147),retrieveres(3148),retrieveres(3149),retrieveres(3150),retrieveres(3151)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[2],NULL,NULL,NULL,NULL,NULL},NULL,8),1,1,1);
	queueremoval(3148);
	queueremoval(3149);
	queueremoval(3151);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x3790
	leftlookupandpush(6031,t2_14,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2574),ghuhw,retrieveres(3175),retrieveres(3176),retrieveres(3177),retrieveres(3178),retrieveres(3179),retrieveres(3180)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[2],NULL,NULL,NULL,NULL,NULL},NULL,8),1,1,1);
	queueremoval(3177);
	queueremoval(3178);
	queueremoval(3180);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x4269
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gppcw,retrieveres(3197),retrieveres(3198),retrieveres(3199),retrieveres(3200),retrieveres(3201),retrieveres(3202),retrieveres(3203)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[11],transarray[11],transarray[1],transarray[11],transarray[1],transarray[11]},NULL,8),2,1,1);
	queueremoval(3197);
	queueremoval(3198);
	queueremoval(3199);
	queueremoval(3200);
	queueremoval(3201);
	queueremoval(3202);
	queueremoval(3203);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x4319
	leftlookupandpush(5319,t2_45,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3305),gxpcp,retrieveres(3306),retrieveres(3307),retrieveres(3308),retrieveres(3309),retrieveres(3310),retrieveres(3311)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[21],NULL,NULL,NULL,NULL,NULL},NULL,8),1,1,1);
	queueremoval(3305);
	queueremoval(3306);
	queueremoval(3307);
	queueremoval(3308);
	queueremoval(3309);
	queueremoval(3310);
	queueremoval(3311);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x4895
	pushlhs(t2_19,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3462),retrieveres(3463),retrieveres(3464),retrieveres(3465),retrieveres(3466),retrieveres(3467),retrieveres(3468),ghxcc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[69],transarray[2],NULL,transarray[2],NULL,transarray[2],transarray[70]},NULL,8),1,1,1);
	queueremoval(3462);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x5379
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2479),retrieveres(2480),retrieveres(3497),retrieveres(3498),retrieveres(3499),retrieveres(3500),retrieveres(3501),gxuhh},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0},(size_t *[]) {NULL,transarray[21],transarray[11],transarray[1],transarray[11],transarray[1],transarray[11],transarray[22]},NULL,8),2,1,1);
	queueremoval(3497);
	queueremoval(3498);
	queueremoval(3499);
	queueremoval(3500);
	queueremoval(3501);
	pushres(initializeanything((size_t []) {u,s,s,u},4),NULL,(size_t []) {u,s,s,u},NULL,4,1.0,0);
	//x5942
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3593),retrieveres(3594),retrieveres(3595),retrieveres(3596),retrieveres(3597),retrieveres(3598),retrieveres(3599),gxucc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0},(size_t *[]) {NULL,transarray[21],transarray[11],transarray[1],transarray[11],transarray[1],transarray[11],transarray[22]},NULL,8),2,1,1);
	queueremoval(3593);
	queueremoval(3594);
	queueremoval(3595);
	queueremoval(3596);
	queueremoval(3597);
	queueremoval(3598);
	queueremoval(3599);
	pushres(initializeanything((size_t []) {u,c,c,u},4),NULL,(size_t []) {u,c,c,u},NULL,4,1.0,0);
	//x5988
	leftlookupandpush(5984,t2_16,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3183),gauhcw,retrieveres(800),retrieveres(3724),retrieveres(3725),retrieveres(3726),retrieveres(3727),retrieveres(3728)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2],NULL,NULL,NULL,NULL,NULL},NULL,8),1,1,1);
	queueremoval(3724);
	queueremoval(3725);
	queueremoval(3726);
	queueremoval(3727);
	queueremoval(3728);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x6493
	pushlhs(t2_14,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gppuw,retrieveres(3769),retrieveres(2115),retrieveres(3210),retrieveres(3212),retrieveres(3214),retrieveres(3216),retrieveres(3218)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[11],NULL,NULL,transarray[2],NULL,transarray[2],NULL},NULL,8),1,1,1);
	queueremoval(3769);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x6494
	pushlhs(t2_16,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gppwu,retrieveres(3770),retrieveres(3771),retrieveres(3772),retrieveres(3773),retrieveres(3774),retrieveres(3775),retrieveres(3776)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[11],NULL,NULL,transarray[2],NULL,transarray[2],NULL},NULL,8),1,1,1);
	queueremoval(3770);
	queueremoval(3771);
	queueremoval(3772);
	queueremoval(3773);
	queueremoval(3774);
	queueremoval(3775);
	queueremoval(3776);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x6495
	pushlhs(t2_11,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpppw,retrieveres(3777),retrieveres(2120),retrieveres(3220),retrieveres(3222),retrieveres(3224),retrieveres(3226),retrieveres(3228)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[11],NULL,NULL,transarray[2],NULL,transarray[2],NULL},NULL,8),1,1,1);
	queueremoval(3777);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x6496
	pushlhs(t2_15,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gppwp,retrieveres(3778),retrieveres(3779),retrieveres(3780),retrieveres(3781),retrieveres(3782),retrieveres(3783),retrieveres(3784)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[11],NULL,NULL,transarray[2],NULL,transarray[2],NULL},NULL,8),1,1,1);
	queueremoval(3778);
	queueremoval(3779);
	queueremoval(3780);
	queueremoval(3781);
	queueremoval(3782);
	queueremoval(3783);
	queueremoval(3784);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x11714
	leftlookupandpush(5813,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5088),retrieveres(5089),retrieveres(5090),retrieveres(5091),retrieveres(5092),retrieveres(5093),retrieveres(5094),gxuch},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[24],transarray[25],transarray[25],transarray[25],transarray[25],transarray[25],transarray[6]},NULL,8),0,0,1);
	queueremoval(5088);
	queueremoval(5089);
	queueremoval(5090);
	queueremoval(5091);
	queueremoval(5092);
	queueremoval(5093);
	queueremoval(5094);
	pushres(initializeanything((size_t []) {c,s,s,s,u,c},6),NULL,(size_t []) {c,s,s,s,u,c},NULL,6,1.0,0);
	//x3205
	leftlookupandpush(6091,t2_52,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(47),gxphw,retrieveres(83),retrieveres(84),retrieveres(124),retrieveres(125),retrieveres(126),retrieveres(127)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[2],NULL,NULL,NULL,NULL,NULL},NULL,8),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x6502
	leftlookupandpush(5317,t2_51,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(47),gxphw,retrieveres(83),retrieveres(84),retrieveres(124),retrieveres(125),retrieveres(126),retrieveres(127)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[2],NULL,NULL,NULL,NULL,NULL},NULL,8),1,1,1);
	queueremoval(124);
	queueremoval(125);
	queueremoval(126);
	queueremoval(127);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x4342
	leftlookupandpush(5985,t2_15,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(790),gaphcw,retrieveres(2946),retrieveres(2947),retrieveres(2948),retrieveres(2952),retrieveres(2953),retrieveres(2954)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[10],NULL,NULL,NULL,NULL,NULL},NULL,8),1,1,1);
	queueremoval(790);
	queueremoval(2947);
	queueremoval(2948);
	queueremoval(2952);
	queueremoval(2953);
	queueremoval(2954);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x5461
	leftlookupandpush(5983,t2_5,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2941),gauhhw,retrieveres(954),retrieveres(3158),retrieveres(3159),retrieveres(3164),retrieveres(3165),retrieveres(3166)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2],NULL,NULL,NULL,NULL,NULL},NULL,8),1,1,1);
	queueremoval(954);
	queueremoval(3158);
	queueremoval(3159);
	queueremoval(3164);
	queueremoval(3165);
	queueremoval(3166);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x4339
	leftlookupandpush(6006,t2hat_1,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(973),gphcw,retrieveres(3329),retrieveres(3330),retrieveres(3331),retrieveres(3332),retrieveres(3333),retrieveres(3334)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[33],transarray[33],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87]},NULL,8),1,0,1);
	queueremoval(973);
	queueremoval(3329);
	queueremoval(3330);
	queueremoval(3331);
	queueremoval(3332);
	queueremoval(3333);
	queueremoval(3334);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x4861
	pushlhs(t2_73,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(979),retrieveres(3406),retrieveres(3407),retrieveres(3408),retrieveres(3409),retrieveres(3410),retrieveres(3411),gxxcc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[69],transarray[2],NULL,transarray[2],NULL,transarray[2],transarray[70]},NULL,8),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x5963
	pushlhs(t2_76,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(979),retrieveres(3406),retrieveres(3407),retrieveres(3408),retrieveres(3409),retrieveres(3410),retrieveres(3411),gxxcc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[69],transarray[2],NULL,transarray[2],NULL,transarray[2],transarray[70]},NULL,8),1,1,1);
	queueremoval(979);
	queueremoval(3406);
	queueremoval(3407);
	queueremoval(3408);
	queueremoval(3409);
	queueremoval(3410);
	queueremoval(3411);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x2696
	pushlhs(t2_48,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1443),retrieveres(2711),retrieveres(2712),retrieveres(2713),retrieveres(2714),retrieveres(2715),retrieveres(2716),gxchc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[22]},NULL,8),1,1,1);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x3243
	pushlhs(t2_46,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1443),retrieveres(2711),retrieveres(2712),retrieveres(2713),retrieveres(2714),retrieveres(2715),retrieveres(2716),gxchc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[22]},NULL,8),1,1,1);
	queueremoval(1443);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x2721
	pushlhs(t2_21,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1450),retrieveres(2758),retrieveres(2759),retrieveres(2760),retrieveres(2761),retrieveres(2762),retrieveres(2763),gxhhc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[22]},NULL,8),1,1,1);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x3269
	pushlhs(t2_19,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1450),retrieveres(2758),retrieveres(2759),retrieveres(2760),retrieveres(2761),retrieveres(2762),retrieveres(2763),gxhhc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[22]},NULL,8),1,1,1);
	queueremoval(1450);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x10354
	leftlookupandpush(6077,t3_3,transarray[37],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4587),ghuhw,retrieveres(1771),retrieveres(4996),retrieveres(4997),retrieveres(4998),retrieveres(4999),retrieveres(5000)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[2],NULL,NULL,NULL,NULL,NULL},NULL,8),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,u,s,u},6),permarray[15],(size_t []) {s,c,s,u,s,u},NULL,6,1.0,0);
	//x13330
	pushlhs(arraytranspose(t3_6,transarray[37],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4587),ghuhw,retrieveres(1771),retrieveres(4996),retrieveres(4997),retrieveres(4998),retrieveres(4999),retrieveres(5000)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[2],NULL,NULL,NULL,NULL,NULL},NULL,8),1,1,1);
	queueremoval(1771);
	queueremoval(4996);
	queueremoval(4997);
	queueremoval(4998);
	queueremoval(4999);
	queueremoval(5000);
	pushres(initializeanything((size_t []) {s,c,u,s,s,u},6),NULL,(size_t []) {s,c,u,s,s,u},NULL,6,1.0,0);
	//x2665
	leftlookupandpush(6082,t2_25,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2665),gpxwc,retrieveres(119),retrieveres(2666),retrieveres(2667),retrieveres(2668),retrieveres(2669),retrieveres(2670)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[21],NULL,NULL,NULL,NULL,NULL},NULL,8),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x4853
	leftlookupandpush(6106,t2_52,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2665),gpxwc,retrieveres(119),retrieveres(2666),retrieveres(2667),retrieveres(2668),retrieveres(2669),retrieveres(2670)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[21],NULL,NULL,NULL,NULL,NULL},NULL,8),1,1,1);
	queueremoval(2666);
	queueremoval(2667);
	queueremoval(2668);
	queueremoval(2669);
	queueremoval(2670);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x2668
	leftlookupandpush(6083,t2_22,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2671),gpxuc,retrieveres(2672),retrieveres(2673),retrieveres(2674),retrieveres(2675),retrieveres(2676),retrieveres(2677)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[21],NULL,NULL,NULL,NULL,NULL},NULL,8),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x4856
	leftlookupandpush(6092,t2_49,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2671),gpxuc,retrieveres(2672),retrieveres(2673),retrieveres(2674),retrieveres(2675),retrieveres(2676),retrieveres(2677)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[21],NULL,NULL,NULL,NULL,NULL},NULL,8),1,1,1);
	queueremoval(2674);
	queueremoval(2675);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x2671
	leftlookupandpush(6084,t2_19,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2678),gpxpc,retrieveres(2679),retrieveres(2680),retrieveres(2681),retrieveres(2682),retrieveres(2683),retrieveres(2684)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[21],NULL,NULL,NULL,NULL,NULL},NULL,8),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x4859
	leftlookupandpush(6044,t2_46,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2678),gpxpc,retrieveres(2679),retrieveres(2680),retrieveres(2681),retrieveres(2682),retrieveres(2683),retrieveres(2684)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[21],NULL,NULL,NULL,NULL,NULL},NULL,8),1,1,1);
	queueremoval(2682);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x2679
	pushlhs(t2_73,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2685),retrieveres(120),retrieveres(2686),retrieveres(2687),retrieveres(2688),retrieveres(2689),retrieveres(2690),gxxhc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[69],transarray[2],transarray[2],transarray[2],transarray[2],transarray[2],transarray[70]},NULL,8),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x3763
	pushlhs(t2_76,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2685),retrieveres(120),retrieveres(2686),retrieveres(2687),retrieveres(2688),retrieveres(2689),retrieveres(2690),gxxhc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[69],transarray[2],transarray[2],transarray[2],transarray[2],transarray[2],transarray[70]},NULL,8),1,1,1);
	queueremoval(2685);
	queueremoval(2686);
	queueremoval(2687);
	queueremoval(2688);
	queueremoval(2689);
	queueremoval(2690);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x2690
	leftlookupandpush(6085,t2_16,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2697),gpcwc,retrieveres(2698),retrieveres(2699),retrieveres(2700),retrieveres(2701),retrieveres(2702),retrieveres(2703)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[21],NULL,NULL,NULL,NULL,NULL},NULL,8),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x4871
	leftlookupandpush(6093,t2_41,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2697),gpcwc,retrieveres(2698),retrieveres(2699),retrieveres(2700),retrieveres(2701),retrieveres(2702),retrieveres(2703)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[21],NULL,NULL,NULL,NULL,NULL},NULL,8),1,1,1);
	queueremoval(2700);
	queueremoval(2701);
	queueremoval(2703);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x2695
	pushlhs(t2_46,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2704),retrieveres(2705),retrieveres(2706),retrieveres(2707),retrieveres(2708),retrieveres(2709),retrieveres(2710),gcxhc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[69],transarray[2],transarray[2],transarray[2],transarray[2],transarray[2],transarray[70]},NULL,8),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x3244
	pushlhs(t2_48,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2704),retrieveres(2705),retrieveres(2706),retrieveres(2707),retrieveres(2708),retrieveres(2709),retrieveres(2710),gcxhc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[69],transarray[2],transarray[2],transarray[2],transarray[2],transarray[2],transarray[70]},NULL,8),1,1,1);
	queueremoval(2704);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x2712
	leftlookupandpush(6087,t2_5,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2737),gphwc,retrieveres(2738),retrieveres(2739),retrieveres(2740),retrieveres(2741),retrieveres(2742),retrieveres(2743)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[21],NULL,NULL,NULL,NULL,NULL},NULL,8),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x4890
	leftlookupandpush(6094,t2_14,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2737),gphwc,retrieveres(2738),retrieveres(2739),retrieveres(2740),retrieveres(2741),retrieveres(2742),retrieveres(2743)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[21],NULL,NULL,NULL,NULL,NULL},NULL,8),1,1,1);
	queueremoval(2740);
	queueremoval(2741);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x2720
	pushlhs(t2_19,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2751),retrieveres(2752),retrieveres(2753),retrieveres(2754),retrieveres(2755),retrieveres(2756),retrieveres(2757),ghxhc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[69],transarray[2],transarray[2],transarray[2],transarray[2],transarray[2],transarray[70]},NULL,8),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x3270
	pushlhs(t2_21,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2751),retrieveres(2752),retrieveres(2753),retrieveres(2754),retrieveres(2755),retrieveres(2756),retrieveres(2757),ghxhc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[69],transarray[2],transarray[2],transarray[2],transarray[2],transarray[2],transarray[70]},NULL,8),1,1,1);
	queueremoval(2751);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x3208
	leftlookupandpush(6122,t2_49,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2175),gxphu,retrieveres(2176),retrieveres(2177),retrieveres(2178),retrieveres(2830),retrieveres(2179),retrieveres(2180)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[2],NULL,NULL,NULL,NULL,NULL},NULL,8),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x6507
	leftlookupandpush(5318,t2_48,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2175),gxphu,retrieveres(2176),retrieveres(2177),retrieveres(2178),retrieveres(2830),retrieveres(2179),retrieveres(2180)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[2],NULL,NULL,NULL,NULL,NULL},NULL,8),1,1,1);
	queueremoval(2830);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x3237
	leftlookupandpush(6128,t2_41,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2328),gcphw,retrieveres(2329),retrieveres(2330),retrieveres(2905),retrieveres(2906),retrieveres(2331),retrieveres(2907)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[2],NULL,NULL,NULL,NULL,NULL},NULL,8),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x6550
	leftlookupandpush(5320,t2_38,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2328),gcphw,retrieveres(2329),retrieveres(2330),retrieveres(2905),retrieveres(2906),retrieveres(2331),retrieveres(2907)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[2],NULL,NULL,NULL,NULL,NULL},NULL,8),1,1,1);
	queueremoval(2905);
	queueremoval(2906);
	queueremoval(2907);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x3260
	leftlookupandpush(6132,t2_14,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2398),ghphw,retrieveres(2399),retrieveres(2400),retrieveres(2943),retrieveres(2944),retrieveres(2401),retrieveres(2945)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[2],NULL,NULL,NULL,NULL,NULL},NULL,8),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x6582
	leftlookupandpush(5321,t2_11,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2398),ghphw,retrieveres(2399),retrieveres(2400),retrieveres(2943),retrieveres(2944),retrieveres(2401),retrieveres(2945)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[2],NULL,NULL,NULL,NULL,NULL},NULL,8),1,1,1);
	queueremoval(2943);
	queueremoval(2944);
	queueremoval(2945);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x3750
	leftlookupandpush(6124,t2_46,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2504),gxuhp,retrieveres(3110),retrieveres(3111),retrieveres(3112),retrieveres(3113),retrieveres(3114),retrieveres(3115)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[2],NULL,NULL,NULL,NULL,NULL},NULL,8),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x5389
	leftlookupandpush(6123,t2_19,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2504),gxuhp,retrieveres(3110),retrieveres(3111),retrieveres(3112),retrieveres(3113),retrieveres(3114),retrieveres(3115)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[2],NULL,NULL,NULL,NULL,NULL},NULL,8),1,1,1);
	queueremoval(3110);
	queueremoval(3111);
	queueremoval(3112);
	queueremoval(3113);
	queueremoval(3114);
	queueremoval(3115);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x4272
	pushlhs(t2_44,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gppww,retrieveres(2109),retrieveres(2110),retrieveres(3204),retrieveres(3205),retrieveres(3206),retrieveres(3207),retrieveres(3208)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[11],NULL,NULL,transarray[2],NULL,transarray[2],NULL},NULL,8),1,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x6492
	pushlhs(t2_17,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gppww,retrieveres(2109),retrieveres(2110),retrieveres(3204),retrieveres(3205),retrieveres(3206),retrieveres(3207),retrieveres(3208)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[11],NULL,NULL,transarray[2],NULL,transarray[2],NULL},NULL,8),1,1,1);
	queueremoval(3204);
	queueremoval(3205);
	queueremoval(3206);
	queueremoval(3207);
	queueremoval(3208);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x1382
	leftlookupandpush(5393,t2_18,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2190),gxphp,retrieveres(2191),retrieveres(2192),retrieveres(2193),retrieveres(2194),retrieveres(2195),retrieveres(2196)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[2],NULL,NULL,NULL,NULL,NULL},NULL,8),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3210
	leftlookupandpush(6141,t2_46,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2190),gxphp,retrieveres(2191),retrieveres(2192),retrieveres(2193),retrieveres(2194),retrieveres(2195),retrieveres(2196)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[2],NULL,NULL,NULL,NULL,NULL},NULL,8),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x6514
	leftlookupandpush(6096,t2_45,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2190),gxphp,retrieveres(2191),retrieveres(2192),retrieveres(2193),retrieveres(2194),retrieveres(2195),retrieveres(2196)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[2],NULL,NULL,NULL,NULL,NULL},NULL,8),1,1,1);
	queueremoval(2190);
	queueremoval(2191);
	queueremoval(2192);
	queueremoval(2193);
	queueremoval(2194);
	queueremoval(2195);
	queueremoval(2196);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x1460
	pushlhs(t2_72,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2312),retrieveres(2313),retrieveres(2314),retrieveres(2315),retrieveres(2316),retrieveres(2317),retrieveres(2318),gxxhh},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[69],transarray[2],NULL,transarray[2],NULL,transarray[2],transarray[70]},NULL,8),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x2122
	pushlhs(t2_73,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2312),retrieveres(2313),retrieveres(2314),retrieveres(2315),retrieveres(2316),retrieveres(2317),retrieveres(2318),gxxhh},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[69],transarray[2],NULL,transarray[2],NULL,transarray[2],transarray[70]},NULL,8),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x5434
	pushlhs(t2_76,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2312),retrieveres(2313),retrieveres(2314),retrieveres(2315),retrieveres(2316),retrieveres(2317),retrieveres(2318),gxxhh},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[69],transarray[2],NULL,transarray[2],NULL,transarray[2],transarray[70]},NULL,8),1,1,1);
	queueremoval(2312);
	queueremoval(2313);
	queueremoval(2314);
	queueremoval(2315);
	queueremoval(2316);
	queueremoval(2317);
	queueremoval(2318);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x8375
	leftlookupandpush(5924,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {guphw,retrieveres(3888),retrieveres(3889),retrieveres(3890),retrieveres(3891),retrieveres(3892),retrieveres(3893),retrieveres(3894)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[10],transarray[9],transarray[9],transarray[9],transarray[9],transarray[9]},NULL,8),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,u,s,s},6),NULL,(size_t []) {s,c,s,u,s,s},NULL,6,1.0,0);
	//x11698
	pushlhs(t2_38,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {guphw,retrieveres(3888),retrieveres(3889),retrieveres(3890),retrieveres(3891),retrieveres(3892),retrieveres(3893),retrieveres(3894)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[10],transarray[9],transarray[9],transarray[9],transarray[9],transarray[9]},NULL,8),2,1,1);
	queueremoval(3888);
	queueremoval(3889);
	queueremoval(3890);
	queueremoval(3891);
	queueremoval(3892);
	queueremoval(3893);
	queueremoval(3894);
	pushres(initializeanything((size_t []) {c,c,s,u,s,s},6),NULL,(size_t []) {c,c,s,u,s,s},NULL,6,1.0,0);
	//x8400
	leftlookupandpush(6105,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4070),retrieveres(4071),retrieveres(4072),retrieveres(4073),retrieveres(4074),retrieveres(4075),retrieveres(4076),gxuhh},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[11],transarray[1],transarray[11],transarray[1],transarray[11],transarray[22]},NULL,8),2,1,1);
	queueremoval(4070);
	queueremoval(4071);
	queueremoval(4072);
	queueremoval(4073);
	queueremoval(4074);
	queueremoval(4075);
	queueremoval(4076);
	pushres(initializeanything((size_t []) {c,s,s,s,s,u},6),NULL,(size_t []) {c,s,s,s,s,u},NULL,6,1.0,0);
	//x9389
	leftlookupandpush(6151,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gupcw,retrieveres(3927),retrieveres(4684),retrieveres(4685),retrieveres(4686),retrieveres(4687),retrieveres(4688),retrieveres(4689)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[11],transarray[9],transarray[9],transarray[9],transarray[9],transarray[9],transarray[9]},NULL,8),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,u,s,c},6),permarray[0],(size_t []) {s,c,s,u,s,c},NULL,6,1.0,0);
	//x11706
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gupcw,retrieveres(4688),retrieveres(3927),retrieveres(4684),retrieveres(4685),retrieveres(4686),retrieveres(4687),retrieveres(4689)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[11],transarray[9],transarray[9],transarray[9],transarray[9],transarray[9]},NULL,8),2,1,1);
	queueremoval(4688);
	queueremoval(4684);
	queueremoval(4685);
	queueremoval(4686);
	queueremoval(4687);
	queueremoval(4689);
	pushres(initializeanything((size_t []) {s,c,s,u,s,c},6),NULL,(size_t []) {s,c,s,u,s,c},NULL,6,1.0,0);
	//x9397
	leftlookupandpush(6153,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4148),gxuhc,retrieveres(4702),retrieveres(4703),retrieveres(4704),retrieveres(4705),retrieveres(4706),retrieveres(4707)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[7],transarray[26],transarray[25],transarray[25],transarray[25],transarray[25],transarray[25]},NULL,8),0,0,1);
	queueremoval(4702);
	queueremoval(4703);
	queueremoval(4704);
	queueremoval(4705);
	queueremoval(4706);
	queueremoval(4707);
	pushres(initializeanything((size_t []) {c,s,s,s,u,c},6),permarray[2],(size_t []) {c,s,s,s,u,c},NULL,6,1.0,0);
	//x1537
	leftlookupandpush(5417,t2_2,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2392),gaphhw,retrieveres(953),retrieveres(2393),retrieveres(2394),retrieveres(2395),retrieveres(2396),retrieveres(2397)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2],NULL,NULL,NULL,NULL,NULL},NULL,8),1,1,1);
	queueremoval(2392);
	queueremoval(953);
	queueremoval(2393);
	queueremoval(2394);
	queueremoval(2395);
	queueremoval(2396);
	queueremoval(2397);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x8552
	leftlookupandpush(6049,t3_9,transarray[116],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1768),retrieveres(4652),retrieveres(4653),retrieveres(4654),retrieveres(4655),retrieveres(4656),retrieveres(4657),ghxhc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[69],transarray[2],transarray[2],transarray[2],transarray[2],transarray[2],transarray[70]},NULL,8),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x9469
	leftlookupandpush(6079,t3_20,transarray[116],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4652),ghxhc,retrieveres(1768),retrieveres(4653),retrieveres(4654),retrieveres(4655),retrieveres(4656),retrieveres(4657)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[9],NULL,transarray[22],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87]},NULL,8),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,u,s,c},6),permarray[2],(size_t []) {c,s,s,u,s,c},NULL,6,1.0,0);
	//x10363
	pushlhs(arraytranspose(t3_11,transarray[116],redarray[8]),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1768),retrieveres(4652),retrieveres(4653),retrieveres(4654),retrieveres(4655),retrieveres(4656),retrieveres(4657),ghxhc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[69],transarray[2],transarray[2],transarray[2],transarray[2],transarray[2],transarray[70]},NULL,8),1,1,1);
	pushres(initializeanything((size_t []) {s,s,nchoosek(u,2),c,s},5),permarray[11],(size_t []) {s,s,u,u,c,s},redarray[8],6,1.0,0);
	//x13363
	pushlhs(arraytranspose(t3_14,transarray[116],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1768),retrieveres(4652),retrieveres(4653),retrieveres(4654),retrieveres(4655),retrieveres(4656),retrieveres(4657),ghxhc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[69],transarray[2],transarray[2],transarray[2],transarray[2],transarray[2],transarray[70]},NULL,8),1,1,1);
	queueremoval(1768);
	queueremoval(4652);
	queueremoval(4653);
	queueremoval(4654);
	queueremoval(4655);
	queueremoval(4656);
	queueremoval(4657);
	pushres(initializeanything((size_t []) {s,u,s,u,c,s},6),NULL,(size_t []) {s,u,s,u,c,s},NULL,6,1.0,0);
	//x8454
	leftlookupandpush(5697,t3_9,transarray[52],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1791),gpxpc,retrieveres(4396),retrieveres(4397),retrieveres(4398),retrieveres(4399),retrieveres(4400),retrieveres(4401)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[21],NULL,NULL,NULL,NULL,NULL},NULL,8),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x9414
	leftlookupandpush(6068,t3_20,transarray[52],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpc,retrieveres(4396),retrieveres(1791),retrieveres(4397),retrieveres(4398),retrieveres(4399),retrieveres(4400),retrieveres(4401)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[35],transarray[35],transarray[35],transarray[35],transarray[35],transarray[35]},NULL,8),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,u,s,c},6),permarray[0],(size_t []) {s,c,s,u,s,c},NULL,6,1.0,0);
	//x10341
	pushlhs(arraytranspose(t3_11,transarray[52],redarray[8]),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1791),gpxpc,retrieveres(4396),retrieveres(4397),retrieveres(4398),retrieveres(4399),retrieveres(4400),retrieveres(4401)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[21],NULL,NULL,NULL,NULL,NULL},NULL,8),1,1,1);
	pushres(initializeanything((size_t []) {s,s,nchoosek(u,2),c,s},5),permarray[11],(size_t []) {s,s,u,u,c,s},redarray[8],6,1.0,0);
	//x11746
	pushlhs(arraytranspose(t3_26,transarray[52],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1791),gpxpc,retrieveres(4396),retrieveres(4397),retrieveres(4398),retrieveres(4399),retrieveres(4400),retrieveres(4401)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[21],NULL,NULL,NULL,NULL,NULL},NULL,8),1,1,1);
	queueremoval(1791);
	queueremoval(4396);
	queueremoval(4397);
	queueremoval(4398);
	queueremoval(4399);
	queueremoval(4400);
	queueremoval(4401);
	pushres(initializeanything((size_t []) {c,s,s,u,c,s},6),NULL,(size_t []) {c,s,s,u,c,s},NULL,6,1.0,0);
	//x4343
	leftlookupandpush(6110,t2hat_1,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(807),ghpwc,retrieveres(3338),retrieveres(3339),retrieveres(3340),retrieveres(3341),retrieveres(3342)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[3],transarray[33],transarray[87],transarray[87],transarray[87],transarray[87]},NULL,7),1,0,1);
	queueremoval(807);
	queueremoval(3338);
	queueremoval(3339);
	queueremoval(3340);
	queueremoval(3341);
	queueremoval(3342);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x5949
	leftlookupandpush(6135,t2_49,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3395),gxucu,retrieveres(819),retrieveres(3622),retrieveres(3623),retrieveres(3624),retrieveres(3625)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[2],NULL,NULL,NULL,NULL},NULL,7),1,1,1);
	queueremoval(819);
	queueremoval(3622);
	queueremoval(3623);
	queueremoval(3624);
	queueremoval(3625);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x5984
	leftlookupandpush(6100,t2_16,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3707),gauhcw,retrieveres(823),retrieveres(3708),retrieveres(3709),retrieveres(3710),retrieveres(3711)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2],NULL,NULL,NULL,NULL},NULL,7),1,1,1);
	queueremoval(3707);
	queueremoval(823);
	queueremoval(3708);
	queueremoval(3709);
	queueremoval(3710);
	queueremoval(3711);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x5989
	leftlookupandpush(6053,t2hat_3,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3461),ghuwc,retrieveres(824),retrieveres(3729),retrieveres(3730),retrieveres(3731),retrieveres(3732)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[3],transarray[35],transarray[87],transarray[87],transarray[87],transarray[87]},NULL,7),1,0,1);
	queueremoval(824);
	queueremoval(3729);
	queueremoval(3730);
	queueremoval(3731);
	queueremoval(3732);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x11762
	leftlookupandpush(5977,t2_14,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1171),retrieveres(1645),retrieveres(884),retrieveres(1423),retrieveres(5256),retrieveres(5257)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[96],transarray[99],transarray[98],transarray[17],NULL},NULL,6),3,1,1);
	queueremoval(1171);
	queueremoval(1645);
	queueremoval(884);
	queueremoval(1423);
	queueremoval(5256);
	queueremoval(5257);
	pushres(initializeanything((size_t []) {s,u,c,c,s,s},6),NULL,(size_t []) {s,u,c,c,s,s},NULL,6,1.0,0);
	//x5397
	leftlookupandpush(6142,t2_19,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3521),guxph,retrieveres(944),retrieveres(3522),retrieveres(3523),retrieveres(3524),retrieveres(3525)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[2],NULL,NULL,NULL,NULL},NULL,7),1,1,1);
	queueremoval(3521);
	queueremoval(944);
	queueremoval(3522);
	queueremoval(3523);
	queueremoval(3524);
	queueremoval(3525);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x1540
	leftlookupandpush(6157,t2_2,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2407),gaphhw,retrieveres(955),retrieveres(2408),retrieveres(2409),retrieveres(2410),retrieveres(2411)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2],NULL,NULL,NULL,NULL},NULL,7),1,1,1);
	queueremoval(2407);
	queueremoval(955);
	queueremoval(2408);
	queueremoval(2409);
	queueremoval(2410);
	queueremoval(2411);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5464
	leftlookupandpush(6109,t2_5,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2577),gauhhw,retrieveres(956),retrieveres(3580),retrieveres(3581),retrieveres(3582),retrieveres(3583)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2],NULL,NULL,NULL,NULL},NULL,7),1,1,1);
	queueremoval(956);
	queueremoval(3580);
	queueremoval(3581);
	queueremoval(3582);
	queueremoval(3583);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x11763
	leftlookupandpush(5980,t2hat_3,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1556),retrieveres(1636),retrieveres(1049),retrieveres(1025),retrieveres(5258),retrieveres(5259)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[28],transarray[57],transarray[63],transarray[65],transarray[57],transarray[68]},NULL,6),1,0,1);
	queueremoval(1556);
	queueremoval(1636);
	queueremoval(1049);
	queueremoval(1025);
	queueremoval(5258);
	queueremoval(5259);
	pushres(initializeanything((size_t []) {s,u,c,c,s,s},6),NULL,(size_t []) {s,u,c,c,s,s},NULL,6,1.0,0);
	//x11729
	leftlookupandpush(6003,t2hat_5,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1596),retrieveres(1507),retrieveres(1036),retrieveres(1268),retrieveres(5168),retrieveres(5169)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[28],transarray[57],transarray[63],transarray[65],transarray[57],transarray[68]},NULL,6),1,0,1);
	queueremoval(1596);
	queueremoval(1507);
	queueremoval(1036);
	queueremoval(1268);
	queueremoval(5168);
	queueremoval(5169);
	pushres(initializeanything((size_t []) {s,u,c,c,s,s},6),NULL,(size_t []) {s,u,c,c,s,s},NULL,6,1.0,0);
	//x11724
	leftlookupandpush(5968,t2_23,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1322),retrieveres(1750),retrieveres(1042),retrieveres(1515),retrieveres(5158),retrieveres(5159)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[96],transarray[99],transarray[98],transarray[17],NULL},NULL,6),3,1,1);
	queueremoval(1322);
	queueremoval(1750);
	queueremoval(1042);
	queueremoval(1515);
	queueremoval(5158);
	queueremoval(5159);
	pushres(initializeanything((size_t []) {s,u,c,c,s,s},6),NULL,(size_t []) {s,u,c,c,s,s},NULL,6,1.0,0);
	//x11726
	leftlookupandpush(6046,t2_22,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1327),retrieveres(1682),retrieveres(1044),retrieveres(1253),retrieveres(5162),retrieveres(5163)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[96],transarray[99],transarray[98],transarray[17],NULL},NULL,6),3,1,1);
	queueremoval(1327);
	queueremoval(1682);
	queueremoval(1044);
	queueremoval(1253);
	queueremoval(5162);
	queueremoval(5163);
	pushres(initializeanything((size_t []) {s,u,c,c,s,s},6),NULL,(size_t []) {s,u,c,c,s,s},NULL,6,1.0,0);
	//x11728
	leftlookupandpush(5998,t2_21,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1400),retrieveres(1738),retrieveres(1046),retrieveres(1256),retrieveres(5166),retrieveres(5167)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[96],transarray[99],transarray[98],transarray[17],NULL},NULL,6),3,1,1);
	queueremoval(1400);
	queueremoval(1738);
	queueremoval(1046);
	queueremoval(1256);
	queueremoval(5166);
	queueremoval(5167);
	pushres(initializeanything((size_t []) {s,u,c,c,s,s},6),NULL,(size_t []) {s,u,c,c,s,s},NULL,6,1.0,0);
	//x5965
	leftlookupandpush(5981,t2hat_13,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3692),guccw,retrieveres(1064),retrieveres(3693),retrieveres(3694),retrieveres(3695),retrieveres(3696)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[33],transarray[35],transarray[87],transarray[87],transarray[87],transarray[87]},NULL,7),1,0,1);
	queueremoval(3692);
	queueremoval(1064);
	queueremoval(3693);
	queueremoval(3694);
	queueremoval(3695);
	queueremoval(3696);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x11725
	leftlookupandpush(5965,t2hat_8,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1532),retrieveres(1522),retrieveres(1124),retrieveres(1260),retrieveres(5160),retrieveres(5161)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[28],transarray[57],transarray[63],transarray[65],transarray[57],transarray[68]},NULL,6),1,0,1);
	queueremoval(1532);
	queueremoval(1522);
	queueremoval(1124);
	queueremoval(1260);
	queueremoval(5160);
	queueremoval(5161);
	pushres(initializeanything((size_t []) {s,u,c,c,s,s},6),NULL,(size_t []) {s,u,c,c,s,s},NULL,6,1.0,0);
	//x11727
	leftlookupandpush(6014,t2hat_7,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1588),retrieveres(1394),retrieveres(1127),retrieveres(1264),retrieveres(5164),retrieveres(5165)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[28],transarray[57],transarray[63],transarray[65],transarray[57],transarray[68]},NULL,6),1,0,1);
	queueremoval(1588);
	queueremoval(1394);
	queueremoval(1127);
	queueremoval(1264);
	queueremoval(5164);
	queueremoval(5165);
	pushres(initializeanything((size_t []) {s,u,c,c,s,s},6),NULL,(size_t []) {s,u,c,c,s,s},NULL,6,1.0,0);
	//x4317
	leftlookupandpush(6136,t2_48,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3289),gxpcu,retrieveres(3290),retrieveres(3291),retrieveres(3292),retrieveres(3293),retrieveres(3294)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[21],NULL,NULL,NULL,NULL},NULL,7),1,1,1);
	queueremoval(3289);
	queueremoval(3290);
	queueremoval(3291);
	queueremoval(3292);
	queueremoval(3293);
	queueremoval(3294);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x5960
	leftlookupandpush(6146,t2_46,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3122),guxpc,retrieveres(3123),retrieveres(3668),retrieveres(3669),retrieveres(3670),retrieveres(3671)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[2],NULL,NULL,NULL,NULL},NULL,7),1,1,1);
	queueremoval(3668);
	queueremoval(3669);
	queueremoval(3670);
	queueremoval(3671);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x4338
	leftlookupandpush(6108,t2_15,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(805),gaphcw,retrieveres(3324),retrieveres(3325),retrieveres(3326),retrieveres(3327),retrieveres(3328)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[10],NULL,NULL,NULL,NULL},NULL,7),1,1,1);
	queueremoval(805);
	queueremoval(3324);
	queueremoval(3325);
	queueremoval(3326);
	queueremoval(3327);
	queueremoval(3328);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x8495
	pushlhs(t2hat_15,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(849),retrieveres(1218),retrieveres(4503),retrieveres(4504),retrieveres(4505),retrieveres(4506)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[17],transarray[19],transarray[78],transarray[78],transarray[78]},NULL,6),3,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s,s,s},6),NULL,(size_t []) {s,u,c,s,s,s},NULL,6,1.0,0);
	//x10350
	pushlhs(arraytranspose(t2hat_17,transarray[0],redarray[3]),1,1,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(849),retrieveres(1218),retrieveres(4503),retrieveres(4504),retrieveres(4505),retrieveres(4506)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[17],transarray[19],transarray[78],transarray[78],transarray[78]},NULL,6),3,1,1);
	queueremoval(849);
	queueremoval(1218);
	queueremoval(4503);
	queueremoval(4504);
	queueremoval(4505);
	queueremoval(4506);
	pushres(initializeanything((size_t []) {nchoosek(u,2),c,s,s,s},5),permarray[1],(size_t []) {u,u,c,s,s,s},redarray[1],6,1.0,0);
	//x8534
	pushlhs(t2hat_5,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(852),retrieveres(1226),retrieveres(4613),retrieveres(4614),retrieveres(4615),retrieveres(4616)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[17],transarray[19],transarray[78],transarray[78],transarray[78]},NULL,6),3,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s,s,s},6),NULL,(size_t []) {s,u,c,s,s,s},NULL,6,1.0,0);
	//x10360
	pushlhs(arraytranspose(t2hat_7,transarray[0],redarray[3]),1,1,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(852),retrieveres(1226),retrieveres(4613),retrieveres(4614),retrieveres(4615),retrieveres(4616)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[17],transarray[19],transarray[78],transarray[78],transarray[78]},NULL,6),3,1,1);
	queueremoval(852);
	queueremoval(1226);
	queueremoval(4613);
	queueremoval(4614);
	queueremoval(4615);
	queueremoval(4616);
	pushres(initializeanything((size_t []) {nchoosek(u,2),c,s,s,s},5),permarray[1],(size_t []) {u,u,c,s,s,s},redarray[1],6,1.0,0);
	//x1390
	leftlookupandpush(6145,t2_18,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2252),gpxph,retrieveres(943),retrieveres(2253),retrieveres(2254),retrieveres(2255),retrieveres(2256)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[2],NULL,NULL,NULL,NULL},NULL,7),1,1,1);
	queueremoval(2252);
	queueremoval(943);
	queueremoval(2253);
	queueremoval(2254);
	queueremoval(2255);
	queueremoval(2256);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4331
	leftlookupandpush(5982,t2hat_11,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(971),gpccw,retrieveres(3316),retrieveres(3317),retrieveres(3318),retrieveres(3319),retrieveres(3320)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[33],transarray[33],transarray[87],transarray[87],transarray[87],transarray[87]},NULL,7),1,0,1);
	queueremoval(971);
	queueremoval(3316);
	queueremoval(3317);
	queueremoval(3318);
	queueremoval(3319);
	queueremoval(3320);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x8463
	pushlhs(t2hat_20,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(990),retrieveres(1280),retrieveres(4419),retrieveres(4420),retrieveres(4421),retrieveres(4422)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[17],transarray[19],transarray[78],transarray[78],transarray[78]},NULL,6),3,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s,s,s},6),NULL,(size_t []) {s,u,c,s,s,s},NULL,6,1.0,0);
	//x10343
	pushlhs(arraytranspose(t2hat_22,transarray[0],redarray[3]),1,1,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(990),retrieveres(1280),retrieveres(4419),retrieveres(4420),retrieveres(4421),retrieveres(4422)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[17],transarray[19],transarray[78],transarray[78],transarray[78]},NULL,6),3,1,1);
	queueremoval(990);
	queueremoval(1280);
	queueremoval(4419);
	queueremoval(4420);
	queueremoval(4421);
	queueremoval(4422);
	pushres(initializeanything((size_t []) {nchoosek(u,2),c,s,s,s},5),permarray[1],(size_t []) {u,u,c,s,s,s},redarray[1],6,1.0,0);
	//x5436
	leftlookupandpush(6174,t2hat_3,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2904),guchw,retrieveres(1444),retrieveres(3137),retrieveres(3138),retrieveres(3143),retrieveres(3144)},(double []) {-1.0,1.0,-1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {transarray[5],transarray[33],transarray[35],transarray[87],transarray[87],transarray[87],transarray[87]},NULL,7),1,0,1);
	queueremoval(1444);
	queueremoval(3137);
	queueremoval(3138);
	queueremoval(3143);
	queueremoval(3144);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x5386
	leftlookupandpush(6121,t2_22,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2495),gxuhu,retrieveres(3087),retrieveres(3088),retrieveres(3089),retrieveres(3091),retrieveres(3092)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[2],NULL,NULL,NULL,NULL},NULL,7),1,1,1);
	queueremoval(3087);
	queueremoval(3088);
	queueremoval(3089);
	queueremoval(3091);
	queueremoval(3092);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x1380
	leftlookupandpush(5392,t2_21,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2175),gxphu,retrieveres(2176),retrieveres(2177),retrieveres(2178),retrieveres(2179),retrieveres(2180)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[2],NULL,NULL,NULL,NULL},NULL,7),1,1,1);
	queueremoval(2175);
	queueremoval(2176);
	queueremoval(2177);
	queueremoval(2178);
	queueremoval(2179);
	queueremoval(2180);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4327
	leftlookupandpush(6147,t2_45,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2678),gpxpc,retrieveres(2679),retrieveres(2680),retrieveres(2681),retrieveres(2683),retrieveres(2684)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[21],NULL,NULL,NULL,NULL},NULL,7),1,1,1);
	queueremoval(2678);
	queueremoval(2680);
	queueremoval(2681);
	queueremoval(2683);
	queueremoval(2684);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x1470
	leftlookupandpush(5415,t2hat_1,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2323),gpchw,retrieveres(1440),retrieveres(2324),retrieveres(2325),retrieveres(2326),retrieveres(2327)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[33],transarray[35],transarray[87],transarray[87],transarray[87],transarray[87]},NULL,7),1,0,1);
	queueremoval(2323);
	queueremoval(1440);
	queueremoval(2324);
	queueremoval(2325);
	queueremoval(2326);
	queueremoval(2327);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x8474
	pushlhs(arraytranspose(t3_22,transarray[120],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(478),retrieveres(351),retrieveres(479),retrieveres(480),retrieveres(481),gaxxhc},(double []) {1.0,-0.5,1.0,1.0,1.0,0.5},(size_t *[]) {NULL,transarray[21],transarray[2],transarray[2],transarray[2],transarray[70]},NULL,6),1,1,1);
	queueremoval(478);
	queueremoval(351);
	queueremoval(479);
	queueremoval(480);
	queueremoval(481);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x5964
	leftlookupandpush(5978,t2_41,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3688),gauccw,retrieveres(822),retrieveres(3689),retrieveres(3690),retrieveres(3691)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2],NULL,NULL,NULL},NULL,6),1,1,1);
	queueremoval(3688);
	queueremoval(822);
	queueremoval(3689);
	queueremoval(3690);
	queueremoval(3691);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x11790
	leftlookupandpush(6173,t2_5,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1175),retrieveres(1653),retrieveres(887),retrieveres(1350),retrieveres(5306)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[96],transarray[99],transarray[98],transarray[17]},NULL,5),3,1,1);
	queueremoval(1175);
	queueremoval(1653);
	queueremoval(887);
	queueremoval(1350);
	queueremoval(5306);
	pushres(initializeanything((size_t []) {s,u,c,c,s,s},6),NULL,(size_t []) {s,u,c,c,s,s},NULL,6,1.0,0);
	//x1474
	leftlookupandpush(6197,t2hat_1,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2338),gcpwh,retrieveres(951),retrieveres(2339),retrieveres(2340),retrieveres(2341)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[3],transarray[35],transarray[87],transarray[87],transarray[87]},NULL,6),1,0,1);
	queueremoval(2338);
	queueremoval(951);
	queueremoval(2339);
	queueremoval(2340);
	queueremoval(2341);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5440
	leftlookupandpush(6193,t2hat_3,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2552),gcuwh,retrieveres(952),retrieveres(3566),retrieveres(3567),retrieveres(3568)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[3],transarray[35],transarray[87],transarray[87],transarray[87]},NULL,6),1,0,1);
	queueremoval(952);
	queueremoval(3566);
	queueremoval(3567);
	queueremoval(3568);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x8513
	pushlhs(arraytranspose(t3_20,transarray[120],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1219),retrieveres(4542),retrieveres(4543),retrieveres(4544),retrieveres(4545),gacxhc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[2],transarray[2],transarray[2],transarray[70]},NULL,6),1,1,1);
	queueremoval(1219);
	queueremoval(4542);
	queueremoval(4543);
	queueremoval(4544);
	queueremoval(4545);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x13214
	pushlhs(t3_6,3,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapupw,retrieveres(1371),retrieveres(4014),retrieveres(5490),retrieveres(5491),retrieveres(5492)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[2],NULL,NULL,NULL,NULL},NULL,6),1,1,1);
	queueremoval(1371);
	queueremoval(5490);
	queueremoval(5491);
	queueremoval(5492);
	pushres(initializeanything((size_t []) {s,s,c,u,s,u},6),NULL,(size_t []) {s,s,c,u,s,u},NULL,6,1.0,0);
	//x331
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fuw,retrieveres(1899),retrieveres(1900),retrieveres(1901),retrieveres(1902),retrieveres(1903)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),0,1,1);
	queueremoval(1902);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x540
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fxc,retrieveres(1942),retrieveres(1943),retrieveres(1944),retrieveres(1945),retrieveres(1946)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),0,0,1);
	queueremoval(1942);
	queueremoval(1943);
	queueremoval(1944);
	queueremoval(1945);
	queueremoval(1946);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,1.0,0);
	//x755
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fuw,retrieveres(1899),retrieveres(1900),retrieveres(1901),retrieveres(1982),retrieveres(1903)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),0,1,1);
	queueremoval(1899);
	queueremoval(1900);
	queueremoval(1901);
	queueremoval(1982);
	queueremoval(1903);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x3221
	leftlookupandpush(5947,t3_26,transarray[50],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {fxp,retrieveres(2891),retrieveres(2892),retrieveres(2893),retrieveres(2894),retrieveres(2895)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	queueremoval(2894);
	queueremoval(2895);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x5394
	leftlookupandpush(6194,t2_22,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3505),guxuh,retrieveres(3506),retrieveres(3507),retrieveres(3508),retrieveres(3509)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[2],NULL,NULL,NULL},NULL,6),1,1,1);
	queueremoval(3505);
	queueremoval(3506);
	queueremoval(3507);
	queueremoval(3508);
	queueremoval(3509);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x5463
	leftlookupandpush(6131,t2_5,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3575),guhwh,retrieveres(3576),retrieveres(3577),retrieveres(3578),retrieveres(3579)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[2],NULL,NULL,NULL},NULL,6),1,1,1);
	queueremoval(3575);
	queueremoval(3576);
	queueremoval(3577);
	queueremoval(3578);
	queueremoval(3579);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x5957
	leftlookupandpush(6167,t2_49,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3119),guxuc,retrieveres(969),retrieveres(3652),retrieveres(3653),retrieveres(3654)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[2],NULL,NULL,NULL},NULL,6),1,1,1);
	queueremoval(3652);
	queueremoval(3653);
	queueremoval(3654);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x5969
	leftlookupandpush(6179,t2hat_13,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3154),gcuwc,retrieveres(799),retrieveres(3702),retrieveres(3703),retrieveres(3704)},(double []) {-1.0,-1.0,-1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[3],transarray[35],transarray[87],transarray[87],transarray[87]},NULL,6),1,0,1);
	queueremoval(3702);
	queueremoval(3703);
	queueremoval(3704);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x5987
	leftlookupandpush(6139,t2_14,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3181),guhwc,retrieveres(3182),retrieveres(3721),retrieveres(3722),retrieveres(3723)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[2],NULL,NULL,NULL},NULL,6),1,1,1);
	queueremoval(3721);
	queueremoval(3722);
	queueremoval(3723);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x2098
	leftlookupandpush(5884,t3_15,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {fxw,retrieveres(2266),retrieveres(110),retrieveres(31),retrieveres(32),retrieveres(33)},(double []) {1.0,1.0,1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x6532
	leftlookupandpush(5300,t3_27,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {fxw,retrieveres(2266),retrieveres(110),retrieveres(31),retrieveres(32),retrieveres(33)},(double []) {1.0,1.0,1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	queueremoval(110);
	queueremoval(31);
	queueremoval(32);
	queueremoval(33);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x2097
	leftlookupandpush(5885,t3_12,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {fxw,retrieveres(2265),retrieveres(100),retrieveres(36),retrieveres(37),retrieveres(38)},(double []) {1.0,1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x6531
	leftlookupandpush(5299,t3_21,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {fxw,retrieveres(2265),retrieveres(100),retrieveres(36),retrieveres(37),retrieveres(38)},(double []) {1.0,1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	queueremoval(100);
	queueremoval(36);
	queueremoval(37);
	queueremoval(38);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x4335
	leftlookupandpush(6190,t2hat_11,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(789),gcpwc,retrieveres(2918),retrieveres(2919),retrieveres(2920),retrieveres(2924)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[3],transarray[33],transarray[87],transarray[87],transarray[87]},NULL,6),1,0,1);
	queueremoval(789);
	queueremoval(2919);
	queueremoval(2920);
	queueremoval(2924);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,-1.0,0);
	//x4330
	leftlookupandpush(5979,t2_38,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(804),gapccw,retrieveres(3312),retrieveres(3313),retrieveres(3314),retrieveres(3315)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[10],NULL,NULL,NULL},NULL,6),1,1,1);
	queueremoval(804);
	queueremoval(3312);
	queueremoval(3313);
	queueremoval(3314);
	queueremoval(3315);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x5435
	leftlookupandpush(6170,t2_14,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2903),gauchw,retrieveres(948),retrieveres(3128),retrieveres(3129),retrieveres(3134)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2],NULL,NULL,NULL},NULL,6),1,1,1);
	queueremoval(948);
	queueremoval(3128);
	queueremoval(3129);
	queueremoval(3134);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x348
	leftlookupandpush(6175,t2hat_5,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fxp,retrieveres(1905),retrieveres(1906),retrieveres(1907),retrieveres(1908),retrieveres(1909)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x772
	leftlookupandpush(6004,t2hat_15,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fxp,retrieveres(1905),retrieveres(1906),retrieveres(1907),retrieveres(1908),retrieveres(1909)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	queueremoval(1905);
	queueremoval(1906);
	queueremoval(1907);
	queueremoval(1908);
	queueremoval(1909);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x595
	leftlookupandpush(6166,t2hat_1,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fhw,retrieveres(1969),retrieveres(1970),retrieveres(1971),retrieveres(1972),retrieveres(1973)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x812
	leftlookupandpush(6169,t2hat_3,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fhw,retrieveres(1969),retrieveres(1970),retrieveres(1971),retrieveres(1972),retrieveres(1973)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	queueremoval(1969);
	queueremoval(1970);
	queueremoval(1971);
	queueremoval(1972);
	queueremoval(1973);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x1387
	leftlookupandpush(6195,t2_21,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2234),gpxuh,retrieveres(2235),retrieveres(2236),retrieveres(2237),retrieveres(2238)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[2],NULL,NULL,NULL},NULL,6),1,1,1);
	queueremoval(2234);
	queueremoval(2235);
	queueremoval(2236);
	queueremoval(2237);
	queueremoval(2238);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1539
	leftlookupandpush(5398,t2_2,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2402),gphwh,retrieveres(2403),retrieveres(2404),retrieveres(2405),retrieveres(2406)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[2],NULL,NULL,NULL},NULL,6),1,1,1);
	queueremoval(2402);
	queueremoval(2403);
	queueremoval(2404);
	queueremoval(2405);
	queueremoval(2406);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x2101
	leftlookupandpush(5894,t3_11,transarray[50],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {fxu,retrieveres(2284),retrieveres(2286),retrieveres(2518),retrieveres(2519),retrieveres(2520)},(double []) {-1.0,-1.0,-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x6533
	leftlookupandpush(5301,t3_20,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {fxu,retrieveres(2284),retrieveres(2286),retrieveres(2518),retrieveres(2519),retrieveres(2520)},(double []) {1.0,1.0,1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	queueremoval(2518);
	queueremoval(2519);
	queueremoval(2520);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x2102
	leftlookupandpush(5898,t3_14,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {fxu,retrieveres(2285),retrieveres(2287),retrieveres(2521),retrieveres(2522),retrieveres(2523)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x6534
	leftlookupandpush(5302,t3_26,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {fxu,retrieveres(2285),retrieveres(2287),retrieveres(2521),retrieveres(2522),retrieveres(2523)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	queueremoval(2521);
	queueremoval(2522);
	queueremoval(2523);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x2108
	leftlookupandpush(5925,t3_9,transarray[50],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {fxp,retrieveres(2524),retrieveres(2525),retrieveres(2526),retrieveres(2527),retrieveres(2528)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x2673
	leftlookupandpush(5950,t3_20,transarray[50],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {fxp,retrieveres(2524),retrieveres(2525),retrieveres(2526),retrieveres(2527),retrieveres(2528)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	queueremoval(2527);
	queueremoval(2528);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x2137
	leftlookupandpush(5896,t3_3,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {fcw,retrieveres(2342),retrieveres(2344),retrieveres(2346),retrieveres(2348),retrieveres(2553)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x6562
	leftlookupandpush(5303,t3_19,transarray[34],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {fcw,retrieveres(2342),retrieveres(2344),retrieveres(2346),retrieveres(2348),retrieveres(2553)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	queueremoval(2553);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,-1.0,0);
	//x2138
	leftlookupandpush(5897,t3_6,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {fcw,retrieveres(2343),retrieveres(2345),retrieveres(2347),retrieveres(2349),retrieveres(2554)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x6563
	leftlookupandpush(5304,t3_25,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {fcw,retrieveres(2343),retrieveres(2345),retrieveres(2347),retrieveres(2349),retrieveres(2554)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	queueremoval(2554);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x4324
	leftlookupandpush(6182,t2_48,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2671),gpxuc,retrieveres(2672),retrieveres(2673),retrieveres(2676),retrieveres(2677)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[21],NULL,NULL,NULL},NULL,6),1,1,1);
	queueremoval(2671);
	queueremoval(2673);
	queueremoval(2676);
	queueremoval(2677);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x4341
	leftlookupandpush(6140,t2_11,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2737),gphwc,retrieveres(2738),retrieveres(2739),retrieveres(2742),retrieveres(2743)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[21],NULL,NULL,NULL},NULL,6),1,1,1);
	queueremoval(2737);
	queueremoval(2739);
	queueremoval(2742);
	queueremoval(2743);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x11737
	leftlookupandpush(6156,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4949),retrieveres(4261),retrieveres(4950),retrieveres(4951),retrieveres(4952),gaxuhc},(double []) {1.0,1.0,1.0,1.0,1.0,-1.0},(size_t *[]) {NULL,transarray[21],transarray[2],transarray[2],transarray[2],transarray[22]},NULL,6),2,1,1);
	queueremoval(4949);
	queueremoval(4950);
	queueremoval(4951);
	queueremoval(4952);
	pushres(initializeanything((size_t []) {c,s,s,c,s,u},6),NULL,(size_t []) {c,s,s,c,s,u},NULL,6,1.0,0);
	//x116
	leftlookupandpush(5409,t2hat_6,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fxw,retrieveres(1853),retrieveres(1854),retrieveres(1855),retrieveres(27),retrieveres(26)},(double []) {1.0,1.0,1.0,1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x337
	leftlookupandpush(6180,t2hat_8,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fxw,retrieveres(1853),retrieveres(1854),retrieveres(1855),retrieveres(27),retrieveres(26)},(double []) {1.0,1.0,1.0,1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x545
	leftlookupandpush(5967,t2hat_16,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fxw,retrieveres(1853),retrieveres(1854),retrieveres(1855),retrieveres(27),retrieveres(26)},(double []) {1.0,1.0,1.0,1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x761
	leftlookupandpush(5966,t2hat_18,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fxw,retrieveres(1853),retrieveres(1854),retrieveres(1855),retrieveres(27),retrieveres(26)},(double []) {1.0,1.0,1.0,1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	queueremoval(1853);
	queueremoval(1854);
	queueremoval(1855);
	queueremoval(27);
	queueremoval(26);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x1469
	leftlookupandpush(5414,t2_11,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2319),gapchw,retrieveres(947),retrieveres(2320),retrieveres(2321),retrieveres(2322)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2],NULL,NULL,NULL},NULL,6),1,1,1);
	queueremoval(2319);
	queueremoval(947);
	queueremoval(2320);
	queueremoval(2321);
	queueremoval(2322);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x8561
	pushlhs(arraytranspose(t3_9,transarray[120],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1227),retrieveres(4664),retrieveres(4665),retrieveres(4666),retrieveres(4667),gahxhc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[2],transarray[2],transarray[2],transarray[70]},NULL,6),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x10365
	pushlhs(arraytranspose(t3_11,transarray[120],redarray[8]),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1227),retrieveres(4664),retrieveres(4665),retrieveres(4666),retrieveres(4667),gahxhc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[2],transarray[2],transarray[2],transarray[70]},NULL,6),1,1,1);
	pushres(initializeanything((size_t []) {s,s,nchoosek(u,2),c,s},5),permarray[11],(size_t []) {s,s,u,u,c,s},redarray[8],6,1.0,0);
	//x11831
	pushlhs(arraytranspose(t3_26,transarray[120],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1227),retrieveres(4664),retrieveres(4665),retrieveres(4666),retrieveres(4667),gahxhc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[2],transarray[2],transarray[2],transarray[70]},NULL,6),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,u,c,s},6),NULL,(size_t []) {c,s,s,u,c,s},NULL,6,1.0,0);
	//x13366
	pushlhs(arraytranspose(t3_14,transarray[120],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1227),retrieveres(4664),retrieveres(4665),retrieveres(4666),retrieveres(4667),gahxhc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[2],transarray[2],transarray[2],transarray[70]},NULL,6),1,1,1);
	queueremoval(1227);
	queueremoval(4664);
	queueremoval(4665);
	queueremoval(4666);
	queueremoval(4667);
	pushres(initializeanything((size_t []) {s,u,s,u,c,s},6),NULL,(size_t []) {s,u,s,u,c,s},NULL,6,1.0,0);
	//x115
	leftlookupandpush(5408,t2_20,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fxw,retrieveres(1848),retrieveres(1849),retrieveres(1850),retrieveres(1851),retrieveres(1852)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x336
	leftlookupandpush(6176,t2_23,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fxw,retrieveres(1848),retrieveres(1849),retrieveres(1850),retrieveres(1851),retrieveres(1852)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x544
	leftlookupandpush(5970,t2_47,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fxw,retrieveres(1848),retrieveres(1849),retrieveres(1850),retrieveres(1851),retrieveres(1852)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x760
	leftlookupandpush(5969,t2_50,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fxw,retrieveres(1848),retrieveres(1849),retrieveres(1850),retrieveres(1851),retrieveres(1852)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	queueremoval(1848);
	queueremoval(1849);
	queueremoval(1850);
	queueremoval(1851);
	queueremoval(1852);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x119
	leftlookupandpush(6045,t2_19,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fxu,retrieveres(1856),retrieveres(1857),retrieveres(1858),retrieveres(1859),retrieveres(1860)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x340
	leftlookupandpush(6177,t2_22,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fxu,retrieveres(1856),retrieveres(1857),retrieveres(1858),retrieveres(1859),retrieveres(1860)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x548
	leftlookupandpush(6027,t2_46,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fxu,retrieveres(1856),retrieveres(1857),retrieveres(1858),retrieveres(1859),retrieveres(1860)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x764
	leftlookupandpush(6023,t2_49,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fxu,retrieveres(1856),retrieveres(1857),retrieveres(1858),retrieveres(1859),retrieveres(1860)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	queueremoval(1856);
	queueremoval(1857);
	queueremoval(1858);
	queueremoval(1859);
	queueremoval(1860);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x120
	leftlookupandpush(6013,t2hat_5,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fxu,retrieveres(1861),retrieveres(1862),retrieveres(1863),retrieveres(1864),retrieveres(1865)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x341
	leftlookupandpush(6181,t2hat_7,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fxu,retrieveres(1861),retrieveres(1862),retrieveres(1863),retrieveres(1864),retrieveres(1865)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,-1.0,0);
	//x549
	leftlookupandpush(6001,t2hat_15,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fxu,retrieveres(1861),retrieveres(1862),retrieveres(1863),retrieveres(1864),retrieveres(1865)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x765
	leftlookupandpush(5999,t2hat_17,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fxu,retrieveres(1861),retrieveres(1862),retrieveres(1863),retrieveres(1864),retrieveres(1865)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	queueremoval(1861);
	queueremoval(1862);
	queueremoval(1863);
	queueremoval(1864);
	queueremoval(1865);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,-1.0,0);
	//x126
	leftlookupandpush(5997,t2_18,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fxp,retrieveres(1866),retrieveres(1867),retrieveres(1868),retrieveres(1869),retrieveres(1870)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x347
	leftlookupandpush(6178,t2_21,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fxp,retrieveres(1866),retrieveres(1867),retrieveres(1868),retrieveres(1869),retrieveres(1870)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x555
	leftlookupandpush(5993,t2_45,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fxp,retrieveres(1866),retrieveres(1867),retrieveres(1868),retrieveres(1869),retrieveres(1870)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x771
	leftlookupandpush(5992,t2_48,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fxp,retrieveres(1866),retrieveres(1867),retrieveres(1868),retrieveres(1869),retrieveres(1870)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	queueremoval(1866);
	queueremoval(1867);
	queueremoval(1868);
	queueremoval(1869);
	queueremoval(1870);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x144
	leftlookupandpush(6244,t2_11,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fcw,retrieveres(1874),retrieveres(1875),retrieveres(1876),retrieveres(1877),retrieveres(1878)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x364
	leftlookupandpush(6220,t2_14,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fcw,retrieveres(1874),retrieveres(1875),retrieveres(1876),retrieveres(1877),retrieveres(1878)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x569
	leftlookupandpush(6219,t2_38,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fcw,retrieveres(1874),retrieveres(1875),retrieveres(1876),retrieveres(1877),retrieveres(1878)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x787
	leftlookupandpush(6199,t2_41,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fcw,retrieveres(1874),retrieveres(1875),retrieveres(1876),retrieveres(1877),retrieveres(1878)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	queueremoval(1874);
	queueremoval(1875);
	queueremoval(1876);
	queueremoval(1877);
	queueremoval(1878);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x145
	leftlookupandpush(6201,t2hat_1,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fcw,retrieveres(1879),retrieveres(1880),retrieveres(1881),retrieveres(1882),retrieveres(1883)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x365
	leftlookupandpush(6202,t2hat_3,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fcw,retrieveres(1879),retrieveres(1880),retrieveres(1881),retrieveres(1882),retrieveres(1883)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x570
	leftlookupandpush(6218,t2hat_11,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fcw,retrieveres(1879),retrieveres(1880),retrieveres(1881),retrieveres(1882),retrieveres(1883)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x788
	leftlookupandpush(6212,t2hat_13,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fcw,retrieveres(1879),retrieveres(1880),retrieveres(1881),retrieveres(1882),retrieveres(1883)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	queueremoval(1879);
	queueremoval(1880);
	queueremoval(1881);
	queueremoval(1882);
	queueremoval(1883);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,-1.0,0);
	//x175
	leftlookupandpush(6172,t2_2,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fhw,retrieveres(1889),retrieveres(1890),retrieveres(1891),retrieveres(1892),retrieveres(1893)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x390
	leftlookupandpush(6200,t2_5,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fhw,retrieveres(1889),retrieveres(1890),retrieveres(1891),retrieveres(1892),retrieveres(1893)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x594
	leftlookupandpush(6184,t2_15,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fhw,retrieveres(1889),retrieveres(1890),retrieveres(1891),retrieveres(1892),retrieveres(1893)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x811
	leftlookupandpush(6168,t2_16,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fhw,retrieveres(1889),retrieveres(1890),retrieveres(1891),retrieveres(1892),retrieveres(1893)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	queueremoval(1889);
	queueremoval(1890);
	queueremoval(1891);
	queueremoval(1892);
	queueremoval(1893);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x2714
	leftlookupandpush(5946,t3_3,transarray[34],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {fhw,retrieveres(2744),retrieveres(2745),retrieveres(2746),retrieveres(2747),retrieveres(2748)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x3263
	leftlookupandpush(5948,t3_6,transarray[34],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {fhw,retrieveres(2744),retrieveres(2745),retrieveres(2746),retrieveres(2747),retrieveres(2748)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x6593
	leftlookupandpush(5305,t3_1,transarray[34],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {fhw,retrieveres(2744),retrieveres(2745),retrieveres(2746),retrieveres(2747),retrieveres(2748)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x3193
	leftlookupandpush(6154,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fuw,retrieveres(2792),retrieveres(2793),retrieveres(2794),retrieveres(2795),retrieveres(2796)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),0,1,1);
	queueremoval(2792);
	queueremoval(2793);
	queueremoval(2794);
	queueremoval(2795);
	queueremoval(2796);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x8387
	pushlhs(t3_1,4,0,0);
	pushrhs(multisum((struct doublearray *[]) {fuw,retrieveres(3993),retrieveres(3994),retrieveres(3995),retrieveres(3996),retrieveres(3997)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),0,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s,s,u},6),NULL,(size_t []) {s,s,c,s,s,u},NULL,6,1.0,0);
	//x9391
	leftlookupandpush(4810,t3_19,transarray[31],redarray[2],3,0);
	pushrhs(multisum((struct doublearray *[]) {fuw,retrieveres(3993),retrieveres(3994),retrieveres(3995),retrieveres(3996),retrieveres(3997)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),0,1,1);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,u},5),permarray[3],(size_t []) {s,c,c,s,s,u},redarray[2],6,1.0,0);
	//x11708
	pushlhs(t3_25,4,0,0);
	pushrhs(multisum((struct doublearray *[]) {fuw,retrieveres(3993),retrieveres(3994),retrieveres(3995),retrieveres(3996),retrieveres(3997)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),0,1,1);
	queueremoval(3993);
	queueremoval(3994);
	queueremoval(3995);
	queueremoval(3996);
	queueremoval(3997);
	pushres(initializeanything((size_t []) {c,s,c,s,s,u},6),NULL,(size_t []) {c,s,c,s,s,u},NULL,6,1.0,0);
	//x2066
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fuw,retrieveres(2438),retrieveres(2439),retrieveres(2440),retrieveres(2441),retrieveres(2442)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),0,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x2646
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fuw,retrieveres(2438),retrieveres(2439),retrieveres(2440),retrieveres(2441),retrieveres(2442)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),0,1,1);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x4830
	pushlhs(t2_38,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fuw,retrieveres(2438),retrieveres(2439),retrieveres(2440),retrieveres(2441),retrieveres(2442)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),0,1,1);
	queueremoval(2438);
	queueremoval(2439);
	queueremoval(2440);
	queueremoval(2441);
	queueremoval(2442);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x6522
	leftlookupandpush(5807,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fxc,retrieveres(2630),retrieveres(2631),retrieveres(2632),retrieveres(2647),retrieveres(2656)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL},NULL,6),0,0,1);
	queueremoval(2630);
	queueremoval(2631);
	queueremoval(2632);
	queueremoval(2647);
	queueremoval(2656);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x5945
	leftlookupandpush(6243,t2hat_18,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(203),guxcw,retrieveres(926),retrieveres(3602),retrieveres(3603)},(double []) {-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[33],transarray[35],transarray[87],transarray[87]},NULL,5),1,0,1);
	queueremoval(203);
	queueremoval(926);
	queueremoval(3602);
	queueremoval(3603);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x4340
	leftlookupandpush(6238,t2_11,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(806),ghpcw,retrieveres(3335),retrieveres(3336),retrieveres(3337)},(double []) {1.0,-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[21],NULL,NULL},NULL,5),1,1,1);
	queueremoval(806);
	queueremoval(3335);
	queueremoval(3336);
	queueremoval(3337);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x11806
	pushlhs(t2_21,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(888),retrieveres(1662),retrieveres(1346),retrieveres(5339)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[121],transarray[122],transarray[123]},NULL,4),3,1,1);
	queueremoval(888);
	queueremoval(1662);
	queueremoval(1346);
	queueremoval(5339);
	pushres(initializeanything((size_t []) {u,s,s,c,s,c},6),NULL,(size_t []) {u,s,s,c,s,c},NULL,6,1.0,0);
	//x1473
	leftlookupandpush(6265,t2_11,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2335),gapchw,retrieveres(949),retrieveres(2336),retrieveres(2337)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2],NULL,NULL},NULL,5),1,1,1);
	queueremoval(2335);
	queueremoval(949);
	queueremoval(2336);
	queueremoval(2337);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5439
	leftlookupandpush(6266,t2_14,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2551),gauchw,retrieveres(950),retrieveres(3564),retrieveres(3565)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2],NULL,NULL},NULL,5),1,1,1);
	queueremoval(950);
	queueremoval(3564);
	queueremoval(3565);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x11770
	pushlhs(t2_48,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1050),retrieveres(1465),retrieveres(1417),retrieveres(5263)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[121],transarray[122],transarray[123]},NULL,4),3,1,1);
	queueremoval(1050);
	queueremoval(1465);
	queueremoval(1417);
	queueremoval(5263);
	pushres(initializeanything((size_t []) {u,s,s,c,s,c},6),NULL,(size_t []) {u,s,s,c,s,c},NULL,6,1.0,0);
	//x11769
	pushlhs(t2_46,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1051),retrieveres(1728),retrieveres(1424),retrieveres(5262)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[36],transarray[98],transarray[94],transarray[97]},NULL,4),3,1,1);
	queueremoval(1051);
	queueremoval(1728);
	queueremoval(1424);
	queueremoval(5262);
	pushres(initializeanything((size_t []) {s,u,s,c,s,c},6),NULL,(size_t []) {s,u,s,c,s,c},NULL,6,1.0,0);
	//x11805
	pushlhs(t2_19,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1053),retrieveres(1781),retrieveres(1351),retrieveres(5338)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[36],transarray[98],transarray[94],transarray[97]},NULL,4),3,1,1);
	queueremoval(1053);
	queueremoval(1781);
	queueremoval(1351);
	queueremoval(5338);
	pushres(initializeanything((size_t []) {s,u,s,c,s,c},6),NULL,(size_t []) {s,u,s,c,s,c},NULL,6,1.0,0);
	//x11750
	pushlhs(t2_73,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1132),retrieveres(1762),retrieveres(1516),retrieveres(5225)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[36],transarray[98],transarray[94],transarray[97]},NULL,4),3,1,1);
	queueremoval(1132);
	queueremoval(1762);
	queueremoval(1516);
	queueremoval(5225);
	pushres(initializeanything((size_t []) {s,u,s,c,s,c},6),NULL,(size_t []) {s,u,s,c,s,c},NULL,6,1.0,0);
	//x9444
	leftlookupandpush(6203,t3_20,transarray[120],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1243),retrieveres(4745),retrieveres(4746),retrieveres(4747),gacxcc},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[87],transarray[87],transarray[87],NULL},redarray[3],5),1,0,1);
	queueremoval(1243);
	queueremoval(4745);
	queueremoval(4746);
	queueremoval(4747);
	pushres(initializeanything((size_t []) {s,s,s,u,nchoosek(c,2)},5),permarray[6],(size_t []) {s,s,s,u,c,c},redarray[4],6,1.0,0);
	//x9475
	leftlookupandpush(6245,t3_9,transarray[120],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1247),retrieveres(4797),retrieveres(4798),retrieveres(4799),gahxcc},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[87],transarray[87],transarray[87],NULL},redarray[3],5),1,0,1);
	queueremoval(1247);
	queueremoval(4797);
	queueremoval(4798);
	queueremoval(4799);
	pushres(initializeanything((size_t []) {s,s,s,u,nchoosek(c,2)},5),permarray[6],(size_t []) {s,s,s,u,c,c},redarray[4],6,1.0,0);
	//x9425
	leftlookupandpush(6198,t3_22,transarray[120],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1608),retrieveres(4726),retrieveres(4727),retrieveres(4728),gaxxcc},(double []) {1.0,1.0,1.0,1.0,0.5},(size_t *[]) {transarray[8],transarray[87],transarray[87],transarray[87],NULL},redarray[3],5),1,0,1);
	queueremoval(1608);
	queueremoval(4726);
	queueremoval(4727);
	queueremoval(4728);
	pushres(initializeanything((size_t []) {s,s,s,u,nchoosek(c,2)},5),permarray[6],(size_t []) {s,s,s,u,c,c},redarray[4],6,1.0,0);
	//x5967
	leftlookupandpush(6137,t2_41,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3152),gucwc,retrieveres(797),retrieveres(3698),retrieveres(3699)},(double []) {1.0,-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[2],NULL,NULL},NULL,5),1,1,1);
	queueremoval(3698);
	queueremoval(3699);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x5968
	leftlookupandpush(6268,t2_41,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3153),gauccw,retrieveres(798),retrieveres(3700),retrieveres(3701)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2],NULL,NULL},NULL,5),1,1,1);
	queueremoval(3700);
	queueremoval(3701);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x5986
	leftlookupandpush(6213,t2_14,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3460),ghucw,retrieveres(3718),retrieveres(3719),retrieveres(3720)},(double []) {1.0,-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[2],NULL,NULL},NULL,5),1,1,1);
	queueremoval(3718);
	queueremoval(3719);
	queueremoval(3720);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x4313
	leftlookupandpush(6242,t2hat_16,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(179),gpxcw,retrieveres(169),retrieveres(3267),retrieveres(3268)},(double []) {1.0,1.0,-1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[33],transarray[33],transarray[87],transarray[87]},NULL,5),1,0,1);
	queueremoval(179);
	queueremoval(169);
	queueremoval(3267);
	queueremoval(3268);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x4334
	leftlookupandpush(6267,t2_38,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(788),gapccw,retrieveres(2908),retrieveres(2909),retrieveres(2910)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[10],NULL,NULL},NULL,5),1,1,1);
	queueremoval(788);
	queueremoval(2909);
	queueremoval(2910);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x5382
	leftlookupandpush(6241,t2hat_8,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(123),guxhw,retrieveres(1059),retrieveres(3054),retrieveres(3055)},(double []) {-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[33],transarray[35],transarray[87],transarray[87]},NULL,5),1,0,1);
	queueremoval(1059);
	queueremoval(3054);
	queueremoval(3055);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x5437
	leftlookupandpush(6127,t2_16,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2546),gcuhw,retrieveres(3146),retrieveres(3147),retrieveres(3150)},(double []) {1.0,-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[2],NULL,NULL},NULL,5),1,1,1);
	queueremoval(3146);
	queueremoval(3147);
	queueremoval(3150);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x5462
	leftlookupandpush(6210,t2_5,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2574),ghuhw,retrieveres(3175),retrieveres(3176),retrieveres(3179)},(double []) {1.0,-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[2],NULL,NULL},NULL,5),1,1,1);
	queueremoval(3175);
	queueremoval(3176);
	queueremoval(3179);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x1471
	leftlookupandpush(5395,t2_15,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2328),gcphw,retrieveres(2329),retrieveres(2330),retrieveres(2331)},(double []) {1.0,-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[2],NULL,NULL},NULL,5),1,1,1);
	queueremoval(2328);
	queueremoval(2329);
	queueremoval(2330);
	queueremoval(2331);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1538
	leftlookupandpush(6226,t2_2,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2398),ghphw,retrieveres(2399),retrieveres(2400),retrieveres(2401)},(double []) {1.0,-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[2],NULL,NULL},NULL,5),1,1,1);
	queueremoval(2398);
	queueremoval(2399);
	queueremoval(2400);
	queueremoval(2401);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4333
	leftlookupandpush(6138,t2_38,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2697),gpcwc,retrieveres(2698),retrieveres(2699),retrieveres(2702)},(double []) {1.0,-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[21],NULL,NULL},NULL,5),1,1,1);
	queueremoval(2697);
	queueremoval(2699);
	queueremoval(2702);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x1376
	leftlookupandpush(6240,t2hat_6,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(44),gpxhw,retrieveres(81),retrieveres(2159),retrieveres(82)},(double []) {-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[33],transarray[35],transarray[87],transarray[87]},NULL,5),1,0,1);
	queueremoval(44);
	queueremoval(81);
	queueremoval(2159);
	queueremoval(82);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5944
	leftlookupandpush(6252,t2_50,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3600),gauxcw,retrieveres(817),retrieveres(3601)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2],NULL},NULL,4),1,1,1);
	queueremoval(3600);
	queueremoval(817);
	queueremoval(3601);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x1386
	leftlookupandpush(6311,t2hat_6,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2232),gxpwh,retrieveres(937),retrieveres(2233)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[3],transarray[35],transarray[87]},NULL,4),1,0,1);
	queueremoval(2232);
	queueremoval(937);
	queueremoval(2233);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5393
	leftlookupandpush(6305,t2hat_8,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2511),gxuwh,retrieveres(938),retrieveres(3504)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[3],transarray[35],transarray[87]},NULL,4),1,0,1);
	queueremoval(938);
	queueremoval(3504);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x5946
	leftlookupandpush(6120,t2_52,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(196),gxucw,retrieveres(980),retrieveres(3604)},(double []) {1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[2],NULL},NULL,4),1,1,1);
	queueremoval(980);
	queueremoval(3604);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x5966
	leftlookupandpush(6300,t2_41,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3429),gcucw,retrieveres(1061),retrieveres(3697)},(double []) {1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[2],NULL},NULL,4),1,1,1);
	queueremoval(1061);
	queueremoval(3697);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x9451
	leftlookupandpush(6307,t2_5,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1178),retrieveres(1343),retrieveres(4758)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[124],transarray[39]},redarray[1],3),2,1,1);
	queueremoval(1178);
	queueremoval(1343);
	queueremoval(4758);
	pushres(initializeanything((size_t []) {s,u,nchoosek(c,2),s,s},5),permarray[11],(size_t []) {s,u,c,c,s,s},redarray[8],6,1.0,0);
	//x11768
	pushlhs(t2hat_15,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1220),retrieveres(1244),retrieveres(5261)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[106],transarray[41]},NULL,3),3,1,1);
	queueremoval(1220);
	queueremoval(1244);
	queueremoval(5261);
	pushres(initializeanything((size_t []) {s,u,c,c,s,s},6),NULL,(size_t []) {s,u,c,c,s,s},NULL,6,1.0,0);
	//x11804
	pushlhs(t2hat_5,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1228),retrieveres(1248),retrieveres(5337)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[106],transarray[41]},NULL,3),3,1,1);
	queueremoval(1228);
	queueremoval(1248);
	queueremoval(5337);
	pushres(initializeanything((size_t []) {s,u,c,c,s,s},6),NULL,(size_t []) {s,u,c,c,s,s},NULL,6,1.0,0);
	//x11749
	pushlhs(t2hat_20,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1281),retrieveres(1611),retrieveres(5224)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[106],transarray[41]},NULL,3),3,1,1);
	queueremoval(1281);
	queueremoval(1611);
	queueremoval(5224);
	pushres(initializeanything((size_t []) {s,u,c,c,s,s},6),NULL,(size_t []) {s,u,c,c,s,s},NULL,6,1.0,0);
	//x9408
	leftlookupandpush(6171,t2_19,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1793),retrieveres(1339),retrieveres(4713)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[124],transarray[39]},redarray[1],3),2,1,1);
	queueremoval(1793);
	queueremoval(1339);
	queueremoval(4713);
	pushres(initializeanything((size_t []) {s,u,nchoosek(c,2),s,s},5),permarray[11],(size_t []) {s,u,c,c,s,s},redarray[8],6,1.0,0);
	//x9459
	pushlhs(t2_21,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1716),retrieveres(1344),retrieveres(4779)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[125],transarray[123]},redarray[1],3),2,1,1);
	queueremoval(1716);
	queueremoval(1344);
	queueremoval(4779);
	pushres(initializeanything((size_t []) {u,s,nchoosek(c,2),s,s},5),permarray[11],(size_t []) {u,s,c,c,s,s},redarray[8],6,1.0,0);
	//x9458
	pushlhs(t2_19,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1769),retrieveres(1348),retrieveres(4778)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[36],transarray[126],transarray[97]},redarray[1],3),2,1,1);
	queueremoval(1769);
	queueremoval(1348);
	queueremoval(4778);
	pushres(initializeanything((size_t []) {s,u,nchoosek(c,2),s,s},5),permarray[11],(size_t []) {s,u,c,c,s,s},redarray[8],6,1.0,0);
	//x9429
	leftlookupandpush(6306,t2_16,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1364),retrieveres(1414),retrieveres(4730)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[124],transarray[39]},redarray[1],3),2,1,1);
	queueremoval(1364);
	queueremoval(1414);
	queueremoval(4730);
	pushres(initializeanything((size_t []) {s,u,nchoosek(c,2),s,s},5),permarray[11],(size_t []) {s,u,c,c,s,s},redarray[8],6,1.0,0);
	//x9434
	pushlhs(t2_48,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1706),retrieveres(1415),retrieveres(4735)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[125],transarray[123]},redarray[1],3),2,1,1);
	queueremoval(1706);
	queueremoval(1415);
	queueremoval(4735);
	pushres(initializeanything((size_t []) {u,s,nchoosek(c,2),s,s},5),permarray[11],(size_t []) {u,s,c,c,s,s},redarray[8],6,1.0,0);
	//x9433
	pushlhs(t2_46,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1560),retrieveres(1420),retrieveres(4734)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[36],transarray[126],transarray[97]},redarray[1],3),2,1,1);
	queueremoval(1560);
	queueremoval(1420);
	queueremoval(4734);
	pushres(initializeanything((size_t []) {s,u,nchoosek(c,2),s,s},5),permarray[11],(size_t []) {s,u,c,c,s,s},redarray[8],6,1.0,0);
	//x9407
	leftlookupandpush(6209,t2_22,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1480),retrieveres(1615),retrieveres(4712)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[124],transarray[39]},redarray[1],3),2,1,1);
	queueremoval(1480);
	queueremoval(1615);
	queueremoval(4712);
	pushres(initializeanything((size_t []) {s,u,nchoosek(c,2),s,s},5),permarray[11],(size_t []) {s,u,c,c,s,s},redarray[8],6,1.0,0);
	//x9418
	pushlhs(t2_73,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1537),retrieveres(1510),retrieveres(4719)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[36],transarray[126],transarray[97]},redarray[1],3),2,1,1);
	queueremoval(1537);
	queueremoval(1510);
	queueremoval(4719);
	pushres(initializeanything((size_t []) {s,u,nchoosek(c,2),s,s},5),permarray[11],(size_t []) {s,u,c,c,s,s},redarray[8],6,1.0,0);
	//x9406
	leftlookupandpush(6119,t2_25,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1627),retrieveres(1695),retrieveres(4711)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[124],transarray[39]},redarray[1],3),2,1,1);
	queueremoval(1627);
	queueremoval(1695);
	queueremoval(4711);
	pushres(initializeanything((size_t []) {s,u,nchoosek(c,2),s,s},5),permarray[11],(size_t []) {s,u,c,c,s,s},redarray[8],6,1.0,0);
	//x4314
	leftlookupandpush(6107,t2_51,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3269),gxpcw,retrieveres(3270),retrieveres(3271)},(double []) {1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[21],NULL},NULL,4),1,1,1);
	queueremoval(3269);
	queueremoval(3270);
	queueremoval(3271);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x4332
	leftlookupandpush(6310,t2_38,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3321),gcpcw,retrieveres(3322),retrieveres(3323)},(double []) {1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[21],NULL},NULL,4),1,1,1);
	queueremoval(3321);
	queueremoval(3322);
	queueremoval(3323);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x5438
	leftlookupandpush(6324,t2_16,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3561),gucwh,retrieveres(3562),retrieveres(3563)},(double []) {1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[2],NULL},NULL,4),1,1,1);
	queueremoval(3561);
	queueremoval(3562);
	queueremoval(3563);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x5956
	leftlookupandpush(6288,t2hat_18,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3118),gxuwc,retrieveres(792),retrieveres(3651)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[3],transarray[35],transarray[87]},NULL,4),1,0,1);
	queueremoval(3651);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x1372
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2121),retrieveres(2122),gxphh,retrieveres(770)},(double []) {1.0,1.0,-1.0,1.0},(size_t *[]) {transarray[10],transarray[5],transarray[3],transarray[26]},NULL,4),0,0,1);
	queueremoval(2121);
	queueremoval(2122);
	queueremoval(770);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4312
	leftlookupandpush(6251,t2_47,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(801),gapxcw,retrieveres(3265),retrieveres(3266)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[10],NULL},NULL,4),1,1,1);
	queueremoval(801);
	queueremoval(3265);
	queueremoval(3266);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x5381
	leftlookupandpush(6250,t2_23,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2827),gauxhw,retrieveres(930),retrieveres(3045)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2],NULL},NULL,4),1,1,1);
	queueremoval(930);
	queueremoval(3045);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x4323
	leftlookupandpush(6303,t2hat_16,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(962),gxpwc,retrieveres(2842),retrieveres(2843)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[3],transarray[33],transarray[87]},NULL,4),1,0,1);
	queueremoval(962);
	queueremoval(2843);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x1472
	leftlookupandpush(6308,t2_15,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2332),gpcwh,retrieveres(2333),retrieveres(2334)},(double []) {1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[2],NULL},NULL,4),1,1,1);
	queueremoval(2332);
	queueremoval(2333);
	queueremoval(2334);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5383
	leftlookupandpush(6329,t2_25,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(107),gxuhw,retrieveres(3063),retrieveres(3064)},(double []) {1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[2],NULL},NULL,4),1,1,1);
	queueremoval(3063);
	queueremoval(3064);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x1377
	leftlookupandpush(5391,t2_24,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(47),gxphw,retrieveres(83),retrieveres(84)},(double []) {1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[2],NULL},NULL,4),1,1,1);
	queueremoval(47);
	queueremoval(83);
	queueremoval(84);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1375
	leftlookupandpush(6249,t2_20,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2157),gapxhw,retrieveres(929),retrieveres(2158)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2],NULL},NULL,4),1,1,1);
	queueremoval(2157);
	queueremoval(929);
	queueremoval(2158);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4827
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpucw,retrieveres(808),retrieveres(3362)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],NULL},NULL,3),2,1,1);
	queueremoval(808);
	queueremoval(3362);
	pushres(initializeanything((size_t []) {c,s,u,c},4),NULL,(size_t []) {c,s,u,c},NULL,4,1.0,0);
	//x9382
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4683),retrieveres(853)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[37]},NULL,2),4,1,1);
	queueremoval(4683);
	queueremoval(853);
	pushres(initializeanything((size_t []) {c,s,s,s,u,c},6),permarray[2],(size_t []) {c,s,s,s,u,c},NULL,6,1.0,0);
	//x10325
	leftlookupandpush(6336,t2_23,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4935),retrieveres(861)},(double []) {1.0,1.0},(size_t *[]) {transarray[28],transarray[95]},NULL,2),1,0,1);
	queueremoval(4935);
	queueremoval(861);
	pushres(initializeanything((size_t []) {s,u,s,c,s,u},6),permarray[0],(size_t []) {s,u,s,c,s,u},NULL,6,1.0,0);
	//x10326
	leftlookupandpush(6314,t2hat_8,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4936),retrieveres(862)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[97]},NULL,2),3,1,1);
	queueremoval(4936);
	queueremoval(862);
	pushres(initializeanything((size_t []) {s,u,s,c,s,u},6),permarray[0],(size_t []) {s,u,s,c,s,u},NULL,6,1.0,0);
	//x10327
	leftlookupandpush(6254,t2_22,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4937),retrieveres(863)},(double []) {1.0,1.0},(size_t *[]) {transarray[28],transarray[95]},NULL,2),1,0,1);
	queueremoval(4937);
	queueremoval(863);
	pushres(initializeanything((size_t []) {s,u,s,c,s,u},6),permarray[0],(size_t []) {s,u,s,c,s,u},NULL,6,1.0,0);
	//x10328
	leftlookupandpush(6258,t2hat_7,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4938),retrieveres(864)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[97]},NULL,2),3,1,1);
	queueremoval(4938);
	queueremoval(864);
	pushres(initializeanything((size_t []) {s,u,s,c,s,u},6),permarray[0],(size_t []) {s,u,s,c,s,u},NULL,6,1.0,0);
	//x10330
	leftlookupandpush(6221,t2hat_5,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4941),retrieveres(865)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[97]},NULL,2),3,1,1);
	queueremoval(4941);
	queueremoval(865);
	pushres(initializeanything((size_t []) {s,u,s,c,s,u},6),permarray[0],(size_t []) {s,u,s,c,s,u},NULL,6,1.0,0);
	//x10346
	leftlookupandpush(6292,t2_14,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4978),retrieveres(869)},(double []) {1.0,1.0},(size_t *[]) {transarray[28],transarray[95]},NULL,2),1,0,1);
	queueremoval(4978);
	queueremoval(869);
	pushres(initializeanything((size_t []) {s,u,s,c,s,u},6),permarray[0],(size_t []) {s,u,s,c,s,u},NULL,6,1.0,0);
	//x10347
	leftlookupandpush(6270,t2hat_3,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4979),retrieveres(870)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[97]},NULL,2),3,1,1);
	queueremoval(4979);
	queueremoval(870);
	pushres(initializeanything((size_t []) {s,u,s,c,s,u},6),permarray[0],(size_t []) {s,u,s,c,s,u},NULL,6,1.0,0);
	//x11693
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(873),retrieveres(5017)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),4,1,1);
	queueremoval(873);
	queueremoval(5017);
	pushres(initializeanything((size_t []) {c,c,s,s,s,u},6),NULL,(size_t []) {c,c,s,s,s,u},NULL,6,1.0,0);
	//x13232
	leftlookupandpush(6344,t2_23,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5587),retrieveres(898)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[97]},NULL,2),3,1,1);
	queueremoval(5587);
	queueremoval(898);
	pushres(initializeanything((size_t []) {s,u,s,c,s,u},6),NULL,(size_t []) {s,u,s,c,s,u},NULL,6,1.0,0);
	//x13233
	leftlookupandpush(6345,t2hat_8,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5588),retrieveres(899)},(double []) {1.0,1.0},(size_t *[]) {transarray[28],transarray[95]},NULL,2),1,0,1);
	queueremoval(5588);
	queueremoval(899);
	pushres(initializeanything((size_t []) {s,u,s,c,s,u},6),NULL,(size_t []) {s,u,s,c,s,u},NULL,6,1.0,0);
	//x13234
	leftlookupandpush(6339,t2_25,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5589),retrieveres(900)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[97]},NULL,2),3,1,1);
	queueremoval(5589);
	queueremoval(900);
	pushres(initializeanything((size_t []) {s,u,s,c,s,u},6),NULL,(size_t []) {s,u,s,c,s,u},NULL,6,1.0,0);
	//x13235
	leftlookupandpush(6346,t2_22,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5590),retrieveres(901)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[97]},NULL,2),3,1,1);
	queueremoval(5590);
	queueremoval(901);
	pushres(initializeanything((size_t []) {s,u,s,c,s,u},6),NULL,(size_t []) {s,u,s,c,s,u},NULL,6,1.0,0);
	//x13236
	leftlookupandpush(6347,t2hat_7,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5591),retrieveres(902)},(double []) {1.0,1.0},(size_t *[]) {transarray[28],transarray[95]},NULL,2),1,0,1);
	queueremoval(5591);
	queueremoval(902);
	pushres(initializeanything((size_t []) {s,u,s,c,s,u},6),NULL,(size_t []) {s,u,s,c,s,u},NULL,6,1.0,0);
	//x13237
	leftlookupandpush(6327,t2_22,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5592),retrieveres(903)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[97]},NULL,2),3,1,1);
	queueremoval(5592);
	queueremoval(903);
	pushres(initializeanything((size_t []) {s,u,s,c,s,u},6),NULL,(size_t []) {s,u,s,c,s,u},NULL,6,1.0,0);
	//x13238
	leftlookupandpush(6262,t2_21,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5593),retrieveres(904)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[97]},NULL,2),3,1,1);
	queueremoval(5593);
	queueremoval(904);
	pushres(initializeanything((size_t []) {s,u,s,c,s,u},6),NULL,(size_t []) {s,u,s,c,s,u},NULL,6,1.0,0);
	//x13239
	leftlookupandpush(6348,t2hat_5,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5594),retrieveres(905)},(double []) {1.0,1.0},(size_t *[]) {transarray[28],transarray[95]},NULL,2),1,0,1);
	queueremoval(5594);
	queueremoval(905);
	pushres(initializeanything((size_t []) {s,u,s,c,s,u},6),NULL,(size_t []) {s,u,s,c,s,u},NULL,6,1.0,0);
	//x13245
	leftlookupandpush(6354,t2_25,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5607),retrieveres(906)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[97]},NULL,2),3,1,1);
	queueremoval(5607);
	queueremoval(906);
	pushres(initializeanything((size_t []) {s,u,s,c,s,u},6),NULL,(size_t []) {s,u,s,c,s,u},NULL,6,1.0,0);
	//x13246
	leftlookupandpush(6352,t2_23,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5608),retrieveres(907)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[97]},NULL,2),3,1,1);
	queueremoval(5608);
	queueremoval(907);
	pushres(initializeanything((size_t []) {s,u,s,c,s,u},6),NULL,(size_t []) {s,u,s,c,s,u},NULL,6,1.0,0);
	//x13247
	leftlookupandpush(6353,t2hat_8,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5609),retrieveres(908)},(double []) {1.0,1.0},(size_t *[]) {transarray[28],transarray[95]},NULL,2),1,0,1);
	queueremoval(5609);
	queueremoval(908);
	pushres(initializeanything((size_t []) {s,u,s,c,s,u},6),NULL,(size_t []) {s,u,s,c,s,u},NULL,6,1.0,0);
	//x13248
	leftlookupandpush(6357,t2_22,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5610),retrieveres(909)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[97]},NULL,2),3,1,1);
	queueremoval(5610);
	queueremoval(909);
	pushres(initializeanything((size_t []) {s,u,s,c,s,u},6),NULL,(size_t []) {s,u,s,c,s,u},NULL,6,1.0,0);
	//x13249
	leftlookupandpush(6355,t2_22,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5611),retrieveres(910)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[97]},NULL,2),3,1,1);
	queueremoval(5611);
	queueremoval(910);
	pushres(initializeanything((size_t []) {s,u,s,c,s,u},6),NULL,(size_t []) {s,u,s,c,s,u},NULL,6,1.0,0);
	//x13250
	leftlookupandpush(6356,t2hat_7,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5612),retrieveres(911)},(double []) {1.0,1.0},(size_t *[]) {transarray[28],transarray[95]},NULL,2),1,0,1);
	queueremoval(5612);
	queueremoval(911);
	pushres(initializeanything((size_t []) {s,u,s,c,s,u},6),NULL,(size_t []) {s,u,s,c,s,u},NULL,6,1.0,0);
	//x13251
	leftlookupandpush(6321,t2_19,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5613),retrieveres(912)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[97]},NULL,2),3,1,1);
	queueremoval(5613);
	queueremoval(912);
	pushres(initializeanything((size_t []) {s,u,s,c,s,u},6),NULL,(size_t []) {s,u,s,c,s,u},NULL,6,1.0,0);
	//x13252
	leftlookupandpush(6358,t2_21,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5614),retrieveres(913)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[97]},NULL,2),3,1,1);
	queueremoval(5614);
	queueremoval(913);
	pushres(initializeanything((size_t []) {s,u,s,c,s,u},6),NULL,(size_t []) {s,u,s,c,s,u},NULL,6,1.0,0);
	//x13253
	leftlookupandpush(6359,t2hat_5,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5615),retrieveres(914)},(double []) {1.0,1.0},(size_t *[]) {transarray[28],transarray[95]},NULL,2),1,0,1);
	queueremoval(5615);
	queueremoval(914);
	pushres(initializeanything((size_t []) {s,u,s,c,s,u},6),NULL,(size_t []) {s,u,s,c,s,u},NULL,6,1.0,0);
	//x13295
	leftlookupandpush(6349,t2_14,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5668),retrieveres(916)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[97]},NULL,2),3,1,1);
	queueremoval(5668);
	queueremoval(916);
	pushres(initializeanything((size_t []) {s,u,s,c,s,u},6),NULL,(size_t []) {s,u,s,c,s,u},NULL,6,1.0,0);
	//x13296
	leftlookupandpush(6350,t2hat_3,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5669),retrieveres(917)},(double []) {1.0,1.0},(size_t *[]) {transarray[28],transarray[95]},NULL,2),1,0,1);
	queueremoval(5669);
	queueremoval(917);
	pushres(initializeanything((size_t []) {s,u,s,c,s,u},6),NULL,(size_t []) {s,u,s,c,s,u},NULL,6,1.0,0);
	//x13297
	leftlookupandpush(6332,t2_16,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5670),retrieveres(918)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[97]},NULL,2),3,1,1);
	queueremoval(5670);
	queueremoval(918);
	pushres(initializeanything((size_t []) {s,u,s,c,s,u},6),NULL,(size_t []) {s,u,s,c,s,u},NULL,6,1.0,0);
	//x13298
	leftlookupandpush(6371,t2_16,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5671),retrieveres(919)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[97]},NULL,2),3,1,1);
	queueremoval(5671);
	queueremoval(919);
	pushres(initializeanything((size_t []) {s,u,s,c,s,u},6),NULL,(size_t []) {s,u,s,c,s,u},NULL,6,1.0,0);
	//x13299
	leftlookupandpush(6369,t2_14,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5672),retrieveres(920)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[97]},NULL,2),3,1,1);
	queueremoval(5672);
	queueremoval(920);
	pushres(initializeanything((size_t []) {s,u,s,c,s,u},6),NULL,(size_t []) {s,u,s,c,s,u},NULL,6,1.0,0);
	//x13300
	leftlookupandpush(6370,t2hat_3,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5673),retrieveres(921)},(double []) {1.0,1.0},(size_t *[]) {transarray[28],transarray[95]},NULL,2),1,0,1);
	queueremoval(5673);
	queueremoval(921);
	pushres(initializeanything((size_t []) {s,u,s,c,s,u},6),NULL,(size_t []) {s,u,s,c,s,u},NULL,6,1.0,0);
	//x13327
	leftlookupandpush(6274,t2_5,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5699),retrieveres(923)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[97]},NULL,2),3,1,1);
	queueremoval(5699);
	queueremoval(923);
	pushres(initializeanything((size_t []) {s,u,s,c,s,u},6),NULL,(size_t []) {s,u,s,c,s,u},NULL,6,1.0,0);
	//x13334
	leftlookupandpush(6375,t2_5,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5716),retrieveres(924)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[97]},NULL,2),3,1,1);
	queueremoval(5716);
	queueremoval(924);
	pushres(initializeanything((size_t []) {s,u,s,c,s,u},6),NULL,(size_t []) {s,u,s,c,s,u},NULL,6,1.0,0);
	//x1385
	leftlookupandpush(6341,t2_20,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2231),gapxhw,retrieveres(935)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2]},NULL,3),1,1,1);
	queueremoval(2231);
	queueremoval(935);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5392
	leftlookupandpush(6361,t2_23,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2510),gauxhw,retrieveres(936)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2]},NULL,3),1,1,1);
	queueremoval(936);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x9432
	pushlhs(t2hat_15,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1242),retrieveres(4733)},(double []) {1.0,1.0},(size_t *[]) {transarray[91],transarray[127]},NULL,2),1,0,1);
	queueremoval(1242);
	queueremoval(4733);
	pushres(initializeanything((size_t []) {s,u,s,c,s,c},6),NULL,(size_t []) {s,u,s,c,s,c},NULL,6,1.0,0);
	//x9457
	pushlhs(t2hat_5,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1246),retrieveres(4777)},(double []) {1.0,1.0},(size_t *[]) {transarray[91],transarray[127]},NULL,2),1,0,1);
	queueremoval(1246);
	queueremoval(4777);
	pushres(initializeanything((size_t []) {s,u,s,c,s,c},6),NULL,(size_t []) {s,u,s,c,s,c},NULL,6,1.0,0);
	//x13290
	leftlookupandpush(6231,t3_9,transarray[50],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5647),gxupc,retrieveres(1257)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[5],transarray[3],transarray[35]},NULL,3),1,0,1);
	queueremoval(5647);
	queueremoval(1257);
	pushres(initializeanything((size_t []) {s,s,s,u,c,u},6),NULL,(size_t []) {s,s,s,u,c,u},NULL,6,1.0,0);
	//x10342
	leftlookupandpush(6381,t3_9,transarray[50],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4963),gauxcp,retrieveres(1266)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2]},NULL,3),1,1,1);
	queueremoval(4963);
	queueremoval(1266);
	pushres(initializeanything((size_t []) {s,s,s,u,c,u},6),permarray[15],(size_t []) {s,s,s,u,c,u},NULL,6,1.0,0);
	//x13265
	leftlookupandpush(6162,t3_9,transarray[52],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5635),guxpc,retrieveres(1342)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[2]},NULL,3),1,1,1);
	queueremoval(5635);
	queueremoval(1342);
	pushres(initializeanything((size_t []) {s,s,s,u,c,u},6),NULL,(size_t []) {s,s,s,u,c,u},NULL,6,1.0,0);
	//x13301
	leftlookupandpush(6069,t3_7,transarray[52],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5674),gucwc,retrieveres(1419)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[2]},NULL,3),1,1,1);
	queueremoval(5674);
	queueremoval(1419);
	pushres(initializeanything((size_t []) {s,s,s,u,c,u},6),NULL,(size_t []) {s,s,s,u,c,u},NULL,6,1.0,0);
	//x9417
	pushlhs(t2hat_20,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1607),retrieveres(4718)},(double []) {1.0,1.0},(size_t *[]) {transarray[91],transarray[127]},NULL,2),1,0,1);
	queueremoval(1607);
	queueremoval(4718);
	pushres(initializeanything((size_t []) {s,u,s,c,s,c},6),NULL,(size_t []) {s,u,s,c,s,c},NULL,6,1.0,0);
	//x13262
	leftlookupandpush(6072,t3_14,transarray[52],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5634),guxuc,retrieveres(1620)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[2]},NULL,3),1,1,1);
	queueremoval(5634);
	queueremoval(1620);
	pushres(initializeanything((size_t []) {s,s,s,u,c,u},6),NULL,(size_t []) {s,s,s,u,c,u},NULL,6,1.0,0);
	//x13259
	leftlookupandpush(6042,t3_16,transarray[52],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5633),guxwc,retrieveres(1701)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[2]},NULL,3),1,1,1);
	queueremoval(5633);
	queueremoval(1701);
	pushres(initializeanything((size_t []) {s,s,s,u,c,u},6),NULL,(size_t []) {s,s,s,u,c,u},NULL,6,1.0,0);
	//x1373
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2123),retrieveres(2124),gxphh},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,transarray[21],transarray[22]},NULL,3),2,1,1);
	queueremoval(2123);
	queueremoval(2124);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5391
	leftlookupandpush(6360,t2_25,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3502),guxwh,retrieveres(3503)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[2]},NULL,3),1,1,1);
	queueremoval(3502);
	queueremoval(3503);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x10329
	leftlookupandpush(6367,t2_21,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4939),retrieveres(4940)},(double []) {1.0,1.0},(size_t *[]) {transarray[28],transarray[95]},NULL,2),1,0,1);
	queueremoval(4939);
	queueremoval(4940);
	pushres(initializeanything((size_t []) {s,u,s,c,s,u},6),permarray[0],(size_t []) {s,u,s,c,s,u},NULL,6,1.0,0);
	//x10353
	leftlookupandpush(6376,t2_5,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4994),retrieveres(4995)},(double []) {1.0,1.0},(size_t *[]) {transarray[28],transarray[95]},NULL,2),1,0,1);
	queueremoval(4994);
	queueremoval(4995);
	pushres(initializeanything((size_t []) {s,u,s,c,s,u},6),permarray[0],(size_t []) {s,u,s,c,s,u},NULL,6,1.0,0);
	//x13240
	leftlookupandpush(6366,t2_19,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5595),retrieveres(5596)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[97]},NULL,2),3,1,1);
	queueremoval(5595);
	queueremoval(5596);
	pushres(initializeanything((size_t []) {s,u,s,c,s,u},6),NULL,(size_t []) {s,u,s,c,s,u},NULL,6,1.0,0);
	//x13328
	leftlookupandpush(6317,t2_5,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5700),retrieveres(5701)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[97]},NULL,2),3,1,1);
	queueremoval(5700);
	queueremoval(5701);
	pushres(initializeanything((size_t []) {s,u,s,c,s,u},6),NULL,(size_t []) {s,u,s,c,s,u},NULL,6,1.0,0);
	//x13333
	leftlookupandpush(6393,t2_5,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5714),retrieveres(5715)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[97]},NULL,2),3,1,1);
	queueremoval(5714);
	queueremoval(5715);
	pushres(initializeanything((size_t []) {s,u,s,c,s,u},6),NULL,(size_t []) {s,u,s,c,s,u},NULL,6,1.0,0);
	//x4322
	leftlookupandpush(6335,t2_47,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(785),gapxcw,retrieveres(2832)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[10]},NULL,3),1,1,1);
	queueremoval(785);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x3753
	leftlookupandpush(6378,t2_23,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3117),gauxcw,retrieveres(791)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x5955
	leftlookupandpush(6312,t2_50,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3117),gauxcw,retrieveres(791)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2]},NULL,3),1,1,1);
	queueremoval(791);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x3754
	leftlookupandpush(6362,t2hat_8,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3118),gxuwc,retrieveres(792)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[3],transarray[35]},NULL,3),1,0,1);
	queueremoval(792);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x3756
	leftlookupandpush(6364,t2_22,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3120),gauxcu,retrieveres(793)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2]},NULL,3),1,1,1);
	queueremoval(793);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x3757
	leftlookupandpush(6365,t2hat_7,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3121),gxuuc,retrieveres(794)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[5],transarray[3],transarray[35]},NULL,3),1,0,1);
	queueremoval(794);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x3759
	leftlookupandpush(6390,t2_21,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3124),gauxcp,retrieveres(795)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2]},NULL,3),1,1,1);
	queueremoval(795);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x3760
	leftlookupandpush(6368,t2hat_5,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3125),gxupc,retrieveres(796)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[5],transarray[3],transarray[35]},NULL,3),1,0,1);
	queueremoval(3125);
	queueremoval(796);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x3767
	leftlookupandpush(6372,t2_16,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3152),gucwc,retrieveres(797)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[2]},NULL,3),1,1,1);
	queueremoval(3152);
	queueremoval(797);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x3768
	leftlookupandpush(6373,t2_14,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3153),gauccw,retrieveres(798)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2]},NULL,3),1,1,1);
	queueremoval(798);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x3769
	leftlookupandpush(6374,t2hat_3,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3154),gcuwc,retrieveres(799)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[3],transarray[35]},NULL,3),1,0,1);
	queueremoval(799);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x3792
	leftlookupandpush(6391,t2_5,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3183),gauhcw,retrieveres(800)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2]},NULL,3),1,1,1);
	queueremoval(800);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x3752
	leftlookupandpush(6389,t2_25,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3116),guxwc,retrieveres(967)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[2]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x5954
	leftlookupandpush(6315,t2_52,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3116),guxwc,retrieveres(967)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[2]},NULL,3),1,1,1);
	queueremoval(3116);
	queueremoval(967);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x3755
	leftlookupandpush(6363,t2_22,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3119),guxuc,retrieveres(969)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[2]},NULL,3),1,1,1);
	queueremoval(3119);
	queueremoval(969);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x10348
	leftlookupandpush(6233,t3_3,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4731),gauccw,retrieveres(1024)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,u},6),permarray[15],(size_t []) {s,s,s,u,c,u},NULL,6,1.0,0);
	//x13303
	leftlookupandpush(6235,t3_6,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4731),gauccw,retrieveres(1024)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2]},NULL,3),1,1,1);
	queueremoval(1024);
	pushres(initializeanything((size_t []) {s,s,u,s,c,u},6),NULL,(size_t []) {s,s,u,s,c,u},NULL,6,1.0,0);
	//x10340
	leftlookupandpush(6229,t3_14,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4717),gxuuc,retrieveres(1251)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[3],transarray[35]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,u},6),permarray[13],(size_t []) {s,s,u,s,c,u},NULL,6,1.0,0);
	//x13263
	leftlookupandpush(6227,t3_11,transarray[50],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4717),gxuuc,retrieveres(1251)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[3],transarray[35]},NULL,3),1,0,1);
	queueremoval(1251);
	pushres(initializeanything((size_t []) {s,s,s,u,c,u},6),NULL,(size_t []) {s,s,s,u,c,u},NULL,6,-1.0,0);
	//x10337
	leftlookupandpush(6216,t3_12,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4714),gauxcw,retrieveres(1258)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,u},6),permarray[15],(size_t []) {s,s,s,u,c,u},NULL,6,1.0,0);
	//x13261
	leftlookupandpush(6214,t3_15,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4714),gauxcw,retrieveres(1258)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2]},NULL,3),1,1,1);
	queueremoval(1258);
	pushres(initializeanything((size_t []) {s,s,u,s,c,u},6),NULL,(size_t []) {s,s,u,s,c,u},NULL,6,1.0,0);
	//x10339
	leftlookupandpush(6413,t3_11,transarray[50],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4716),gauxcu,retrieveres(1262)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,u},6),permarray[15],(size_t []) {s,s,s,u,c,u},NULL,6,1.0,0);
	//x13264
	leftlookupandpush(6412,t3_14,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4716),gauxcu,retrieveres(1262)},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,transarray[10],transarray[2]},NULL,3),1,1,1);
	queueremoval(1262);
	pushres(initializeanything((size_t []) {s,s,u,s,c,u},6),NULL,(size_t []) {s,s,u,s,c,u},NULL,6,1.0,0);
	//x10349
	leftlookupandpush(6411,t3_6,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4732),gcuwc,retrieveres(1422)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[3],transarray[35]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,u},6),permarray[13],(size_t []) {s,s,u,s,c,u},NULL,6,1.0,0);
	//x13302
	leftlookupandpush(6410,t3_3,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4732),gcuwc,retrieveres(1422)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[3],transarray[35]},NULL,3),1,0,1);
	queueremoval(1422);
	pushres(initializeanything((size_t []) {s,s,s,u,c,u},6),NULL,(size_t []) {s,s,s,u,c,u},NULL,6,1.0,0);
	//x10338
	leftlookupandpush(6415,t3_15,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4715),gxuwc,retrieveres(1513)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[3],transarray[35]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,u},6),permarray[13],(size_t []) {s,s,u,s,c,u},NULL,6,1.0,0);
	//x13260
	leftlookupandpush(6414,t3_12,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4715),gxuwc,retrieveres(1513)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[3],transarray[35]},NULL,3),1,0,1);
	queueremoval(1513);
	pushres(initializeanything((size_t []) {s,s,s,u,c,u},6),NULL,(size_t []) {s,s,s,u,c,u},NULL,6,1.0,0);
	//x1384
	leftlookupandpush(6340,t2_24,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2229),gpxwh,retrieveres(2230)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[2]},NULL,3),1,1,1);
	queueremoval(2229);
	queueremoval(2230);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x2077
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2479),retrieveres(2480),gxuhh},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,transarray[21],transarray[22]},NULL,3),2,1,1);
	queueremoval(2479);
	queueremoval(2480);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x6497
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2605),gxpch,retrieveres(2611)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[2],transarray[6],transarray[9]},NULL,3),0,0,1);
	queueremoval(2605);
	queueremoval(2611);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x3758
	leftlookupandpush(6392,t2_19,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3122),guxpc,retrieveres(3123)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[2]},NULL,3),1,1,1);
	queueremoval(3122);
	queueremoval(3123);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x3791
	leftlookupandpush(6394,t2_5,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3181),guhwc,retrieveres(3182)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[2]},NULL,3),1,1,1);
	queueremoval(3181);
	queueremoval(3182);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x5979
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3432),retrieveres(3433)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(3432);
	queueremoval(3433);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x5981
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3434),retrieveres(3435)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(3434);
	queueremoval(3435);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x5978
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3438),retrieveres(3439)},(double []) {1.0,1.0},(size_t *[]) {transarray[1],transarray[11]},NULL,2),1,1,1);
	queueremoval(3438);
	queueremoval(3439);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x5980
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3440),retrieveres(3441)},(double []) {1.0,1.0},(size_t *[]) {transarray[1],transarray[11]},NULL,2),1,1,1);
	queueremoval(3440);
	queueremoval(3441);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x5999
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3465),retrieveres(3466)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(3465);
	queueremoval(3466);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x6001
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3467),retrieveres(3468)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(3467);
	queueremoval(3468);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x5998
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3471),retrieveres(3472)},(double []) {1.0,1.0},(size_t *[]) {transarray[1],transarray[11]},NULL,2),1,1,1);
	queueremoval(3471);
	queueremoval(3472);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x6000
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3473),retrieveres(3474)},(double []) {1.0,1.0},(size_t *[]) {transarray[1],transarray[11]},NULL,2),1,1,1);
	queueremoval(3473);
	queueremoval(3474);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x1355
	pushlhs(t2_8,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gppww,retrieveres(2109),retrieveres(2110)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[11],NULL},NULL,3),1,1,1);
	queueremoval(2109);
	queueremoval(2110);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1515
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2372),retrieveres(2373)},(double []) {1.0,1.0},(size_t *[]) {transarray[1],transarray[11]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5455
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2372),retrieveres(2373)},(double []) {1.0,1.0},(size_t *[]) {transarray[1],transarray[11]},NULL,2),1,1,1);
	queueremoval(2372);
	queueremoval(2373);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x1516
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2374),retrieveres(2375)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5456
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2374),retrieveres(2375)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(2374);
	queueremoval(2375);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x1517
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2376),retrieveres(2377)},(double []) {1.0,1.0},(size_t *[]) {transarray[1],transarray[11]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5457
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2376),retrieveres(2377)},(double []) {1.0,1.0},(size_t *[]) {transarray[1],transarray[11]},NULL,2),1,1,1);
	queueremoval(2376);
	queueremoval(2377);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x1518
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2378),retrieveres(2379)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5458
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2378),retrieveres(2379)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(2378);
	queueremoval(2379);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x1549
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2419),retrieveres(2420)},(double []) {1.0,1.0},(size_t *[]) {transarray[1],transarray[11]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5473
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2419),retrieveres(2420)},(double []) {1.0,1.0},(size_t *[]) {transarray[1],transarray[11]},NULL,2),1,1,1);
	queueremoval(2419);
	queueremoval(2420);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x1550
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2421),retrieveres(2422)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5474
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2421),retrieveres(2422)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(2421);
	queueremoval(2422);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x1551
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2423),retrieveres(2424)},(double []) {1.0,1.0},(size_t *[]) {transarray[1],transarray[11]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5475
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2423),retrieveres(2424)},(double []) {1.0,1.0},(size_t *[]) {transarray[1],transarray[11]},NULL,2),1,1,1);
	queueremoval(2423);
	queueremoval(2424);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x1552
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2425),retrieveres(2426)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5476
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2425),retrieveres(2426)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(2425);
	queueremoval(2426);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x4321
	leftlookupandpush(6330,t2_51,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2665),gpxwc,retrieveres(119)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[21]},NULL,3),1,1,1);
	queueremoval(2665);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x13282
	pushlhs(arraytranspose(t3_14,transarray[50],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4407),retrieveres(4408)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,1,1);
	queueremoval(4407);
	queueremoval(4408);
	pushres(initializeanything((size_t []) {s,s,u,u,c,s},6),NULL,(size_t []) {s,s,u,u,c,s},NULL,6,1.0,0);
	//x1414
	leftlookupandpush(4052,t3_13,transarray[39],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gapxww,retrieveres(85)},(double []) {0.5,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(85);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1438
	leftlookupandpush(4055,t3_15,transarray[40],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gpxuw,retrieveres(88)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(88);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1439
	leftlookupandpush(4056,t3_16,transarray[40],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gpxwu,retrieveres(89)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(89);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1461
	leftlookupandpush(3866,t3_23,transarray[43],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(91),gaxxwh},(double []) {1.0,0.5},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	queueremoval(91);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1463
	leftlookupandpush(3868,t3_22,transarray[43],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(92),gaxxuh},(double []) {1.0,0.5},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	queueremoval(92);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1465
	leftlookupandpush(6457,t3_23,transarray[43],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(93),gaxxwh},(double []) {1.0,0.5},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	queueremoval(93);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1467
	leftlookupandpush(6458,t3_22,transarray[43],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(94),gaxxuh},(double []) {1.0,0.5},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	queueremoval(94);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1490
	leftlookupandpush(4064,t3_8,transarray[40],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gpcww,retrieveres(95)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(95);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1491
	leftlookupandpush(4063,t3_4,transarray[39],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gapcww,retrieveres(96)},(double []) {0.5,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(96);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1523
	leftlookupandpush(3874,t3_29,transarray[44],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(98),gcxwh},(double []) {1.0,-1.0},(size_t *[]) {transarray[7],transarray[23]},NULL,2),0,1,1);
	queueremoval(98);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1529
	leftlookupandpush(6463,t3_29,transarray[44],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(99),gcxwh},(double []) {1.0,-1.0},(size_t *[]) {transarray[7],transarray[23]},NULL,2),0,1,1);
	queueremoval(99);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x2130
	leftlookupandpush(5413,t3_22,transarray[47],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(102),gaxxph},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	queueremoval(102);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,-0.5,0);
	//x6594
	leftlookupandpush(5066,t3_8,transarray[42],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gphww,retrieveres(118)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(118);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x2686
	leftlookupandpush(6465,t3_22,transarray[47],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(121),gaxxpc},(double []) {1.0,-0.5},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	queueremoval(121);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x6607
	leftlookupandpush(5026,t3_29,transarray[45],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(136),ghxwh},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[23]},NULL,2),0,1,1);
	queueremoval(136);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x3234
	leftlookupandpush(5394,t3_30,transarray[48],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(149),gxxpc},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[23]},NULL,2),0,1,1);
	queueremoval(149);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x4374
	leftlookupandpush(6468,t3_29,transarray[45],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(181),ghxwc},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[23]},NULL,2),0,1,1);
	queueremoval(181);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x6595
	leftlookupandpush(5085,t3_4,transarray[41],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gaphww,retrieveres(223)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(223);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,-0.5,0);
	//x8389
	pushlhs(t3_4,3,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapuww,retrieveres(225)},(double []) {0.5,-0.5},(size_t *[]) {NULL,NULL},NULL,2),1,1,1);
	queueremoval(225);
	pushres(initializeanything((size_t []) {s,s,c,s,s,u},6),NULL,(size_t []) {s,s,c,s,s,u},NULL,6,1.0,0);
	//x8388
	leftlookupandpush(5503,t3_8,transarray[13],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gpuww,retrieveres(447)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,1,1);
	queueremoval(447);
	pushres(initializeanything((size_t []) {s,s,c,s,s,u},6),NULL,(size_t []) {s,s,c,s,s,u},NULL,6,1.0,0);
	//x8472
	leftlookupandpush(5426,t3_30,transarray[51],NULL,2,0);
	pushrhs(retrieveres(476),2,1,0);
	queueremoval(476);
	pushres(initializeanything((size_t []) {s,s,u,s,c,s},6),NULL,(size_t []) {s,s,u,s,c,s},NULL,6,1.0,0);
	//x8473
	leftlookupandpush(6469,t3_30,transarray[48],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(477)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),2,1,1);
	queueremoval(477);
	pushres(initializeanything((size_t []) {s,s,u,s,c,s},6),NULL,(size_t []) {s,s,u,s,c,s},NULL,6,1.0,0);
	//x8553
	leftlookupandpush(5429,t3_16,transarray[51],NULL,2,0);
	pushrhs(retrieveres(482),2,1,0);
	queueremoval(482);
	pushres(initializeanything((size_t []) {s,s,u,s,c,s},6),NULL,(size_t []) {s,s,u,s,c,s},NULL,6,1.0,0);
	//x8554
	leftlookupandpush(5399,t3_12,transarray[44],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(483)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),2,1,1);
	queueremoval(483);
	pushres(initializeanything((size_t []) {s,s,u,s,c,s},6),NULL,(size_t []) {s,s,u,s,c,s},NULL,6,1.0,0);
	//x8563
	leftlookupandpush(5419,t3_15,transarray[44],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(484)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),2,1,1);
	queueremoval(484);
	pushres(initializeanything((size_t []) {s,u,s,s,c,s},6),NULL,(size_t []) {s,u,s,s,c,s},NULL,6,1.0,0);
	//x2129
	leftlookupandpush(6475,t3_30,transarray[48],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(57),gxxph},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[23]},NULL,2),0,1,1);
	queueremoval(57);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x1528
	leftlookupandpush(3873,t3_27,transarray[44],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(73),gxcwh},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[23]},NULL,2),0,1,1);
	queueremoval(73);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x1415
	leftlookupandpush(4053,t3_17,transarray[40],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gpxww,retrieveres(86)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(86);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1436
	leftlookupandpush(6456,t3_16,transarray[40],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gpxwu,retrieveres(87)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(87);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1492
	leftlookupandpush(6461,t3_8,transarray[40],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gpcww,retrieveres(97)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(97);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x2111
	leftlookupandpush(5515,t3_16,transarray[49],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gpxwp,retrieveres(111)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(111);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x1464
	leftlookupandpush(3869,t3_30,transarray[44],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(55),gxxuh},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[23]},NULL,2),0,1,1);
	queueremoval(55);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x1466
	leftlookupandpush(3867,t3_31,transarray[44],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(62),gxxwh},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[23]},NULL,2),0,1,1);
	queueremoval(62);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x1468
	leftlookupandpush(6485,t3_30,transarray[44],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(65),gxxuh},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[23]},NULL,2),0,1,1);
	queueremoval(65);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x4366
	leftlookupandpush(5024,t3_21,transarray[44],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(180),gxhwc},(double []) {1.0,-1.0},(size_t *[]) {transarray[7],transarray[23]},NULL,2),0,1,1);
	queueremoval(180);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x8437
	leftlookupandpush(6215,t3_27,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(273),gxuwh},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[3]},NULL,2),1,0,1);
	queueremoval(273);
	pushres(initializeanything((size_t []) {c,s,s,s,s,u},6),NULL,(size_t []) {c,s,s,s,s,u},NULL,6,-1.0,0);
	//x8436
	leftlookupandpush(6217,t3_21,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(227),gauxhw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),1,1,1);
	queueremoval(227);
	pushres(initializeanything((size_t []) {s,c,s,s,s,u},6),NULL,(size_t []) {s,c,s,s,s,u},NULL,6,-1.0,0);
	//x1462
	leftlookupandpush(6486,t3_31,transarray[44],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1),gxxwh},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[23]},NULL,2),0,1,1);
	queueremoval(1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x1413
	leftlookupandpush(6481,t3_17,transarray[40],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gpxww,retrieveres(39)},(double []) {1.0,-1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(39);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x8425
	leftlookupandpush(4591,t3_29,transarray[37],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(226),gxuhw},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),1,1,1);
	queueremoval(226);
	pushres(initializeanything((size_t []) {s,c,s,s,s,u},6),NULL,(size_t []) {s,c,s,s,s,u},NULL,6,1.0,0);
	//x1435
	leftlookupandpush(6455,t3_15,transarray[40],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gpxuw,retrieveres(41)},(double []) {1.0,-1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(41);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1522
	leftlookupandpush(6480,t3_27,transarray[44],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(72),gxcwh},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[23]},NULL,2),0,1,1);
	queueremoval(72);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x5971
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1062)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(1062);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x5970
	pushlhs(t2_49,1,0,1);
	pushrhs(retrieveres(1065),1,1,0);
	queueremoval(1065);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x5990
	pushlhs(t2_22,1,0,1);
	pushrhs(retrieveres(1068),1,1,0);
	queueremoval(1068);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x3770
	pushlhs(t2_49,1,0,1);
	pushrhs(retrieveres(1445),1,1,0);
	queueremoval(1445);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x3796
	pushlhs(t2_22,1,0,1);
	pushrhs(retrieveres(1452),1,1,0);
	queueremoval(1452);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x13310
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1467)},(double []) {1.0},(size_t *[]) {transarray[36]},NULL,1),3,1,1);
	queueremoval(1467);
	pushres(initializeanything((size_t []) {u,u,s,c,s,s},6),NULL,(size_t []) {u,u,s,c,s,s},NULL,6,1.0,0);
	//x13268
	leftlookupandpush(6453,t3_14,transarray[50],NULL,3,0);
	pushrhs(retrieveres(1509),1,1,0);
	queueremoval(1509);
	pushres(initializeanything((size_t []) {s,s,u,u,c,s},6),NULL,(size_t []) {s,s,u,u,c,s},NULL,6,1.0,0);
	//x13307
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1564)},(double []) {1.0},(size_t *[]) {transarray[36]},NULL,1),3,1,1);
	queueremoval(1564);
	pushres(initializeanything((size_t []) {u,u,s,c,s,s},6),NULL,(size_t []) {u,u,s,c,s,s},NULL,6,1.0,0);
	//x13346
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1665)},(double []) {1.0},(size_t *[]) {transarray[36]},NULL,1),3,1,1);
	queueremoval(1665);
	pushres(initializeanything((size_t []) {u,u,s,c,s,s},6),NULL,(size_t []) {u,u,s,c,s,s},NULL,6,1.0,0);
	//x13306
	pushlhs(t2_49,1,0,1);
	pushrhs(retrieveres(1711),3,1,0);
	queueremoval(1711);
	pushres(initializeanything((size_t []) {u,u,s,c,s,s},6),NULL,(size_t []) {u,u,s,c,s,s},NULL,6,1.0,0);
	//x13342
	pushlhs(t2_22,1,0,1);
	pushrhs(retrieveres(1721),3,1,0);
	queueremoval(1721);
	pushres(initializeanything((size_t []) {u,u,s,c,s,s},6),NULL,(size_t []) {u,u,s,c,s,s},NULL,6,1.0,0);
	//x13311
	pushlhs(t2_49,1,0,1);
	pushrhs(retrieveres(1731),3,1,0);
	queueremoval(1731);
	pushres(initializeanything((size_t []) {u,u,s,c,s,s},6),NULL,(size_t []) {u,u,s,c,s,s},NULL,6,1.0,0);
	//x13269
	leftlookupandpush(6502,t3_14,transarray[50],NULL,3,0);
	pushrhs(retrieveres(1741),1,1,0);
	queueremoval(1741);
	pushres(initializeanything((size_t []) {s,s,u,u,c,s},6),NULL,(size_t []) {s,s,u,u,c,s},NULL,6,1.0,0);
	//x13343
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1774)},(double []) {1.0},(size_t *[]) {transarray[36]},NULL,1),3,1,1);
	queueremoval(1774);
	pushres(initializeanything((size_t []) {u,u,s,c,s,s},6),NULL,(size_t []) {u,u,s,c,s,s},NULL,6,1.0,0);
	//x13347
	pushlhs(t2_22,1,0,1);
	pushrhs(retrieveres(1785),3,1,0);
	queueremoval(1785);
	pushres(initializeanything((size_t []) {u,u,s,c,s,s},6),NULL,(size_t []) {u,u,s,c,s,s},NULL,6,1.0,0);
	//x138
	leftlookupandpush(3936,t2_72,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1873),gxxph},(double []) {1.0,-1.0},(size_t *[]) {transarray[7],transarray[23]},NULL,2),0,1,1);
	queueremoval(1873);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x356
	leftlookupandpush(5446,t2_77,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1910),gxxwh},(double []) {1.0,-1.0},(size_t *[]) {transarray[7],transarray[23]},NULL,2),0,1,1);
	queueremoval(1910);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x357
	leftlookupandpush(5447,t2hat_23,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1911),gaxxwh},(double []) {1.0,0.5},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	queueremoval(1911);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x360
	pushlhs(t2_73,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1912),gxxph},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	queueremoval(1912);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x361
	pushlhs(t2hat_20,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1913),gaxxph},(double []) {1.0,-0.5},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	queueremoval(1913);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x374
	leftlookupandpush(5453,t2_50,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1914),gxcwh},(double []) {1.0,-1.0},(size_t *[]) {transarray[7],transarray[23]},NULL,2),0,1,1);
	queueremoval(1914);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x375
	pushlhs(t2_52,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1915),gcxwh},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	queueremoval(1915);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x376
	leftlookupandpush(5455,t2hat_18,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1916),gacxwh},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	queueremoval(1916);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x384
	pushlhs(t2hat_15,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1917),gacxph},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	queueremoval(1917);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x387
	leftlookupandpush(5462,t2_41,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1918),gccwh},(double []) {1.0,-1.0},(size_t *[]) {transarray[7],transarray[23]},NULL,2),0,1,1);
	queueremoval(1918);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x388
	leftlookupandpush(5463,t2hat_13,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1919),gaccwh},(double []) {1.0,0.5},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	queueremoval(1919);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x396
	leftlookupandpush(5465,t2_23,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1920),gxhwh},(double []) {1.0,-1.0},(size_t *[]) {transarray[7],transarray[23]},NULL,2),0,1,1);
	queueremoval(1920);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x397
	pushlhs(t2_25,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1921),ghxwh},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	queueremoval(1921);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x398
	leftlookupandpush(5467,t2hat_8,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1922),gahxwh},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	queueremoval(1922);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x406
	pushlhs(t2hat_5,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1923),gahxph},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	queueremoval(1923);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x414
	leftlookupandpush(5474,t2_14,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1924),gchwh},(double []) {1.0,-1.0},(size_t *[]) {transarray[7],transarray[23]},NULL,2),0,1,1);
	queueremoval(1924);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x415
	pushlhs(t2_16,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1925),ghcwh},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	queueremoval(1925);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x416
	leftlookupandpush(5476,t2hat_3,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1926),gahcwh},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	queueremoval(1926);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x420
	leftlookupandpush(5477,t2_5,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1927),ghhwh},(double []) {1.0,-1.0},(size_t *[]) {transarray[7],transarray[23]},NULL,2),0,1,1);
	queueremoval(1927);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x546
	pushlhs(t2_53,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxww,retrieveres(1947)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(1947);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x547
	pushlhs(t2hat_19,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxww,retrieveres(1948)},(double []) {0.5,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(1948);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x550
	pushlhs(t2_50,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxuw,retrieveres(1949)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(1949);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x551
	pushlhs(t2_52,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxwu,retrieveres(1950)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(1950);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x552
	pushlhs(t2hat_18,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxuw,retrieveres(1951)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(1951);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x553
	pushlhs(t2_49,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxuu,retrieveres(1952)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(1952);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x554
	pushlhs(t2hat_17,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxuu,retrieveres(1953)},(double []) {0.5,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(1953);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x556
	pushlhs(t2_47,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpw,retrieveres(1954)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(1954);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x557
	pushlhs(t2_51,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxwp,retrieveres(1955)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(1955);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x558
	pushlhs(t2hat_16,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpw,retrieveres(1956)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(1956);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x559
	pushlhs(t2_46,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpu,retrieveres(1957)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(1957);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x560
	pushlhs(t2_48,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxup,retrieveres(1958)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(1958);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x561
	pushlhs(t2hat_15,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpu,retrieveres(1959)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(1959);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x562
	pushlhs(t2_45,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpp,retrieveres(1960)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(1960);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x571
	pushlhs(t2_44,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcww,retrieveres(1961)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(1961);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x572
	pushlhs(t2hat_14,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcww,retrieveres(1962)},(double []) {0.5,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(1962);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x575
	leftlookupandpush(5190,t2_41,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1963)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	queueremoval(1963);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x576
	pushlhs(t2_41,0,0,0);
	pushrhs(retrieveres(1964),0,1,0);
	queueremoval(1964);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x577
	pushlhs(t2hat_13,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcuw,retrieveres(1965)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(1965);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x580
	leftlookupandpush(5193,t2_38,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1966)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	queueremoval(1966);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x581
	pushlhs(t2_38,0,0,0);
	pushrhs(retrieveres(1967),0,1,0);
	queueremoval(1967);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x582
	pushlhs(t2hat_11,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpw,retrieveres(1968)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(1968);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x596
	leftlookupandpush(5197,t2_17,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphww,retrieveres(1974)},(double []) {1.0,1.0},(size_t *[]) {transarray[1],transarray[1]},NULL,2),0,1,1);
	queueremoval(1974);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x597
	leftlookupandpush(5198,t2hat_4,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphww,retrieveres(1975)},(double []) {-0.5,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(1975);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x598
	leftlookupandpush(5199,t2_14,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphwu,retrieveres(1976)},(double []) {1.0,1.0},(size_t *[]) {transarray[1],transarray[1]},NULL,2),0,1,1);
	queueremoval(1976);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x599
	leftlookupandpush(5200,t2_16,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphuw,retrieveres(1977)},(double []) {1.0,1.0},(size_t *[]) {transarray[1],transarray[1]},NULL,2),0,1,1);
	queueremoval(1977);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x600
	leftlookupandpush(5201,t2hat_3,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphuw,retrieveres(1978)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(1978);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x601
	leftlookupandpush(5202,t2_11,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphwp,retrieveres(1979)},(double []) {1.0,1.0},(size_t *[]) {transarray[1],transarray[1]},NULL,2),0,1,1);
	queueremoval(1979);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x602
	leftlookupandpush(5203,t2_15,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphpw,retrieveres(1980)},(double []) {1.0,1.0},(size_t *[]) {transarray[1],transarray[1]},NULL,2),0,1,1);
	queueremoval(1980);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x603
	leftlookupandpush(5204,t2hat_1,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpw,retrieveres(1981)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(1981);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x780
	leftlookupandpush(6512,t2_77,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2014),gxxwc},(double []) {1.0,-1.0},(size_t *[]) {transarray[7],transarray[23]},NULL,2),0,1,1);
	queueremoval(2014);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x781
	leftlookupandpush(6513,t2hat_23,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2015),gaxxwc},(double []) {1.0,0.5},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	queueremoval(2015);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x782
	leftlookupandpush(5448,t2_76,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2016),gxxuc},(double []) {1.0,-1.0},(size_t *[]) {transarray[7],transarray[23]},NULL,2),0,1,1);
	queueremoval(2016);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x783
	pushlhs(t2hat_22,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2017),gaxxuc},(double []) {1.0,-0.5},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	queueremoval(2017);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x784
	pushlhs(t2_73,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2018),gxxpc},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	queueremoval(2018);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x785
	pushlhs(t2hat_20,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2019),gaxxpc},(double []) {1.0,-0.5},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	queueremoval(2019);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x797
	leftlookupandpush(6516,t2_50,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2020),gxcwc},(double []) {1.0,-1.0},(size_t *[]) {transarray[7],transarray[23]},NULL,2),0,1,1);
	queueremoval(2020);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x798
	pushlhs(t2_52,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2021),gcxwc},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	queueremoval(2021);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x799
	leftlookupandpush(6518,t2hat_18,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2022),gacxwc},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	queueremoval(2022);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x800
	pushlhs(t2_49,2,0,1);
	pushrhs(retrieveres(2023),0,1,0);
	queueremoval(2023);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x801
	leftlookupandpush(5457,t2_49,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2024)},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),0,1,1);
	queueremoval(2024);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x804
	pushlhs(t2hat_17,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2025),gacxuc},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	queueremoval(2025);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x805
	pushlhs(t2_46,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2026),gcxpc},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	queueremoval(2026);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x806
	leftlookupandpush(5460,t2_48,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2027),gxcpc},(double []) {1.0,-1.0},(size_t *[]) {transarray[7],transarray[23]},NULL,2),0,1,1);
	queueremoval(2027);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x807
	pushlhs(t2hat_15,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2028),gacxpc},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	queueremoval(2028);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x808
	leftlookupandpush(6520,t2_41,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2029),gccwc},(double []) {1.0,-1.0},(size_t *[]) {transarray[7],transarray[23]},NULL,2),0,1,1);
	queueremoval(2029);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x809
	leftlookupandpush(6521,t2hat_13,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2030),gaccwc},(double []) {1.0,0.5},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	queueremoval(2030);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x821
	leftlookupandpush(6522,t2_23,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2031),gxhwc},(double []) {1.0,-1.0},(size_t *[]) {transarray[7],transarray[23]},NULL,2),0,1,1);
	queueremoval(2031);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x822
	pushlhs(t2_25,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2032),ghxwc},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	queueremoval(2032);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x823
	leftlookupandpush(6524,t2hat_8,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2033),gahxwc},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	queueremoval(2033);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x824
	pushlhs(t2_22,2,0,1);
	pushrhs(retrieveres(2034),0,1,0);
	queueremoval(2034);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x825
	leftlookupandpush(5469,t2_22,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2035)},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),0,1,1);
	queueremoval(2035);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x828
	pushlhs(t2hat_7,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2036),gahxuc},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	queueremoval(2036);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x829
	pushlhs(t2_19,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2037),ghxpc},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	queueremoval(2037);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x830
	leftlookupandpush(5472,t2_21,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2038),gxhpc},(double []) {1.0,-1.0},(size_t *[]) {transarray[7],transarray[23]},NULL,2),0,1,1);
	queueremoval(2038);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x831
	pushlhs(t2hat_5,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2039),gahxpc},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	queueremoval(2039);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x834
	leftlookupandpush(6526,t2_14,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2040),gchwc},(double []) {1.0,-1.0},(size_t *[]) {transarray[7],transarray[23]},NULL,2),0,1,1);
	queueremoval(2040);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x835
	pushlhs(t2_16,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2041),ghcwc},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	queueremoval(2041);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x836
	leftlookupandpush(6528,t2hat_3,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2042),gahcwc},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	queueremoval(2042);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x837
	leftlookupandpush(6529,t2_5,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2043),ghhwc},(double []) {1.0,-1.0},(size_t *[]) {transarray[7],transarray[23]},NULL,2),0,1,1);
	queueremoval(2043);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1396
	leftlookupandpush(4556,t3_10,transarray[12],NULL,3,0);
	pushrhs(retrieveres(2267),1,0,0);
	queueremoval(2267);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1397
	leftlookupandpush(6590,t3_10,transarray[12],NULL,3,0);
	pushrhs(retrieveres(2268),1,0,0);
	queueremoval(2268);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1398
	leftlookupandpush(6591,t3_10,transarray[12],NULL,3,0);
	pushrhs(retrieveres(2269),1,0,0);
	queueremoval(2269);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1399
	leftlookupandpush(6592,t3_10,transarray[12],NULL,3,0);
	pushrhs(retrieveres(2270),1,0,0);
	queueremoval(2270);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1400
	leftlookupandpush(6593,t3_10,transarray[12],NULL,3,0);
	pushrhs(retrieveres(2271),1,0,0);
	queueremoval(2271);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1401
	leftlookupandpush(6594,t3_10,transarray[12],NULL,3,0);
	pushrhs(retrieveres(2272),1,0,0);
	queueremoval(2272);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1402
	leftlookupandpush(6595,t3_10,transarray[12],NULL,3,0);
	pushrhs(retrieveres(2273),1,0,0);
	queueremoval(2273);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1403
	leftlookupandpush(6596,t3_10,transarray[12],NULL,3,0);
	pushrhs(retrieveres(2274),1,0,0);
	queueremoval(2274);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1404
	leftlookupandpush(6597,t3_10,transarray[12],NULL,3,0);
	pushrhs(retrieveres(2275),1,0,0);
	queueremoval(2275);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1405
	leftlookupandpush(6598,t3_10,transarray[12],NULL,3,0);
	pushrhs(retrieveres(2276),1,0,0);
	queueremoval(2276);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1406
	leftlookupandpush(6599,t3_10,transarray[12],NULL,3,0);
	pushrhs(retrieveres(2277),1,0,0);
	queueremoval(2277);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1407
	leftlookupandpush(6600,t3_10,transarray[12],NULL,3,0);
	pushrhs(retrieveres(2278),1,0,0);
	queueremoval(2278);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1408
	leftlookupandpush(6601,t3_10,transarray[12],NULL,3,0);
	pushrhs(retrieveres(2279),1,0,0);
	queueremoval(2279);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1409
	leftlookupandpush(6602,t3_10,transarray[12],NULL,3,0);
	pushrhs(retrieveres(2280),1,0,0);
	queueremoval(2280);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1410
	leftlookupandpush(6603,t3_10,transarray[12],NULL,3,0);
	pushrhs(retrieveres(2281),1,0,0);
	queueremoval(2281);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1411
	leftlookupandpush(6604,t3_10,transarray[12],NULL,3,0);
	pushrhs(retrieveres(2282),1,0,0);
	queueremoval(2282);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1412
	leftlookupandpush(6454,t3_13,transarray[39],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gapxww,retrieveres(2283)},(double []) {0.5,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(2283);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1422
	leftlookupandpush(4558,t3_9,transarray[12],NULL,3,0);
	pushrhs(retrieveres(2288),1,0,0);
	queueremoval(2288);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1423
	leftlookupandpush(6607,t3_9,transarray[12],NULL,3,0);
	pushrhs(retrieveres(2289),1,0,0);
	queueremoval(2289);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1424
	leftlookupandpush(6608,t3_9,transarray[12],NULL,3,0);
	pushrhs(retrieveres(2290),1,0,0);
	queueremoval(2290);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1425
	leftlookupandpush(6609,t3_9,transarray[12],NULL,3,0);
	pushrhs(retrieveres(2291),1,0,0);
	queueremoval(2291);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1426
	leftlookupandpush(6610,t3_9,transarray[12],NULL,3,0);
	pushrhs(retrieveres(2292),1,0,0);
	queueremoval(2292);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1427
	leftlookupandpush(6611,t3_9,transarray[12],NULL,3,0);
	pushrhs(retrieveres(2293),1,0,0);
	queueremoval(2293);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1428
	leftlookupandpush(6612,t3_9,transarray[12],NULL,3,0);
	pushrhs(retrieveres(2294),1,0,0);
	queueremoval(2294);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1429
	leftlookupandpush(6613,t3_9,transarray[12],NULL,3,0);
	pushrhs(retrieveres(2295),1,0,0);
	queueremoval(2295);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1430
	leftlookupandpush(6614,t3_9,transarray[12],NULL,3,0);
	pushrhs(retrieveres(2296),1,0,0);
	queueremoval(2296);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1431
	leftlookupandpush(6615,t3_9,transarray[12],NULL,3,0);
	pushrhs(retrieveres(2297),1,0,0);
	queueremoval(2297);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1432
	leftlookupandpush(6616,t3_9,transarray[12],NULL,3,0);
	pushrhs(retrieveres(2298),1,0,0);
	queueremoval(2298);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1433
	leftlookupandpush(6617,t3_9,transarray[12],NULL,3,0);
	pushrhs(retrieveres(2299),1,0,0);
	queueremoval(2299);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1434
	leftlookupandpush(4054,t3_12,transarray[39],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gapxuw,retrieveres(2300)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(2300);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1437
	leftlookupandpush(6619,t3_12,transarray[39],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gapxuw,retrieveres(2301)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(2301);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1440
	leftlookupandpush(4057,t3_11,transarray[39],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gapxuu,retrieveres(2302)},(double []) {0.5,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(2302);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1441
	leftlookupandpush(4058,t3_14,transarray[40],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gpxuu,retrieveres(2303)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(2303);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1442
	leftlookupandpush(6621,t3_11,transarray[39],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gapxuu,retrieveres(2304)},(double []) {0.5,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(2304);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1443
	leftlookupandpush(6622,t3_14,transarray[40],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gpxuu,retrieveres(2305)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(2305);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1485
	leftlookupandpush(4560,t3_1,transarray[12],NULL,3,0);
	pushrhs(retrieveres(2350),1,0,0);
	queueremoval(2350);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1486
	leftlookupandpush(6625,t3_1,transarray[12],NULL,3,0);
	pushrhs(retrieveres(2351),1,0,0);
	queueremoval(2351);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1487
	leftlookupandpush(6626,t3_1,transarray[12],NULL,3,0);
	pushrhs(retrieveres(2352),1,0,0);
	queueremoval(2352);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1488
	leftlookupandpush(6627,t3_1,transarray[12],NULL,3,0);
	pushrhs(retrieveres(2353),1,0,0);
	queueremoval(2353);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1489
	leftlookupandpush(6462,t3_4,transarray[39],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gapcww,retrieveres(2354)},(double []) {0.5,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(2354);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1493
	leftlookupandpush(4065,t3_3,transarray[39],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gapcuw,retrieveres(2355)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(2355);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1494
	leftlookupandpush(4066,t3_6,transarray[40],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gpcuw,retrieveres(2356)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(2356);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1495
	leftlookupandpush(4067,t3_7,transarray[40],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gpcwu,retrieveres(2357)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(2357);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1496
	leftlookupandpush(6630,t3_3,transarray[39],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gapcuw,retrieveres(2358)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(2358);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1497
	leftlookupandpush(6631,t3_6,transarray[40],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gpcuw,retrieveres(2359)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(2359);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1498
	leftlookupandpush(6632,t3_7,transarray[40],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gpcwu,retrieveres(2360)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(2360);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1521
	leftlookupandpush(3872,t3_21,transarray[43],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2380),gacxwh},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	queueremoval(2380);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1524
	leftlookupandpush(3875,t3_20,transarray[43],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2381),gacxuh},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	queueremoval(2381);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1525
	leftlookupandpush(3876,t3_26,transarray[44],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2382),gxcuh},(double []) {1.0,-1.0},(size_t *[]) {transarray[7],transarray[23]},NULL,2),0,1,1);
	queueremoval(2382);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1526
	leftlookupandpush(3877,t3_28,transarray[44],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2383),gcxuh},(double []) {1.0,-1.0},(size_t *[]) {transarray[7],transarray[23]},NULL,2),0,1,1);
	queueremoval(2383);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1527
	leftlookupandpush(6636,t3_21,transarray[43],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2384),gacxwh},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	queueremoval(2384);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1530
	leftlookupandpush(6637,t3_20,transarray[43],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2385),gacxuh},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	queueremoval(2385);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1531
	leftlookupandpush(6638,t3_26,transarray[44],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2386),gxcuh},(double []) {1.0,-1.0},(size_t *[]) {transarray[7],transarray[23]},NULL,2),0,1,1);
	queueremoval(2386);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1532
	leftlookupandpush(6639,t3_28,transarray[44],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2387),gcxuh},(double []) {1.0,-1.0},(size_t *[]) {transarray[7],transarray[23]},NULL,2),0,1,1);
	queueremoval(2387);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1533
	leftlookupandpush(3878,t3_19,transarray[43],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2388),gaccwh},(double []) {1.0,0.5},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	queueremoval(2388);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1534
	leftlookupandpush(3879,t3_25,transarray[44],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2389),gccwh},(double []) {1.0,-1.0},(size_t *[]) {transarray[7],transarray[23]},NULL,2),0,1,1);
	queueremoval(2389);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1535
	leftlookupandpush(6644,t3_19,transarray[43],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2390),gaccwh},(double []) {1.0,0.5},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	queueremoval(2390);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1536
	leftlookupandpush(6645,t3_25,transarray[44],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2391),gccwh},(double []) {1.0,-1.0},(size_t *[]) {transarray[7],transarray[23]},NULL,2),0,1,1);
	queueremoval(2391);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x2117
	leftlookupandpush(5518,t3_14,transarray[49],NULL,2,0);
	pushrhs(retrieveres(2529),0,1,0);
	queueremoval(2529);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x2123
	leftlookupandpush(6560,t2_77,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2531)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),2,1,1);
	queueremoval(2531);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x2124
	leftlookupandpush(6561,t2hat_23,transarray[10],NULL,0,0);
	pushrhs(retrieveres(2532),2,1,0);
	queueremoval(2532);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x2125
	pushlhs(t2_76,2,0,1);
	pushrhs(retrieveres(2533),2,1,0);
	queueremoval(2533);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x2126
	pushlhs(t2hat_22,2,0,1);
	pushrhs(retrieveres(2534),2,1,0);
	queueremoval(2534);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x2127
	pushlhs(t2_73,2,0,1);
	pushrhs(retrieveres(2535),2,1,0);
	queueremoval(2535);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x2128
	pushlhs(t2hat_20,2,0,1);
	pushrhs(retrieveres(2536),2,1,0);
	queueremoval(2536);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x2146
	leftlookupandpush(5522,t3_7,transarray[49],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gpcwp,retrieveres(2555)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(2555);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x2151
	leftlookupandpush(6566,t2_50,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2557)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),2,1,1);
	queueremoval(2557);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x2152
	pushlhs(t2_52,2,0,1);
	pushrhs(retrieveres(2558),2,1,0);
	queueremoval(2558);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x2153
	leftlookupandpush(6568,t2hat_18,transarray[10],NULL,0,0);
	pushrhs(retrieveres(2559),2,1,0);
	queueremoval(2559);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x2154
	leftlookupandpush(6570,t2_49,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2560)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),2,1,1);
	queueremoval(2560);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x2155
	pushlhs(t2_49,2,0,1);
	pushrhs(retrieveres(2561),2,1,0);
	queueremoval(2561);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x2156
	pushlhs(t2hat_17,2,0,1);
	pushrhs(retrieveres(2562),2,1,0);
	queueremoval(2562);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x2157
	pushlhs(t2_46,2,0,1);
	pushrhs(retrieveres(2563),2,1,0);
	queueremoval(2563);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x2158
	leftlookupandpush(6573,t2_48,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2564)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),2,1,1);
	queueremoval(2564);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x2159
	pushlhs(t2hat_15,2,0,1);
	pushrhs(retrieveres(2565),2,1,0);
	queueremoval(2565);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x2160
	leftlookupandpush(5396,t3_26,transarray[48],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2566),gxcph},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[23]},NULL,2),0,1,1);
	queueremoval(2566);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x2161
	leftlookupandpush(5397,t3_28,transarray[48],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2567),gcxph},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[23]},NULL,2),0,1,1);
	queueremoval(2567);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x2162
	leftlookupandpush(5416,t3_20,transarray[47],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2568),gacxph},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	queueremoval(2568);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x2163
	leftlookupandpush(6575,t2_41,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2569)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),2,1,1);
	queueremoval(2569);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x2164
	leftlookupandpush(6576,t2hat_13,transarray[10],NULL,0,0);
	pushrhs(retrieveres(2570),2,1,0);
	queueremoval(2570);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x2171
	leftlookupandpush(6577,t2_23,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2579)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),2,1,1);
	queueremoval(2579);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x2172
	pushlhs(t2_25,2,0,1);
	pushrhs(retrieveres(2580),2,1,0);
	queueremoval(2580);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x2173
	leftlookupandpush(6579,t2hat_8,transarray[10],NULL,0,0);
	pushrhs(retrieveres(2581),2,1,0);
	queueremoval(2581);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x2174
	leftlookupandpush(6581,t2_22,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2582)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),2,1,1);
	queueremoval(2582);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x2175
	pushlhs(t2_22,2,0,1);
	pushrhs(retrieveres(2583),2,1,0);
	queueremoval(2583);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x2176
	pushlhs(t2hat_7,2,0,1);
	pushrhs(retrieveres(2584),2,1,0);
	queueremoval(2584);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x2177
	pushlhs(t2_19,2,0,1);
	pushrhs(retrieveres(2585),2,1,0);
	queueremoval(2585);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x2178
	leftlookupandpush(6584,t2_21,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2586)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),2,1,1);
	queueremoval(2586);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x2179
	pushlhs(t2hat_5,2,0,1);
	pushrhs(retrieveres(2587),2,1,0);
	queueremoval(2587);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x2190
	leftlookupandpush(6586,t2_14,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2590)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),2,1,1);
	queueremoval(2590);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x2191
	pushlhs(t2_16,2,0,1);
	pushrhs(retrieveres(2591),2,1,0);
	queueremoval(2591);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x2192
	leftlookupandpush(6588,t2hat_3,transarray[10],NULL,0,0);
	pushrhs(retrieveres(2592),2,1,0);
	queueremoval(2592);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x2197
	leftlookupandpush(6589,t2_5,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2593)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),2,1,1);
	queueremoval(2593);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x2649
	pushlhs(t2_16,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpuwu,retrieveres(2603)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,1,1);
	queueremoval(2603);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x2651
	pushlhs(t2_15,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpuwp,retrieveres(2604)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,1,1);
	queueremoval(2604);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x2680
	leftlookupandpush(6649,t2_77,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2691)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),2,1,1);
	queueremoval(2691);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x2681
	leftlookupandpush(6650,t2hat_23,transarray[10],NULL,0,0);
	pushrhs(retrieveres(2692),2,1,0);
	queueremoval(2692);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x2682
	pushlhs(t2_76,2,0,1);
	pushrhs(retrieveres(2693),2,1,0);
	queueremoval(2693);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x2683
	pushlhs(t2hat_22,2,0,1);
	pushrhs(retrieveres(2694),2,1,0);
	queueremoval(2694);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x2684
	pushlhs(t2_73,2,0,1);
	pushrhs(retrieveres(2695),2,1,0);
	queueremoval(2695);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x2685
	pushlhs(t2hat_20,2,0,1);
	pushrhs(retrieveres(2696),2,1,0);
	queueremoval(2696);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x2697
	leftlookupandpush(6656,t2_50,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2717)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),2,1,1);
	queueremoval(2717);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x2698
	pushlhs(t2_52,2,0,1);
	pushrhs(retrieveres(2718),2,1,0);
	queueremoval(2718);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x2699
	leftlookupandpush(6658,t2hat_18,transarray[10],NULL,0,0);
	pushrhs(retrieveres(2719),2,1,0);
	queueremoval(2719);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x2700
	leftlookupandpush(6659,t2_49,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2720)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),2,1,1);
	queueremoval(2720);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x2701
	pushlhs(t2_49,2,0,1);
	pushrhs(retrieveres(2721),2,1,0);
	queueremoval(2721);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x2702
	pushlhs(t2hat_17,2,0,1);
	pushrhs(retrieveres(2722),2,1,0);
	queueremoval(2722);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x2703
	pushlhs(t2_46,2,0,1);
	pushrhs(retrieveres(2723),2,1,0);
	queueremoval(2723);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x2704
	leftlookupandpush(6663,t2_48,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2724)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),2,1,1);
	queueremoval(2724);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x2705
	pushlhs(t2hat_15,2,0,1);
	pushrhs(retrieveres(2725),2,1,0);
	queueremoval(2725);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x2706
	leftlookupandpush(6667,t3_20,transarray[47],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2726),gacxpc},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	queueremoval(2726);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x2707
	leftlookupandpush(6668,t2_41,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2727)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),2,1,1);
	queueremoval(2727);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x2708
	leftlookupandpush(6669,t2hat_13,transarray[10],NULL,0,0);
	pushrhs(retrieveres(2728),2,1,0);
	queueremoval(2728);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x2718
	pushlhs(arraytranspose(t3_7,transarray[128],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphwp,retrieveres(2750)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(2750);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x2722
	leftlookupandpush(6670,t2_23,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2764)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),2,1,1);
	queueremoval(2764);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x2723
	pushlhs(t2_25,2,0,1);
	pushrhs(retrieveres(2765),2,1,0);
	queueremoval(2765);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x2724
	leftlookupandpush(6672,t2hat_8,transarray[10],NULL,0,0);
	pushrhs(retrieveres(2766),2,1,0);
	queueremoval(2766);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x2725
	leftlookupandpush(6673,t2_22,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2767)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),2,1,1);
	queueremoval(2767);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x2726
	pushlhs(t2_22,2,0,1);
	pushrhs(retrieveres(2768),2,1,0);
	queueremoval(2768);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x2727
	pushlhs(t2hat_7,2,0,1);
	pushrhs(retrieveres(2769),2,1,0);
	queueremoval(2769);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x2728
	pushlhs(t2_19,2,0,1);
	pushrhs(retrieveres(2770),2,1,0);
	queueremoval(2770);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x2729
	leftlookupandpush(6677,t2_21,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2771)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),2,1,1);
	queueremoval(2771);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x2730
	pushlhs(t2hat_5,2,0,1);
	pushrhs(retrieveres(2772),2,1,0);
	queueremoval(2772);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x2732
	pushlhs(arraytranspose(t3_28,transarray[129],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2773),ghxph},(double []) {1.0,-1.0},(size_t *[]) {transarray[7],transarray[23]},NULL,2),0,1,1);
	queueremoval(2773);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,1.0,0);
	//x2738
	leftlookupandpush(6679,t2_14,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2778)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),2,1,1);
	queueremoval(2778);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x2739
	pushlhs(t2_16,2,0,1);
	pushrhs(retrieveres(2779),2,1,0);
	queueremoval(2779);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x2740
	leftlookupandpush(6681,t2hat_3,transarray[10],NULL,0,0);
	pushrhs(retrieveres(2780),2,1,0);
	queueremoval(2780);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x2743
	leftlookupandpush(6682,t2_5,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2783)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),2,1,1);
	queueremoval(2783);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x3195
	pushlhs(t2_17,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gupww,retrieveres(2797)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[11]},NULL,2),1,1,1);
	queueremoval(2797);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x3196
	pushlhs(t2_14,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gupuw,retrieveres(2798)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[11]},NULL,2),1,1,1);
	queueremoval(2798);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x3197
	pushlhs(t2_16,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gupwu,retrieveres(2799)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[11]},NULL,2),1,1,1);
	queueremoval(2799);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x3198
	pushlhs(t2_11,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guppw,retrieveres(2800)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[11]},NULL,2),1,1,1);
	queueremoval(2800);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x3199
	pushlhs(t2_15,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gupwp,retrieveres(2801)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[11]},NULL,2),1,1,1);
	queueremoval(2801);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x3226
	pushlhs(arraytranspose(t3_26,transarray[49],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpp,retrieveres(2896)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(2896);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,1.0,0);
	//x3228
	leftlookupandpush(6685,t2_77,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2897)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),2,1,1);
	queueremoval(2897);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x3229
	leftlookupandpush(6686,t2hat_23,transarray[10],NULL,0,0);
	pushrhs(retrieveres(2898),2,1,0);
	queueremoval(2898);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x3230
	leftlookupandpush(6562,t2_76,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2899)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),2,1,1);
	queueremoval(2899);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x3231
	pushlhs(t2hat_22,2,0,1);
	pushrhs(retrieveres(2900),2,1,0);
	queueremoval(2900);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x3232
	pushlhs(t2_73,2,0,1);
	pushrhs(retrieveres(2901),2,1,0);
	queueremoval(2901);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x3233
	pushlhs(t2hat_20,2,0,1);
	pushrhs(retrieveres(2902),2,1,0);
	queueremoval(2902);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x3245
	leftlookupandpush(6691,t2_50,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2928)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),2,1,1);
	queueremoval(2928);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x3246
	pushlhs(t2_52,2,0,1);
	pushrhs(retrieveres(2929),2,1,0);
	queueremoval(2929);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x3247
	leftlookupandpush(6693,t2hat_18,transarray[10],NULL,0,0);
	pushrhs(retrieveres(2930),2,1,0);
	queueremoval(2930);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x3248
	pushlhs(t2_49,2,0,1);
	pushrhs(retrieveres(2931),2,1,0);
	queueremoval(2931);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x3249
	leftlookupandpush(6694,t2_49,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2932)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),2,1,1);
	queueremoval(2932);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x3250
	pushlhs(t2hat_17,2,0,1);
	pushrhs(retrieveres(2933),2,1,0);
	queueremoval(2933);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x3251
	pushlhs(t2_46,2,0,1);
	pushrhs(retrieveres(2934),2,1,0);
	queueremoval(2934);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x3252
	leftlookupandpush(6698,t2_48,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2935)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),2,1,1);
	queueremoval(2935);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x3253
	pushlhs(t2hat_15,2,0,1);
	pushrhs(retrieveres(2936),2,1,0);
	queueremoval(2936);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x3254
	leftlookupandpush(6665,t3_26,transarray[48],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2937),gxcpc},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[23]},NULL,2),0,1,1);
	queueremoval(2937);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x3255
	leftlookupandpush(6666,t3_28,transarray[48],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2938),gcxpc},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[23]},NULL,2),0,1,1);
	queueremoval(2938);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x3256
	leftlookupandpush(6701,t2_41,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2939)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),2,1,1);
	queueremoval(2939);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x3257
	leftlookupandpush(6702,t2hat_13,transarray[10],NULL,0,0);
	pushrhs(retrieveres(2940),2,1,0);
	queueremoval(2940);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x3271
	leftlookupandpush(6704,t2_23,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2956)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),2,1,1);
	queueremoval(2956);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x3272
	pushlhs(t2_25,2,0,1);
	pushrhs(retrieveres(2957),2,1,0);
	queueremoval(2957);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x3273
	leftlookupandpush(6706,t2hat_8,transarray[10],NULL,0,0);
	pushrhs(retrieveres(2958),2,1,0);
	queueremoval(2958);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x3274
	pushlhs(t2_22,2,0,1);
	pushrhs(retrieveres(2959),2,1,0);
	queueremoval(2959);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x3275
	leftlookupandpush(6707,t2_22,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2960)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),2,1,1);
	queueremoval(2960);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x3276
	pushlhs(t2hat_7,2,0,1);
	pushrhs(retrieveres(2961),2,1,0);
	queueremoval(2961);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x3277
	pushlhs(t2_19,2,0,1);
	pushrhs(retrieveres(2962),2,1,0);
	queueremoval(2962);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x3278
	leftlookupandpush(6711,t2_21,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2963)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),2,1,1);
	queueremoval(2963);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x3279
	pushlhs(t2hat_5,2,0,1);
	pushrhs(retrieveres(2964),2,1,0);
	queueremoval(2964);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x3286
	leftlookupandpush(6714,t2_14,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2967)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),2,1,1);
	queueremoval(2967);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x3287
	pushlhs(t2_16,2,0,1);
	pushrhs(retrieveres(2968),2,1,0);
	queueremoval(2968);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x3288
	leftlookupandpush(6716,t2hat_3,transarray[10],NULL,0,0);
	pushrhs(retrieveres(2969),2,1,0);
	queueremoval(2969);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x3291
	leftlookupandpush(6717,t2_5,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2970)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),2,1,1);
	queueremoval(2970);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x3771
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3155)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(3155);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x3772
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3156)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	queueremoval(3156);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x3773
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3157)},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	queueremoval(3157);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x3793
	pushlhs(arraytranspose(t3_3,transarray[42],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {guhpw,retrieveres(3184)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(3184);
	pushres(initializeanything((size_t []) {s,c,u,u},4),NULL,(size_t []) {s,c,u,u},NULL,4,1.0,0);
	//x3794
	leftlookupandpush(6703,t3_7,transarray[128],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {guhwp,retrieveres(3185)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(3185);
	pushres(initializeanything((size_t []) {s,c,u,u},4),NULL,(size_t []) {s,c,u,u},NULL,4,1.0,0);
	//x3795
	pushlhs(arraytranspose(t3_6,transarray[41],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauhpw,retrieveres(3186)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(3186);
	pushres(initializeanything((size_t []) {s,c,u,u},4),NULL,(size_t []) {s,c,u,u},NULL,4,1.0,0);
	//x3797
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3187)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(3187);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x3798
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3188)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	queueremoval(3188);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x3799
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3189)},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	queueremoval(3189);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x4281
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3209)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(3209);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x4283
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3211)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(3211);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x4285
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3213)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(3213);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x4287
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3215)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(3215);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x4289
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3217)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(3217);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x4299
	pushlhs(t2_38,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3219)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(3219);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x4301
	pushlhs(t2_38,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3221)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(3221);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x4303
	pushlhs(t2_38,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3223)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(3223);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x4305
	pushlhs(t2_38,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3225)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(3225);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x4307
	pushlhs(t2_38,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3227)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(3227);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x4347
	leftlookupandpush(5306,t3_25,transarray[34],NULL,3,0);
	pushrhs(retrieveres(3343),1,0,0);
	queueremoval(3343);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x4349
	leftlookupandpush(6775,t3_25,transarray[34],NULL,3,0);
	pushrhs(retrieveres(3344),1,0,0);
	queueremoval(3344);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x4351
	leftlookupandpush(6776,t3_25,transarray[34],NULL,3,0);
	pushrhs(retrieveres(3345),1,0,0);
	queueremoval(3345);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x4353
	leftlookupandpush(6777,t3_25,transarray[34],NULL,3,0);
	pushrhs(retrieveres(3346),1,0,0);
	queueremoval(3346);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x4355
	leftlookupandpush(6778,t3_25,transarray[34],NULL,3,0);
	pushrhs(retrieveres(3347),1,0,0);
	queueremoval(3347);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x4359
	leftlookupandpush(5157,t3_25,transarray[41],NULL,2,0);
	pushrhs(retrieveres(3348),0,1,0);
	queueremoval(3348);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x4363
	leftlookupandpush(5156,t3_25,transarray[42],NULL,2,0);
	pushrhs(retrieveres(3349),0,1,0);
	queueremoval(3349);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x4367
	leftlookupandpush(5025,t3_27,transarray[43],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3350),gahxwc},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	queueremoval(3350);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x4368
	leftlookupandpush(6470,t3_29,transarray[45],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3351),ghxwc},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[23]},NULL,2),0,1,1);
	queueremoval(3351);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x4369
	leftlookupandpush(5027,t3_20,transarray[44],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3352),gxhuc},(double []) {1.0,-1.0},(size_t *[]) {transarray[7],transarray[23]},NULL,2),0,1,1);
	queueremoval(3352);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x4370
	leftlookupandpush(5028,t3_26,transarray[43],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3353),gahxuc},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	queueremoval(3353);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x4371
	leftlookupandpush(5029,t3_28,transarray[45],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3354),ghxuc},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[23]},NULL,2),0,1,1);
	queueremoval(3354);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x4377
	leftlookupandpush(6786,t3_28,transarray[45],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3355),ghxuc},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[23]},NULL,2),0,1,1);
	queueremoval(3355);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x4378
	leftlookupandpush(5030,t3_19,transarray[45],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3356),gchwc},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[23]},NULL,2),0,1,1);
	queueremoval(3356);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x4379
	leftlookupandpush(5032,t3_25,transarray[45],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3357)},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),0,1,1);
	queueremoval(3357);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x4380
	leftlookupandpush(5031,t3_25,transarray[43],NULL,2,0);
	pushrhs(retrieveres(3358),0,1,0);
	queueremoval(3358);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x4385
	leftlookupandpush(6789,t3_25,transarray[45],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3359)},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),0,1,1);
	queueremoval(3359);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x4828
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gupcw,retrieveres(3363)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[11]},NULL,2),2,1,1);
	queueremoval(3363);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x4862
	leftlookupandpush(6724,t2_77,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3412)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),2,1,1);
	queueremoval(3412);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x4863
	leftlookupandpush(6725,t2hat_23,transarray[10],NULL,0,0);
	pushrhs(retrieveres(3413),2,1,0);
	queueremoval(3413);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x4864
	pushlhs(t2_76,2,0,1);
	pushrhs(retrieveres(3414),2,1,0);
	queueremoval(3414);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x4865
	pushlhs(t2hat_22,2,0,1);
	pushrhs(retrieveres(3415),2,1,0);
	queueremoval(3415);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x4866
	pushlhs(t2_73,2,0,1);
	pushrhs(retrieveres(3416),2,1,0);
	queueremoval(3416);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x4867
	pushlhs(t2hat_20,2,0,1);
	pushrhs(retrieveres(3417),2,1,0);
	queueremoval(3417);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x4876
	leftlookupandpush(6730,t2_50,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3442)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),2,1,1);
	queueremoval(3442);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x4877
	pushlhs(t2_52,2,0,1);
	pushrhs(retrieveres(3443),2,1,0);
	queueremoval(3443);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x4878
	leftlookupandpush(6732,t2hat_18,transarray[10],NULL,0,0);
	pushrhs(retrieveres(3444),2,1,0);
	queueremoval(3444);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x4879
	leftlookupandpush(6734,t2_49,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3445)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),2,1,1);
	queueremoval(3445);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x4880
	pushlhs(t2_49,2,0,1);
	pushrhs(retrieveres(3446),2,1,0);
	queueremoval(3446);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x4881
	pushlhs(t2hat_17,2,0,1);
	pushrhs(retrieveres(3447),2,1,0);
	queueremoval(3447);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x4882
	pushlhs(t2_46,2,0,1);
	pushrhs(retrieveres(3448),2,1,0);
	queueremoval(3448);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x4883
	leftlookupandpush(6737,t2_48,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3449)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),2,1,1);
	queueremoval(3449);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x4884
	pushlhs(t2hat_15,2,0,1);
	pushrhs(retrieveres(3450),2,1,0);
	queueremoval(3450);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x4885
	leftlookupandpush(6741,t2_41,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3451)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),2,1,1);
	queueremoval(3451);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x4886
	leftlookupandpush(6742,t2hat_13,transarray[10],NULL,0,0);
	pushrhs(retrieveres(3452),2,1,0);
	queueremoval(3452);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x4897
	leftlookupandpush(6743,t2_23,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3475)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),2,1,1);
	queueremoval(3475);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x4898
	pushlhs(t2_25,2,0,1);
	pushrhs(retrieveres(3476),2,1,0);
	queueremoval(3476);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x4899
	leftlookupandpush(6745,t2hat_8,transarray[10],NULL,0,0);
	pushrhs(retrieveres(3477),2,1,0);
	queueremoval(3477);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x4900
	leftlookupandpush(6747,t2_22,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3478)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),2,1,1);
	queueremoval(3478);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x4901
	pushlhs(t2_22,2,0,1);
	pushrhs(retrieveres(3479),2,1,0);
	queueremoval(3479);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x4902
	pushlhs(t2hat_7,2,0,1);
	pushrhs(retrieveres(3480),2,1,0);
	queueremoval(3480);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x4903
	pushlhs(t2_19,2,0,1);
	pushrhs(retrieveres(3481),2,1,0);
	queueremoval(3481);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x4904
	leftlookupandpush(6750,t2_21,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3482)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),2,1,1);
	queueremoval(3482);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x4905
	pushlhs(t2hat_5,2,0,1);
	pushrhs(retrieveres(3483),2,1,0);
	queueremoval(3483);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x4906
	pushlhs(arraytranspose(t3_20,transarray[48],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3484),gxhpc},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[23]},NULL,2),0,1,1);
	queueremoval(3484);
	pushres(initializeanything((size_t []) {c,s,u,c},4),NULL,(size_t []) {c,s,u,c},NULL,4,1.0,0);
	//x4907
	leftlookupandpush(6713,t3_28,transarray[129],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3485),ghxpc},(double []) {1.0,-1.0},(size_t *[]) {transarray[7],transarray[23]},NULL,2),0,1,1);
	queueremoval(3485);
	pushres(initializeanything((size_t []) {c,s,u,c},4),NULL,(size_t []) {c,s,u,c},NULL,4,1.0,0);
	//x4909
	leftlookupandpush(6752,t2_14,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3486)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),2,1,1);
	queueremoval(3486);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x4910
	pushlhs(t2_16,2,0,1);
	pushrhs(retrieveres(3487),2,1,0);
	queueremoval(3487);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x4911
	leftlookupandpush(6754,t2hat_3,transarray[10],NULL,0,0);
	pushrhs(retrieveres(3488),2,1,0);
	queueremoval(3488);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x4912
	leftlookupandpush(6755,t2_5,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3489)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),2,1,1);
	queueremoval(3489);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x5408
	leftlookupandpush(6508,t3_14,transarray[50],NULL,3,0);
	pushrhs(retrieveres(3541),1,0,0);
	queueremoval(3541);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x5409
	leftlookupandpush(6825,t3_14,transarray[50],NULL,3,0);
	pushrhs(retrieveres(3542),1,0,0);
	queueremoval(3542);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x5410
	leftlookupandpush(6826,t3_14,transarray[50],NULL,3,0);
	pushrhs(retrieveres(3543),1,0,0);
	queueremoval(3543);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x5411
	leftlookupandpush(6827,t3_14,transarray[50],NULL,3,0);
	pushrhs(retrieveres(3544),1,0,0);
	queueremoval(3544);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x5412
	leftlookupandpush(6828,t3_14,transarray[50],NULL,3,0);
	pushrhs(retrieveres(3545),1,0,0);
	queueremoval(3545);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x5413
	leftlookupandpush(6829,t3_14,transarray[50],NULL,3,0);
	pushrhs(retrieveres(3546),1,0,0);
	queueremoval(3546);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x5414
	leftlookupandpush(6830,t3_14,transarray[50],NULL,3,0);
	pushrhs(retrieveres(3547),1,0,0);
	queueremoval(3547);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x5415
	leftlookupandpush(6831,t3_14,transarray[50],NULL,3,0);
	pushrhs(retrieveres(3548),1,0,0);
	queueremoval(3548);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x5416
	leftlookupandpush(5513,t3_12,transarray[40],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {guxpw,retrieveres(3549)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(3549);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x5417
	leftlookupandpush(5514,t3_15,transarray[39],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gauxpw,retrieveres(3550)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(3550);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x5418
	leftlookupandpush(6484,t3_16,transarray[49],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {guxwp,retrieveres(3551)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(3551);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x5419
	leftlookupandpush(6833,t3_12,transarray[40],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {guxpw,retrieveres(3552)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(3552);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x5420
	leftlookupandpush(6834,t3_15,transarray[39],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gauxpw,retrieveres(3553)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(3553);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x5421
	leftlookupandpush(6835,t3_16,transarray[49],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {guxwp,retrieveres(3554)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(3554);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x5422
	leftlookupandpush(5516,t3_11,transarray[49],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {guxpu,retrieveres(3555)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(3555);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x5425
	leftlookupandpush(6648,t3_14,transarray[49],NULL,2,0);
	pushrhs(retrieveres(3556),0,1,0);
	queueremoval(3556);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x5426
	leftlookupandpush(5517,t3_14,transarray[39],NULL,2,0);
	pushrhs(retrieveres(3557),0,1,0);
	queueremoval(3557);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x5427
	leftlookupandpush(6839,t3_11,transarray[49],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {guxpu,retrieveres(3558)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(3558);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x5430
	leftlookupandpush(6841,t3_14,transarray[39],NULL,2,0);
	pushrhs(retrieveres(3559),0,1,0);
	queueremoval(3559);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x5431
	leftlookupandpush(6840,t3_14,transarray[49],NULL,2,0);
	pushrhs(retrieveres(3560),0,1,0);
	queueremoval(3560);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x5441
	leftlookupandpush(5520,t3_3,transarray[40],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gucpw,retrieveres(3569)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(3569);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x5442
	leftlookupandpush(5521,t3_6,transarray[39],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gaucpw,retrieveres(3570)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(3570);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x5443
	leftlookupandpush(6655,t3_7,transarray[49],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gucwp,retrieveres(3571)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(3571);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x5444
	leftlookupandpush(6845,t3_3,transarray[40],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gucpw,retrieveres(3572)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(3572);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x5445
	leftlookupandpush(6846,t3_6,transarray[39],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gaucpw,retrieveres(3573)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(3573);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x5446
	leftlookupandpush(6847,t3_7,transarray[49],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gucwp,retrieveres(3574)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(3574);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x5484
	pushlhs(arraytranspose(t3_14,transarray[48],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3584)},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),0,1,1);
	queueremoval(3584);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x5932
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {guucw,retrieveres(3585)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	queueremoval(3585);
	pushres(initializeanything((size_t []) {c,u,u,c},4),NULL,(size_t []) {c,u,u,c},NULL,4,1.0,0);
	//x5972
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3705)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	queueremoval(3705);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x5973
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3706)},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	queueremoval(3706);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x5991
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3733)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(3733);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x5992
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3734)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	queueremoval(3734);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x5993
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3735)},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	queueremoval(3735);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x6503
	pushlhs(t2_53,0,0,0);
	pushrhs(retrieveres(3785),2,1,0);
	queueremoval(3785);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x6504
	pushlhs(t2hat_19,0,0,0);
	pushrhs(retrieveres(3786),2,1,0);
	queueremoval(3786);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x6508
	pushlhs(t2_50,0,0,0);
	pushrhs(retrieveres(3787),2,1,0);
	queueremoval(3787);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x6509
	pushlhs(t2_52,0,0,0);
	pushrhs(retrieveres(3788),2,1,0);
	queueremoval(3788);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x6510
	pushlhs(t2hat_18,0,0,0);
	pushrhs(retrieveres(3789),2,1,0);
	queueremoval(3789);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x6511
	pushlhs(t2_49,0,0,0);
	pushrhs(retrieveres(3790),2,1,0);
	queueremoval(3790);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x6512
	pushlhs(t2hat_17,0,0,0);
	pushrhs(retrieveres(3791),2,1,0);
	queueremoval(3791);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x6515
	pushlhs(t2_47,0,0,0);
	pushrhs(retrieveres(3792),2,1,0);
	queueremoval(3792);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x6516
	pushlhs(t2_51,0,0,0);
	pushrhs(retrieveres(3793),2,1,0);
	queueremoval(3793);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x6517
	pushlhs(t2hat_16,0,0,0);
	pushrhs(retrieveres(3794),2,1,0);
	queueremoval(3794);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x6518
	pushlhs(t2_46,0,0,0);
	pushrhs(retrieveres(3795),2,1,0);
	queueremoval(3795);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x6519
	pushlhs(t2_48,0,0,0);
	pushrhs(retrieveres(3796),2,1,0);
	queueremoval(3796);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x6520
	pushlhs(t2hat_15,0,0,0);
	pushrhs(retrieveres(3797),2,1,0);
	queueremoval(3797);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x6521
	pushlhs(t2_45,0,0,0);
	pushrhs(retrieveres(3798),2,1,0);
	queueremoval(3798);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x6551
	leftlookupandpush(4344,t2_44,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3799)},(double []) {1.0},(size_t *[]) {transarray[36]},NULL,1),2,1,1);
	queueremoval(3799);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x6552
	pushlhs(t2hat_14,0,0,0);
	pushrhs(retrieveres(3800),2,1,0);
	queueremoval(3800);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x6553
	pushlhs(t2_41,0,0,0);
	pushrhs(retrieveres(3801),2,1,0);
	queueremoval(3801);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x6554
	leftlookupandpush(6546,t2_41,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3802)},(double []) {1.0},(size_t *[]) {transarray[36]},NULL,1),2,1,1);
	queueremoval(3802);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x6555
	pushlhs(t2hat_13,0,0,0);
	pushrhs(retrieveres(3803),2,1,0);
	queueremoval(3803);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x6556
	pushlhs(t2_38,0,0,0);
	pushrhs(retrieveres(3804),2,1,0);
	queueremoval(3804);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x6557
	leftlookupandpush(6549,t2_38,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3805)},(double []) {1.0},(size_t *[]) {transarray[36]},NULL,1),2,1,1);
	queueremoval(3805);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x6558
	pushlhs(t2hat_11,0,0,0);
	pushrhs(retrieveres(3806),2,1,0);
	queueremoval(3806);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x6583
	leftlookupandpush(6552,t2_17,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3807)},(double []) {1.0},(size_t *[]) {transarray[36]},NULL,1),2,1,1);
	queueremoval(3807);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x6584
	leftlookupandpush(6553,t2hat_4,transarray[2],NULL,0,0);
	pushrhs(retrieveres(3808),2,1,0);
	queueremoval(3808);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x6585
	leftlookupandpush(6554,t2_14,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3809)},(double []) {1.0},(size_t *[]) {transarray[36]},NULL,1),2,1,1);
	queueremoval(3809);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x6586
	leftlookupandpush(6555,t2_16,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3810)},(double []) {1.0},(size_t *[]) {transarray[36]},NULL,1),2,1,1);
	queueremoval(3810);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x6587
	leftlookupandpush(6556,t2hat_3,transarray[2],NULL,0,0);
	pushrhs(retrieveres(3811),2,1,0);
	queueremoval(3811);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x6588
	leftlookupandpush(6557,t2_11,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3812)},(double []) {1.0},(size_t *[]) {transarray[36]},NULL,1),2,1,1);
	queueremoval(3812);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x6589
	leftlookupandpush(6558,t2_15,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3813)},(double []) {1.0},(size_t *[]) {transarray[36]},NULL,1),2,1,1);
	queueremoval(3813);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x6590
	leftlookupandpush(6559,t2hat_1,transarray[2],NULL,0,0);
	pushrhs(retrieveres(3814),2,1,0);
	queueremoval(3814);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x6596
	leftlookupandpush(5067,t3_6,transarray[42],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gphuw,retrieveres(3815)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(3815);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x6597
	leftlookupandpush(5068,t3_7,transarray[42],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gphwu,retrieveres(3816)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(3816);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x6598
	leftlookupandpush(5086,t3_3,transarray[41],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gaphuw,retrieveres(3817)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(3817);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x6610
	leftlookupandpush(6787,t3_28,transarray[45],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3818),ghxuh},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[23]},NULL,2),0,1,1);
	queueremoval(3818);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x6616
	leftlookupandpush(6791,t3_25,transarray[45],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3819)},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),0,1,1);
	queueremoval(3819);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x8379
	pushlhs(t2_16,1,0,0);
	pushrhs(retrieveres(3907),3,1,0);
	queueremoval(3907);
	pushres(initializeanything((size_t []) {s,c,s,s,s,u},6),NULL,(size_t []) {s,c,s,s,s,u},NULL,6,1.0,0);
	//x8381
	pushlhs(t2_15,1,0,0);
	pushrhs(retrieveres(3909),3,1,0);
	queueremoval(3909);
	pushres(initializeanything((size_t []) {s,c,s,s,s,u},6),NULL,(size_t []) {s,c,s,s,s,u},NULL,6,1.0,0);
	//x8390
	leftlookupandpush(5504,t3_6,transarray[13],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gpuuw,retrieveres(3998)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,1,1);
	queueremoval(3998);
	pushres(initializeanything((size_t []) {s,s,c,s,s,u},6),NULL,(size_t []) {s,s,c,s,s,u},NULL,6,1.0,0);
	//x8391
	leftlookupandpush(5505,t3_7,transarray[13],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gpuwu,retrieveres(3999)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,1,1);
	queueremoval(3999);
	pushres(initializeanything((size_t []) {s,s,c,s,s,u},6),NULL,(size_t []) {s,s,c,s,s,u},NULL,6,1.0,0);
	//x8392
	pushlhs(t3_3,3,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapuuw,retrieveres(4000)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,1,1);
	queueremoval(4000);
	pushres(initializeanything((size_t []) {s,s,c,s,s,u},6),NULL,(size_t []) {s,s,c,s,s,u},NULL,6,1.0,0);
	//x8426
	leftlookupandpush(4592,t3_28,transarray[37],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4228),gxuhu},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),1,1,1);
	queueremoval(4228);
	pushres(initializeanything((size_t []) {s,c,s,s,s,u},6),NULL,(size_t []) {s,c,s,s,s,u},NULL,6,1.0,0);
	//x8429
	pushlhs(arraytranspose(t3_28,transarray[130],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4244)},(double []) {1.0},(size_t *[]) {transarray[36]},NULL,1),2,1,1);
	queueremoval(4244);
	pushres(initializeanything((size_t []) {s,c,u,s,s,s},6),NULL,(size_t []) {s,c,u,s,s,s},NULL,6,1.0,0);
	//x8438
	leftlookupandpush(6228,t3_20,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4308),gauxhu},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),1,1,1);
	queueremoval(4308);
	pushres(initializeanything((size_t []) {s,c,s,s,s,u},6),NULL,(size_t []) {s,c,s,s,s,u},NULL,6,1.0,0);
	//x8439
	leftlookupandpush(6230,t3_26,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4309),gxuuh},(double []) {1.0,-1.0},(size_t *[]) {transarray[5],transarray[3]},NULL,2),1,0,1);
	queueremoval(4309);
	pushres(initializeanything((size_t []) {c,s,s,s,s,u},6),NULL,(size_t []) {c,s,s,s,s,u},NULL,6,1.0,0);
	//x8442
	pushlhs(arraytranspose(t3_20,transarray[49],NULL),2,1,0);
	pushrhs(retrieveres(4325),2,1,0);
	queueremoval(4325);
	pushres(initializeanything((size_t []) {s,c,u,s,s,s},6),NULL,(size_t []) {s,c,u,s,s,s},NULL,6,1.0,0);
	//x8456
	leftlookupandpush(6836,t3_12,transarray[40],NULL,2,0);
	pushrhs(retrieveres(4412),2,1,0);
	queueremoval(4412);
	pushres(initializeanything((size_t []) {s,s,u,c,s,s},6),NULL,(size_t []) {s,s,u,c,s,s},NULL,6,1.0,0);
	//x8457
	leftlookupandpush(6837,t3_15,transarray[39],NULL,2,0);
	pushrhs(retrieveres(4413),2,1,0);
	queueremoval(4413);
	pushres(initializeanything((size_t []) {s,s,u,c,s,s},6),NULL,(size_t []) {s,s,u,c,s,s},NULL,6,1.0,0);
	//x8458
	leftlookupandpush(6838,t3_16,transarray[49],NULL,2,0);
	pushrhs(retrieveres(4414),2,1,0);
	queueremoval(4414);
	pushres(initializeanything((size_t []) {s,s,u,c,s,s},6),NULL,(size_t []) {s,s,u,c,s,s},NULL,6,1.0,0);
	//x8459
	leftlookupandpush(6842,t3_11,transarray[49],NULL,2,0);
	pushrhs(retrieveres(4415),2,1,0);
	queueremoval(4415);
	pushres(initializeanything((size_t []) {s,s,u,c,s,s},6),NULL,(size_t []) {s,s,u,c,s,s},NULL,6,1.0,0);
	//x8460
	leftlookupandpush(6844,t3_14,transarray[49],NULL,2,0);
	pushrhs(retrieveres(4416),2,1,0);
	queueremoval(4416);
	pushres(initializeanything((size_t []) {s,s,u,c,s,s},6),NULL,(size_t []) {s,s,u,c,s,s},NULL,6,1.0,0);
	//x8461
	leftlookupandpush(6843,t3_14,transarray[39],NULL,2,0);
	pushrhs(retrieveres(4417),2,1,0);
	queueremoval(4417);
	pushres(initializeanything((size_t []) {s,s,u,c,s,s},6),NULL,(size_t []) {s,s,u,c,s,s},NULL,6,1.0,0);
	//x8465
	leftlookupandpush(6793,t2_77,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4428)},(double []) {1.0},(size_t *[]) {transarray[131]},NULL,1),4,1,1);
	queueremoval(4428);
	pushres(initializeanything((size_t []) {u,s,s,c,s,s},6),NULL,(size_t []) {u,s,s,c,s,s},NULL,6,1.0,0);
	//x8466
	leftlookupandpush(6794,t2hat_23,transarray[10],NULL,0,0);
	pushrhs(retrieveres(4429),4,1,0);
	queueremoval(4429);
	pushres(initializeanything((size_t []) {u,s,s,c,s,s},6),NULL,(size_t []) {u,s,s,c,s,s},NULL,6,1.0,0);
	//x8467
	pushlhs(t2_76,2,0,1);
	pushrhs(retrieveres(4430),4,1,0);
	queueremoval(4430);
	pushres(initializeanything((size_t []) {u,s,s,c,s,s},6),NULL,(size_t []) {u,s,s,c,s,s},NULL,6,1.0,0);
	//x8468
	pushlhs(t2hat_22,2,0,1);
	pushrhs(retrieveres(4431),4,1,0);
	queueremoval(4431);
	pushres(initializeanything((size_t []) {u,s,s,c,s,s},6),NULL,(size_t []) {u,s,s,c,s,s},NULL,6,1.0,0);
	//x8469
	pushlhs(t2_73,2,0,1);
	pushrhs(retrieveres(4432),4,1,0);
	queueremoval(4432);
	pushres(initializeanything((size_t []) {u,s,s,c,s,s},6),NULL,(size_t []) {u,s,s,c,s,s},NULL,6,1.0,0);
	//x8470
	pushlhs(t2hat_20,2,0,1);
	pushrhs(retrieveres(4433),4,1,0);
	queueremoval(4433);
	pushres(initializeanything((size_t []) {u,s,s,c,s,s},6),NULL,(size_t []) {u,s,s,c,s,s},NULL,6,1.0,0);
	//x8475
	leftlookupandpush(6467,t3_22,transarray[47],NULL,2,0);
	pushrhs(retrieveres(4434),2,1,0);
	queueremoval(4434);
	pushres(initializeanything((size_t []) {s,s,u,s,c,s},6),NULL,(size_t []) {s,s,u,s,c,s},NULL,6,1.0,0);
	//x8483
	leftlookupandpush(4593,t3_25,transarray[37],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4466),gcuhw},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),1,1,1);
	queueremoval(4466);
	pushres(initializeanything((size_t []) {s,c,s,s,s,u},6),NULL,(size_t []) {s,c,s,s,s,u},NULL,6,1.0,0);
	//x8485
	leftlookupandpush(6234,t3_19,transarray[34],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4472),gauchw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),1,1,1);
	queueremoval(4472);
	pushres(initializeanything((size_t []) {s,c,s,s,s,u},6),NULL,(size_t []) {s,c,s,s,s,u},NULL,6,1.0,0);
	//x8486
	leftlookupandpush(6236,t3_25,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4473),gcuwh},(double []) {1.0,-1.0},(size_t *[]) {transarray[5],transarray[3]},NULL,2),1,0,1);
	queueremoval(4473);
	pushres(initializeanything((size_t []) {c,s,s,s,s,u},6),NULL,(size_t []) {c,s,s,s,s,u},NULL,6,1.0,0);
	//x8492
	leftlookupandpush(6848,t3_3,transarray[40],NULL,2,0);
	pushrhs(retrieveres(4500),2,1,0);
	queueremoval(4500);
	pushres(initializeanything((size_t []) {s,s,u,c,s,s},6),NULL,(size_t []) {s,s,u,c,s,s},NULL,6,1.0,0);
	//x8493
	leftlookupandpush(6849,t3_6,transarray[39],NULL,2,0);
	pushrhs(retrieveres(4501),2,1,0);
	queueremoval(4501);
	pushres(initializeanything((size_t []) {s,s,u,c,s,s},6),NULL,(size_t []) {s,s,u,c,s,s},NULL,6,1.0,0);
	//x8494
	leftlookupandpush(6850,t3_7,transarray[49],NULL,2,0);
	pushrhs(retrieveres(4502),2,1,0);
	queueremoval(4502);
	pushres(initializeanything((size_t []) {s,s,u,c,s,s},6),NULL,(size_t []) {s,s,u,c,s,s},NULL,6,1.0,0);
	//x8498
	leftlookupandpush(6799,t2_50,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4517)},(double []) {1.0},(size_t *[]) {transarray[131]},NULL,1),4,1,1);
	queueremoval(4517);
	pushres(initializeanything((size_t []) {u,s,s,c,s,s},6),NULL,(size_t []) {u,s,s,c,s,s},NULL,6,1.0,0);
	//x8499
	pushlhs(t2_52,2,0,1);
	pushrhs(retrieveres(4518),4,1,0);
	queueremoval(4518);
	pushres(initializeanything((size_t []) {u,s,s,c,s,s},6),NULL,(size_t []) {u,s,s,c,s,s},NULL,6,1.0,0);
	//x8500
	leftlookupandpush(6801,t2hat_18,transarray[10],NULL,0,0);
	pushrhs(retrieveres(4519),4,1,0);
	queueremoval(4519);
	pushres(initializeanything((size_t []) {u,s,s,c,s,s},6),NULL,(size_t []) {u,s,s,c,s,s},NULL,6,1.0,0);
	//x8501
	leftlookupandpush(6802,t2_49,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4520)},(double []) {1.0},(size_t *[]) {transarray[131]},NULL,1),4,1,1);
	queueremoval(4520);
	pushres(initializeanything((size_t []) {u,s,s,c,s,s},6),NULL,(size_t []) {u,s,s,c,s,s},NULL,6,1.0,0);
	//x8502
	pushlhs(t2_49,2,0,1);
	pushrhs(retrieveres(4521),4,1,0);
	queueremoval(4521);
	pushres(initializeanything((size_t []) {u,s,s,c,s,s},6),NULL,(size_t []) {u,s,s,c,s,s},NULL,6,1.0,0);
	//x8503
	pushlhs(t2hat_17,2,0,1);
	pushrhs(retrieveres(4522),4,1,0);
	queueremoval(4522);
	pushres(initializeanything((size_t []) {u,s,s,c,s,s},6),NULL,(size_t []) {u,s,s,c,s,s},NULL,6,1.0,0);
	//x8504
	pushlhs(t2_46,2,0,1);
	pushrhs(retrieveres(4523),4,1,0);
	queueremoval(4523);
	pushres(initializeanything((size_t []) {u,s,s,c,s,s},6),NULL,(size_t []) {u,s,s,c,s,s},NULL,6,1.0,0);
	//x8505
	leftlookupandpush(6806,t2_48,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4524)},(double []) {1.0},(size_t *[]) {transarray[131]},NULL,1),4,1,1);
	queueremoval(4524);
	pushres(initializeanything((size_t []) {u,s,s,c,s,s},6),NULL,(size_t []) {u,s,s,c,s,s},NULL,6,1.0,0);
	//x8506
	pushlhs(t2hat_15,2,0,1);
	pushrhs(retrieveres(4525),4,1,0);
	queueremoval(4525);
	pushres(initializeanything((size_t []) {u,s,s,c,s,s},6),NULL,(size_t []) {u,s,s,c,s,s},NULL,6,1.0,0);
	//x8509
	leftlookupandpush(5427,t3_26,transarray[51],NULL,2,0);
	pushrhs(retrieveres(4538),2,1,0);
	queueremoval(4538);
	pushres(initializeanything((size_t []) {s,s,u,s,c,s},6),NULL,(size_t []) {s,s,u,s,c,s},NULL,6,1.0,0);
	//x8510
	leftlookupandpush(5428,t3_28,transarray[51],NULL,2,0);
	pushrhs(retrieveres(4539),2,1,0);
	queueremoval(4539);
	pushres(initializeanything((size_t []) {s,s,u,s,c,s},6),NULL,(size_t []) {s,s,u,s,c,s},NULL,6,1.0,0);
	//x8511
	leftlookupandpush(6739,t3_26,transarray[48],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4540)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),2,1,1);
	queueremoval(4540);
	pushres(initializeanything((size_t []) {s,s,u,s,c,s},6),NULL,(size_t []) {s,s,u,s,c,s},NULL,6,1.0,0);
	//x8512
	leftlookupandpush(6740,t3_28,transarray[48],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4541)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),2,1,1);
	queueremoval(4541);
	pushres(initializeanything((size_t []) {s,s,u,s,c,s},6),NULL,(size_t []) {s,s,u,s,c,s},NULL,6,1.0,0);
	//x8514
	leftlookupandpush(6700,t3_20,transarray[47],NULL,2,0);
	pushrhs(retrieveres(4546),2,1,0);
	queueremoval(4546);
	pushres(initializeanything((size_t []) {s,s,u,s,c,s},6),NULL,(size_t []) {s,s,u,s,c,s},NULL,6,1.0,0);
	//x8515
	leftlookupandpush(6808,t2_41,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4547)},(double []) {1.0},(size_t *[]) {transarray[131]},NULL,1),4,1,1);
	queueremoval(4547);
	pushres(initializeanything((size_t []) {u,s,s,c,s,s},6),NULL,(size_t []) {u,s,s,c,s,s},NULL,6,1.0,0);
	//x8516
	leftlookupandpush(6809,t2hat_13,transarray[10],NULL,0,0);
	pushrhs(retrieveres(4548),4,1,0);
	queueremoval(4548);
	pushres(initializeanything((size_t []) {u,s,s,c,s,s},6),NULL,(size_t []) {u,s,s,c,s,s},NULL,6,1.0,0);
	//x8526
	pushlhs(arraytranspose(t3_3,transarray[46],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4588)},(double []) {1.0},(size_t *[]) {transarray[36]},NULL,1),2,1,1);
	queueremoval(4588);
	pushres(initializeanything((size_t []) {s,c,u,s,s,s},6),NULL,(size_t []) {s,c,u,s,s,s},NULL,6,1.0,0);
	//x8527
	pushlhs(arraytranspose(t3_7,transarray[130],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4589)},(double []) {1.0},(size_t *[]) {transarray[36]},NULL,1),2,1,1);
	queueremoval(4589);
	pushres(initializeanything((size_t []) {s,c,u,s,s,s},6),NULL,(size_t []) {s,c,u,s,s,s},NULL,6,1.0,0);
	//x8532
	leftlookupandpush(6759,t3_3,transarray[42],NULL,2,0);
	pushrhs(retrieveres(4611),2,1,0);
	queueremoval(4611);
	pushres(initializeanything((size_t []) {s,c,u,s,s,s},6),NULL,(size_t []) {s,c,u,s,s,s},NULL,6,1.0,0);
	//x8533
	leftlookupandpush(6760,t3_7,transarray[128],NULL,2,0);
	pushrhs(retrieveres(4612),2,1,0);
	queueremoval(4612);
	pushres(initializeanything((size_t []) {s,c,u,s,s,s},6),NULL,(size_t []) {s,c,u,s,s,s},NULL,6,1.0,0);
	//x8537
	leftlookupandpush(6810,t2_23,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4627)},(double []) {1.0},(size_t *[]) {transarray[131]},NULL,1),4,1,1);
	queueremoval(4627);
	pushres(initializeanything((size_t []) {u,s,s,c,s,s},6),NULL,(size_t []) {u,s,s,c,s,s},NULL,6,1.0,0);
	//x8538
	pushlhs(t2_25,2,0,1);
	pushrhs(retrieveres(4628),4,1,0);
	queueremoval(4628);
	pushres(initializeanything((size_t []) {u,s,s,c,s,s},6),NULL,(size_t []) {u,s,s,c,s,s},NULL,6,1.0,0);
	//x8539
	leftlookupandpush(6812,t2hat_8,transarray[10],NULL,0,0);
	pushrhs(retrieveres(4629),4,1,0);
	queueremoval(4629);
	pushres(initializeanything((size_t []) {u,s,s,c,s,s},6),NULL,(size_t []) {u,s,s,c,s,s},NULL,6,1.0,0);
	//x8540
	leftlookupandpush(6813,t2_22,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4630)},(double []) {1.0},(size_t *[]) {transarray[131]},NULL,1),4,1,1);
	queueremoval(4630);
	pushres(initializeanything((size_t []) {u,s,s,c,s,s},6),NULL,(size_t []) {u,s,s,c,s,s},NULL,6,1.0,0);
	//x8541
	pushlhs(t2_22,2,0,1);
	pushrhs(retrieveres(4631),4,1,0);
	queueremoval(4631);
	pushres(initializeanything((size_t []) {u,s,s,c,s,s},6),NULL,(size_t []) {u,s,s,c,s,s},NULL,6,1.0,0);
	//x8542
	pushlhs(t2hat_7,2,0,1);
	pushrhs(retrieveres(4632),4,1,0);
	queueremoval(4632);
	pushres(initializeanything((size_t []) {u,s,s,c,s,s},6),NULL,(size_t []) {u,s,s,c,s,s},NULL,6,1.0,0);
	//x8543
	pushlhs(t2_19,2,0,1);
	pushrhs(retrieveres(4633),4,1,0);
	queueremoval(4633);
	pushres(initializeanything((size_t []) {u,s,s,c,s,s},6),NULL,(size_t []) {u,s,s,c,s,s},NULL,6,1.0,0);
	//x8544
	leftlookupandpush(6817,t2_21,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4634)},(double []) {1.0},(size_t *[]) {transarray[131]},NULL,1),4,1,1);
	queueremoval(4634);
	pushres(initializeanything((size_t []) {u,s,s,c,s,s},6),NULL,(size_t []) {u,s,s,c,s,s},NULL,6,1.0,0);
	//x8545
	pushlhs(t2hat_5,2,0,1);
	pushrhs(retrieveres(4635),4,1,0);
	queueremoval(4635);
	pushres(initializeanything((size_t []) {u,s,s,c,s,s},6),NULL,(size_t []) {u,s,s,c,s,s},NULL,6,1.0,0);
	//x8548
	pushlhs(arraytranspose(t3_20,transarray[51],NULL),2,1,0);
	pushrhs(retrieveres(4648),2,1,0);
	queueremoval(4648);
	pushres(initializeanything((size_t []) {c,s,u,s,s,s},6),NULL,(size_t []) {c,s,u,s,s,s},NULL,6,1.0,0);
	//x8549
	pushlhs(arraytranspose(t3_28,transarray[132],NULL),2,1,0);
	pushrhs(retrieveres(4649),2,1,0);
	queueremoval(4649);
	pushres(initializeanything((size_t []) {c,s,u,s,s,s},6),NULL,(size_t []) {c,s,u,s,s,s},NULL,6,1.0,0);
	//x8550
	leftlookupandpush(6819,t3_20,transarray[48],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4650)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),2,1,1);
	queueremoval(4650);
	pushres(initializeanything((size_t []) {c,s,u,s,s,s},6),NULL,(size_t []) {c,s,u,s,s,s},NULL,6,1.0,0);
	//x8551
	leftlookupandpush(6820,t3_28,transarray[129],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4651)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),2,1,1);
	queueremoval(4651);
	pushres(initializeanything((size_t []) {c,s,u,s,s,s},6),NULL,(size_t []) {c,s,u,s,s,s},NULL,6,1.0,0);
	//x8555
	leftlookupandpush(5400,t3_15,transarray[43],NULL,2,0);
	pushrhs(retrieveres(4658),2,1,0);
	queueremoval(4658);
	pushres(initializeanything((size_t []) {s,u,s,s,c,s},6),NULL,(size_t []) {s,u,s,s,c,s},NULL,6,1.0,0);
	//x8556
	leftlookupandpush(5430,t3_14,transarray[51],NULL,2,0);
	pushrhs(retrieveres(4659),2,1,0);
	queueremoval(4659);
	pushres(initializeanything((size_t []) {s,s,u,s,c,s},6),NULL,(size_t []) {s,s,u,s,c,s},NULL,6,1.0,0);
	//x8557
	leftlookupandpush(5401,t3_11,transarray[48],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4660)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),2,1,1);
	queueremoval(4660);
	pushres(initializeanything((size_t []) {s,s,u,s,c,s},6),NULL,(size_t []) {s,s,u,s,c,s},NULL,6,1.0,0);
	//x8558
	leftlookupandpush(5402,t3_14,transarray[43],NULL,2,0);
	pushrhs(retrieveres(4661),2,1,0);
	queueremoval(4661);
	pushres(initializeanything((size_t []) {s,u,s,s,c,s},6),NULL,(size_t []) {s,u,s,s,c,s},NULL,6,1.0,0);
	//x8562
	leftlookupandpush(5418,t3_12,transarray[43],NULL,2,0);
	pushrhs(retrieveres(4668),2,1,0);
	queueremoval(4668);
	pushres(initializeanything((size_t []) {s,s,u,s,c,s},6),NULL,(size_t []) {s,s,u,s,c,s},NULL,6,1.0,0);
	//x8564
	leftlookupandpush(5420,t3_11,transarray[47],NULL,2,0);
	pushrhs(retrieveres(4669),2,1,0);
	queueremoval(4669);
	pushres(initializeanything((size_t []) {s,s,u,s,c,s},6),NULL,(size_t []) {s,s,u,s,c,s},NULL,6,1.0,0);
	//x8565
	leftlookupandpush(5421,t3_14,transarray[44],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4670)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),2,1,1);
	queueremoval(4670);
	pushres(initializeanything((size_t []) {s,u,s,s,c,s},6),NULL,(size_t []) {s,u,s,s,c,s},NULL,6,1.0,0);
	//x8567
	leftlookupandpush(6821,t2_14,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4672)},(double []) {1.0},(size_t *[]) {transarray[131]},NULL,1),4,1,1);
	queueremoval(4672);
	pushres(initializeanything((size_t []) {u,s,s,c,s,s},6),NULL,(size_t []) {u,s,s,c,s,s},NULL,6,1.0,0);
	//x8568
	pushlhs(t2_16,2,0,1);
	pushrhs(retrieveres(4673),4,1,0);
	queueremoval(4673);
	pushres(initializeanything((size_t []) {u,s,s,c,s,s},6),NULL,(size_t []) {u,s,s,c,s,s},NULL,6,1.0,0);
	//x8569
	leftlookupandpush(6823,t2hat_3,transarray[10],NULL,0,0);
	pushrhs(retrieveres(4674),4,1,0);
	queueremoval(4674);
	pushres(initializeanything((size_t []) {u,s,s,c,s,s},6),NULL,(size_t []) {u,s,s,c,s,s},NULL,6,1.0,0);
	//x8570
	leftlookupandpush(5432,t3_7,transarray[51],NULL,2,0);
	pushrhs(retrieveres(4675),2,1,0);
	queueremoval(4675);
	pushres(initializeanything((size_t []) {s,s,u,s,c,s},6),NULL,(size_t []) {s,s,u,s,c,s},NULL,6,1.0,0);
	//x8571
	leftlookupandpush(5404,t3_3,transarray[44],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4676)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),2,1,1);
	queueremoval(4676);
	pushres(initializeanything((size_t []) {s,s,u,s,c,s},6),NULL,(size_t []) {s,s,u,s,c,s},NULL,6,1.0,0);
	//x8572
	leftlookupandpush(5405,t3_6,transarray[43],NULL,2,0);
	pushrhs(retrieveres(4677),2,1,0);
	queueremoval(4677);
	pushres(initializeanything((size_t []) {s,u,s,s,c,s},6),NULL,(size_t []) {s,u,s,s,c,s},NULL,6,1.0,0);
	//x8573
	leftlookupandpush(5423,t3_3,transarray[43],NULL,2,0);
	pushrhs(retrieveres(4678),2,1,0);
	queueremoval(4678);
	pushres(initializeanything((size_t []) {s,s,u,s,c,s},6),NULL,(size_t []) {s,s,u,s,c,s},NULL,6,1.0,0);
	//x8574
	leftlookupandpush(5424,t3_6,transarray[44],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4679)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),2,1,1);
	queueremoval(4679);
	pushres(initializeanything((size_t []) {s,u,s,s,c,s},6),NULL,(size_t []) {s,u,s,s,c,s},NULL,6,1.0,0);
	//x8575
	leftlookupandpush(6824,t2_5,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4680)},(double []) {1.0},(size_t *[]) {transarray[131]},NULL,1),4,1,1);
	queueremoval(4680);
	pushres(initializeanything((size_t []) {u,s,s,c,s,s},6),NULL,(size_t []) {u,s,s,c,s,s},NULL,6,1.0,0);
	//x8576
	pushlhs(arraytranspose(t3_7,transarray[132],NULL),2,1,0);
	pushrhs(retrieveres(4681),2,1,0);
	queueremoval(4681);
	pushres(initializeanything((size_t []) {c,s,u,s,s,s},6),NULL,(size_t []) {c,s,u,s,s,s},NULL,6,1.0,0);
	//x8577
	pushlhs(arraytranspose(t3_3,transarray[45],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4682)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),2,1,1);
	queueremoval(4682);
	pushres(initializeanything((size_t []) {c,s,u,s,s,s},6),NULL,(size_t []) {c,s,u,s,s,s},NULL,6,1.0,0);
	//x9419
	leftlookupandpush(6909,t2_77,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4720)},(double []) {1.0},(size_t *[]) {transarray[131]},redarray[5],1),3,1,1);
	queueremoval(4720);
	pushres(initializeanything((size_t []) {u,s,nchoosek(c,2),s,s},5),permarray[11],(size_t []) {u,s,c,c,s,s},redarray[8],6,1.0,0);
	//x9420
	leftlookupandpush(6910,t2hat_23,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4721)},(double []) {1.0},(size_t *[]) {NULL},redarray[5],1),3,1,1);
	queueremoval(4721);
	pushres(initializeanything((size_t []) {u,s,nchoosek(c,2),s,s},5),permarray[11],(size_t []) {u,s,c,c,s,s},redarray[8],6,1.0,0);
	//x9421
	pushlhs(t2_76,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4722)},(double []) {1.0},(size_t *[]) {NULL},redarray[5],1),3,1,1);
	queueremoval(4722);
	pushres(initializeanything((size_t []) {u,s,nchoosek(c,2),s,s},5),permarray[11],(size_t []) {u,s,c,c,s,s},redarray[8],6,1.0,0);
	//x9422
	pushlhs(t2hat_22,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4723)},(double []) {1.0},(size_t *[]) {NULL},redarray[5],1),3,1,1);
	queueremoval(4723);
	pushres(initializeanything((size_t []) {u,s,nchoosek(c,2),s,s},5),permarray[11],(size_t []) {u,s,c,c,s,s},redarray[8],6,1.0,0);
	//x9423
	pushlhs(t2_73,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4724)},(double []) {1.0},(size_t *[]) {NULL},redarray[5],1),3,1,1);
	queueremoval(4724);
	pushres(initializeanything((size_t []) {u,s,nchoosek(c,2),s,s},5),permarray[11],(size_t []) {u,s,c,c,s,s},redarray[8],6,1.0,0);
	//x9424
	pushlhs(t2hat_20,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4725)},(double []) {1.0},(size_t *[]) {NULL},redarray[5],1),3,1,1);
	queueremoval(4725);
	pushres(initializeanything((size_t []) {u,s,nchoosek(c,2),s,s},5),permarray[11],(size_t []) {u,s,c,c,s,s},redarray[8],6,1.0,0);
	//x9426
	leftlookupandpush(6915,t3_22,transarray[47],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4729)},(double []) {1.0},(size_t *[]) {NULL},redarray[1],1),1,1,1);
	queueremoval(4729);
	pushres(initializeanything((size_t []) {s,s,u,nchoosek(c,2),s},5),permarray[9],(size_t []) {s,s,u,c,c,s},redarray[6],6,1.0,0);
	//x9435
	leftlookupandpush(6922,t2_50,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4736)},(double []) {1.0},(size_t *[]) {transarray[131]},redarray[5],1),3,1,1);
	queueremoval(4736);
	pushres(initializeanything((size_t []) {u,s,nchoosek(c,2),s,s},5),permarray[11],(size_t []) {u,s,c,c,s,s},redarray[8],6,1.0,0);
	//x9436
	pushlhs(t2_52,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4737)},(double []) {1.0},(size_t *[]) {NULL},redarray[5],1),3,1,1);
	queueremoval(4737);
	pushres(initializeanything((size_t []) {u,s,nchoosek(c,2),s,s},5),permarray[11],(size_t []) {u,s,c,c,s,s},redarray[8],6,1.0,0);
	//x9437
	leftlookupandpush(6924,t2hat_18,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4738)},(double []) {1.0},(size_t *[]) {NULL},redarray[5],1),3,1,1);
	queueremoval(4738);
	pushres(initializeanything((size_t []) {u,s,nchoosek(c,2),s,s},5),permarray[11],(size_t []) {u,s,c,c,s,s},redarray[8],6,1.0,0);
	//x9438
	leftlookupandpush(6925,t2_49,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4739)},(double []) {1.0},(size_t *[]) {transarray[131]},redarray[5],1),3,1,1);
	queueremoval(4739);
	pushres(initializeanything((size_t []) {u,s,nchoosek(c,2),s,s},5),permarray[11],(size_t []) {u,s,c,c,s,s},redarray[8],6,1.0,0);
	//x9439
	pushlhs(t2_49,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4740)},(double []) {1.0},(size_t *[]) {NULL},redarray[5],1),3,1,1);
	queueremoval(4740);
	pushres(initializeanything((size_t []) {u,s,nchoosek(c,2),s,s},5),permarray[11],(size_t []) {u,s,c,c,s,s},redarray[8],6,1.0,0);
	//x9440
	pushlhs(t2hat_17,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4741)},(double []) {1.0},(size_t *[]) {NULL},redarray[5],1),3,1,1);
	queueremoval(4741);
	pushres(initializeanything((size_t []) {u,s,nchoosek(c,2),s,s},5),permarray[11],(size_t []) {u,s,c,c,s,s},redarray[8],6,1.0,0);
	//x9441
	pushlhs(t2_46,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4742)},(double []) {1.0},(size_t *[]) {NULL},redarray[5],1),3,1,1);
	queueremoval(4742);
	pushres(initializeanything((size_t []) {u,s,nchoosek(c,2),s,s},5),permarray[11],(size_t []) {u,s,c,c,s,s},redarray[8],6,1.0,0);
	//x9442
	leftlookupandpush(6929,t2_48,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4743)},(double []) {1.0},(size_t *[]) {transarray[131]},redarray[5],1),3,1,1);
	queueremoval(4743);
	pushres(initializeanything((size_t []) {u,s,nchoosek(c,2),s,s},5),permarray[11],(size_t []) {u,s,c,c,s,s},redarray[8],6,1.0,0);
	//x9443
	pushlhs(t2hat_15,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4744)},(double []) {1.0},(size_t *[]) {NULL},redarray[5],1),3,1,1);
	queueremoval(4744);
	pushres(initializeanything((size_t []) {u,s,nchoosek(c,2),s,s},5),permarray[11],(size_t []) {u,s,c,c,s,s},redarray[8],6,1.0,0);
	//x9445
	leftlookupandpush(6935,t3_20,transarray[47],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4748)},(double []) {1.0},(size_t *[]) {NULL},redarray[1],1),1,1,1);
	queueremoval(4748);
	pushres(initializeanything((size_t []) {s,s,u,nchoosek(c,2),s},5),permarray[9],(size_t []) {s,s,u,c,c,s},redarray[6],6,1.0,0);
	//x9446
	leftlookupandpush(6936,t2_41,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4749)},(double []) {1.0},(size_t *[]) {transarray[131]},redarray[5],1),3,1,1);
	queueremoval(4749);
	pushres(initializeanything((size_t []) {u,s,nchoosek(c,2),s,s},5),permarray[11],(size_t []) {u,s,c,c,s,s},redarray[8],6,1.0,0);
	//x9447
	leftlookupandpush(6937,t2hat_13,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4750)},(double []) {1.0},(size_t *[]) {NULL},redarray[5],1),3,1,1);
	queueremoval(4750);
	pushres(initializeanything((size_t []) {u,s,nchoosek(c,2),s,s},5),permarray[11],(size_t []) {u,s,c,c,s,s},redarray[8],6,1.0,0);
	//x9454
	leftlookupandpush(6279,t3_1,transarray[34],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gauhcw,retrieveres(4774)},(double []) {-1.0,1.0},(size_t *[]) {transarray[5],transarray[35]},NULL,2),1,0,1);
	queueremoval(4774);
	pushres(initializeanything((size_t []) {s,c,s,s,u,c},6),permarray[0],(size_t []) {s,c,s,s,u,c},NULL,6,1.0,0);
	//x9455
	leftlookupandpush(6940,t3_3,transarray[42],NULL,2,0);
	pushrhs(retrieveres(4775),2,1,0);
	queueremoval(4775);
	pushres(initializeanything((size_t []) {s,c,u,c,s,s},6),permarray[16],(size_t []) {s,c,u,c,s,s},NULL,6,1.0,0);
	//x9456
	leftlookupandpush(6941,t3_7,transarray[128],NULL,2,0);
	pushrhs(retrieveres(4776),2,1,0);
	queueremoval(4776);
	pushres(initializeanything((size_t []) {s,c,u,c,s,s},6),permarray[16],(size_t []) {s,c,u,c,s,s},NULL,6,1.0,0);
	//x9460
	leftlookupandpush(6942,t2_23,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4780)},(double []) {1.0},(size_t *[]) {transarray[131]},redarray[5],1),3,1,1);
	queueremoval(4780);
	pushres(initializeanything((size_t []) {u,s,nchoosek(c,2),s,s},5),permarray[11],(size_t []) {u,s,c,c,s,s},redarray[8],6,1.0,0);
	//x9461
	pushlhs(t2_25,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4781)},(double []) {1.0},(size_t *[]) {NULL},redarray[5],1),3,1,1);
	queueremoval(4781);
	pushres(initializeanything((size_t []) {u,s,nchoosek(c,2),s,s},5),permarray[11],(size_t []) {u,s,c,c,s,s},redarray[8],6,1.0,0);
	//x9462
	leftlookupandpush(6944,t2hat_8,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4782)},(double []) {1.0},(size_t *[]) {NULL},redarray[5],1),3,1,1);
	queueremoval(4782);
	pushres(initializeanything((size_t []) {u,s,nchoosek(c,2),s,s},5),permarray[11],(size_t []) {u,s,c,c,s,s},redarray[8],6,1.0,0);
	//x9463
	leftlookupandpush(6945,t2_22,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4783)},(double []) {1.0},(size_t *[]) {transarray[131]},redarray[5],1),3,1,1);
	queueremoval(4783);
	pushres(initializeanything((size_t []) {u,s,nchoosek(c,2),s,s},5),permarray[11],(size_t []) {u,s,c,c,s,s},redarray[8],6,1.0,0);
	//x9464
	pushlhs(t2_22,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4784)},(double []) {1.0},(size_t *[]) {NULL},redarray[5],1),3,1,1);
	queueremoval(4784);
	pushres(initializeanything((size_t []) {u,s,nchoosek(c,2),s,s},5),permarray[11],(size_t []) {u,s,c,c,s,s},redarray[8],6,1.0,0);
	runbatch();
}
