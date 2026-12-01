// rea decompile_all
// name: FUN_012208d0
// address: 0x12208d0
// body: available
// range: 0x12208d0-0x1220c3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_012208d0(undefined8 param_1,short *param_2)

{
  uint uVar1;
  uint uVar2;
  double dVar3;
  undefined *local_58;
  undefined4 local_50;
  double local_48;
  char *local_40;
  undefined4 local_38;
  
  local_48 = 0.0;
  FUN_01220554(&local_48,*(undefined8 *)param_2,(ulong)*(uint6 *)(param_2 + 4));
  dVar3 = -0.5;
  if (0.0 <= local_48) {
    dVar3 = 0.5;
  }
  local_38 = 0x13;
  dVar3 = local_48 + dVar3;
  local_40 = "Arithmetic overflow";
  FUN_0107f7f8(dVar3 < -2147483648.0 || 2147483647.0 < dVar3,&local_40,
               "/builds/master/acrobits/ali/src/ali_time_common.cpp",0x35b00000033);
  uVar2 = (uint)dVar3;
  uVar1 = -uVar2;
  if (-1 < (int)uVar2) {
    uVar1 = uVar2;
  }
  switch(uVar1 % 7) {
  case 0:
    local_40 = "Mon";
    break;
  case 1:
    local_40 = "Tue";
    break;
  case 2:
    local_40 = "Wed";
    break;
  case 3:
    local_40 = "Thu";
    break;
  case 4:
    local_40 = "Fri";
    break;
  case 5:
    local_40 = "Sat";
    break;
  default:
    local_40 = "Sun";
  }
  local_38 = 3;
  FUN_0121d03c(param_1);
  local_38 = 2;
  local_40 = ", ";
  FUN_0121d03c(param_1,&local_40);
  FUN_012231b0(param_1,(long)param_2[2],2);
  FUN_0121d138(param_1,0x20,1);
  switch(param_2[1]) {
  case 1:
    local_40 = "Jan";
    break;
  case 2:
    local_40 = "Feb";
    break;
  case 3:
    local_40 = "Mar";
    break;
  case 4:
    local_40 = "Apr";
    break;
  case 5:
    local_40 = "May";
    break;
  case 6:
    local_40 = "Jun";
    break;
  case 7:
    local_40 = "Jul";
    break;
  case 8:
    local_40 = "Aug";
    break;
  case 9:
    local_40 = "Sep";
    break;
  case 10:
    local_40 = "Oct";
    break;
  case 0xb:
    local_40 = "Nov";
    break;
  case 0xc:
    local_40 = "Dec";
    break;
  default:
    goto switchD_01220aac_default;
  }
  local_38 = 3;
  FUN_0121d03c(param_1);
switchD_01220aac_default:
  FUN_0121d138(param_1,0x20,1);
  FUN_012231b0(param_1,(long)*param_2,4);
  FUN_0121d138(param_1,0x20,1);
  FUN_012231b0(param_1,(long)param_2[3],2);
  FUN_0121d138(param_1,0x3a,1);
  FUN_012231b0(param_1,(long)param_2[4],2);
  FUN_0121d138(param_1,0x3a,1);
  FUN_012231b0(param_1,(long)param_2[5],2);
  local_50 = 4;
  local_58 = &DAT_002cb280;
  FUN_0121d03c(param_1,&local_58);
  return param_1;
}

