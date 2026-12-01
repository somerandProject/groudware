// rea decompile_all
// name: FUN_00f3357c
// address: 0xf3357c
// body: available
// range: 0xf3357c-0xf33faf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf33ef4 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xf33f2c to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xf33fac to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f3357c(long param_1,undefined8 param_2,undefined4 param_3)

{
  int iVar1;
  byte *pbVar2;
  undefined *puVar3;
  bool bVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  long lVar12;
  undefined8 uVar13;
  long lVar14;
  void *pvVar15;
  void *__s;
  ulong *puVar16;
  long lVar17;
  long lVar18;
  byte *pbVar19;
  ulong uVar20;
  ulong uVar21;
  ulong uVar22;
  long lVar23;
  ulong uVar24;
  long *plVar25;
  undefined8 *puVar26;
  int iVar27;
  byte *pbVar28;
  size_t sVar29;
  ulong uVar30;
  bool bVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined4 uVar34;
  byte local_b8 [16];
  void *local_a8;
  ulong local_a0;
  ulong uStack_98;
  void *local_90;
  
  *(undefined4 *)(param_1 + 0x17c) = param_3;
  uVar34 = FUN_00f1a66c(param_2);
  iVar27 = *(int *)(param_1 + 0xa8);
  *(undefined4 *)(param_1 + 0x5c) = uVar34;
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined8 *)(param_1 + 0x78) = 0;
  *(undefined8 *)(param_1 + 0xa0) = 0;
  *(int *)(param_1 + 0xa8) = iVar27 + 1;
  lVar12 = FUN_00f1a6e0(param_2);
  lVar14 = *(long *)(lVar12 + 8);
  uVar20 = *(long *)(lVar12 + 0x10) - lVar14;
  if (0 < (int)(uVar20 >> 3)) {
    uVar24 = 0;
    bVar31 = false;
    do {
      uVar33 = *(undefined8 *)(lVar14 + uVar24 * 8);
      uVar32 = *(undefined8 *)(*(long *)(param_1 + 0x180) + 0x20);
      uVar13 = FUN_00f1adcc(uVar33);
      uVar6 = FUN_00f1ae40(uVar33);
      uVar7 = FUN_00f1ae88(uVar33);
      uVar8 = FUN_00f1aeac(uVar33);
      uVar9 = FUN_00f1ae94(uVar33);
      uVar10 = FUN_00f1aec4(uVar33);
      lVar14 = FUN_00f2e578(uVar32,uVar13,uVar6 & 1,uVar7 & 1,uVar8 & 1,uVar9 & 1,uVar10 & 1,0);
      if ((*(char *)(lVar14 + 0x10) != '\0') && (*(char *)(lVar14 + 0x1b) == '\0')) {
        lVar17 = *(long *)(param_1 + 0x180);
        uVar21 = (ulong)*(int *)(lVar14 + 0x14);
        uVar22 = *(ulong *)(lVar17 + 0x218);
        if (uVar22 <= uVar21) {
          FUN_00f341c4(lVar17 + 0x208,(long)(int)((double)(*(int *)(lVar14 + 0x14) + 1) * 1.25),0);
          lVar17 = *(long *)(param_1 + 0x180);
          uVar21 = (ulong)*(int *)(lVar14 + 0x14);
          uVar22 = *(ulong *)(lVar17 + 0x218);
        }
        if (uVar22 <= uVar21) {
          uVar13 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f33f84 to 00f33f97 has its CatchHandler @ 00f33fb0 */
          FUN_00f1a31c(uVar13,4,"vector subscript out of range",0);
          goto LAB_00f33f98;
        }
        if (*(long *)(*(long *)(lVar17 + 0x210) + uVar21 * 8) == 0) {
          pvVar15 = operator_new(0x50);
                    /* try { // try from 00f33728 to 00f3372b has its CatchHandler @ 00f3410c */
          FUN_00f2b24c();
          *(void **)(*(long *)(*(long *)(param_1 + 0x180) + 0x210) +
                    (long)*(int *)(lVar14 + 0x14) * 8) = pvVar15;
          lVar17 = *(long *)(param_1 + 0x180);
        }
        *(undefined1 *)(lVar17 + 0x130) = 1;
      }
      uVar6 = FUN_00f7c820(*(undefined8 *)(lVar14 + 8));
      uVar21 = (ulong)(int)(*(uint *)(param_1 + 0x98) & uVar6);
      if (*(ulong *)(param_1 + 0x90) <= uVar21) {
        uVar13 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f33f3c to 00f33f4f has its CatchHandler @ 00f33fb8 */
        FUN_00f1a31c(uVar13,4,"vector subscript out of range",0);
LAB_00f33f98:
                    /* WARNING: Subroutine does not return */
        __cxa_throw(uVar13,&PTR_PTR_013deb18,FUN_00f1a418);
      }
      for (pvVar15 = *(void **)(*(long *)(param_1 + 0x88) + uVar21 * 8); pvVar15 != (void *)0x0;
          pvVar15 = *(void **)((long)pvVar15 + 0x30)) {
        iVar11 = wcscmp(*(wchar_t **)(*(long *)((long)pvVar15 + 0x98) + 8),*(wchar_t **)(lVar14 + 8)
                       );
        if (iVar11 == 0) goto LAB_00f338f4;
      }
      pvVar15 = operator_new(0xb8);
                    /* try { // try from 00f337a0 to 00f337ab has its CatchHandler @ 00f34190 */
      FUN_00f36660(pvVar15,*(undefined8 *)(param_1 + 0x180),param_1,lVar14);
      if (*(ulong *)(param_1 + 0x90) <= uVar21) {
        uVar13 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f33f60 to 00f33f73 has its CatchHandler @ 00f33fb4 */
        FUN_00f1a31c(uVar13,4,"vector subscript out of range",0);
        goto LAB_00f33f98;
      }
      lVar17 = *(long *)(param_1 + 0x88);
      *(undefined8 *)((long)pvVar15 + 0x30) = *(undefined8 *)(lVar17 + uVar21 * 8);
      *(void **)(lVar17 + uVar21 * 8) = pvVar15;
      if (*(ulong *)(param_1 + 0x170) == (long)*(int *)(param_1 + 0x15c)) {
        FUN_00f342c4(param_1 + 0x160,
                     (long)(int)((double)(ulong)(long)*(int *)(param_1 + 0x15c) * 1.5),0);
        uVar21 = *(ulong *)(param_1 + 0x90);
        uVar22 = uVar21 * 2;
        sVar29 = uVar21 << 4;
        if (uVar22 == 0) {
          __s = (void *)0x0;
        }
        else {
          __s = malloc(sVar29);
          memset(__s,0,sVar29);
        }
        *(int *)(param_1 + 0x98) = *(int *)(param_1 + 0x170) + -1;
        if (uVar21 != 0) {
          uVar30 = 0;
          if (uVar21 == 0) {
LAB_00f33ef8:
            uVar13 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f33f04 to 00f33f17 has its CatchHandler @ 00f33fd8 */
            FUN_00f1a31c(uVar13,4,"vector subscript out of range",0);
                    /* try { // try from 00f33f18 to 00f33f2f has its CatchHandler @ 00f33fcc */
                    /* WARNING: Subroutine does not return */
            __cxa_throw(uVar13,&PTR_PTR_013deb18,FUN_00f1a418);
          }
          while( true ) {
            lVar17 = *(long *)(*(long *)(param_1 + 0x88) + uVar30 * 8);
            if (lVar17 != 0) {
              do {
                    /* try { // try from 00f33878 to 00f3387b has its CatchHandler @ 00f341a4 */
                uVar6 = FUN_00f7c820(*(undefined8 *)(*(long *)(lVar17 + 0x98) + 8));
                uVar21 = (ulong)(int)(*(uint *)(param_1 + 0x98) & uVar6);
                if (uVar22 <= uVar21) {
                  uVar13 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f33ecc to 00f33edf has its CatchHandler @ 00f33fe8 */
                  FUN_00f1a31c(uVar13,4,"vector subscript out of range",0);
                    /* try { // try from 00f33ee0 to 00f33ef7 has its CatchHandler @ 00f33fdc */
                    /* WARNING: Subroutine does not return */
                  __cxa_throw(uVar13,&PTR_PTR_013deb18,FUN_00f1a418);
                }
                lVar18 = uVar21 * 8;
                lVar23 = *(long *)(lVar17 + 0x30);
                *(undefined8 *)(lVar17 + 0x30) = *(undefined8 *)((long)__s + lVar18);
                *(long *)((long)__s + lVar18) = lVar17;
                lVar17 = lVar23;
              } while (lVar23 != 0);
              uVar21 = *(ulong *)(param_1 + 0x90);
            }
            uVar30 = uVar30 + 1;
            if (uVar21 <= uVar30) break;
            if (uVar21 <= uVar30) goto LAB_00f33ef8;
          }
        }
                    /* try { // try from 00f338b0 to 00f338bf has its CatchHandler @ 00f34118 */
        FUN_00f342c4(param_1 + 0x80,uVar22,0);
        memcpy(*(void **)(param_1 + 0x88),__s,sVar29);
        if (__s != (void *)0x0) {
          free(__s);
        }
      }
      iVar11 = *(int *)(param_1 + 0x15c);
      *(int *)(param_1 + 0x15c) = iVar11 + 1;
      *(void **)(*(long *)(param_1 + 0x168) + (long)iVar11 * 8) = pvVar15;
LAB_00f338f4:
      if (iVar27 != *(int *)((long)pvVar15 + 0xa0)) {
        *(int *)((long)pvVar15 + 0xa0) = iVar27;
        *(undefined4 *)((long)pvVar15 + 0x10) = 0;
        *(undefined1 *)((long)pvVar15 + 0xb7) = 0;
        *(undefined2 *)((long)pvVar15 + 0xb5) = 0;
        bVar4 = false;
        if (*(char *)(lVar14 + 0x10) != '\0') {
          bVar4 = *(char *)(lVar14 + 0x1b) == '\0';
        }
        *(bool *)((long)pvVar15 + 0xb4) = bVar4;
        iVar11 = *(int *)(param_1 + 0x78);
        lVar14 = (long)iVar11;
        if (*(long *)(param_1 + 0x70) == lVar14) {
          FUN_00f342c4(param_1 + 0x60,lVar14 << 1,0);
          iVar11 = *(int *)(param_1 + 0x78);
          lVar14 = (long)iVar11;
        }
        *(int *)(param_1 + 0x78) = iVar11 + 1;
        *(void **)(*(long *)(param_1 + 0x68) + lVar14 * 8) = pvVar15;
      }
      uVar21 = FUN_00f1ae88(uVar33);
      if ((uVar21 & 1) != 0) {
        if (*(char *)((long)pvVar15 + 0xb5) == '\0') {
          iVar1 = *(int *)(param_1 + 0x7c);
          iVar11 = iVar1 + 1;
          *(int *)(param_1 + 0x7c) = iVar11;
          if (*(long *)(param_1 + 0x38) == (long)iVar1) {
            lVar14 = (long)(int)((double)iVar11 * 1.5);
            FUN_00f343c4(param_1 + 0x28,lVar14,0);
            FUN_00f344c4(param_1 + 0x40,lVar14,0);
          }
        }
        bVar31 = true;
        *(undefined1 *)((long)pvVar15 + 0xb5) = 1;
        bVar5 = FUN_00f1aeac(uVar33);
        *(byte *)((long)pvVar15 + 0xb6) = *(byte *)((long)pvVar15 + 0xb6) | bVar5 & 1;
        bVar5 = FUN_00f1ae94(uVar33);
        *(byte *)((long)pvVar15 + 0xb7) = *(byte *)((long)pvVar15 + 0xb7) | bVar5 & 1;
      }
      if (*(long *)((long)pvVar15 + 0x28) == (long)*(int *)((long)pvVar15 + 0x10)) {
        FUN_00f345c4((long)pvVar15 + 0x18,(long)*(int *)((long)pvVar15 + 0x10) << 1,0);
      }
      uVar21 = FUN_00f1ae40(uVar33);
      if (((uVar21 & 1) != 0) && (*(long *)((long)pvVar15 + 0x48) == 0)) {
        *(undefined8 *)((long)pvVar15 + 0x58) = 0x200000004;
        *(undefined4 *)((long)pvVar15 + 0x60) = 3;
        FUN_00f29778((long)pvVar15 + 0x40,4,0);
      }
      iVar11 = *(int *)((long)pvVar15 + 0x10);
      uVar24 = uVar24 + 1;
      *(int *)((long)pvVar15 + 0x10) = iVar11 + 1;
      *(undefined8 *)(*(long *)((long)pvVar15 + 0x20) + (long)iVar11 * 8) = uVar33;
      if (uVar24 == (uVar20 >> 3 & 0xffffffff)) goto LAB_00f33a80;
      lVar14 = *(long *)(lVar12 + 8);
    } while( true );
  }
  bVar31 = false;
  lVar14 = *(long *)(param_1 + 0x150);
