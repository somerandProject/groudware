// rea decompile_all
// name: FUN_0085dfa0
// address: 0x85dfa0
// body: available
// range: 0x85dfa0-0x85e1eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_0085dfa0(long *param_1,undefined8 *param_2,long param_3)

{
  uint uVar1;
  undefined8 *puVar2;
  undefined4 *__s2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;
  int iVar9;
  long *plVar10;
  long *plVar11;
  undefined4 *puVar12;
  long *plVar13;
  uint uVar14;
  uint uVar15;
  long lVar16;
  undefined1 auStack_a0 [16];
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined7 uStack_78;
  undefined1 local_71;
  undefined7 uStack_70;
  long *local_68;
  
  uVar4 = *(uint *)(param_1 + 1);
  iVar5 = *(int *)(param_2 + 1);
  uVar14 = 0;
  __s2 = &DAT_002bc31a;
  if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
    __s2 = (undefined4 *)*param_2;
  }
  if (0 < (int)uVar4) {
    lVar16 = *param_1;
    uVar15 = uVar4;
    do {
      uVar7 = uVar15 >> 1;
      puVar2 = (undefined8 *)(lVar16 + (long)(int)(uVar7 + uVar14) * 0x40);
      iVar6 = *(int *)(puVar2 + 1);
      iVar9 = iVar5;
      if (iVar6 <= iVar5) {
        iVar9 = iVar6;
      }
      if (iVar9 == 0) {
LAB_0085e000:
        bVar8 = iVar6 != iVar5 && iVar6 < iVar5;
      }
      else {
        puVar12 = (undefined4 *)*puVar2;
        puVar3 = &DAT_002bc31a;
        if (puVar12 != (undefined4 *)0x0) {
          puVar3 = puVar12;
        }
        iVar9 = memcmp(puVar3,__s2,(long)iVar9);
        bVar8 = iVar9 < 0;
        if (iVar9 == 0) goto LAB_0085e000;
      }
      uVar1 = uVar15 + ~uVar7;
      uVar15 = uVar7;
      if (bVar8) {
        uVar14 = uVar7 + uVar14 + 1;
        uVar15 = uVar1;
      }
    } while (0 < (int)uVar15);
  }
  if (uVar14 != uVar4) {
    lVar16 = *param_1;
    puVar2 = (undefined8 *)(lVar16 + (long)(int)uVar14 * 0x40);
    iVar6 = *(int *)(puVar2 + 1);
    iVar9 = iVar5;
    if (iVar6 <= iVar5) {
      iVar9 = iVar6;
    }
    if (iVar9 == 0) {
      if (iVar6 == iVar5) goto LAB_0085e194;
    }
    else {
      puVar12 = (undefined4 *)*puVar2;
      puVar3 = &DAT_002bc31a;
      if (puVar12 != (undefined4 *)0x0) {
        puVar3 = puVar12;
      }
      iVar9 = memcmp(puVar3,__s2,(long)iVar9);
      if (iVar9 == 0 && iVar6 == iVar5) {
LAB_0085e194:
        lVar16 = lVar16 + (long)(int)uVar14 * 0x40;
        plVar13 = (long *)(lVar16 + 0x38);
        plVar11 = (long *)*plVar13;
        plVar10 = *(long **)(param_3 + 0x28);
        if (plVar11 == plVar10) {
          return param_1;
        }
        lVar16 = lVar16 + 0x10;
        if (plVar11 != (long *)0x0) {
          (**(code **)(*plVar11 + 0x18))(plVar11,lVar16);
          *plVar13 = 0;
          plVar10 = *(long **)(param_3 + 0x28);
        }
        if (plVar10 == (long *)0x0) {
          return param_1;
        }
        lVar16 = (**(code **)(*plVar10 + 8))(plVar10,lVar16);
        *plVar13 = lVar16;
        return param_1;
      }
    }
  }
  FUN_0121c350(auStack_a0,param_2,0,0x7fffffff);
  uStack_70 = 0;
  local_68 = (long *)0x0;
  plVar10 = *(long **)(param_3 + 0x28);
  uStack_88 = 0;
  local_90 = 0;
  uStack_78 = 0;
  local_71 = 0;
  uStack_80 = 0;
  if (plVar10 != (long *)0x0) {
                    /* try { // try from 0085e100 to 0085e103 has its CatchHandler @ 0085e1f0 */
    local_68 = (long *)(**(code **)(*plVar10 + 8))(plVar10,&local_90);
  }
  if ((int)param_1[1] < *(int *)((long)param_1 + 0xc)) {
                    /* try { // try from 0085e114 to 0085e13f has its CatchHandler @ 0085e204 */
    FUN_0085e258(param_1,uVar14,0,auStack_a0);
  }
  else {
    FUN_0085e640(param_1,uVar14,0,auStack_a0);
  }
  if (local_68 != (long *)0x0) {
                    /* try { // try from 0085e158 to 0085e15b has its CatchHandler @ 0085e1ec */
    (**(code **)(*local_68 + 0x18))(local_68,&local_90);
    local_68 = (long *)0x0;
  }
  FUN_0121c4d4(auStack_a0);
  return param_1;
}

