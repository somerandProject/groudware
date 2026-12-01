// rea decompile_all
// name: std::__ndk1::money_get<char,std::__ndk1::istreambuf_iterator<char,std::__ndk1::char_traits<char>>>::__do_get
// address: 0x135d118
// body: available
// range: 0x135d118-0x135e25f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x135e25c to 0x13a7030 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* std::__ndk1::money_get<char, std::__ndk1::istreambuf_iterator<char,
   std::__ndk1::char_traits<char> > >::__do_get(std::__ndk1::istreambuf_iterator<char,
   std::__ndk1::char_traits<char> >&, std::__ndk1::istreambuf_iterator<char,
   std::__ndk1::char_traits<char> >, bool, std::__ndk1::locale const&, unsigned int, unsigned int&,
   bool&, std::__ndk1::ctype<char> const&, std::__ndk1::unique_ptr<char, void (*)(void*)>&, char*&,
   char*) */

undefined8
std::__ndk1::money_get<char,std::__ndk1::istreambuf_iterator<char,std::__ndk1::char_traits<char>>>::
__do_get(long *param_1,long *param_2,bool param_3,locale *param_4,uint param_5,uint *param_6,
        undefined1 *param_7,long param_8,long *param_9,long *param_10,undefined1 *param_11)

{
  byte *pbVar1;
  ulong *puVar2;
  char *pcVar3;
  char *pcVar4;
  basic_string bVar5;
  long lVar6;
  uint uVar7;
  bool bVar8;
  undefined1 uVar9;
  char cVar10;
  byte bVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  void *pvVar15;
  undefined1 *puVar16;
  ulong uVar17;
  byte *pbVar18;
  ulong uVar19;
  byte *pbVar20;
  size_t sVar21;
  uint *puVar22;
  char *pcVar23;
  uint *puVar24;
  uint *puVar25;
  uint *puVar26;
  ulong uVar27;
  undefined8 uVar28;
  uint *puVar29;
  ulong *puVar30;
  byte *pbVar31;
  ulong uVar32;
  long *plVar33;
  code *local_2a8;
  uint *local_2a0;
  undefined1 *local_298;
  int local_28c;
  ulong local_288;
  ulong local_280;
  void *local_278;
  ulong local_270;
  ulong local_268;
  char *local_260;
  ulong local_258;
  ulong local_250;
  char *local_248;
  ulong local_240;
  ulong local_238;
  byte *local_230;
  ulong local_228;
  ulong local_220;
  byte *local_218;
  byte local_210 [4];
  byte local_20c [4];
  pattern local_208 [3];
  char local_205;
  uint local_200 [100];
  long local_70 [2];
  
  lVar6 = tpidr_el0;
  local_70[0] = *(long *)(lVar6 + 0x28);
  local_228 = 0;
  local_220 = 0;
  local_218 = (byte *)0x0;
  local_240 = 0;
  local_238 = 0;
  local_230 = (byte *)0x0;
  local_258 = 0;
  local_250 = 0;
  local_248 = (char *)0x0;
  local_270 = 0;
  local_268 = 0;
  local_260 = (char *)0x0;
  local_288 = 0;
  local_280 = 0;
  local_278 = (void *)0x0;
                    /* try { // try from 0135d194 to 0135d1cb has its CatchHandler @ 0135e268 */
  __money_get<char>::__gather_info
            (param_3,param_4,local_208,(char *)local_20c,(char *)local_210,
             (basic_string *)&local_228,(basic_string *)&local_240,(basic_string *)&local_258,
             (basic_string *)&local_270,&local_28c);
  puVar26 = (uint *)local_70;
  local_298 = param_11;
  local_2a0 = local_200;
  pbVar18 = (byte *)((ulong)&local_240 | 1);
  uVar32 = 0;
  puVar30 = (ulong *)0x0;
  pcVar23 = (char *)((ulong)&local_270 | 1);
  puVar29 = local_200;
  *param_10 = *param_9;
  local_2a8 = __do_nothing;
LAB_0135d264:
  plVar33 = (long *)*param_1;
  if ((plVar33 == (long *)0x0) || (plVar33[3] != plVar33[4])) {
joined_r0x0135d278:
    if (param_2 == (long *)0x0) goto LAB_0135d2d8;
LAB_0135d27c:
                    /* try { // try from 0135d290 to 0135d2b7 has its CatchHandler @ 0135e294 */
    if ((param_2[3] == param_2[4]) &&
       (iVar12 = (**(code **)(*param_2 + 0x48))(param_2), iVar12 == -1)) goto LAB_0135d2d8;
    if (plVar33 != (long *)0x0) goto LAB_0135df14;
  }
  else {
    iVar12 = (**(code **)(*plVar33 + 0x48))(plVar33);
    if (iVar12 == -1) {
      plVar33 = (long *)0x0;
      *param_1 = 0;
      goto joined_r0x0135d278;
    }
    plVar33 = (long *)*param_1;
    if (param_2 != (long *)0x0) goto LAB_0135d27c;
LAB_0135d2d8:
    param_2 = (long *)0x0;
    if (plVar33 == (long *)0x0) goto LAB_0135df14;
  }
  switch(local_208[uVar32]) {
  case (pattern)0x0:
    if (uVar32 != 3) goto LAB_0135d784;
    goto LAB_0135df14;
  case (pattern)0x1:
    if (uVar32 != 3) {
      plVar33 = (long *)*param_1;
      if ((byte *)plVar33[3] == (byte *)plVar33[4]) {
                    /* try { // try from 0135d71c to 0135d71f has its CatchHandler @ 0135e294 */
        uVar14 = (**(code **)(*plVar33 + 0x48))();
      }
      else {
        uVar14 = (uint)*(byte *)plVar33[3];
      }
      if (((uVar14 >> 7 & 1) == 0) &&
         ((*(ulong *)(*(long *)(param_8 + 0x10) + (ulong)(uVar14 & 0xff) * 8) & 1) != 0)) {
        plVar33 = (long *)*param_1;
        pcVar3 = (char *)plVar33[3];
        if (pcVar3 == (char *)plVar33[4]) {
                    /* try { // try from 0135d75c to 0135d76b has its CatchHandler @ 0135e288 */
          cVar10 = (**(code **)(*plVar33 + 0x50))();
        }
        else {
          plVar33[3] = (long)(pcVar3 + 1);
          cVar10 = *pcVar3;
        }
        basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::push_back
                  ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *
                   )&local_288,cVar10);
LAB_0135d784:
        do {
          plVar33 = (long *)*param_1;
          if ((plVar33 == (long *)0x0) || (plVar33[3] != plVar33[4])) {
joined_r0x0135d798:
            if (param_2 == (long *)0x0) goto LAB_0135d7f8;
LAB_0135d79c:
                    /* try { // try from 0135d7b0 to 0135d823 has its CatchHandler @ 0135e2ac */
            if ((param_2[3] == param_2[4]) &&
               (iVar12 = (**(code **)(*param_2 + 0x48))(param_2), iVar12 == -1)) goto LAB_0135d7f8;
            if (plVar33 != (long *)0x0) goto switchD_0135d304_default;
          }
          else {
            iVar12 = (**(code **)(*plVar33 + 0x48))(plVar33);
            if (iVar12 == -1) {
              plVar33 = (long *)0x0;
              *param_1 = 0;
              goto joined_r0x0135d798;
            }
            plVar33 = (long *)*param_1;
            if (param_2 != (long *)0x0) goto LAB_0135d79c;
LAB_0135d7f8:
            param_2 = (long *)0x0;
            if (plVar33 == (long *)0x0) goto switchD_0135d304_default;
          }
          plVar33 = (long *)*param_1;
          if ((byte *)plVar33[3] == (byte *)plVar33[4]) {
            uVar14 = (**(code **)(*plVar33 + 0x48))();
          }
          else {
            uVar14 = (uint)*(byte *)plVar33[3];
          }
          if (((uVar14 >> 7 & 1) != 0) ||
             ((*(ulong *)(*(long *)(param_8 + 0x10) + (ulong)(uVar14 & 0xff) * 8) & 1) == 0))
          goto switchD_0135d304_default;
          plVar33 = (long *)*param_1;
          pcVar3 = (char *)plVar33[3];
          if (pcVar3 == (char *)plVar33[4]) {
                    /* try { // try from 0135d850 to 0135d857 has its CatchHandler @ 0135e2b0 */
            cVar10 = (**(code **)(*plVar33 + 0x50))();
          }
          else {
            plVar33[3] = (long)(pcVar3 + 1);
            cVar10 = *pcVar3;
          }
                    /* try { // try from 0135d77c to 0135d783 has its CatchHandler @ 0135e2b0 */
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::push_back
                    ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      *)&local_288,cVar10);
        } while( true );
      }
      goto LAB_0135e170;
    }
    goto LAB_0135df14;
  case (pattern)0x2:
    pbVar31 = pbVar18;
    if ((puVar30 == (ulong *)0x0) && (1 < uVar32)) {
      if ((param_5 >> 9 & 1 | (uint)(uVar32 == 2 && local_205 != '\0')) == 1) {
        bVar8 = (local_240 & 1) == 0;
        if (!bVar8) {
          pbVar31 = local_230;
        }
        goto LAB_0135d6b8;
      }
      puVar30 = (ulong *)0x0;
      break;
    }
    bVar8 = (local_240 & 1) == 0;
    if (!bVar8) {
      pbVar31 = local_230;
    }
    if (uVar32 != 0) {
LAB_0135d6b8:
      if ((byte)local_208[(int)uVar32 - 1] < 2) {
        uVar17 = (local_240 & 0xff) >> 1;
        if (!bVar8) {
          uVar17 = local_238;
        }
        pbVar20 = pbVar31;
        if (uVar17 != 0) {
          pbVar1 = pbVar31 + uVar17;
          do {
            if (((char)*pbVar20 < '\0') ||
               ((*(ulong *)(*(long *)(param_8 + 0x10) + (ulong)*pbVar20 * 8) & 1) == 0))
            goto LAB_0135d88c;
            pbVar20 = pbVar20 + 1;
            uVar17 = uVar17 - 1;
          } while (uVar17 != 0);
          pbVar20 = pbVar1;
        }
LAB_0135d88c:
        uVar19 = (long)pbVar20 - (long)pbVar31;
        uVar17 = local_288 >> 1 & 0x7f;
        if ((local_288 & 1) != 0) {
          uVar17 = local_280;
        }
        if (uVar19 <= uVar17) {
          pvVar15 = (void *)((ulong)&local_288 | 1);
          if ((local_288 & 1) != 0) {
            pvVar15 = local_278;
          }
          if (uVar19 != 0) {
            uVar27 = 0;
            do {
              if (*(byte *)((long)pvVar15 + uVar27 + (uVar17 - uVar19)) != pbVar31[uVar27])
              goto LAB_0135d8ec;
              uVar27 = uVar27 + 1;
            } while (uVar19 != uVar27);
          }
          pbVar31 = pbVar20;
        }
      }
    }