joined_r0x00f33a88:
  if (lVar14 == 0) {
    lVar14 = *(long *)(param_1 + 0x180);
    if (*(long *)(lVar14 + 0x40) == 0) {
      uVar20 = (ulong)(*(byte *)(lVar14 + 0x48) >> 1);
      lVar12 = lVar14 + 0x49;
      if ((*(byte *)(lVar14 + 0x48) & 1) != 0) {
        uVar20 = *(ulong *)(lVar14 + 0x50);
        lVar12 = *(long *)(lVar14 + 0x58);
      }
      FUN_00f21f2c(lVar14 + 0x60,lVar12,uVar20);
                    /* try { // try from 00f33ad0 to 00f33ad7 has its CatchHandler @ 00f34018 */
      pvVar15 = operator_new(0x28);
      lVar14 = *(long *)(param_1 + 0x180);
      if ((*(byte *)(lVar14 + 0x60) & 1) == 0) {
        lVar12 = lVar14 + 0x61;
      }
      else {
        lVar12 = *(long *)(lVar14 + 0x70);
      }
                    /* try { // try from 00f33b00 to 00f33b07 has its CatchHandler @ 00f33ffc */
      FUN_00f2f1dc(pvVar15,*(undefined8 *)(lVar14 + 8),lVar12,*(undefined8 *)(lVar14 + 0x20));
      lVar14 = *(long *)(param_1 + 0x180);
      puVar26 = *(undefined8 **)(lVar14 + 0x120);
      *(void **)(lVar14 + 0x40) = pvVar15;
      if (puVar26 != (undefined8 *)0x0) {
        pbVar28 = (byte *)*puVar26;
        if (pbVar28 != (byte *)0x0) {
          pbVar19 = (byte *)puVar26[1];
          if (pbVar19 == pbVar28) {
            pbVar19 = pbVar28;
          }
          else {
            bVar5 = pbVar19[-0x18];
            pbVar2 = pbVar19 + -0x18;
            while( true ) {
              if ((bVar5 & 1) != 0) {
                operator_delete(*(void **)(pbVar19 + -8));
              }
              if (pbVar28 == pbVar2) break;
              bVar5 = pbVar2[-0x18];
              pbVar19 = pbVar2;
              pbVar2 = pbVar2 + -0x18;
            }
            pbVar19 = (byte *)*puVar26;
          }
          puVar26[1] = pbVar28;
          operator_delete(pbVar19);
        }
        operator_delete(puVar26);
        lVar14 = *(long *)(param_1 + 0x180);
      }
      *(undefined8 *)(lVar14 + 0x120) = 0;
    }
    pvVar15 = operator_new(0x28);
                    /* try { // try from 00f33b90 to 00f33b97 has its CatchHandler @ 00f340fc */
    FUN_00f2f2f4(pvVar15,0,*(undefined8 *)(param_1 + 0x148),*(undefined8 *)(lVar14 + 0x20));
    *(void **)(param_1 + 0x150) = pvVar15;
  }
  if (bVar31) {
    lVar14 = *(long *)(param_1 + 0x180);
    if (*(long *)(lVar14 + 0x28) == 0) {
      plVar25 = *(long **)(lVar14 + 8);
                    /* try { // try from 00f33bb4 to 00f33bc3 has its CatchHandler @ 00f340f8 */
      FUN_00f2511c(local_b8,lVar14 + 0x60,&DAT_00271aca);
      puVar3 = PTR_DAT_0141b890;
      sVar29 = strlen(PTR_DAT_0141b890);
                    /* try { // try from 00f33bdc to 00f33be7 has its CatchHandler @ 00f340d4 */
      puVar16 = (ulong *)FUN_00f1cf34(local_b8,puVar3,sVar29);
      local_90 = (void *)puVar16[2];
      uStack_98 = puVar16[1];
      local_a0 = *puVar16;
      puVar16[1] = 0;
      puVar16[2] = 0;
      *puVar16 = 0;
      pvVar15 = (void *)((ulong)&local_a0 | 1);
      if ((local_a0 & 1) != 0) {
        pvVar15 = local_90;
      }
                    /* try { // try from 00f33c20 to 00f33c27 has its CatchHandler @ 00f3409c */
      uVar13 = (**(code **)(*plVar25 + 0x58))(plVar25,pvVar15);
      *(undefined8 *)(*(long *)(param_1 + 0x180) + 0x28) = uVar13;
      if ((local_a0 & 1) != 0) {
        operator_delete(local_90);
      }
      if ((local_b8[0] & 1) != 0) {
        operator_delete(local_a8);
      }
                    /* try { // try from 00f33c58 to 00f33c5f has its CatchHandler @ 00f34108 */
      FUN_00f75f20(*(undefined8 *)(*(long *)(param_1 + 0x180) + 0x28),2);
      plVar25 = *(long **)(*(long *)(param_1 + 0x180) + 8);
                    /* try { // try from 00f33c6c to 00f33c7b has its CatchHandler @ 00f34098 */
      FUN_00f2511c(local_b8,*(long *)(param_1 + 0x180) + 0x60,&DAT_00271aca);
      puVar3 = PTR_DAT_0141b888;
      sVar29 = strlen(PTR_DAT_0141b888);
                    /* try { // try from 00f33c94 to 00f33c9f has its CatchHandler @ 00f34094 */
      puVar16 = (ulong *)FUN_00f1cf34(local_b8,puVar3,sVar29);
      local_90 = (void *)puVar16[2];
      uStack_98 = puVar16[1];
      local_a0 = *puVar16;
      puVar16[1] = 0;
      puVar16[2] = 0;
      *puVar16 = 0;
      pvVar15 = (void *)((ulong)&local_a0 | 1);
      if ((local_a0 & 1) != 0) {
        pvVar15 = local_90;
      }
                    /* try { // try from 00f33cd8 to 00f33cdf has its CatchHandler @ 00f34090 */
      uVar13 = (**(code **)(*plVar25 + 0x58))(plVar25,pvVar15);
      *(undefined8 *)(*(long *)(param_1 + 0x180) + 0x38) = uVar13;
      if ((local_a0 & 1) != 0) {
        operator_delete(local_90);
      }
      if ((local_b8[0] & 1) != 0) {
        operator_delete(local_a8);
      }
                    /* try { // try from 00f33d10 to 00f33d17 has its CatchHandler @ 00f34108 */
      FUN_00f75f20(*(undefined8 *)(*(long *)(param_1 + 0x180) + 0x38),2);
      plVar25 = *(long **)(*(long *)(param_1 + 0x180) + 8);
                    /* try { // try from 00f33d24 to 00f33d33 has its CatchHandler @ 00f3408c */
      FUN_00f2511c(local_b8,*(long *)(param_1 + 0x180) + 0x60,&DAT_00271aca);
      puVar3 = PTR_DAT_0141b880;
      sVar29 = strlen(PTR_DAT_0141b880);
                    /* try { // try from 00f33d4c to 00f33d57 has its CatchHandler @ 00f34088 */
      puVar16 = (ulong *)FUN_00f1cf34(local_b8,puVar3,sVar29);
      local_90 = (void *)puVar16[2];
      uStack_98 = puVar16[1];
      local_a0 = *puVar16;
      puVar16[1] = 0;
      puVar16[2] = 0;
      *puVar16 = 0;
      pvVar15 = (void *)((ulong)&local_a0 | 1);
      if ((local_a0 & 1) != 0) {
        pvVar15 = local_90;
      }
                    /* try { // try from 00f33d90 to 00f33d97 has its CatchHandler @ 00f34084 */
      uVar13 = (**(code **)(*plVar25 + 0x58))(plVar25,pvVar15);
      *(undefined8 *)(*(long *)(param_1 + 0x180) + 0x30) = uVar13;
      if ((local_a0 & 1) != 0) {
        operator_delete(local_90);
      }
      if ((local_b8[0] & 1) != 0) {
        operator_delete(local_a8);
      }
                    /* try { // try from 00f33dc8 to 00f33dcf has its CatchHandler @ 00f34108 */
      FUN_00f75f20(*(undefined8 *)(*(long *)(param_1 + 0x180) + 0x30),2);
      lVar14 = *(long *)(param_1 + 0x180);
      if (0 < *(int *)(lVar14 + 0x84)) {
        iVar27 = 0;
        do {
          uVar32 = *(undefined8 *)(lVar14 + 0x28);
                    /* try { // try from 00f33df4 to 00f33e13 has its CatchHandler @ 00f34124 */
          uVar13 = (**(code **)(**(long **)(lVar14 + 0x38) + 0x28))();
          FUN_00f75fec(uVar32,uVar13);
          FUN_00f75f88(*(undefined8 *)(*(long *)(param_1 + 0x180) + 0x38),0);
          lVar14 = *(long *)(param_1 + 0x180);
          iVar27 = iVar27 + 1;
        } while (iVar27 < *(int *)(lVar14 + 0x84));
      }
      puVar26 = *(undefined8 **)(lVar14 + 0x120);
      if (puVar26 != (undefined8 *)0x0) {
        pbVar28 = (byte *)*puVar26;
        if (pbVar28 != (byte *)0x0) {
          pbVar19 = (byte *)puVar26[1];
          if (pbVar19 == pbVar28) {
            pbVar19 = pbVar28;
          }
          else {
            bVar5 = pbVar19[-0x18];
            pbVar2 = pbVar19 + -0x18;
            while( true ) {
              if ((bVar5 & 1) != 0) {
                operator_delete(*(void **)(pbVar19 + -8));
              }
              if (pbVar28 == pbVar2) break;
              bVar5 = pbVar2[-0x18];
              pbVar19 = pbVar2;
              pbVar2 = pbVar2 + -0x18;
            }
            pbVar19 = (byte *)*puVar26;
          }
          puVar26[1] = pbVar28;
          operator_delete(pbVar19);
        }
        operator_delete(puVar26);
        lVar14 = *(long *)(param_1 + 0x180);
      }
      *(undefined8 *)(lVar14 + 0x120) = 0;
    }
    *(undefined4 *)(param_1 + 0x7c) = 0;
  }
  return;
LAB_00f33a80:
  lVar14 = *(long *)(param_1 + 0x150);
  goto joined_r0x00f33a88;
}

