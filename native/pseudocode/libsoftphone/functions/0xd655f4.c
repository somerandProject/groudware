// rea decompile_all
// name: FUN_00d655f4
// address: 0xd655f4
// body: available
// range: 0xd655f4-0xd657e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d655f4(ulong param_1,ulong param_2,uint param_3)

{
  long lVar1;
  long lVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  undefined8 local_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined8 local_50;
  undefined4 local_48;
  undefined4 uStack_44;
  
  if (param_1 < param_2) {
    if (param_3 != 0) {
      lVar8 = 0;
      do {
        lVar1 = param_1 + lVar8;
        lVar2 = param_2 + lVar8;
        FUN_0121cd54(lVar1,lVar2,0,0x7fffffff);
        FUN_0121cd54(lVar1 + 0x10,lVar2 + 0x10,0,0x7fffffff);
        local_50 = *(undefined8 *)(lVar1 + 0x20);
        uVar3 = *(undefined4 *)(lVar1 + 0x28);
        *(undefined8 *)(lVar1 + 0x20) = *(undefined8 *)(lVar2 + 0x20);
        *(undefined4 *)(lVar1 + 0x28) = *(undefined4 *)(lVar2 + 0x28);
        *(undefined4 *)(lVar2 + 0x28) = uVar3;
        uVar3 = *(undefined4 *)(lVar1 + 0x2c);
        *(undefined4 *)(lVar1 + 0x2c) = *(undefined4 *)(lVar2 + 0x2c);
        uVar4 = *(undefined4 *)(lVar2 + 0x28);
        *(undefined8 *)(lVar2 + 0x20) = 0;
        *(undefined8 *)(lVar2 + 0x28) = 0;
        _local_48 = CONCAT44(uVar3,uVar4);
        FUN_008bf8bc(&local_50);
        FUN_006ab910(lVar1 + 0x30,lVar2 + 0x30);
        lVar8 = lVar8 + 0x40;
      } while ((ulong)param_3 * 0x40 != lVar8);
    }
  }
  else if (param_1 != param_2) {
    if (param_3 != 0) {
      uVar6 = (ulong)param_3;
      uVar7 = -(ulong)(param_3 >> 0x1f) & 0xffffffc000000000 | uVar6 << 6;
      uVar9 = param_2;
      uVar10 = param_1;
      do {
        lVar8 = uVar10 + uVar7;
        lVar1 = uVar9 + uVar7;
        FUN_0121cd54(lVar8 + -0x40,lVar1 + -0x40,0,0x7fffffff);
        FUN_0121cd54(lVar8 + -0x30,lVar1 + -0x30,0,0x7fffffff);
        if (param_1 != param_2) {
          local_60 = *(undefined8 *)(lVar8 + -0x20);
          uVar3 = *(undefined4 *)(lVar8 + -0x18);
          *(undefined8 *)(lVar8 + -0x20) = *(undefined8 *)(lVar1 + -0x20);
          *(undefined4 *)(lVar8 + -0x18) = *(undefined4 *)(lVar1 + -0x18);
          *(undefined4 *)(lVar1 + -0x18) = uVar3;
          uStack_54 = *(undefined4 *)(lVar8 + -0x14);
          *(undefined4 *)(lVar8 + -0x14) = *(undefined4 *)(lVar1 + -0x14);
          local_58 = *(undefined4 *)(lVar1 + -0x18);
          *(undefined8 *)(lVar1 + -0x20) = 0;
          *(undefined8 *)(lVar1 + -0x18) = 0;
          FUN_008bf8bc(&local_60);
        }
        FUN_006ab910(lVar8 + -0x10,lVar1 + -0x10);
        uVar5 = (int)uVar6 - 1;
        uVar6 = (ulong)uVar5;
        uVar10 = uVar10 - 0x40;
        uVar9 = uVar9 - 0x40;
      } while (uVar5 != 0);
    }
    return;
  }
  return;
}

