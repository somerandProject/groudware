// rea decompile_all
// name: FUN_00de91fc
// address: 0xde91fc
// body: available
// range: 0xde91fc-0xde9487 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00de91fc(long param_1,long param_2,undefined8 *param_3,undefined8 *param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  undefined4 *puVar6;
  long lVar7;
  long *plVar8;
  undefined8 *puVar9;
  long lVar10;
  long *plVar11;
  void *pvVar12;
  long lVar13;
  ulong uVar14;
  undefined4 *local_d0;
  undefined4 local_c8;
  undefined8 local_c0;
  int local_b8;
  undefined1 *local_b0;
  undefined8 local_a8;
  undefined1 *puStack_a0;
  undefined4 local_98;
  undefined8 local_90;
  undefined4 local_88;
  long local_80;
  ulong local_78;
  undefined4 *local_70;
  undefined4 local_68;
  
  lVar13 = 0;
  local_98 = 1;
  puStack_a0 = &DAT_002874cf;
  local_90 = *param_3;
  local_88 = *(undefined4 *)(param_3 + 1);
  local_b0 = (undefined1 *)((long)&local_a8 + 4);
  local_80 = 0;
  local_78 = 0;
  local_a8 = 0;
  do {
                    /* try { // try from 00de9284 to 00de928b has its CatchHandler @ 00de94b8 */
    iVar2 = FUN_00de8e50((long *)(param_1 + 0x40),&puStack_a0 + lVar13 * 2);
    if (((iVar2 != *(int *)(param_1 + 0x48)) &&
        (plVar11 = *(long **)(*(long *)(param_1 + 0x40) + (long)iVar2 * 0x10 + 8),
        plVar11 != (long *)0x0)) && (-1 < *(int *)(param_4 + 1))) {
      iVar2 = 0;
      do {
        local_c0 = *param_4;
                    /* try { // try from 00de92dc to 00de92f7 has its CatchHandler @ 00de94c0 */
        local_b8 = iVar2;
        uVar4 = FUN_0121cc9c(&local_b0,&local_c0);
        FUN_0121d138(uVar4,0x78,*(int *)(param_4 + 1) - iVar2);
                    /* try { // try from 00de92f8 to 00de9303 has its CatchHandler @ 00de94bc */
        iVar3 = FUN_00dea074(plVar11,&local_b0);
        if (((iVar3 != (int)plVar11[1]) &&
            (plVar8 = *(long **)(*plVar11 + (long)iVar3 * 0x10 + 8), plVar8 != (long *)0x0)) &&
           ((int)plVar8[1] != 0)) {
          uVar14 = 0;
          do {
            puVar9 = *(undefined8 **)(*plVar8 + uVar14 * 8);
            puVar6 = (undefined4 *)*puVar9;
            local_70 = &DAT_002bc31a;
            if (puVar6 != (undefined4 *)0x0) {
              local_70 = puVar6;
            }
            local_68 = puVar6[-1];
                    /* try { // try from 00de9360 to 00de936b has its CatchHandler @ 00de94c4 */
            lVar5 = FUN_008ad5b4(&local_80,&local_70);
            lVar10 = puVar9[1];
            if (*(int *)(lVar10 + -4) != 0) {
              FUN_013a0a00(1,lVar10 + -8);
            }
            lVar7 = *(long *)(lVar5 + 8);
            *(long *)(lVar5 + 8) = lVar10;
            if (*(int *)(lVar7 + -4) != 0) {
              pvVar12 = (void *)(lVar7 + -8);
              iVar3 = FUN_013a0a00(0xffffffff,pvVar12);
              if (iVar3 == 1) {
                operator_delete__(pvVar12);
              }
            }
            uVar14 = uVar14 + 1;
          } while (uVar14 != *(uint *)(plVar8 + 1));
        }
        bVar1 = iVar2 < *(int *)(param_4 + 1);
        iVar2 = iVar2 + 1;
      } while (bVar1);
    }
    lVar13 = lVar13 + 1;
  } while (lVar13 != 2);
  if ((int)local_78 != 0) {
    uVar14 = 0;
    do {
      puVar9 = *(undefined8 **)(local_80 + uVar14 * 8);
      puVar6 = (undefined4 *)*puVar9;
      uVar4 = puVar9[1];
      puVar9[1] = &DAT_003217e4;
      local_d0 = &DAT_002bc31a;
      if (puVar6 != (undefined4 *)0x0) {
        local_d0 = puVar6;
      }
      local_c8 = puVar6[-1];
                    /* try { // try from 00de9414 to 00de941f has its CatchHandler @ 00de9488 */
      lVar13 = FUN_0081a9b4(param_2 + 0x10,&local_d0);
      lVar5 = *(long *)(lVar13 + 8);
      *(undefined8 *)(lVar13 + 8) = uVar4;
      if (*(int *)(lVar5 + -4) != 0) {
        pvVar12 = (void *)(lVar5 + -8);
        iVar2 = FUN_013a0a00(0xffffffff,pvVar12);
        if (iVar2 == 1) {
          operator_delete__(pvVar12);
        }
      }
      uVar14 = uVar14 + 1;
    } while (uVar14 != (local_78 & 0xffffffff));
  }
  FUN_0121c4d4(&local_b0);
  FUN_00805638(&local_80);
  return param_2;
}