LAB_0135d8ec:
    pbVar20 = pbVar18;
    uVar17 = (local_240 & 0xff) >> 1;
    if ((local_240 & 1) != 0) {
      pbVar20 = local_230;
      uVar17 = local_238;
    }
    while (pbVar31 != pbVar20 + uVar17) {
      plVar33 = (long *)*param_1;
      if ((plVar33 == (long *)0x0) || (plVar33[3] != plVar33[4])) {
joined_r0x0135d950:
        if (param_2 == (long *)0x0) goto LAB_0135d9b0;
LAB_0135d954:
                    /* try { // try from 0135d968 to 0135d9db has its CatchHandler @ 0135e298 */
        if ((param_2[3] == param_2[4]) &&
           (iVar12 = (**(code **)(*param_2 + 0x48))(param_2), iVar12 == -1)) goto LAB_0135d9b0;
        if (plVar33 != (long *)0x0) break;
      }
      else {
        iVar12 = (**(code **)(*plVar33 + 0x48))(plVar33);
        if (iVar12 == -1) {
          plVar33 = (long *)0x0;
          *param_1 = 0;
          goto joined_r0x0135d950;
        }
        plVar33 = (long *)*param_1;
        if (param_2 != (long *)0x0) goto LAB_0135d954;
LAB_0135d9b0:
        param_2 = (long *)0x0;
        if (plVar33 == (long *)0x0) break;
      }
      plVar33 = (long *)*param_1;
      if ((byte *)plVar33[3] == (byte *)plVar33[4]) {
        bVar11 = (**(code **)(*plVar33 + 0x48))();
      }
      else {
        bVar11 = *(byte *)plVar33[3];
      }
      if (*pbVar31 != bVar11) break;
      plVar33 = (long *)*param_1;
      if (plVar33[3] == plVar33[4]) {
                    /* try { // try from 0135da00 to 0135da03 has its CatchHandler @ 0135e290 */
        (**(code **)(*plVar33 + 0x50))();
      }
      else {
        plVar33[3] = plVar33[3] + 1;
      }
      pbVar31 = pbVar31 + 1;
      uVar17 = local_240 >> 1 & 0x7f;
      pbVar20 = pbVar18;
      if ((local_240 & 1) != 0) {
        uVar17 = local_238;
        pbVar20 = local_230;
      }
    }
    if ((param_5 >> 9 & 1) != 0) {
      uVar17 = local_240 >> 1 & 0x7f;
      pbVar20 = pbVar18;
      if ((local_240 & 1) != 0) {
        uVar17 = local_238;
        pbVar20 = local_230;
      }
      if (pbVar31 != pbVar20 + uVar17) goto LAB_0135e170;
    }
    break;
  case (pattern)0x3:
    uVar19 = local_258 & 0xff;
    bVar11 = (byte)local_258._0_1_ & 1;
    uVar17 = (ulong)((byte)local_258._0_1_ >> 1);
    if ((local_258 & 1) != 0) {
      uVar17 = local_250;
    }
    uVar27 = (ulong)((byte)local_270._0_1_ >> 1);
    if ((local_270 & 1) != 0) {
      uVar27 = local_268;
    }
    if (uVar17 + uVar27 != 0) {
      if (uVar17 == 0) {
        plVar33 = (long *)*param_1;
        if ((char *)plVar33[3] == (char *)plVar33[4]) {
          cVar10 = (**(code **)(*plVar33 + 0x48))();
        }
        else {
          cVar10 = *(char *)plVar33[3];
        }
        pcVar3 = pcVar23;
        if (((byte)local_270._0_1_ & 1) != 0) {
          pcVar3 = local_260;
        }
        if (*pcVar3 == cVar10) {
          plVar33 = (long *)*param_1;
          if (plVar33[3] == plVar33[4]) {
            (**(code **)(*plVar33 + 0x50))();
            bVar5 = local_270._0_1_;
          }
          else {
            plVar33[3] = plVar33[3] + 1;
            bVar5 = local_270._0_1_;
          }
          uVar17 = (ulong)((byte)bVar5 >> 1);
          if (((byte)bVar5 & 1) != 0) {
            uVar17 = local_268;
          }
LAB_0135dec8:
          puVar2 = &local_270;
          if (uVar17 < 2) {
            puVar2 = puVar30;
          }
          puVar30 = puVar2;
LAB_0135ded0:
          *param_7 = 1;
        }
      }
      else {
        plVar33 = (long *)*param_1;
        pcVar3 = (char *)plVar33[3];
        if (uVar27 == 0) {
          if (pcVar3 == (char *)plVar33[4]) {
                    /* try { // try from 0135ddd8 to 0135deeb has its CatchHandler @ 0135e294 */
            cVar10 = (**(code **)(*plVar33 + 0x48))();
            uVar19 = local_258 & 0xff;
            bVar11 = (byte)local_258._0_1_ & 1;
          }
          else {
            cVar10 = *pcVar3;
          }
          pcVar3 = (char *)((ulong)&local_258 | 1);
          if (bVar11 != 0) {
            pcVar3 = local_248;
          }
          if (*pcVar3 != cVar10) goto LAB_0135ded0;
          plVar33 = (long *)*param_1;
          if (plVar33[3] == plVar33[4]) {
            (**(code **)(*plVar33 + 0x50))();
            goto LAB_0135deec;
          }
          plVar33[3] = plVar33[3] + 1;
        }
        else {
          if (pcVar3 == (char *)plVar33[4]) {
                    /* try { // try from 0135da58 to 0135dab7 has its CatchHandler @ 0135e294 */
            cVar10 = (**(code **)(*plVar33 + 0x48))();
            uVar19 = local_258 & 0xff;
            bVar11 = (byte)local_258._0_1_ & 1;
          }
          else {
            cVar10 = *pcVar3;
          }
          pcVar3 = (char *)((ulong)&local_258 | 1);
          if (bVar11 != 0) {
            pcVar3 = local_248;
          }
          plVar33 = (long *)*param_1;
          pcVar4 = (char *)plVar33[3];
          if (*pcVar3 != cVar10) {
            if (pcVar4 == (char *)plVar33[4]) {
              cVar10 = (**(code **)(*plVar33 + 0x48))(plVar33);
            }
            else {
              cVar10 = *pcVar4;
            }
            pcVar3 = pcVar23;
            if ((local_270 & 1) != 0) {
              pcVar3 = local_260;
            }
            if (*pcVar3 == cVar10) {
              plVar33 = (long *)*param_1;
              if (plVar33[3] == plVar33[4]) {
                (**(code **)(*plVar33 + 0x50))();
              }
              else {
                plVar33[3] = plVar33[3] + 1;
              }
              uVar17 = (ulong)((byte)local_270._0_1_ >> 1);
              if (((byte)local_270._0_1_ & 1) != 0) {
                uVar17 = local_268;
              }
              goto LAB_0135dec8;
            }
            goto LAB_0135e170;
          }
          if (pcVar4 == (char *)plVar33[4]) {
            (**(code **)(*plVar33 + 0x50))(plVar33);
LAB_0135deec:
            uVar19 = local_258 & 0xff;
            bVar11 = (byte)local_258._0_1_ & 1;
          }
          else {
            plVar33[3] = (long)(pcVar4 + 1);
          }
        }
        uVar17 = uVar19 >> 1;
        if (bVar11 != 0) {
          uVar17 = local_250;
        }
        puVar2 = &local_258;
        if (uVar17 < 2) {
          puVar2 = puVar30;
        }
        puVar30 = puVar2;
      }
    }
    break;
  case (pattern)0x4:
    uVar14 = 0;
    puVar24 = puVar29;
