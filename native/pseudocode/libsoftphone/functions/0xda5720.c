// rea decompile_all
// name: FUN_00da5720
// address: 0xda5720
// body: available
// range: 0xda5720-0xda59d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00da5934) */
/* WARNING: Removing unreachable block (ram,0x00da5950) */
/* WARNING: Removing unreachable block (ram,0x00da595c) */
/* WARNING: Removing unreachable block (ram,0x00da5964) */
/* WARNING: Removing unreachable block (ram,0x00da5980) */
/* WARNING: Removing unreachable block (ram,0x00da598c) */
/* WARNING: Removing unreachable block (ram,0x00da5994) */
/* WARNING: Removing unreachable block (ram,0x00da59ac) */

long FUN_00da5720(int *param_1,long param_2)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  void *pvVar6;
  char *local_50;
  undefined4 local_48;
  
  lVar4 = param_2 + 0x20;
  if (*param_1 == 0) {
    local_48 = 4;
    local_50 = "None";
  }
  else if (*param_1 == 1) {
    local_48 = 0xb;
    local_50 = "PrivateIpv4";
  }
  else {
    local_48 = 3;
    local_50 = "!!!";
  }
  uVar2 = FUN_0121b4a8(&local_50);
  local_50 = "RemoteUnknown";
  local_48 = 0xd;
                    /* try { // try from 00da57a8 to 00da57b3 has its CatchHandler @ 00da5a7c */
  lVar3 = FUN_008ad5b4(lVar4,&local_50);
  lVar5 = *(long *)(lVar3 + 8);
  *(undefined8 *)(lVar3 + 8) = uVar2;
  if (*(int *)(lVar5 + -4) != 0) {
    pvVar6 = (void *)(lVar5 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar6);
    if (iVar1 == 1) {
      operator_delete__(pvVar6);
    }
  }
  if (param_1[1] == 0) {
    local_48 = 4;
    local_50 = "None";
  }
  else if (param_1[1] == 1) {
    local_48 = 0xb;
    local_50 = "PrivateIpv4";
  }
  else {
    local_48 = 3;
    local_50 = "!!!";
  }
                    /* try { // try from 00da5828 to 00da582f has its CatchHandler @ 00da5a68 */
  uVar2 = FUN_0121b4a8(&local_50);
  local_50 = "RemoteIpv4";
  local_48 = 10;
                    /* try { // try from 00da5848 to 00da5853 has its CatchHandler @ 00da5a28 */
  lVar3 = FUN_008ad5b4(lVar4,&local_50);
  lVar5 = *(long *)(lVar3 + 8);
  *(undefined8 *)(lVar3 + 8) = uVar2;
  if (*(int *)(lVar5 + -4) != 0) {
    pvVar6 = (void *)(lVar5 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar6);
    if (iVar1 == 1) {
      operator_delete__(pvVar6);
    }
  }
  if (param_1[2] == 0) {
    local_48 = 4;
    local_50 = "None";
  }
  else if (param_1[2] == 1) {
    local_48 = 0xb;
    local_50 = "PrivateIpv4";
  }
  else {
    local_48 = 3;
    local_50 = "!!!";
  }
                    /* try { // try from 00da58c8 to 00da58cf has its CatchHandler @ 00da5a14 */
  uVar2 = FUN_0121b4a8(&local_50);
  local_50 = "RemoteIpv6";
  local_48 = 10;
                    /* try { // try from 00da58e8 to 00da58f3 has its CatchHandler @ 00da59d4 */
  lVar4 = FUN_008ad5b4(lVar4,&local_50);
  lVar3 = *(long *)(lVar4 + 8);
  *(undefined8 *)(lVar4 + 8) = uVar2;
  if (*(int *)(lVar3 + -4) != 0) {
    pvVar6 = (void *)(lVar3 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar6);
    if (iVar1 == 1) {
      operator_delete__(pvVar6);
    }
  }
  return param_2;
}

