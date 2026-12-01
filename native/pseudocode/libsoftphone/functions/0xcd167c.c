// rea decompile_all
// name: FUN_00cd167c
// address: 0xcd167c
// body: available
// range: 0xcd167c-0xcd18af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00cd167c(ulong param_1,ulong param_2,uint param_3)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 local_50;
  undefined4 local_48;
  
  if (param_1 < param_2) {
    if (param_3 != 0) {
      lVar4 = 0;
      do {
        lVar1 = param_1 + lVar4;
        lVar2 = param_2 + lVar4;
        FUN_0121cbc8(lVar1,lVar2,0,0x7fffffff);
        FUN_0121cbc8(lVar1 + 0x10,lVar2 + 0x10,0,0x7fffffff);
        FUN_0121cbc8(lVar1 + 0x20,lVar2 + 0x20,0,0x7fffffff);
        uVar5 = *(undefined8 *)(lVar2 + 0x30);
        uVar3 = *(undefined8 *)(lVar2 + 0x3e);
        *(undefined8 *)(lVar1 + 0x38) = *(undefined8 *)(lVar2 + 0x38);
        *(undefined8 *)(lVar1 + 0x30) = uVar5;
        *(undefined8 *)(lVar1 + 0x3e) = uVar3;
        FUN_0121cbc8(lVar1 + 0x48,lVar2 + 0x48,0,0x7fffffff);
        FUN_0121cbc8(lVar1 + 0x58,lVar2 + 0x58,0,0x7fffffff);
        FUN_0121cbc8(lVar1 + 0x68,lVar2 + 0x68,0,0x7fffffff);
        local_50 = *(undefined8 *)(lVar2 + 0x78);
        local_48 = *(undefined4 *)(lVar2 + 0x80);
        FUN_00cd18b0(lVar1 + 0x78,&local_50);
        lVar4 = lVar4 + 0x88;
      } while ((ulong)param_3 * 0x88 != lVar4);
    }
  }
  else if (param_1 != param_2) {
    if (param_3 != 0) {
      lVar4 = (long)(int)param_3;
      do {
        lVar1 = param_1 + lVar4 * 0x88;
        lVar2 = param_2 + lVar4 * 0x88;
        FUN_0121cbc8(lVar1 + -0x88,lVar2 + -0x88,0,0x7fffffff);
        FUN_0121cbc8(lVar1 + -0x78,lVar2 + -0x78,0,0x7fffffff);
        FUN_0121cbc8(lVar1 + -0x68,lVar2 + -0x68,0,0x7fffffff);
        uVar5 = *(undefined8 *)(lVar2 + -0x58);
        uVar3 = *(undefined8 *)(lVar2 + -0x4a);
        *(undefined8 *)(lVar1 + -0x50) = *(undefined8 *)(lVar2 + -0x50);
        *(undefined8 *)(lVar1 + -0x58) = uVar5;
        *(undefined8 *)(lVar1 + -0x4a) = uVar3;
        FUN_0121cbc8(lVar1 + -0x40,lVar2 + -0x40,0,0x7fffffff);
        FUN_0121cbc8(lVar1 + -0x30,lVar2 + -0x30,0,0x7fffffff);
        FUN_0121cbc8(lVar1 + -0x20,lVar2 + -0x20,0,0x7fffffff);
        local_50 = *(undefined8 *)(lVar2 + -0x10);
        local_48 = *(undefined4 *)(lVar2 + -8);
        FUN_00cd18b0(lVar1 + -0x10,&local_50);
        param_3 = param_3 - 1;
        param_1 = param_1 - 0x88;
        param_2 = param_2 - 0x88;
      } while (param_3 != 0);
    }
    return;
  }
  return;
}