LAB_0135d330:
    plVar33 = (long *)*param_1;
    if ((plVar33 == (long *)0x0) || (plVar33[3] != plVar33[4])) {
joined_r0x0135d344:
      if (param_2 == (long *)0x0) goto LAB_0135d3a4;
LAB_0135d348:
                    /* try { // try from 0135d35c to 0135d383 has its CatchHandler @ 0135e2a8 */
      if ((param_2[3] == param_2[4]) &&
         (iVar12 = (**(code **)(*param_2 + 0x48))(param_2), iVar12 == -1)) goto LAB_0135d3a4;
      if (plVar33 != (long *)0x0) goto LAB_0135d63c;
    }
    else {
      iVar12 = (**(code **)(*plVar33 + 0x48))(plVar33);
      if (iVar12 == -1) {
        plVar33 = (long *)0x0;
        *param_1 = 0;
        goto joined_r0x0135d344;
      }
      plVar33 = (long *)*param_1;
      if (param_2 != (long *)0x0) goto LAB_0135d348;
LAB_0135d3a4:
      param_2 = (long *)0x0;
      if (plVar33 == (long *)0x0) goto LAB_0135d63c;
    }
    plVar33 = (long *)*param_1;
    if ((byte *)plVar33[3] != (byte *)plVar33[4]) {
      bVar11 = *(byte *)plVar33[3];
      uVar13 = (uint)bVar11;
      uVar7 = (uint)bVar11;
      if (-1 < (char)bVar11) goto LAB_0135d3dc;
LAB_0135d3ec:
      uVar17 = local_228 >> 1 & 0x7f;
      if ((local_228 & 1) != 0) {
        uVar17 = local_220;
      }
      if (((uVar17 != 0) && (uVar14 != 0)) && ((uint)local_210[0] == (uVar13 & 0xff))) {
        if (puVar24 != puVar26) {
LAB_0135d4e8:
          *puVar24 = uVar14;
          uVar14 = 0;
          puVar24 = puVar24 + 1;
          goto LAB_0135d550;
        }
        uVar19 = (long)puVar26 - (long)local_2a0;
        uVar17 = 4;
        if (uVar19 != 0) {
          uVar17 = uVar19 * 2;
        }
        if (0x7ffffffffffffffe < uVar19) {
          uVar17 = 0xffffffffffffffff;
        }
        if (local_2a8 == __do_nothing) {
          local_2a0 = malloc(uVar17);
        }
        else {
          local_2a0 = realloc(local_2a0,uVar17);
        }
        if (local_2a0 != (uint *)0x0) {
          puVar24 = (uint *)((long)local_2a0 + uVar19);
          puVar26 = (uint *)((long)local_2a0 + (uVar17 & 0xfffffffffffffffc));
          local_2a8 = free;
          goto LAB_0135d4e8;
        }
                    /* try { // try from 0135e24c to 0135e253 has its CatchHandler @ 0135e2a0 */
        __throw_bad_alloc();
LAB_0135e250:
        __throw_bad_alloc();
LAB_0135e254:
                    /* try { // try from 0135e254 to 0135e25b has its CatchHandler @ 0135e284 */
        __throw_bad_alloc();
        goto LAB_0135e258;
      }
      goto LAB_0135d63c;
    }
                    /* try { // try from 0135d3d0 to 0135d3d3 has its CatchHandler @ 0135e2a4 */
    uVar13 = (**(code **)(*plVar33 + 0x48))();
    uVar7 = uVar13;
    if ((uVar13 >> 7 & 1) != 0) goto LAB_0135d3ec;
