// rea decompile_all
// name: FUN_00dd4f30
// address: 0xdd4f30
// body: available
// range: 0xdd4f30-0xdd50e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00dd4f30(long param_1,long param_2)

{
  long *plVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 *puVar12;
  int iVar13;
  undefined8 *puVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined4 *local_60;
  undefined4 local_58;
  
  uVar5 = *(uint *)(param_1 + 0x6bc);
  iVar13 = (*(int *)(param_1 + 0x6b8) - uVar5) + 0x80;
  iVar9 = (int)uVar5 % 0x80;
  iVar2 = 0x80 - iVar9;
  if (iVar13 <= 0x80 - iVar9) {
    iVar2 = iVar13;
  }
  uVar6 = uVar5;
  if ((iVar2 == 0) &&
     (iVar13 = *(int *)(param_1 + 0x6b8) + 1, *(int *)(param_1 + 0x6b8) = iVar13, iVar13 == 0x80)) {
    uVar6 = uVar5 - 0x80;
    *(undefined4 *)(param_1 + 0x6b8) = 0;
    uVar5 = uVar5 - 1;
    if (-1 < (int)uVar6) {
      uVar5 = uVar6;
    }
    iVar9 = uVar6 - (uVar5 & 0xffffff80);
  }
  *(char **)(param_1 + (long)iVar9 * 8 + 0x6c0) = "saveHeaders";
  *(uint *)(param_1 + 0x6bc) = uVar6 + 1;
  iVar13 = *(int *)(param_2 + 0x18);
  if (iVar13 != 0) {
    lVar7 = (long)iVar13 * 8;
    plVar1 = (long *)(param_1 + 0x670);
    do {
      lVar7 = lVar7 + -8;
      puVar12 = *(undefined8 **)(*(long *)(param_2 + 0x10) + lVar7);
      puVar8 = (undefined4 *)*puVar12;
      local_60 = &DAT_002bc31a;
      if (puVar8 != (undefined4 *)0x0) {
        local_60 = puVar8;
      }
      local_58 = puVar8[-1];
      uVar5 = FUN_0122bc3c(plVar1,&local_60,0xffffffff);
      if (((int)uVar5 < 0) ||
         (puVar14 = *(undefined8 **)(*plVar1 + (ulong)uVar5 * 8), puVar14 == (undefined8 *)0x0)) {
        FUN_0122b374(plVar1,puVar12);
      }
      else {
        FUN_0122c3d4(&local_90,puVar12);
        uVar3 = *puVar14;
        uVar4 = puVar14[1];
        *puVar14 = local_90;
        uVar10 = puVar14[2];
        uVar15 = puVar14[3];
        uVar11 = puVar14[4];
        puVar14[1] = local_88;
        puVar14[2] = local_80;
        *(undefined4 *)(puVar14 + 3) = (undefined4)local_78;
        *(undefined4 *)((long)puVar14 + 0x1c) = local_78._4_4_;
        uVar16 = puVar14[5];
        puVar14[4] = local_70;
        *(undefined4 *)(puVar14 + 5) = (undefined4)local_68;
        *(undefined4 *)((long)puVar14 + 0x2c) = local_68._4_4_;
        local_90 = uVar3;
        local_88 = uVar4;
        local_80 = uVar10;
        local_78 = uVar15;
        local_70 = uVar11;
        local_68 = uVar16;
        FUN_0122c6f4(&local_90);
      }
      iVar13 = iVar13 + -1;
    } while (iVar13 != 0);
  }
  return;
}

