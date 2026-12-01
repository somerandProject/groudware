// rea decompile_all
// name: FUN_00b4e99c
// address: 0xb4e99c
// body: available
// range: 0xb4e99c-0xb4eadb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b4e99c(undefined8 *param_1,undefined8 *param_2,uint param_3)

{
  undefined8 *puVar1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  undefined8 *puVar5;
  uint uVar6;
  undefined8 uVar7;
  undefined8 local_60;
  undefined4 local_58;
  
  if (param_3 != 0) {
    if ((param_1 < param_2) || (param_1 != param_2)) {
      uVar7 = *param_2;
      param_1[1] = param_2[1];
      *param_1 = uVar7;
      local_60 = param_2[2];
      local_58 = *(undefined4 *)(param_2 + 3);
      FUN_0070e558(param_1 + 2,&local_60);
    }
    if (param_3 != 1) {
      uVar3 = 1;
      do {
        uVar2 = uVar3;
        if ((int)(param_3 - uVar3) <= (int)uVar3) {
          uVar2 = param_3 - uVar3;
        }
        uVar4 = (ulong)uVar2;
        if ((int)uVar3 < 0) {
          if (uVar2 != 0) {
            puVar5 = param_1;
            do {
              puVar1 = puVar5 + (long)(int)uVar3 * 4;
              uVar7 = *puVar5;
              local_60 = puVar5[2];
              local_58 = *(undefined4 *)(puVar5 + 3);
              puVar1[1] = puVar5[1];
              *puVar1 = uVar7;
              FUN_0070e558(puVar1 + 2,&local_60);
              uVar4 = uVar4 - 1;
              puVar5 = puVar5 + 4;
            } while (uVar4 != 0);
          }
        }
        else if ((uVar3 != 0) && (uVar2 != 0)) {
          puVar5 = param_1 + (long)(int)uVar2 * 4 + -2;
          uVar6 = uVar2;
          do {
            puVar1 = puVar5 + (long)(int)uVar3 * 4;
            uVar7 = puVar5[-2];
            local_60 = *puVar5;
            local_58 = *(undefined4 *)(puVar5 + 1);
            puVar1[-1] = puVar5[-1];
            puVar1[-2] = uVar7;
            FUN_0070e558(puVar1,&local_60);
            uVar6 = uVar6 - 1;
            puVar5 = puVar5 + -4;
          } while (uVar6 != 0);
        }
        uVar3 = uVar2 + uVar3;
      } while (uVar3 != param_3);
    }
  }
  return;
}

