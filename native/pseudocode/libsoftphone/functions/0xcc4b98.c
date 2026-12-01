// rea decompile_all
// name: FUN_00cc4b98
// address: 0xcc4b98
// body: available
// range: 0xcc4b98-0xcc4c9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00cc4b98(int *param_1,undefined8 *param_2)

{
  ulong uVar1;
  undefined8 uVar2;
  int iVar3;
  undefined8 local_40;
  int iStack_38;
  undefined4 uStack_34;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_8;
  
  local_40 = *param_2;
  iStack_38 = *(int *)(param_2 + 1);
  uStack_28 = CONCAT44(uStack_34,iStack_38);
  local_8 = 0;
  local_30 = local_40;
  uVar1 = FUN_01051e1c(&local_8,0xffffffff80000000,0x7fffffff,&local_30,&local_40);
  if (((uVar1 & 1) == 0) || (iStack_38 != 0)) {
    return 0;
  }
  uVar2 = 0;
  iVar3 = (int)local_8;
  if (iVar3 < 0x1e1) {
    switch(iVar3) {
    case 400:
      iVar3 = 400;
      break;
    case 0x191:
      iVar3 = 0x191;
      break;
    case 0x192:
    case 0x194:
    case 0x195:
    case 0x196:
    case 0x197:
    case 0x199:
    case 0x19a:
    case 0x19b:
    case 0x19c:
    case 0x19e:
    case 0x1a0:
    case 0x1a1:
    case 0x1a2:
    case 0x1a3:
    case 0x1a4:
    case 0x1a5:
    case 0x1a6:
      goto switchD_00cc4c30_caseD_192;
    case 0x193:
      iVar3 = 0x193;
      break;
    case 0x198:
      iVar3 = 0x198;
      break;
    case 0x19d:
      iVar3 = 0x19d;
      break;
    case 0x19f:
      iVar3 = 0x19f;
      break;
    case 0x1a7:
      iVar3 = 0x1a7;
      break;
    default:
      if (iVar3 != 200) {
        return 0;
      }
    }
  }
  else if (((iVar3 != 0x1e1) && (iVar3 != 0x1f5)) && (iVar3 != 0x1fa)) {
    return 0;
  }
  uVar2 = 1;
  *param_1 = iVar3;
switchD_00cc4c30_caseD_192:
  return uVar2;
}

