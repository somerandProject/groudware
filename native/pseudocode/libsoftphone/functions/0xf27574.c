// rea decompile_all
// name: FUN_00f27574
// address: 0xf27574
// body: available
// range: 0xf27574-0xf2828b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf28218 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xf28250 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xf28288 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_00f27574(undefined8 *param_1,long param_2)

{
  bool bVar1;
  long lVar2;
  ulong *puVar3;
  byte bVar4;
  char cVar5;
  ulong *puVar6;
  byte *pbVar7;
  ulong *puVar8;
  int iVar9;
  uint uVar10;
  undefined4 uVar11;
  int iVar12;
  long *plVar13;
  void *pvVar14;
  undefined8 uVar15;
  int iVar16;
  uint uVar17;
  long lVar18;
  byte *pbVar19;
  int iVar20;
  uint uVar21;
  uint uVar22;
  ulong *puVar23;
  ulong *puVar24;
  ulong uVar25;
  void *pvVar26;
  byte *pbVar27;
  undefined8 *puVar28;
  ulong uVar29;
  long lVar30;
  undefined8 uVar31;
  long *plVar32;
  long *plVar33;
  long lVar34;
  wchar_t *__s2;
  ulong *__s;
  ulong uVar35;
  ulong uVar36;
  ulong uVar37;
  byte local_180 [8];
  ulong local_178;
  void *local_170;
  byte local_168 [8];
  ulong local_160;
  void *local_158;
  byte local_150 [8];
  ulong local_148;
  void *local_140;
  byte local_138 [8];
  ulong local_130;
  void *local_128;
  byte local_120 [8];
  ulong local_118;
  void *local_110;
  byte local_108 [8];
  ulong local_100;
  void *local_f8;
  byte local_f0 [8];
  ulong local_e8;
  void *local_e0;
  ulong local_d8;
  ulong uStack_d0;
  void *local_c8;
  ulong *local_c0;
  ulong *local_b8;
  ulong *puStack_b0;
  byte local_a8 [16];
  void *local_98;
  undefined **local_90;
  ulong *local_88;
  void *local_80;
  
  FUN_00f1d8cc(local_a8,param_1 + 9);
                    /* try { // try from 00f275ac to 00f275b7 has its CatchHandler @ 00f284e0 */
  plVar13 = operator_new(0x88);
  pvVar26 = local_98;
  bVar4 = local_a8[0];
  uVar15 = param_1[1];
  uVar31 = param_1[4];
                    /* try { // try from 00f275c8 to 00f275ef has its CatchHandler @ 00f284f0 */
  uVar11 = FUN_00f3b238(*param_1);
  pvVar14 = (void *)((ulong)local_a8 | 1);
  if ((bVar4 & 1) != 0) {
    pvVar14 = pvVar26;
  }
  FUN_00f5c178(plVar13,uVar15,pvVar14,uVar31,uVar11);
  plVar32 = (long *)param_1[1];
                    /* try { // try from 00f275f4 to 00f2760b has its CatchHandler @ 00f284dc */
  FUN_00f2511c(&local_90,local_a8,&DAT_0028c325);
  pvVar14 = (void *)((ulong)&local_90 | 1);
  if (((ulong)local_90 & 1) != 0) {
    pvVar14 = local_80;
  }
                    /* try { // try from 00f27628 to 00f2762f has its CatchHandler @ 00f284c8 */
  plVar32 = (long *)(**(code **)(*plVar32 + 0x58))(plVar32,pvVar14);
  if (((ulong)local_90 & 1) != 0) {
    operator_delete(local_80);
  }
  plVar33 = (long *)param_1[1];
                    /* try { // try from 00f27648 to 00f2765f has its CatchHandler @ 00f284c4 */
  FUN_00f2511c(&local_90,local_a8,&DAT_00279da1);
  pvVar14 = (void *)((ulong)&local_90 | 1);
  if (((ulong)local_90 & 1) != 0) {
    pvVar14 = local_80;
  }
                    /* try { // try from 00f2767c to 00f27683 has its CatchHandler @ 00f284c0 */
  plVar33 = (long *)(**(code **)(*plVar33 + 0x58))(plVar33,pvVar14);
  if (((ulong)local_90 & 1) != 0) {
    operator_delete(local_80);
  }
  local_b8 = (ulong *)0x0;
  puStack_b0 = (ulong *)0x0;
  local_c0 = (ulong *)0x0;
  if (param_1[0x35] != 0) {
    uVar25 = 0;
    if (param_1[0x35] != 0) {
      do {
        lVar34 = *(long *)(param_1[0x34] + uVar25 * 8);
                    /* try { // try from 00f276d8 to 00f276df has its CatchHandler @ 00f28504 */
        FUN_00f34f20(lVar34);
        uVar17 = *(uint *)(lVar34 + 0x15c);
        if (0 < (int)uVar17) {
          uVar29 = 0;
          do {
            if (*(ulong *)(lVar34 + 0x170) <= uVar29) {
              uVar15 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f281f0 to 00f28203 has its CatchHandler @ 00f282ac */
              FUN_00f1a31c(uVar15,4,"vector subscript out of range",0);
                    /* try { // try from 00f28204 to 00f2821b has its CatchHandler @ 00f282a8 */
                    /* WARNING: Subroutine does not return */
              __cxa_throw(uVar15,&PTR_PTR_013deb18,FUN_00f1a418);
            }
            local_90 = *(undefined ***)(*(long *)(lVar34 + 0x168) + uVar29 * 8);
            if (0 < *(int *)(local_90 + 0x12)) {
              if (local_b8 == puStack_b0) {
                    /* try { // try from 00f27738 to 00f27743 has its CatchHandler @ 00f28508 */
                FUN_00f2c828(&local_c0,&local_90);
              }
              else {
                *local_b8 = (ulong)local_90;
                local_b8 = local_b8 + 1;
              }
            }
            uVar29 = uVar29 + 1;
          } while (uVar17 != uVar29);
        }
        uVar25 = uVar25 + 1;
        if ((ulong)param_1[0x35] <= uVar25) goto LAB_00f27758;
      } while (uVar25 < (ulong)param_1[0x35]);
    }
    uVar15 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f28260 to 00f28273 has its CatchHandler @ 00f28290 */
    FUN_00f1a31c(uVar15,4,"vector subscript out of range",0);
                    /* try { // try from 00f28274 to 00f2828b has its CatchHandler @ 00f2828c */
                    /* WARNING: Subroutine does not return */
    __cxa_throw(uVar15,&PTR_PTR_013deb18,FUN_00f1a418);
  }
LAB_00f27758:
  local_90 = (undefined **)&LAB_00f368fc;
                    /* try { // try from 00f27764 to 00f2776b has its CatchHandler @ 00f284bc */
  FUN_00f2c920(local_c0,local_b8,&local_90);
  puVar8 = local_b8;
  puVar3 = local_c0;
                    /* try { // try from 00f27774 to 00f2777b has its CatchHandler @ 00f284b8 */
  pvVar14 = operator_new(0x70);
                    /* try { // try from 00f27790 to 00f2779f has its CatchHandler @ 00f284ac */
  FUN_00f5ae4c(pvVar14,(int)plVar13[0x10],(int)plVar13[0xf],*(undefined4 *)(param_1 + 0x10),plVar32,
               plVar33);
  iVar20 = (int)((ulong)((long)puVar8 - (long)puVar3) >> 3);
  param_1[0x27] = pvVar14;
  if (0 < iVar20) {
    uVar17 = 0;
    do {
      lVar30 = (long)(int)uVar17;
      __s2 = *(wchar_t **)(*(long *)(local_c0[(int)uVar17] + 0x98) + 8);
      lVar2 = (ulong)uVar17 << 0x20;
      iVar9 = 0;
      lVar34 = lVar30;
      uVar21 = uVar17;
      uVar10 = uVar17;
      do {
        uVar22 = uVar10;
        iVar16 = iVar9;
        lVar18 = lVar2;
        uVar21 = uVar21 + 1;
        lVar34 = lVar34 + 1;
        if (((long)puVar8 - (long)puVar3) * 0x20000000 >> 0x20 <= lVar34) break;
                    /* try { // try from 00f2782c to 00f27833 has its CatchHandler @ 00f2850c */
        iVar12 = wcscmp(*(wchar_t **)(*(long *)(local_c0[lVar34] + 0x98) + 8),__s2);
        lVar2 = lVar18 + 0x100000000;
        iVar9 = iVar16 + -1;
        uVar10 = uVar22 + 1;
      } while (iVar12 == 0);
      pvVar14 = (void *)(long)(1 - iVar16);
      local_90 = &PTR_LAB_013eb2f8;
      local_88 = (ulong *)0x0;
      local_80 = pvVar14;
      if (iVar16 == 1) {
        __s = (ulong *)0x0;
      }
      else {
        __s = malloc((long)pvVar14 << 3);
        local_88 = __s;
        memset(__s,0,(long)pvVar14 << 3);
      }
      local_90 = &PTR_LAB_013eb2c8;
      if ((int)uVar17 <= (int)(uVar17 - iVar16)) {
        lVar18 = lVar18 >> 0x20;
        lVar34 = lVar30;
        if (lVar30 <= lVar18) {
          lVar34 = lVar18;
        }
        uVar25 = (lVar34 - lVar30) + 1;
        lVar34 = lVar30;
        if (3 < uVar25) {
          lVar2 = lVar30;
          if (lVar30 <= lVar18) {
            lVar2 = lVar18;
          }
          if ((local_c0 + lVar2 + 1 <= __s) || (__s + (lVar2 - lVar30) + 1 <= local_c0 + lVar30)) {
            lVar2 = lVar30;
            if (lVar30 <= (int)uVar22) {
              lVar2 = (long)(int)uVar22;
            }
            puVar23 = __s + 2;
            puVar24 = local_c0 + lVar30 + 2;
            lVar34 = (uVar25 & 0xfffffffffffffffc) + lVar30;
            uVar29 = (lVar2 - lVar30) + 1U & 0xfffffffffffffffc;
            do {
              puVar6 = puVar24 + -1;
              uVar35 = puVar24[-2];
              uVar37 = puVar24[1];
              uVar36 = *puVar24;
              uVar29 = uVar29 - 4;
              puVar24 = puVar24 + 4;
              puVar23[-1] = *puVar6;
              puVar23[-2] = uVar35;
              puVar23[1] = uVar37;
              *puVar23 = uVar36;
              puVar23 = puVar23 + 4;
            } while (uVar29 != 0);
            if (uVar25 == (uVar25 & 0xfffffffffffffffc)) goto LAB_00f27984;
          }
        }
        do {
          __s[lVar34 - lVar30] = local_c0[lVar34];
          bVar1 = lVar34 < lVar18;
          lVar34 = lVar34 + 1;
        } while (bVar1);
      }
LAB_00f27984:
                    /* try { // try from 00f27984 to 00f27993 has its CatchHandler @ 00f28500 */
      FUN_00f289f4(param_1,&local_90,plVar13,plVar32,plVar33);
      if (iVar16 != 1) {
        pvVar26 = (void *)0x0;
        do {
          if ((void *)((int)uVar21 - lVar30) == pvVar26) {
            uVar15 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f28228 to 00f2823b has its CatchHandler @ 00f28298 */
            FUN_00f1a31c(uVar15,4,"vector subscript out of range",0);
                    /* try { // try from 00f2823c to 00f28253 has its CatchHandler @ 00f28294 */
                    /* WARNING: Subroutine does not return */
            __cxa_throw(uVar15,&PTR_PTR_013deb18,FUN_00f1a418);
          }
                    /* try { // try from 00f279b4 to 00f279b7 has its CatchHandler @ 00f2851c */
          FUN_00f33074(__s[(long)pvVar26]);
          pvVar26 = (void *)((long)pvVar26 + 1);
        } while (pvVar26 < pvVar14);
      }
      uVar17 = (uVar17 - iVar16) + 1;
      local_90 = &PTR_LAB_013eb2c8;
      if (__s != (ulong *)0x0) {
        free(__s);
        local_88 = (ulong *)0x0;
      }
    } while ((int)uVar17 < iVar20);
  }
                    /* try { // try from 00f279f4 to 00f279fb has its CatchHandler @ 00f284fc */
  (**(code **)(*plVar32 + 0x20))(plVar32);
  (**(code **)(*plVar32 + 8))(plVar32);
                    /* try { // try from 00f27a1c to 00f27a23 has its CatchHandler @ 00f284fc */
  (**(code **)(*plVar33 + 0x20))(plVar33);
  (**(code **)(*plVar33 + 8))(plVar33);
                    /* try { // try from 00f27a34 to 00f27a3b has its CatchHandler @ 00f284fc */
  FUN_00f5c4a8(plVar13);
  (**(code **)(*plVar13 + 8))();
  if ((long *)param_1[0x27] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0x27] + 8))();
  }
  param_1[0x27] = 0;
                    /* try { // try from 00f27a70 to 00f27a77 has its CatchHandler @ 00f284a8 */
  FUN_00f1c8c0(&local_90,PTR_DAT_0141b8b0);
                    /* try { // try from 00f27a78 to 00f27a87 has its CatchHandler @ 00f28488 */
  FUN_00f29878(&local_d8,param_1,&local_90);
  if (((ulong)local_90 & 1) != 0) {
    operator_delete(local_80);
  }
  puVar3 = *(ulong **)(param_2 + 8);
  if (puVar3 < *(ulong **)(param_2 + 0x10)) {
    puVar3[2] = (ulong)local_c8;
    puVar3[1] = uStack_d0;
    *puVar3 = local_d8;
    uStack_d0 = 0;
    local_c8 = (void *)0x0;
    local_d8 = 0;
    *(ulong **)(param_2 + 8) = puVar3 + 3;
  }
  else {
                    /* try { // try from 00f27acc to 00f27ad7 has its CatchHandler @ 00f282dc */
    FUN_00f23704(param_2,&local_d8);
    if ((local_d8 & 1) != 0) {
      operator_delete(local_c8);
    }
  }
                    /* try { // try from 00f27af4 to 00f27afb has its CatchHandler @ 00f28484 */
  FUN_00f1c8c0(&local_90,PTR_DAT_0141b850);
                    /* try { // try from 00f27afc to 00f27b0b has its CatchHandler @ 00f28480 */
  FUN_00f29878(&local_d8,param_1,&local_90);
  if (((ulong)local_90 & 1) != 0) {
    operator_delete(local_80);
  }
  puVar3 = *(ulong **)(param_2 + 8);
  if (puVar3 < *(ulong **)(param_2 + 0x10)) {
    puVar3[2] = (ulong)local_c8;
    puVar3[1] = uStack_d0;
    *puVar3 = local_d8;
    uStack_d0 = 0;
    local_c8 = (void *)0x0;
    local_d8 = 0;
    *(ulong **)(param_2 + 8) = puVar3 + 3;
  }
  else {
                    /* try { // try from 00f27b4c to 00f27b57 has its CatchHandler @ 00f282d8 */
    FUN_00f23704(param_2,&local_d8);
    if ((local_d8 & 1) != 0) {
      operator_delete(local_c8);
    }
  }
                    /* try { // try from 00f27b74 to 00f27b7b has its CatchHandler @ 00f2847c */
  FUN_00f1c8c0(&local_90,PTR_DAT_0141b858);
                    /* try { // try from 00f27b7c to 00f27b8b has its CatchHandler @ 00f28478 */
  FUN_00f29878(&local_d8,param_1,&local_90);
  if (((ulong)local_90 & 1) != 0) {
    operator_delete(local_80);
  }
  puVar3 = *(ulong **)(param_2 + 8);
  if (puVar3 < *(ulong **)(param_2 + 0x10)) {
    puVar3[2] = (ulong)local_c8;
    puVar3[1] = uStack_d0;
    *puVar3 = local_d8;
    uStack_d0 = 0;
    local_c8 = (void *)0x0;
    local_d8 = 0;
    *(ulong **)(param_2 + 8) = puVar3 + 3;
  }
  else {
                    /* try { // try from 00f27bcc to 00f27bd7 has its CatchHandler @ 00f282d4 */
    FUN_00f23704(param_2,&local_d8);
    if ((local_d8 & 1) != 0) {
      operator_delete(local_c8);
    }
  }
                    /* try { // try from 00f27bf4 to 00f27bfb has its CatchHandler @ 00f28474 */
  FUN_00f1c8c0(&local_90,PTR_DAT_0141b860);
                    /* try { // try from 00f27bfc to 00f27c0b has its CatchHandler @ 00f28470 */
  FUN_00f29878(&local_d8,param_1,&local_90);
  if (((ulong)local_90 & 1) != 0) {
    operator_delete(local_80);
  }
  puVar3 = *(ulong **)(param_2 + 8);
  if (puVar3 < *(ulong **)(param_2 + 0x10)) {
    puVar3[2] = (ulong)local_c8;
    puVar3[1] = uStack_d0;
    *puVar3 = local_d8;
    uStack_d0 = 0;
    local_c8 = (void *)0x0;
    local_d8 = 0;
    *(ulong **)(param_2 + 8) = puVar3 + 3;
  }
  else {
                    /* try { // try from 00f27c4c to 00f27c57 has its CatchHandler @ 00f282d0 */
    FUN_00f23704(param_2,&local_d8);
    if ((local_d8 & 1) != 0) {
      operator_delete(local_c8);
    }
  }
                    /* try { // try from 00f27c74 to 00f27c7b has its CatchHandler @ 00f2846c */
  FUN_00f1c8c0(&local_90,PTR_DAT_0141b868);
                    /* try { // try from 00f27c7c to 00f27c8b has its CatchHandler @ 00f28468 */
  FUN_00f29878(&local_d8,param_1,&local_90);
  if (((ulong)local_90 & 1) != 0) {
    operator_delete(local_80);
  }
  puVar3 = *(ulong **)(param_2 + 8);
  if (puVar3 < *(ulong **)(param_2 + 0x10)) {
    puVar3[2] = (ulong)local_c8;
    puVar3[1] = uStack_d0;
    *puVar3 = local_d8;
    uStack_d0 = 0;
    local_c8 = (void *)0x0;
    local_d8 = 0;
    *(ulong **)(param_2 + 8) = puVar3 + 3;
    cVar5 = *(char *)(param_1 + 0x26);
  }
  else {
                    /* try { // try from 00f27cd4 to 00f27cdf has its CatchHandler @ 00f282cc */
    FUN_00f23704(param_2,&local_d8);
    if ((local_d8 & 1) != 0) {
      operator_delete(local_c8);
    }
    cVar5 = *(char *)(param_1 + 0x26);
  }
  if (cVar5 != '\0') {
                    /* try { // try from 00f27cfc to 00f27d07 has its CatchHandler @ 00f284fc */
    FUN_00f28714(param_1,local_a8,*(undefined4 *)(param_1 + 0x10));
                    /* try { // try from 00f27d14 to 00f27d1b has its CatchHandler @ 00f28464 */
    FUN_00f1c8c0(&local_90,PTR_DAT_0141b848);
                    /* try { // try from 00f27d1c to 00f27d2b has its CatchHandler @ 00f28460 */
    FUN_00f29878(&local_d8,param_1,&local_90);
    if (((ulong)local_90 & 1) != 0) {
      operator_delete(local_80);
    }
    puVar3 = *(ulong **)(param_2 + 8);
    if (puVar3 < *(ulong **)(param_2 + 0x10)) {
      puVar3[2] = (ulong)local_c8;
      puVar3[1] = uStack_d0;
      *puVar3 = local_d8;
      uStack_d0 = 0;
      local_c8 = (void *)0x0;
      local_d8 = 0;
      *(ulong **)(param_2 + 8) = puVar3 + 3;
      lVar34 = param_1[0x12];
      goto joined_r0x00f27d94;
    }
                    /* try { // try from 00f27d74 to 00f27d7f has its CatchHandler @ 00f282c4 */
    FUN_00f23704(param_2,&local_d8);
    if ((local_d8 & 1) != 0) {
      operator_delete(local_c8);
    }
  }
  lVar34 = param_1[0x12];
