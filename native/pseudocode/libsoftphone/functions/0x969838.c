// rea decompile_all
// name: FUN_00969838
// address: 0x969838
// body: available
// range: 0x969838-0x969a63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00969838(ulong param_1,ulong param_2,uint param_3)

{
  long lVar1;
  long lVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined8 local_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined8 local_50;
  undefined4 local_48;
  undefined4 uStack_44;
  
  if (param_1 < param_2) {
    if (param_3 != 0) {
      lVar6 = 0;
      do {
        lVar1 = param_1 + lVar6;
        lVar2 = param_2 + lVar6;
        FUN_0121cd54(lVar1,lVar2,0,0x7fffffff);
        uVar8 = *(undefined8 *)(lVar2 + 0x10);
        *(undefined8 *)(lVar1 + 0x18) = *(undefined8 *)(lVar2 + 0x18);
        *(undefined8 *)(lVar1 + 0x10) = uVar8;
        FUN_0121cd54(lVar1 + 0x20,lVar2 + 0x20,0,0x7fffffff);
        local_50 = *(undefined8 *)(lVar1 + 0x30);
        uVar3 = *(undefined4 *)(lVar1 + 0x38);
        *(undefined8 *)(lVar1 + 0x30) = *(undefined8 *)(lVar2 + 0x30);
        *(undefined4 *)(lVar1 + 0x38) = *(undefined4 *)(lVar2 + 0x38);
        *(undefined4 *)(lVar2 + 0x38) = uVar3;
        uVar3 = *(undefined4 *)(lVar1 + 0x3c);
        *(undefined4 *)(lVar1 + 0x3c) = *(undefined4 *)(lVar2 + 0x3c);
        uVar4 = *(undefined4 *)(lVar2 + 0x38);
        *(undefined8 *)(lVar2 + 0x30) = 0;
        *(undefined8 *)(lVar2 + 0x38) = 0;
        _local_48 = CONCAT44(uVar3,uVar4);
        FUN_009673c4(&local_50);
        FUN_0121cd54(lVar1 + 0x40,lVar2 + 0x40,0,0x7fffffff);
        FUN_0072ec74(lVar1 + 0x50,lVar2 + 0x50);
        lVar6 = lVar6 + 0x60;
      } while ((ulong)param_3 * 0x60 != lVar6);
    }
  }
  else if (param_1 != param_2) {
    if (param_3 != 0) {
      lVar6 = (long)(int)param_3;
      uVar5 = param_2;
      uVar7 = param_1;
      do {
        lVar1 = uVar7 + lVar6 * 0x60;
        lVar2 = uVar5 + lVar6 * 0x60;
        FUN_0121cd54(lVar1 + -0x60,lVar2 + -0x60,0,0x7fffffff);
        uVar8 = *(undefined8 *)(lVar2 + -0x50);
        *(undefined8 *)(lVar1 + -0x48) = *(undefined8 *)(lVar2 + -0x48);
        *(undefined8 *)(lVar1 + -0x50) = uVar8;
        FUN_0121cd54(lVar1 + -0x40,lVar2 + -0x40,0,0x7fffffff);
        if (param_1 != param_2) {
          local_60 = *(undefined8 *)(lVar1 + -0x30);
          uVar3 = *(undefined4 *)(lVar1 + -0x28);
          *(undefined8 *)(lVar1 + -0x30) = *(undefined8 *)(lVar2 + -0x30);
          *(undefined4 *)(lVar1 + -0x28) = *(undefined4 *)(lVar2 + -0x28);
          *(undefined4 *)(lVar2 + -0x28) = uVar3;
          uStack_54 = *(undefined4 *)(lVar1 + -0x24);
          *(undefined4 *)(lVar1 + -0x24) = *(undefined4 *)(lVar2 + -0x24);
          local_58 = *(undefined4 *)(lVar2 + -0x28);
          *(undefined8 *)(lVar2 + -0x30) = 0;
          *(undefined8 *)(lVar2 + -0x28) = 0;
          FUN_009673c4(&local_60);
        }
        FUN_0121cd54(lVar1 + -0x20,lVar2 + -0x20,0,0x7fffffff);
        FUN_0072ec74(lVar1 + -0x10,lVar2 + -0x10);
        param_3 = param_3 - 1;
        uVar7 = uVar7 - 0x60;
        uVar5 = uVar5 - 0x60;
      } while (param_3 != 0);
    }
    return;
  }
  return;
}