LAB_0135d3dc:
    uVar13 = uVar7;
    if (((uint)*(undefined8 *)(*(long *)(param_8 + 0x10) + (ulong)(uVar13 & 0xff) * 8) >> 6 & 1) ==
        0) goto LAB_0135d3ec;
    puVar16 = (undefined1 *)*param_10;
    if (puVar16 == local_298) {
      uVar17 = (long)local_298 - *param_9;
      sVar21 = uVar17 * 2;
      if (uVar17 == 0) {
        sVar21 = 1;
      }
      if (0x7ffffffffffffffe < uVar17) {
        sVar21 = 0xffffffffffffffff;
      }
      if ((code *)param_9[1] == __do_nothing) {
        pvVar15 = malloc(sVar21);
      }
      else {
        pvVar15 = realloc((void *)*param_9,sVar21);
      }
      if (pvVar15 != (void *)0x0) {
        puVar16 = (undefined1 *)((long)pvVar15 + uVar17);
        *param_9 = (long)pvVar15;
        param_9[1] = (long)free;
        *param_10 = (long)puVar16;
        local_298 = (undefined1 *)(*param_9 + sVar21);
        goto LAB_0135d540;
      }
      goto LAB_0135e250;
    }
LAB_0135d540:
    uVar14 = uVar14 + 1;
    *param_10 = (long)(puVar16 + 1);
    *puVar16 = (char)uVar13;
