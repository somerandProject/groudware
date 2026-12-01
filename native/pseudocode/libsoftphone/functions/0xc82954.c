// rea decompile_all
// name: FUN_00c82954
// address: 0xc82954
// body: available
// range: 0xc82954-0xc82b5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c82954(ulong param_1,ulong param_2,uint param_3)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined8 local_50;
  undefined4 local_48;
  
  if (param_1 < param_2) {
    if (param_3 != 0) {
      lVar5 = 0;
      do {
        lVar1 = param_1 + lVar5;
        lVar2 = param_2 + lVar5;
        FUN_0121cbc8(lVar1 + 8,lVar2 + 8,0,0x7fffffff);
        FUN_0121cbc8(lVar1 + 0x18,lVar2 + 0x18,0,0x7fffffff);
        FUN_0121cbc8(lVar1 + 0x28,lVar2 + 0x28,0,0x7fffffff);
        FUN_0121cbc8(lVar1 + 0x38,lVar2 + 0x38,0,0x7fffffff);
        FUN_0121cbc8(lVar1 + 0x48,lVar2 + 0x48,0,0x7fffffff);
        uVar7 = *(undefined8 *)(lVar2 + 0x58);
        *(undefined8 *)(lVar1 + 0x60) = *(undefined8 *)(lVar2 + 0x60);
        *(undefined8 *)(lVar1 + 0x58) = uVar7;
        local_50 = *(undefined8 *)(lVar2 + 0x68);
        local_48 = *(undefined4 *)(lVar2 + 0x70);
        FUN_00c81538(lVar1 + 0x68,&local_50);
        lVar5 = lVar5 + 0x80;
        *(undefined1 *)(lVar1 + 0x78) = *(undefined1 *)(lVar2 + 0x78);
      } while ((ulong)param_3 * 0x80 != lVar5);
    }
  }
  else if (param_1 != param_2) {
    if (param_3 != 0) {
      uVar4 = (ulong)param_3;
      uVar6 = -(ulong)(param_3 >> 0x1f) & 0xffffff8000000000 | uVar4 << 7;
      do {
        lVar5 = param_1 + uVar6;
        lVar1 = param_2 + uVar6;
        FUN_0121cbc8(lVar5 + -0x78,lVar1 + -0x78,0,0x7fffffff);
        FUN_0121cbc8(lVar5 + -0x68,lVar1 + -0x68,0,0x7fffffff);
        FUN_0121cbc8(lVar5 + -0x58,lVar1 + -0x58,0,0x7fffffff);
        FUN_0121cbc8(lVar5 + -0x48,lVar1 + -0x48,0,0x7fffffff);
        FUN_0121cbc8(lVar5 + -0x38,lVar1 + -0x38,0,0x7fffffff);
        uVar7 = *(undefined8 *)(lVar1 + -0x28);
        *(undefined8 *)(lVar5 + -0x20) = *(undefined8 *)(lVar1 + -0x20);
        *(undefined8 *)(lVar5 + -0x28) = uVar7;
        local_50 = *(undefined8 *)(lVar1 + -0x18);
        local_48 = *(undefined4 *)(lVar1 + -0x10);
        FUN_00c81538(lVar5 + -0x18,&local_50);
        uVar3 = (int)uVar4 - 1;
        uVar4 = (ulong)uVar3;
        param_1 = param_1 - 0x80;
        param_2 = param_2 - 0x80;
        *(undefined1 *)(lVar5 + -8) = *(undefined1 *)(lVar1 + -8);
      } while (uVar3 != 0);
    }
    return;
  }
  return;
}

