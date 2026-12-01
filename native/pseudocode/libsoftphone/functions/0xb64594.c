// rea decompile_all
// name: FUN_00b64594
// address: 0xb64594
// body: available
// range: 0xb64594-0xb64667 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00b64594(long param_1)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  undefined4 *puVar4;
  int local_48 [2];
  undefined4 *local_40;
  undefined4 local_38;
  undefined6 local_30;
  undefined2 uStack_2a;
  undefined4 local_28;
  undefined2 uStack_24;
  int local_8 [2];
  
  local_28 = 0xd;
  local_30 = 0x29edf9;
  uStack_2a = 0;
  iVar2 = FUN_010f6a84(param_1 + 0x88,&local_30,0);
  local_48[0] = 0;
  if ((iVar2 < *(int *)(param_1 + 0x90)) && (*(long *)(param_1 + 0x88) != 0)) {
    local_28 = 0;
    uStack_24 = 0;
    local_30 = 0;
    uStack_2a = 0;
    lVar1 = *(long *)(param_1 + 0x88) + (long)iVar2 * 0x20;
    local_8[0] = 0;
    puVar4 = *(undefined4 **)(lVar1 + 0x10);
    local_38 = *(undefined4 *)(lVar1 + 0x18);
    local_40 = &DAT_002bc31a;
    if (puVar4 != (undefined4 *)0x0) {
      local_40 = puVar4;
    }
    uVar3 = FUN_01220c84(&local_30,local_8,&local_40);
    local_48[0] = 0;
    if ((uVar3 & 1) != 0) {
      local_48[0] = 0;
      FUN_0123715c(local_48,&local_30);
      local_48[0] = local_48[0] + local_8[0] * 0x3c;
    }
  }
  return local_48[0];
}

