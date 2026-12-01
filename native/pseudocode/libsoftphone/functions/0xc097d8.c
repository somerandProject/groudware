// rea decompile_all
// name: FUN_00c097d8
// address: 0xc097d8
// body: available
// range: 0xc097d8-0xc098c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c097d8(undefined8 *param_1,undefined8 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  long lVar2;
  uint local_28;
  uint uStack_24;
  
  *param_1 = &PTR_LAB_013de480;
  param_1[1] = param_2;
  uStack_24 = FUN_00c1a2fc(param_2);
  local_28 = 0;
  param_1[3] = 0;
  *(uint *)(param_1 + 2) = uStack_24;
  *(undefined4 *)((long)param_1 + 0x14) = 0;
  *(int *)(param_1 + 4) = param_3;
  *(undefined4 *)((long)param_1 + 0x24) = param_4;
  param_1[5] = 0;
  do {
    while( true ) {
      local_28 = local_28 & (-1 << (ulong)(uStack_24 & 0x1f) ^ 0xffffffffU);
      lVar2 = FUN_00c18fd8(param_1[1],&local_28);
      param_1[5] = lVar2;
      if (lVar2 == 0) break;
      iVar1 = *(int *)(lVar2 + 8) + *(int *)((long)param_1 + 0x1c);
      if (param_3 <= iVar1) {
        *(int *)(param_1 + 3) = param_3 - *(int *)((long)param_1 + 0x1c);
        goto LAB_00c098ac;
      }
      uStack_24 = *(uint *)(param_1 + 2);
      *(int *)((long)param_1 + 0x1c) = iVar1;
      local_28 = *(int *)((long)param_1 + 0x14) + 1;
      *(uint *)((long)param_1 + 0x14) = local_28;
      if (1 << (ulong)(uStack_24 & 0x1f) <= (int)local_28) {
        return;
      }
    }
    uStack_24 = *(uint *)(param_1 + 2);
    local_28 = *(int *)((long)param_1 + 0x14) + 1;
    *(uint *)((long)param_1 + 0x14) = local_28;
  } while ((int)local_28 < 1 << (ulong)(uStack_24 & 0x1f));
  param_3 = *(int *)((long)param_1 + 0x24);
LAB_00c098ac:
  *(int *)((long)param_1 + 0x1c) = param_3;
  return;
}