LAB_0135d550:
    plVar33 = (long *)*param_1;
    if (plVar33[3] == plVar33[4]) {
                    /* try { // try from 0135d568 to 0135d56b has its CatchHandler @ 0135e2a8 */
      (**(code **)(*plVar33 + 0x50))();
    }
    else {
      plVar33[3] = plVar33[3] + 1;
    }
    goto LAB_0135d330;
  }
switchD_0135d304_default:
  uVar32 = uVar32 + 1;
  if (uVar32 == 4) goto LAB_0135df14;
  goto LAB_0135d264;
LAB_0135d63c:
  puVar29 = puVar24;
  if ((local_2a0 != puVar24) && (uVar14 != 0)) {
    if (puVar24 == puVar26) {
      uVar19 = (long)puVar26 - (long)local_2a0;
      uVar17 = 4;
      if (uVar19 != 0) {
        uVar17 = uVar19 * 2;
      }
      if (0x7ffffffffffffffe < uVar19) {
        uVar17 = 0xffffffffffffffff;
      }
      if (local_2a8 == __do_nothing) {
        local_2a0 = malloc(uVar17);
      }
      else {
        local_2a0 = realloc(local_2a0,uVar17);
      }
      if (local_2a0 == (uint *)0x0) {
LAB_0135e258:
        __throw_bad_alloc();
        goto LAB_0135e25c;
      }
      puVar24 = (uint *)((long)local_2a0 + uVar19);
      puVar26 = (uint *)((long)local_2a0 + (uVar17 & 0xfffffffffffffffc));
      local_2a8 = free;
    }
    puVar29 = puVar24 + 1;
    *puVar24 = uVar14;
  }
  if (0 < local_28c) {
    plVar33 = (long *)*param_1;
    if ((plVar33 != (long *)0x0) && (plVar33[3] == plVar33[4])) {
      iVar12 = (**(code **)(*plVar33 + 0x48))(plVar33);
      if (iVar12 == -1) {
        plVar33 = (long *)0x0;
        *param_1 = 0;
      }
      else {
        plVar33 = (long *)*param_1;
      }
    }
                    /* try { // try from 0135db60 to 0135dc07 has its CatchHandler @ 0135e264 */
    if ((param_2 == (long *)0x0) ||
       ((param_2[3] == param_2[4] &&
        (iVar12 = (**(code **)(*param_2 + 0x48))(param_2), iVar12 == -1)))) {
      if (plVar33 == (long *)0x0) goto LAB_0135e170;
      param_2 = (long *)0x0;
    }
    else if (plVar33 != (long *)0x0) goto LAB_0135e170;
    plVar33 = (long *)*param_1;
    if ((byte *)plVar33[3] == (byte *)plVar33[4]) {
      bVar11 = (**(code **)(*plVar33 + 0x48))();
    }
    else {
      bVar11 = *(byte *)plVar33[3];
    }
    if (local_20c[0] == bVar11) {
      plVar33 = (long *)*param_1;
      if (plVar33[3] == plVar33[4]) {
        (**(code **)(*plVar33 + 0x50))();
      }
      else {
        plVar33[3] = plVar33[3] + 1;
      }
joined_r0x0135dc10:
      if (0 < local_28c) {
        do {
          plVar33 = (long *)*param_1;
          if ((plVar33 == (long *)0x0) || (plVar33[3] != plVar33[4])) {
joined_r0x0135dc3c:
            if (param_2 == (long *)0x0) goto LAB_0135dc9c;
LAB_0135dc40:
                    /* try { // try from 0135dc54 to 0135ddbf has its CatchHandler @ 0135e29c */
            if ((param_2[3] == param_2[4]) &&
               (iVar12 = (**(code **)(*param_2 + 0x48))(param_2), iVar12 == -1)) goto LAB_0135dc9c;
            if (plVar33 != (long *)0x0) goto LAB_0135e170;
          }
          else {
            iVar12 = (**(code **)(*plVar33 + 0x48))(plVar33);
            if (iVar12 == -1) {
              plVar33 = (long *)0x0;
              *param_1 = 0;
              goto joined_r0x0135dc3c;
            }
            plVar33 = (long *)*param_1;
            if (param_2 != (long *)0x0) goto LAB_0135dc40;
LAB_0135dc9c:
            if (plVar33 == (long *)0x0) goto LAB_0135e170;
            param_2 = (long *)0x0;
          }
          plVar33 = (long *)*param_1;
          if ((byte *)plVar33[3] == (byte *)plVar33[4]) {
            uVar14 = (**(code **)(*plVar33 + 0x48))();
          }
          else {
            uVar14 = (uint)*(byte *)plVar33[3];
          }
          if (((uVar14 >> 7 & 1) != 0) ||
             (((uint)*(undefined8 *)(*(long *)(param_8 + 0x10) + (ulong)(uVar14 & 0xff) * 8) >> 6 &
              1) == 0)) goto LAB_0135e170;
          puVar16 = (undefined1 *)*param_10;
          if (puVar16 == local_298) {
            uVar17 = (long)local_298 - *param_9;
            sVar21 = uVar17 * 2;
            if (uVar17 == 0) {
              sVar21 = 1;
            }
            if (0x7ffffffffffffffe < uVar17) {
              sVar21 = 0xffffffffffffffff;
            }
            if ((code *)param_9[1] == __do_nothing) {
              pvVar15 = malloc(sVar21);
            }
            else {
              pvVar15 = realloc((void *)*param_9,sVar21);
            }
            if (pvVar15 == (void *)0x0) goto LAB_0135e254;
            puVar16 = (undefined1 *)((long)pvVar15 + uVar17);
            *param_9 = (long)pvVar15;
            param_9[1] = (long)free;
            *param_10 = (long)puVar16;
            local_298 = (undefined1 *)(*param_9 + sVar21);
          }
          plVar33 = (long *)*param_1;
          if ((undefined1 *)plVar33[3] == (undefined1 *)plVar33[4]) {
            uVar9 = (**(code **)(*plVar33 + 0x48))();
            puVar16 = (undefined1 *)*param_10;
          }
          else {
            uVar9 = *(undefined1 *)plVar33[3];
          }
          *param_10 = (long)(puVar16 + 1);
          *puVar16 = uVar9;
          plVar33 = (long *)*param_1;
          local_28c = local_28c + -1;
          if (plVar33[3] != plVar33[4]) goto LAB_0135dc18;
          (**(code **)(*plVar33 + 0x50))();
          if (local_28c < 1) break;
        } while( true );
      }
      goto LAB_0135d244;
    }
    goto LAB_0135e170;
  }
