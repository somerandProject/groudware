// rea decompile_all
// name: FUN_0117e3cc
// address: 0x117e3cc
// body: available
// range: 0x117e3cc-0x117e573 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0117e3cc(undefined8 *param_1,long *param_2)

{
  int iVar1;
  ulong uVar2;
  undefined8 uVar3;
  int iVar4;
  byte *pbVar5;
  undefined4 *puVar6;
  byte *local_58;
  int iStack_50;
  undefined4 local_48;
  uint uStack_44;
  undefined8 uStack_40;
  byte local_38;
  byte *local_30;
  int iStack_28;
  undefined8 local_8;
  
  uStack_40 = param_1[1];
  local_38 = *(byte *)(param_1 + 2);
  local_48 = 0;
  uStack_44 = uStack_44 & 0xffffff00;
  iStack_50 = (int)param_2[1];
  local_58 = (byte *)*param_2;
  if (iStack_50 != 0) {
    iVar1 = iStack_50 + -1;
    do {
      iVar4 = iVar1;
      pbVar5 = local_58 + 1;
      if (0x10 < *local_58 - 0x20) break;
      puVar6 = &local_48;
      switch((uint)*local_58) {
      case 0x20:
        puVar6 = (undefined4 *)((ulong)&local_48 | 2);
        break;
      default:
        goto switchD_0117e478_caseD_21;
      case 0x23:
        puVar6 = (undefined4 *)((ulong)&local_48 | 3);
        break;
      case 0x2b:
        puVar6 = (undefined4 *)((ulong)&local_48 | 1);
        break;
      case 0x2d:
        break;
      case 0x30:
        puVar6 = (undefined4 *)((ulong)&local_48 | 4);
      }
      *(undefined1 *)puVar6 = 1;
      iVar1 = iVar4 + -1;
      local_58 = pbVar5;
      iStack_50 = iVar4;
    } while (iVar4 + -1 != -1);
  }
switchD_0117e478_caseD_21:
  iStack_28 = iStack_50;
  local_8 = 0;
  local_30 = local_58;
  uVar2 = FUN_01051e1c(&local_8,0xffffffff80000000,0x7fffffff,&local_30,&local_58);
  if ((uVar2 & 1) != 0) {
    uStack_40 = CONCAT44(uStack_40._4_4_,(int)local_8);
  }
  if ((iStack_50 != 0) && (*local_58 == 0x2e)) {
    local_30 = local_58 + 1;
    iStack_28 = iStack_50 + -1;
    local_8 = 0;
    uVar2 = FUN_01051e1c(&local_8,0xffffffff80000000,0x7fffffff,&local_30,&local_58);
    if ((uVar2 & 1) == 0) {
      return 0;
    }
    uStack_40 = CONCAT44((int)local_8,(undefined4)uStack_40);
  }
  uVar2 = FUN_0117f620(&local_48,&local_58);
  uVar3 = 0;
  if (((uVar2 & 1) != 0) && (iStack_50 < 2)) {
    if (iStack_50 != 0) {
      local_38 = *local_58;
    }
    uVar3 = 1;
    param_1[1] = uStack_40;
    *param_1 = CONCAT44(uStack_44,local_48);
    *(byte *)(param_1 + 2) = local_38;
  }
  return uVar3;
}