joined_r0x00f27d94:
  if (lVar34 != 0) {
                    /* try { // try from 00f27d98 to 00f27da3 has its CatchHandler @ 00f2845c */
    lVar34 = FUN_00f29490(param_1,local_a8);
    uVar15 = param_1[0x12];
                    /* try { // try from 00f27dac to 00f27dbf has its CatchHandler @ 00f28458 */
    FUN_00f1c8c0(&local_90,"  oldRAMSize=");
    puVar3 = (ulong *)((ulong)local_90 >> 1 & 0x7f);
    pvVar14 = (void *)((ulong)&local_90 | 1);
    if (((ulong)local_90 & 1) != 0) {
      puVar3 = local_88;
      pvVar14 = local_80;
    }
                    /* try { // try from 00f27ddc to 00f27de3 has its CatchHandler @ 00f28450 */
    uVar15 = FUN_00f220ec(uVar15,pvVar14,puVar3);
                    /* try { // try from 00f27dec to 00f27df7 has its CatchHandler @ 00f28448 */
    FUN_00f7d544(&local_d8,param_1[0x48]);
    uVar25 = local_d8 >> 1 & 0x7f;
    pvVar14 = (void *)((ulong)&local_d8 | 1);
    if ((local_d8 & 1) != 0) {
      uVar25 = uStack_d0;
      pvVar14 = local_c8;
    }
                    /* try { // try from 00f27e14 to 00f27e1b has its CatchHandler @ 00f28428 */
    uVar15 = FUN_00f220ec(uVar15,pvVar14,uVar25);
                    /* try { // try from 00f27e20 to 00f27e33 has its CatchHandler @ 00f28424 */
    FUN_00f1c8c0(local_f0," newFlushedSize=");
    uVar25 = (ulong)(local_f0[0] >> 1);
    pvVar14 = (void *)((ulong)local_f0 | 1);
    if ((local_f0[0] & 1) != 0) {
      uVar25 = local_e8;
      pvVar14 = local_e0;
    }
                    /* try { // try from 00f27e50 to 00f27e57 has its CatchHandler @ 00f28414 */
    uVar15 = FUN_00f220ec(uVar15,pvVar14,uVar25);
                    /* try { // try from 00f27e5c to 00f27e6b has its CatchHandler @ 00f28410 */
    FUN_00f7d544(local_108,lVar34);
    uVar25 = (ulong)(local_108[0] >> 1);
    pvVar14 = (void *)((ulong)local_108 | 1);
    if ((local_108[0] & 1) != 0) {
      uVar25 = local_100;
      pvVar14 = local_f8;
    }
                    /* try { // try from 00f27e88 to 00f27e8f has its CatchHandler @ 00f28400 */
    uVar15 = FUN_00f220ec(uVar15,pvVar14,uVar25);
                    /* try { // try from 00f27e94 to 00f27ea7 has its CatchHandler @ 00f283fc */
    FUN_00f1c8c0(local_120," docs/MB=");
    uVar25 = (ulong)(local_120[0] >> 1);
    pvVar14 = (void *)((ulong)local_120 | 1);
    if ((local_120[0] & 1) != 0) {
      uVar25 = local_118;
      pvVar14 = local_110;
    }
                    /* try { // try from 00f27ec4 to 00f27ecb has its CatchHandler @ 00f283ec */
    uVar15 = FUN_00f220ec(uVar15,pvVar14,uVar25);
                    /* try { // try from 00f27ef8 to 00f27f03 has its CatchHandler @ 00f283e8 */
    FUN_00f7d620(local_138,
                 (float)((double)(long)*(int *)(param_1 + 0x10) /
                        ((double)lVar34 * 0.0009765625 * 0.0009765625)));
    uVar25 = (ulong)(local_138[0] >> 1);
    pvVar14 = (void *)((ulong)local_138 | 1);
    if ((local_138[0] & 1) != 0) {
      uVar25 = local_130;
      pvVar14 = local_128;
    }
                    /* try { // try from 00f27f20 to 00f27f27 has its CatchHandler @ 00f283d8 */
    uVar15 = FUN_00f220ec(uVar15,pvVar14,uVar25);
                    /* try { // try from 00f27f2c to 00f27f3f has its CatchHandler @ 00f283d4 */
    FUN_00f1c8c0(local_150," new/old=");
    uVar25 = (ulong)(local_150[0] >> 1);
    pvVar14 = (void *)((ulong)local_150 | 1);
    if ((local_150[0] & 1) != 0) {
      uVar25 = local_148;
      pvVar14 = local_140;
    }
                    /* try { // try from 00f27f5c to 00f27f63 has its CatchHandler @ 00f28374 */
    uVar15 = FUN_00f220ec(uVar15,pvVar14,uVar25);
                    /* try { // try from 00f27f84 to 00f27f8f has its CatchHandler @ 00f28370 */
    FUN_00f7d620(local_168,(float)(((double)lVar34 * 100.0) / (double)(long)param_1[0x48]));
    uVar25 = (ulong)(local_168[0] >> 1);
    pvVar14 = (void *)((ulong)local_168 | 1);
    if ((local_168[0] & 1) != 0) {
      uVar25 = local_160;
      pvVar14 = local_158;
    }
                    /* try { // try from 00f27fac to 00f27fb3 has its CatchHandler @ 00f28350 */
    uVar15 = FUN_00f220ec(uVar15,pvVar14,uVar25);
                    /* try { // try from 00f27fb8 to 00f27fcb has its CatchHandler @ 00f2834c */
    FUN_00f1c8c0(local_180,&DAT_0026e0c1);
    uVar25 = (ulong)(local_180[0] >> 1);
    pvVar14 = (void *)((ulong)local_180 | 1);
    if ((local_180[0] & 1) != 0) {
      uVar25 = local_178;
      pvVar14 = local_170;
    }
                    /* try { // try from 00f27fe8 to 00f27fef has its CatchHandler @ 00f282f0 */
    FUN_00f220ec(uVar15,pvVar14,uVar25);
    if ((local_180[0] & 1) != 0) {
      operator_delete(local_170);
    }
    if ((local_168[0] & 1) != 0) {
      operator_delete(local_158);
    }
    if ((local_150[0] & 1) != 0) {
      operator_delete(local_140);
    }
    if ((local_138[0] & 1) != 0) {
      operator_delete(local_128);
    }
    if ((local_120[0] & 1) != 0) {
      operator_delete(local_110);
    }
    if ((local_108[0] & 1) != 0) {
      operator_delete(local_f8);
    }
    if ((local_f0[0] & 1) != 0) {
      operator_delete(local_e0);
    }
    if ((local_d8 & 1) != 0) {
      operator_delete(local_c8);
    }
    if (((ulong)local_90 & 1) != 0) {
      operator_delete(local_80);
    }
  }
                    /* try { // try from 00f28040 to 00f28047 has its CatchHandler @ 00f284fc */
  FUN_00f25a80(param_1);
  puVar28 = (undefined8 *)param_1[0x24];
  *(undefined4 *)(param_1 + 0x11) = 0;
  *(undefined4 *)((long)param_1 + 0x7c) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  if (puVar28 != (undefined8 *)0x0) {
    pbVar27 = (byte *)*puVar28;
    if (pbVar27 != (byte *)0x0) {
      pbVar19 = (byte *)puVar28[1];
      if (pbVar19 == pbVar27) {
        pbVar19 = pbVar27;
      }
      else {
        bVar4 = pbVar19[-0x18];
        pbVar7 = pbVar19 + -0x18;
        while( true ) {
          if ((bVar4 & 1) != 0) {
            operator_delete(*(void **)(pbVar19 + -8));
          }
          if (pbVar27 == pbVar7) break;
          bVar4 = pbVar7[-0x18];
          pbVar19 = pbVar7;
          pbVar7 = pbVar7 + -0x18;
        }
        pbVar19 = (byte *)*puVar28;
      }
      puVar28[1] = pbVar27;
      operator_delete(pbVar19);
    }
    operator_delete(puVar28);
  }
  uVar25 = param_1[0x1d];
  param_1[0x24] = 0;
  if ((double)(long)*(int *)(param_1 + 0x1e) * 1.5 < (double)uVar25) {
    uVar17 = (uint)uVar25;
    while ((double)(long)*(int *)(param_1 + 0x1e) * 1.25 < (double)(int)uVar17) {
      uVar17 = (uint)((double)(int)uVar17 * 0.8);
      uVar25 = (ulong)uVar17;
    }
                    /* try { // try from 00f28198 to 00f2819f has its CatchHandler @ 00f282c8 */
    FUN_00f29778(param_1 + 0x1b,(long)(int)uVar25,0);
  }
  if (local_c0 != (ulong *)0x0) {
    local_b8 = local_c0;
    operator_delete(local_c0);
  }
  if ((local_a8[0] & 1) != 0) {
    operator_delete(local_98);
  }
  return;
}

