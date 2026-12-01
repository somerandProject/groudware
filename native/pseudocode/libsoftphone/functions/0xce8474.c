// rea decompile_all
// name: FUN_00ce8474
// address: 0xce8474
// body: available
// range: 0xce8474-0xce857b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ce8474(undefined8 *param_1,long *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  long lVar4;
  
  param_1[5] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[3] = (long)param_1 + 0x24;
  param_1[4] = 0;
  *(undefined1 *)((long)param_1 + 0xc) = 0;
  param_1[0xb] = 0;
  *(undefined1 *)((long)param_1 + 0x44) = 0;
  param_1[6] = 0;
  param_1[7] = (undefined1 *)((long)param_1 + 0x44);
  *param_1 = (undefined1 *)((long)param_1 + 0xc);
  *(undefined4 *)(param_1 + 1) = 0;
  *(undefined1 *)((long)param_1 + 0x54) = 0;
  lVar4 = *param_2;
  *(undefined4 *)(param_1 + 2) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  param_1[9] = (undefined1 *)((long)param_1 + 0x54);
  *(undefined4 *)(param_1 + 10) = 0;
  if (lVar4 != 0) {
    FUN_0121c688(param_1,lVar4);
    uVar1 = *(undefined4 *)(param_1 + 2);
    *(undefined4 *)(param_1 + 2) = *(undefined4 *)(lVar4 + 0x10);
    *(undefined4 *)(lVar4 + 0x10) = uVar1;
    FUN_0121c688(param_1 + 3,lVar4 + 0x18);
    uVar1 = *(undefined4 *)(param_1 + 6);
    uVar3 = param_1[5];
    *(undefined4 *)(param_1 + 6) = *(undefined4 *)(lVar4 + 0x30);
    *(undefined4 *)(lVar4 + 0x30) = uVar1;
    uVar1 = *(undefined4 *)(lVar4 + 0x34);
    uVar2 = *(undefined4 *)((long)param_1 + 0x34);
    param_1[5] = *(undefined8 *)(lVar4 + 0x28);
    *(undefined8 *)(lVar4 + 0x28) = uVar3;
    *(undefined4 *)((long)param_1 + 0x34) = uVar1;
    *(undefined4 *)(lVar4 + 0x34) = uVar2;
    FUN_0121c688(param_1 + 7,lVar4 + 0x38);
    FUN_0121c688(param_1 + 9,lVar4 + 0x48);
    uVar3 = param_1[0xb];
    param_1[0xb] = *(undefined8 *)(lVar4 + 0x58);
    *(undefined8 *)(lVar4 + 0x58) = uVar3;
    uVar3 = param_1[0xc];
    param_1[0xc] = *(undefined8 *)(lVar4 + 0x60);
    *(undefined8 *)(lVar4 + 0x60) = uVar3;
    uVar3 = param_1[0xd];
    param_1[0xd] = *(undefined8 *)(lVar4 + 0x68);
    *(undefined8 *)(lVar4 + 0x68) = uVar3;
  }
  return;
}

