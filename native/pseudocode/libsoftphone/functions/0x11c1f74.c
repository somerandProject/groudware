// rea decompile_all
// name: FUN_011c1f74
// address: 0x11c1f74
// body: available
// range: 0x11c1f74-0x11c23e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_011c1f74(long param_1,long param_2,int *param_3)

{
  long lVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 uVar5;
  char cVar6;
  byte bVar7;
  int iVar8;
  long *plVar9;
  void *pvVar10;
  undefined8 *puVar11;
  ulong uVar12;
  undefined4 *puVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  uint uVar17;
  long *plVar18;
  undefined8 *puVar19;
  void *pvVar20;
  ulong uVar21;
  undefined8 local_a0;
  undefined4 local_98;
  undefined8 *local_90;
  void *local_88;
  long *local_80;
  ulong local_78;
  int iStack_70;
  int local_68 [2];
  ulong local_60;
  int iStack_58;
  int local_38 [2];
  
  cVar6 = FUN_011a1cdc(param_2,*param_3);
  if ((bool)*(char *)(*(long *)(param_1 + 0x6d0) + 0x38) != (cVar6 == '\v')) {
    iVar8 = 10;
    uVar17 = 2;
    goto LAB_011c233c;
  }
  cVar6 = FUN_011a1cdc(param_2,*param_3);
  if (cVar6 != '\v') {
    uVar17 = 0xff;
    iVar8 = 0xff;
    goto LAB_011c233c;
  }
  plVar9 = operator_new(0x10);
  iVar8 = *param_3;
  uVar21 = param_2 + 0xbU & 0xfffffffffffffff8;
  *plVar9 = 0;
  plVar9[1] = 0;
  lVar14 = uVar21 + (long)iVar8 * 0x20;
  local_78 = *(ulong *)(lVar14 + 0x10);
  iStack_70 = *(int *)(lVar14 + 0x18);
                    /* try { // try from 011c2018 to 011c2023 has its CatchHandler @ 011c241c */
  local_80 = plVar9;
  local_60 = local_78;
  iStack_58 = iStack_70;
  bVar7 = FUN_0118d9f4(plVar9,&local_60,&local_78);
  if ((bVar7 & iStack_70 == 0) == 1) {
    if ((int)plVar9[1] == 0) {
      uVar17 = 2;
      iVar8 = 0x2a;
    }
    else {
                    /* try { // try from 011c2044 to 011c204b has its CatchHandler @ 011c2400 */
      pvVar10 = operator_new(0x250);
                    /* try { // try from 011c2050 to 011c2053 has its CatchHandler @ 011c23f0 */
      FUN_011f6c44();
      local_88 = pvVar10;
                    /* try { // try from 011c2058 to 011c205f has its CatchHandler @ 011c23e8 */
      puVar11 = operator_new(0x10);
      *puVar11 = 0;
      puVar11[1] = 0;
      local_68[0] = 0;
      local_78 = *(ulong *)*plVar9;
      iStack_70 = (int)((ulong *)*plVar9)[1];
                    /* try { // try from 011c2098 to 011c2103 has its CatchHandler @ 011c2404 */
      local_90 = puVar11;
      local_60 = local_78;
      iStack_58 = iStack_70;
      uVar12 = FUN_0104aa74(local_38,&local_60,&local_78);
      if (((uVar12 & 1) == 0) || (local_38[0] != 0x20000010)) {
LAB_011c22c4:
        uVar17 = 2;
        iVar8 = 0x2a;
LAB_011c22cc:
        pvVar10 = (void *)puVar11[1];
        if (pvVar10 != (void *)0x0) {
          FUN_00d8f63c(pvVar10);
          operator_delete(pvVar10);
        }
        pvVar10 = (void *)*puVar11;
        puVar11[1] = 0xffffffffffffffff;
        if (pvVar10 != (void *)0x0) {
          FUN_011eaa98(pvVar10);
          operator_delete(pvVar10);
        }
        operator_delete(puVar11);
      }
      else {
        iStack_58 = iStack_70;
        local_60 = local_78;
        uVar12 = FUN_0104aca8(local_68,&local_60,&local_78);
        if ((uVar12 & 1) == 0) goto LAB_011c22c4;
        local_60 = local_78;
        iStack_58 = local_68[0];
        uVar12 = FUN_011f7024(pvVar10,local_38[0],&local_60);
        if (((uVar12 & 1) == 0) || (uVar12 = FUN_011ae718(puVar11,pvVar10), (uVar12 & 1) == 0))
        goto LAB_011c22c4;
        puVar13 = (undefined4 *)*puVar11;
        if (puVar13 == (undefined4 *)0x0) {
          if ((undefined4 *)puVar11[1] != (undefined4 *)0x0) {
            local_60 = local_60 & 0xffffffffffff0000;
            lVar14 = *(long *)(param_1 + 0x6d0);
                    /* try { // try from 011c2188 to 011c218f has its CatchHandler @ 011c23e4 */
            uVar12 = FUN_0119ba68(&local_60,*(undefined4 *)puVar11[1]);
            if (((uVar12 & 1) != 0) && ((short)local_60 != 0)) {
              lVar15 = 0;
              lVar16 = (long)*(int *)(lVar14 + 0x20);
              do {
                if (-lVar15 == lVar16) goto LAB_011c22c4;
                lVar1 = lVar15 * 2;
                lVar15 = lVar15 + -1;
              } while (*(short *)(*(long *)(lVar14 + 0x18) + lVar16 * 2 + -2 + lVar1) !=
                       (short)local_60);
              if ((int)lVar15 != 0) {
                lVar14 = *(long *)(param_1 + 0x6d0);
                goto LAB_011c21d4;
              }
            }
            goto LAB_011c22c4;
          }
          uVar17 = 2;
          iVar8 = 0x50;
          goto LAB_011c22cc;
        }
        local_a0 = *(undefined8 *)(puVar13 + 2);
        local_98 = *puVar13;
        iVar8 = FUN_0109c4c4(&local_a0);
        lVar14 = *(long *)(param_1 + 0x6d0);
        if (iVar8 < *(int *)(lVar14 + 0x70)) {
          uVar17 = 2;
          iVar8 = 0x47;
          goto LAB_011c22cc;
        }
LAB_011c21d4:
        pvVar20 = *(void **)(lVar14 + 0xb0);
        local_88 = (void *)0x0;
        *(void **)(lVar14 + 0xb0) = pvVar10;
        if ((pvVar20 != pvVar10) && (pvVar20 != (void *)0x0)) {
          FUN_011f6dc0(pvVar20);
          operator_delete(pvVar20);
        }
        local_90 = (undefined8 *)0x0;
        puVar19 = *(undefined8 **)(*(long *)(param_1 + 0x6d0) + 0xb8);
        *(undefined8 **)(*(long *)(param_1 + 0x6d0) + 0xb8) = puVar11;
        if ((puVar19 != puVar11) && (puVar19 != (undefined8 *)0x0)) {
          pvVar10 = (void *)puVar19[1];
          if (pvVar10 != (void *)0x0) {
            FUN_00d8f63c(pvVar10);
            operator_delete(pvVar10);
          }
          pvVar10 = (void *)*puVar19;
          puVar19[1] = 0xffffffffffffffff;
          if (pvVar10 != (void *)0x0) {
            FUN_011eaa98(pvVar10);
            operator_delete(pvVar10);
          }
          operator_delete(puVar19);
        }
        local_80 = (long *)0x0;
        plVar18 = *(long **)(*(long *)(param_1 + 0x6d0) + 0x1b0);
        *(long **)(*(long *)(param_1 + 0x6d0) + 0x1b0) = plVar9;
        if ((plVar18 != plVar9) && (plVar18 != (long *)0x0)) {
          FUN_00d8f7b0(plVar18);
          operator_delete(plVar18);
        }
        lVar14 = *(long *)(param_1 + 0x6d0);
        iVar3 = *(int *)(lVar14 + 0x98);
        puVar13 = (undefined4 *)(uVar21 + (long)*param_3 * 0x20);
        if (iVar3 == *(int *)(lVar14 + 0x9c)) {
                    /* try { // try from 011c22a4 to 011c22ab has its CatchHandler @ 011c2404 */
          FUN_0118a52c(lVar14 + 0x90,(long)iVar3,0);
          iVar8 = 0xff;
          uVar17 = 0xff;
          *param_3 = *param_3 + 1;
        }
        else {
          iVar8 = 0xff;
          uVar17 = 0xff;
          puVar2 = (undefined4 *)(*(long *)(lVar14 + 0x90) + (long)iVar3 * 0x20);
          *puVar2 = *puVar13;
          puVar2[2] = puVar13[2];
          uVar5 = *(undefined1 *)(puVar13 + 3);
          *(undefined8 *)(puVar2 + 4) = 0;
          *(undefined8 *)(puVar2 + 6) = 0;
          *(undefined1 *)(puVar2 + 3) = uVar5;
          *(undefined8 *)(puVar2 + 4) = *(undefined8 *)(puVar13 + 4);
          *(undefined8 *)(puVar13 + 4) = 0;
          puVar2[6] = puVar13[6];
          puVar13[6] = 0;
          uVar4 = puVar2[7];
          puVar2[7] = puVar13[7];
          puVar13[7] = uVar4;
          *(int *)(lVar14 + 0x98) = *(int *)(lVar14 + 0x98) + 1;
          *param_3 = *param_3 + 1;
          puVar11 = local_90;
          if (local_90 != (undefined8 *)0x0) goto LAB_011c22cc;
        }
      }
      pvVar10 = local_88;
      if (local_88 != (void *)0x0) {
        FUN_011f6dc0(local_88);
        operator_delete(pvVar10);
      }
      plVar9 = local_80;
      if (local_80 == (long *)0x0) goto LAB_011c233c;
    }
  }
  else {
    uVar17 = 2;
    iVar8 = 0x32;
  }
  FUN_00d8f7b0(plVar9);
  operator_delete(plVar9);
LAB_011c233c:
  return uVar17 | iVar8 << 8;
}

