// rea decompile_all
// name: FUN_00fbb8e4
// address: 0xfbb8e4
// body: available
// range: 0xfbb8e4-0xfbb9e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00fbb8e4(long param_1,long *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long lVar3;
  short sVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  
  if (*(long *)(*param_2 + 0x18) != 0) {
    (*DAT_0141bc60)(*(long *)(*param_2 + 0x18));
  }
  if (0 < *(short *)(param_1 + 0x78)) {
    lVar6 = 0;
    lVar7 = 0;
    do {
      lVar8 = param_2[0xd];
      lVar9 = *(long *)(param_1 + 0x68);
      lVar3 = lVar8 + lVar6;
      if (((*(ushort *)(lVar3 + 8) & 0x2460) != 0) || (*(int *)(lVar3 + 0x20) != 0)) {
        FUN_00fdb6ec();
      }
      puVar1 = (undefined8 *)(lVar9 + lVar6);
      puVar2 = (undefined8 *)(lVar8 + lVar6);
      lVar7 = lVar7 + 1;
      lVar6 = lVar6 + 0x38;
      uVar12 = puVar1[2];
      uVar11 = puVar1[5];
      uVar10 = puVar1[4];
      uVar5 = puVar1[6];
      uVar14 = puVar1[1];
      uVar13 = *puVar1;
      puVar2[3] = puVar1[3];
      puVar2[2] = uVar12;
      puVar2[5] = uVar11;
      puVar2[4] = uVar10;
      puVar2[6] = uVar5;
      puVar2[1] = uVar14;
      *puVar2 = uVar13;
      sVar4 = *(short *)(param_1 + 0x78);
      *(undefined2 *)(puVar1 + 1) = 1;
      *(undefined4 *)(puVar1 + 4) = 0;
    } while (lVar7 < sVar4);
  }
  if (*(long *)(*param_2 + 0x18) == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00fbb9cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_0141bc70)();
  return;
}

