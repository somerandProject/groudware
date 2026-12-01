// rea decompile_all
// name: FUN_00ab42ac
// address: 0xab42ac
// body: available
// range: 0xab42ac-0xab439f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ab42ac(undefined8 param_1,long param_2)

{
  long lVar1;
  undefined8 *puVar2;
  bool bVar3;
  int iVar4;
  long lVar5;
  char *local_70;
  undefined8 uStack_68;
  char *local_60;
  undefined8 uStack_58;
  char *local_50;
  undefined8 uStack_48;
  
  uStack_48 = 0x1f;
  local_50 = "dialActionRewrittenTransportUri";
  iVar4 = FUN_006b734c(param_2 + 0x70,&local_50);
  if (iVar4 == *(int *)(param_2 + 0x78)) {
    lVar5 = *(long *)(param_2 + 0x80);
    uStack_58 = 0x10;
    local_60 = "fullTransportUri";
    iVar4 = FUN_006b734c(lVar5 + 0xb8,&local_60);
    if (iVar4 != *(int *)(lVar5 + 0xc0)) {
      uStack_68 = 0x10;
      local_70 = "fullTransportUri";
      iVar4 = FUN_006b734c(lVar5 + 0xb8,&local_70);
      bVar3 = iVar4 != *(int *)(lVar5 + 0xc0);
      lVar1 = 0;
      if (bVar3) {
        lVar1 = *(long *)(lVar5 + 0xb8) + (long)iVar4 * 0x28 + 0x10;
      }
      puVar2 = &DAT_0145a308;
      if (bVar3) {
        puVar2 = (undefined8 *)(lVar1 + 8);
      }
      FUN_0121c350(param_1,puVar2,0,0x7fffffff);
      return;
    }
  }
  FUN_00916b38(param_1,param_2);
  return;
}

