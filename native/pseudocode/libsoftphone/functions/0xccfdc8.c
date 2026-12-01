// rea decompile_all
// name: FUN_00ccfdc8
// address: 0xccfdc8
// body: available
// range: 0xccfdc8-0xccff57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ccfdc8(long param_1,int param_2)

{
  char *local_40;
  undefined4 local_38;
  int local_18 [2];
  
  local_38 = 3;
  local_40 = "000";
  local_18[0] = param_2;
  FUN_0121c414(param_1,&local_40);
                    /* try { // try from 00ccfe04 to 00ccfe0f has its CatchHandler @ 00ccff68 */
  FUN_00cd2aac(param_1 + 0x10,local_18);
  if (0x1e0 < local_18[0]) {
    if (local_18[0] == 0x1e1) {
      local_38 = 0x16;
      local_40 = "Session Does Not Exist";
      goto LAB_00ccff30;
    }
    if (local_18[0] == 0x1f5) {
      local_38 = 0xe;
      local_40 = "Unknown Method";
      goto LAB_00ccff30;
    }
    if (local_18[0] == 0x1fa) {
      local_38 = 0x17;
      local_40 = "Session Bound Elsewhere";
      goto LAB_00ccff30;
    }
    goto switchD_00ccfe3c_caseD_192;
  }
  switch(local_18[0]) {
  case 400:
    local_38 = 0xb;
    local_40 = "Bad Request";
    break;
  case 0x191:
    local_38 = 0xc;
    local_40 = "Unauthorized";
    break;
  case 0x193:
    local_38 = 0xb;
    local_40 = "Not Allowed";
    break;
  case 0x198:
    local_38 = 9;
    local_40 = "Timed Out";
    break;
  case 0x19d:
    local_38 = 5;
    local_40 = "Abort";
    break;
  case 0x19f:
    local_38 = 0x14;
    local_40 = "Unknown Content Type";
    break;
  case 0x1a7:
    local_38 = 0x16;
    local_40 = "Parameter Out of Range";
    break;
  default:
    if (local_18[0] == 0) {
      local_38 = 5;
      local_40 = "Other";
      break;
    }
    if (local_18[0] == 200) {
      local_38 = 2;
      local_40 = "OK";
      break;
    }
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
switchD_00ccfe3c_caseD_192:
    local_38 = 4;
    local_40 = "!!!!";
  }
LAB_00ccff30:
                    /* try { // try from 00ccff3c to 00ccff43 has its CatchHandler @ 00ccff58 */
  FUN_0121c414(param_1 + 0x20,&local_40);
  return;
}

