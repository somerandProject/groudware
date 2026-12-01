// rea decompile_all
// name: FUN_010834c4
// address: 0x10834c4
// body: available
// range: 0x10834c4-0x108362b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_010834c4(undefined8 *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  uint uVar5;
  ulong uVar6;
  uint uVar7;
  undefined8 local_60;
  int local_58;
  undefined4 *local_50;
  int iStack_48;
  undefined4 uStack_44;
  undefined8 local_40;
  undefined8 uStack_38;
  
  local_50 = &DAT_002bc31a;
  if ((undefined4 *)*param_1 != (undefined4 *)0x0) {
    local_50 = (undefined4 *)*param_1;
  }
  iStack_48 = *(int *)(param_1 + 1);
  local_58 = 0;
  uStack_38 = CONCAT44(uStack_44,iStack_48);
  local_60 = 0xfffd0000fffd;
  local_40 = local_50;
  local_58 = FUN_012238e0((ulong)&local_60 | 4,&local_40);
  uVar5 = 0;
  uVar4 = local_60;
  do {
    if (iStack_48 == 0) {
      uVar7 = 1;
LAB_01083614:
      return uVar5 & uVar7;
    }
    if ((local_58 == 0) ||
       ((local_60._4_4_ = (uint)((ulong)uVar4 >> 0x20), uVar7 = local_60._4_4_,
        0x1a < local_60._4_4_ >> 0xb && (0x80 < local_60._4_4_ - 0xe000 >> 0xd)))) {
LAB_01083608:
      uVar7 = 0;
      goto LAB_01083614;
    }
    local_40._4_4_ = (undefined4)((ulong)local_40 >> 0x20);
    local_40._0_4_ = local_60._4_4_;
    local_60 = uVar4;
    uVar6 = FUN_012234a0(&local_40);
    if (((uVar6 & 1) == 0) &&
       ((0x7f < uVar7 ||
        (((uVar1 = uVar7 & 0xff, 0x11 < uVar1 - 0x28 && (uVar1 != 0x23)) && (uVar1 != 0x3b))))))
    goto LAB_01083608;
    if ((uVar5 & 1) == 0) {
      local_40 = (undefined4 *)CONCAT44(local_40._4_4_,uVar7);
      uVar5 = FUN_012233bc(&local_40);
    }
    else {
      uVar5 = 1;
    }
    iVar3 = local_58;
    if (local_58 < 2) {
      iVar3 = 1;
    }
    iVar2 = iStack_48;
    if (iVar3 <= iStack_48) {
      iVar2 = iVar3;
    }
    local_60 = CONCAT44((undefined4)local_60,(undefined4)local_60);
    iStack_48 = iStack_48 - iVar2;
    local_50 = (undefined4 *)((long)local_50 + (long)iVar2);
    uStack_38 = CONCAT44(uStack_44,iStack_48);
    local_40 = local_50;
    local_58 = FUN_012238e0((ulong)&local_60 | 4,&local_40);
    uVar4 = local_60;
  } while( true );
}

