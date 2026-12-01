// rea decompile_all
// name: FUN_00a77cc0
// address: 0xa77cc0
// body: available
// range: 0xa77cc0-0xa77e4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a77cc0(ulong param_1,ulong param_2,uint param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  long lVar3;
  ulong uVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (param_1 < param_2) {
    if (param_3 != 0) {
      uVar4 = (ulong)param_3;
      puVar5 = (undefined8 *)(param_1 + 0x18);
      do {
        FUN_0122c3d4(&local_60,param_2);
        uVar9 = puVar5[-2];
        uVar6 = puVar5[-3];
        uVar1 = puVar5[-1];
        puVar5[-2] = uStack_58;
        puVar5[-3] = local_60;
        uVar7 = *puVar5;
        puVar5[-1] = local_50;
        *puVar5 = local_48;
        uVar2 = puVar5[1];
        uVar8 = puVar5[2];
        puVar5[1] = local_40;
        puVar5[2] = local_38;
        local_60 = uVar6;
        uStack_58 = uVar9;
        local_50 = uVar1;
        local_48 = uVar7;
        local_40 = uVar2;
        local_38 = uVar8;
        FUN_0122c6f4(&local_60);
        param_2 = param_2 + 0x30;
        uVar4 = uVar4 - 1;
        puVar5 = puVar5 + 6;
      } while (uVar4 != 0);
    }
  }
  else if (param_1 != param_2) {
    if (param_3 != 0) {
      lVar3 = param_2 + (long)(int)param_3 * 0x30;
      puVar5 = (undefined8 *)(param_1 + (long)(int)param_3 * 0x30 + -0x18);
      do {
        lVar3 = lVar3 + -0x30;
        FUN_0122c3d4(&local_60,lVar3);
        uVar9 = puVar5[-2];
        uVar6 = puVar5[-3];
        uVar1 = puVar5[-1];
        puVar5[-2] = uStack_58;
        puVar5[-3] = local_60;
        uVar7 = *puVar5;
        puVar5[-1] = local_50;
        *puVar5 = local_48;
        uVar2 = puVar5[1];
        uVar8 = puVar5[2];
        puVar5[1] = local_40;
        puVar5[2] = local_38;
        local_60 = uVar6;
        uStack_58 = uVar9;
        local_50 = uVar1;
        local_48 = uVar7;
        local_40 = uVar2;
        local_38 = uVar8;
        FUN_0122c6f4(&local_60);
        param_3 = param_3 - 1;
        puVar5 = puVar5 + -6;
      } while (param_3 != 0);
    }
    return;
  }
  return;
}

