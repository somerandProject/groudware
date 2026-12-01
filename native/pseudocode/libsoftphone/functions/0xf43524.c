// rea decompile_all
// name: FUN_00f43524
// address: 0xf43524
// body: available
// range: 0xf43524-0xf43b27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf43b24 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_00f43524(long param_1,long param_2)

{
  ulong uVar1;
  size_t sVar2;
  void *pvVar3;
  void *pvVar4;
  bool bVar5;
  bool bVar6;
  byte bVar7;
  byte bVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  undefined4 uVar13;
  ulong uVar14;
  undefined8 uVar15;
  long lVar16;
  byte *pbVar17;
  ulong *puVar18;
  void *pvVar19;
  undefined8 *puVar20;
  byte *__s1;
  long *plVar21;
  undefined8 uVar22;
  long *plVar23;
  long *plVar24;
  int iVar25;
  undefined1 uVar26;
  long lVar27;
  byte local_e8 [16];
  void *local_d8;
  byte local_d0 [16];
  void *local_c0;
  ulong local_b8;
  ulong local_b0;
  void *local_a8;
  byte local_a0 [8];
  ulong local_98;
  void *local_90;
  ulong local_88;
  ulong local_80;
  void *local_78;
  undefined1 auStack_70 [16];
  
  FUN_00f7c49c(auStack_70,param_1 + 0xe8);
                    /* try { // try from 00f43560 to 00f43567 has its CatchHandler @ 00f43b9c */
  if ((*(long *)(param_2 + 0x10) != 0) || (uVar14 = FUN_00f44c54(param_2), (uVar14 & 1) != 0))
  goto LAB_00f43a34;
  uVar22 = *(undefined8 *)(param_2 + 0x40);
                    /* try { // try from 00f43570 to 00f43587 has its CatchHandler @ 00f43b94 */
  iVar9 = FUN_00f4e830(uVar22);
  FUN_00f41488(param_1,param_2);
  lVar27 = *(long *)(param_1 + 0xb0);
  local_80 = 0;
  local_78 = (void *)0x0;
  local_88 = 0;
                    /* try { // try from 00f43598 to 00f435a7 has its CatchHandler @ 00f43b84 */
  uVar15 = FUN_00f247a4(*(undefined8 *)(param_1 + 0x90));
  FUN_00f1d8cc(local_a0,uVar15);
  if (iVar9 < 1) {
LAB_00f43870:
                    /* try { // try from 00f43870 to 00f438c3 has its CatchHandler @ 00f43ba8 */
    local_a8 = (void *)0x0;
    local_b0 = 0;
    local_b8 = 0;
    uVar15 = FUN_00f4e324(uVar22,0);
    uVar13 = FUN_00f4dd64();
    puVar18 = (ulong *)FUN_00f4dde4(uVar15);
    if (&local_b8 != puVar18) {
      uVar14 = puVar18[1];
      pbVar17 = (byte *)puVar18[2];
      if (((byte)*puVar18 & 1) == 0) {
        pbVar17 = (byte *)((long)puVar18 + 1);
        uVar14 = (ulong)(byte)((byte)*puVar18 >> 1);
      }
      FUN_00f21f2c(&local_b8,pbVar17,uVar14);
    }
    bVar8 = FUN_00f4dd6c(uVar15);
    uVar26 = 0;
  }
  else {
    bVar8 = 0;
    iVar25 = 0;
    iVar12 = -1;
    bVar5 = false;
    do {
                    /* try { // try from 00f43604 to 00f43623 has its CatchHandler @ 00f43bf8 */
      lVar16 = FUN_00f4e324(uVar22,iVar25);
      bVar7 = FUN_00f4ce90();
      iVar10 = FUN_00f4dd64(lVar16);
                    /* try { // try from 00f4362c to 00f4363f has its CatchHandler @ 00f43bc8 */
      uVar15 = FUN_00f4dde4(lVar16);
      FUN_00f1d8cc(&local_b8,uVar15);
      uVar14 = local_b8 >> 1 & 0x7f;
      if ((local_b8 & 1) != 0) {
        uVar14 = local_b0;
      }
      if (uVar14 == 0) {
        bVar7 = 1;
        if (iVar12 == -1) goto LAB_00f436d0;
LAB_00f43700:
        iVar10 = FUN_00f4dd64(lVar16);
        if (iVar12 == iVar10) {
          iVar12 = FUN_00f4dd64(lVar16);
          goto LAB_00f43718;
        }
        bVar7 = 1;
      }
      else {
        bVar7 = bVar8 | bVar7 | iVar10 == -1;
        uVar1 = local_88 >> 1 & 0x7f;
        if ((local_88 & 1) != 0) {
          uVar1 = local_80;
        }
        pvVar3 = (void *)((ulong)&local_b8 | 1);
        if ((local_b8 & 1) != 0) {
          pvVar3 = local_a8;
        }
        if (uVar1 == 0) {
          FUN_00f21f2c(&local_88,pvVar3,uVar14);
        }
        else {
          sVar2 = uVar14;
          if (uVar1 <= uVar14) {
            sVar2 = uVar1;
          }
          if (sVar2 == 0) {
LAB_00f436ac:
            uVar11 = (uint)(uVar14 < uVar1);
            if (uVar1 < uVar14) {
              uVar11 = 0xffffffff;
            }
          }
          else {
            pvVar19 = (void *)((ulong)&local_88 | 1);
            if ((local_88 & 1) != 0) {
              pvVar19 = local_78;
            }
            uVar11 = memcmp(pvVar19,pvVar3,sVar2);
            if (uVar11 == 0) goto LAB_00f436ac;
          }
          bVar7 = bVar7 | uVar11 != 0;
        }
        if (iVar12 != -1) goto LAB_00f43700;
LAB_00f436d0:
                    /* try { // try from 00f436d0 to 00f43763 has its CatchHandler @ 00f43bd8 */
        iVar12 = FUN_00f4dd64(lVar16);
LAB_00f43718:
        iVar12 = *(int *)(lVar16 + 0x20) + iVar12;
      }
      bVar6 = lVar27 != *(long *)(lVar16 + 0x28);
      iVar10 = FUN_00f4dd64(lVar16);
      if (iVar10 != -1) {
        uVar14 = (ulong)(local_a0[0] >> 1);
        if ((local_a0[0] & 1) != 0) {
          uVar14 = local_98;
        }
        if (uVar14 != 0) {
          pbVar17 = (byte *)FUN_00f4dde4(lVar16);
          bVar8 = *pbVar17;
          uVar14 = (ulong)(local_a0[0] >> 1);
          if ((local_a0[0] & 1) != 0) {
            uVar14 = local_98;
          }
          uVar1 = (ulong)(bVar8 >> 1);
          if ((bVar8 & 1) != 0) {
            uVar1 = *(ulong *)(pbVar17 + 8);
          }
          sVar2 = uVar14;
          if (uVar1 <= uVar14) {
            sVar2 = uVar1;
          }
          if (sVar2 == 0) {
LAB_00f437bc:
            uVar11 = (uint)(uVar14 < uVar1);
            if (uVar1 < uVar14) {
              uVar11 = 0xffffffff;
            }
          }
          else {
            __s1 = *(byte **)(pbVar17 + 0x10);
            if ((bVar8 & 1) == 0) {
              __s1 = pbVar17 + 1;
            }
            pvVar3 = (void *)((ulong)local_a0 | 1);
            if ((local_a0[0] & 1) != 0) {
              pvVar3 = local_90;
            }
            uVar11 = memcmp(__s1,pvVar3,sVar2);
            if (uVar11 == 0) goto LAB_00f437bc;
          }
          bVar5 = (bool)(bVar5 | uVar11 == 0);
        }
      }
      if ((local_b8 & 1) != 0) {
        operator_delete(local_a8);
      }
      iVar25 = iVar25 + 1;
      bVar8 = bVar7 | bVar6;
    } while (iVar9 != iVar25);
    local_b0 = 0;
    local_a8 = (void *)0x0;
    if ((bVar7 & 1) == 0 && !bVar6) goto LAB_00f43870;
    local_b8 = 0;
    if (bVar5) {
      if (*(long *)(param_1 + 0x68) != 0) {
                    /* try { // try from 00f43818 to 00f43827 has its CatchHandler @ 00f43ba4 */
        FUN_00f1c8c0(local_d0,"flush at merge");
                    /* try { // try from 00f43828 to 00f43833 has its CatchHandler @ 00f43b40 */
        FUN_00f3ae8c(param_1,local_d0);
        if ((local_d0[0] & 1) != 0) {
          operator_delete(local_c0);
        }
      }
      if (*(char *)(param_1 + 0x21) != '\0') {
        uVar15 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f43afc to 00f43b0f has its CatchHandler @ 00f43b28 */
        FUN_00f1a31c(uVar15,0x12,"this IndexWriter is closed",0);
                    /* try { // try from 00f43b10 to 00f43b27 has its CatchHandler @ 00f43ba4 */
                    /* WARNING: Subroutine does not return */
        __cxa_throw(uVar15,&PTR_PTR_013deb18,FUN_00f1a418);
      }
      uVar26 = 1;
                    /* try { // try from 00f43850 to 00f4385b has its CatchHandler @ 00f43ba4 */
      FUN_00f3f9d8(param_1,1);
      bVar8 = 0;
      uVar13 = 0xffffffff;
    }
    else {
      bVar8 = 0;
      uVar13 = 0xffffffff;
      uVar26 = 1;
    }
  }
                    /* try { // try from 00f438d4 to 00f438d7 has its CatchHandler @ 00f43ba4 */
  uVar15 = FUN_00f4f38c(*(undefined8 *)(param_2 + 0x40));
  *(undefined8 *)(param_2 + 0x20) = uVar15;
  if (0 < iVar9) {
    iVar25 = 0;
    while( true ) {
                    /* try { // try from 00f438ec to 00f43917 has its CatchHandler @ 00f43bb8 */
      lVar27 = FUN_00f4e324(uVar15,iVar25);
      if (*(long *)(lVar27 + 0x28) == *(long *)(param_1 + 0xb0)) {
        uVar22 = *(undefined8 *)(param_1 + 0x98);
        uVar15 = FUN_00f4b834();
        FUN_00f21360(uVar22,uVar15);
      }
      if (iVar9 + -1 == iVar25) break;
      uVar15 = *(undefined8 *)(param_2 + 0x20);
      iVar25 = iVar25 + 1;
    }
  }
  *(undefined1 *)(param_2 + 0x28) = 1;
  *(undefined1 *)(param_2 + 0x18) = uVar26;
                    /* try { // try from 00f43938 to 00f4393f has its CatchHandler @ 00f43ba4 */
  pvVar19 = operator_new(0xa8);
                    /* try { // try from 00f43944 to 00f43953 has its CatchHandler @ 00f43b6c */
  FUN_00f3e51c(local_e8,param_1);
  pvVar3 = (void *)((ulong)local_e8 | 1);
  if ((local_e8[0] & 1) != 0) {
    pvVar3 = local_d8;
  }
  pvVar4 = (void *)((ulong)&local_b8 | 1);
  if ((local_b8 & 1) != 0) {
    pvVar4 = local_a8;
  }
                    /* try { // try from 00f43984 to 00f439a3 has its CatchHandler @ 00f43b54 */
  FUN_00f4a8b0(pvVar19,pvVar3,0,*(undefined8 *)(param_1 + 0xb0),0,1,uVar13,pvVar4,bVar8 & 1);
  *(void **)(param_2 + 0x10) = pvVar19;
  if ((local_e8[0] & 1) != 0) {
    operator_delete(local_d8);
  }
  lVar27 = *(long *)(param_1 + 0x28);
  plVar21 = (long *)(lVar27 + 0x10);
  if ((long *)*plVar21 == (long *)0x0) {
    plVar24 = plVar21;
LAB_00f43a0c:
    lVar16 = *plVar21;
    plVar23 = plVar21;
  }
  else {
    plVar23 = (long *)*plVar21;
    while( true ) {
      while( true ) {
        plVar24 = plVar23;
        if ((ulong)plVar23[4] < *(ulong *)(param_2 + 0x10)) break;
        if ((ulong)plVar23[4] <= *(ulong *)(param_2 + 0x10)) goto LAB_00f43a0c;
        plVar21 = plVar23 + 1;
        if ((long *)*plVar21 == (long *)0x0) goto LAB_00f43a0c;
        plVar23 = (long *)*plVar21;
      }
      if ((long *)*plVar23 == (long *)0x0) break;
      plVar21 = plVar23;
      plVar23 = (long *)*plVar23;
    }
    lVar16 = *plVar23;
  }
  if (lVar16 == 0) {
                    /* try { // try from 00f43a68 to 00f43a73 has its CatchHandler @ 00f43ba4 */
    puVar20 = operator_new(0x28);
    uVar15 = *(undefined8 *)(param_2 + 0x10);
    *puVar20 = 0;
    puVar20[1] = 0;
    puVar20[2] = plVar24;
    puVar20[4] = uVar15;
    *plVar23 = (long)puVar20;
    if (**(long **)(lVar27 + 8) != 0) {
      *(long *)(lVar27 + 8) = **(long **)(lVar27 + 8);
      puVar20 = (undefined8 *)*plVar23;
    }
    FUN_00f1800c(*(undefined8 *)(lVar27 + 0x10),puVar20);
    *(long *)(lVar27 + 0x18) = *(long *)(lVar27 + 0x18) + 1;
  }
  if ((local_b8 & 1) != 0) {
    operator_delete(local_a8);
  }
  if ((local_a0[0] & 1) != 0) {
    operator_delete(local_90);
  }
  if ((local_88 & 1) != 0) {
    operator_delete(local_78);
  }
LAB_00f43a34:
  FUN_00f7c4a8(auStack_70);
  return;
}