LAB_0135d244:
  if (*param_10 == *param_9) goto LAB_0135e170;
  goto switchD_0135d304_default;
LAB_0135dc18:
  plVar33[3] = plVar33[3] + 1;
  goto joined_r0x0135dc10;
LAB_0135df14:
  if (puVar30 != (ulong *)0x0) {
    uVar32 = (ulong)(byte)((byte)*puVar30 >> 1);
    if (((byte)*puVar30 & 1) != 0) {
      uVar32 = puVar30[1];
    }
    if (1 < uVar32) {
      uVar32 = 1;
      do {
        plVar33 = (long *)*param_1;
        if ((plVar33 == (long *)0x0) || (plVar33[3] != plVar33[4])) {
joined_r0x0135df80:
          if (param_2 == (long *)0x0) goto LAB_0135dfe0;
LAB_0135df84:
                    /* try { // try from 0135df98 to 0135e043 has its CatchHandler @ 0135e28c */
          if ((param_2[3] == param_2[4]) &&
             (iVar12 = (**(code **)(*param_2 + 0x48))(param_2), iVar12 == -1)) goto LAB_0135dfe0;
          if (plVar33 != (long *)0x0) goto LAB_0135e170;
        }
        else {
          iVar12 = (**(code **)(*plVar33 + 0x48))(plVar33);
          if (iVar12 == -1) {
            plVar33 = (long *)0x0;
            *param_1 = 0;
            goto joined_r0x0135df80;
          }
          plVar33 = (long *)*param_1;
          if (param_2 != (long *)0x0) goto LAB_0135df84;
LAB_0135dfe0:
          if (plVar33 == (long *)0x0) goto LAB_0135e170;
          param_2 = (long *)0x0;
        }
        plVar33 = (long *)*param_1;
        if ((byte *)plVar33[3] == (byte *)plVar33[4]) {
          bVar11 = (**(code **)(*plVar33 + 0x48))();
        }
        else {
          bVar11 = *(byte *)plVar33[3];
        }
        pbVar18 = (byte *)((long)puVar30 + 1);
        if ((*puVar30 & 1) != 0) {
          pbVar18 = (byte *)puVar30[2];
        }
        if (pbVar18[uVar32] != bVar11) goto LAB_0135e170;
        plVar33 = (long *)*param_1;
        if (plVar33[3] == plVar33[4]) {
          (**(code **)(*plVar33 + 0x50))();
        }
        else {
          plVar33[3] = plVar33[3] + 1;
        }
        uVar32 = uVar32 + 1 & 0xffffffff;
        uVar17 = (ulong)(byte)((byte)*puVar30 >> 1);
        if (((byte)*puVar30 & 1) != 0) {
          uVar17 = puVar30[1];
        }
      } while (uVar32 < uVar17);
    }
  }
  if (local_2a0 == puVar29) {
    uVar28 = 1;
  }
  else {
    uVar32 = (ulong)((byte)local_228._0_1_ >> 1);
    if ((local_228 & 1) != 0) {
      uVar32 = local_220;
    }
    if ((4 < (long)puVar29 - (long)local_2a0) && (uVar32 != 0)) {
      puVar29 = puVar29 + -1;
      if (local_2a0 < puVar29) {
        puVar24 = puVar29;
        puVar26 = local_2a0;
        do {
          puVar22 = puVar26 + 1;
          uVar14 = *puVar26;
          *puVar26 = *puVar24;
          puVar25 = puVar24 + -1;
          *puVar24 = uVar14;
          puVar24 = puVar25;
          puVar26 = puVar22;
        } while (puVar22 < puVar25);
        uVar32 = (ulong)((byte)local_228._0_1_ >> 1);
        pbVar31 = (byte *)((ulong)&local_228 | 1);
        if ((local_228 & 1) != 0) {
          uVar32 = local_220;
          pbVar31 = local_218;
        }
        pbVar18 = pbVar31;
        if (local_2a0 < puVar29) {
          puVar26 = local_2a0;
          do {
            bVar11 = *pbVar18;
            if (((bVar11 != 0) && (bVar11 != 0xff)) && (*puVar26 != (uint)bVar11))
            goto LAB_0135e170;
            puVar26 = puVar26 + 1;
            if (1 < (long)(pbVar31 + (uVar32 - (long)pbVar18))) {
              pbVar18 = pbVar18 + 1;
            }
          } while (puVar26 < puVar29);
        }
      }
      else {
        pbVar18 = (byte *)((ulong)&local_228 | 1);
        if ((local_228 & 1) != 0) {
          pbVar18 = local_218;
        }
      }
      bVar11 = *pbVar18;
      if ((bVar11 != 0) && (bVar11 != 0xff)) {
        if (*puVar29 - 1 < (uint)bVar11) {
          uVar28 = 1;
          puVar29 = local_2a0;
        }
        else {
LAB_0135e170:
          uVar28 = 0;
          *param_6 = *param_6 | 4;
          puVar29 = local_2a0;
        }
        goto LAB_0135e188;
      }
    }
    uVar28 = 1;
    puVar29 = local_2a0;
  }
LAB_0135e188:
  if ((local_288 & 1) != 0) {
    operator_delete(local_278);
  }
  if ((local_270 & 1) != 0) {
    operator_delete(local_260);
  }
  if ((local_258 & 1) != 0) {
    operator_delete(local_248);
  }
  if ((local_240 & 1) != 0) {
    operator_delete(local_230);
  }
  if ((local_228 & 1) != 0) {
    operator_delete(local_218);
  }
  if (puVar29 != (uint *)0x0) {
                    /* try { // try from 0135e204 to 0135e20f has its CatchHandler @ 0135e260 */
    (*local_2a8)(puVar29);
  }
  if (*(long *)(lVar6 + 0x28) == local_70[0]) {
    return uVar28;
  }
LAB_0135e25c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

