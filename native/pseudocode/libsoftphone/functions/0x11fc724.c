// rea decompile_all
// name: FUN_011fc724
// address: 0x11fc724
// body: available
// range: 0x11fc724-0x11fc93f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x011fc8c8) */
/* WARNING: Removing unreachable block (ram,0x011fc8e4) */
/* WARNING: Removing unreachable block (ram,0x011fc8f0) */
/* WARNING: Removing unreachable block (ram,0x011fc8f8) */
/* WARNING: Removing unreachable block (ram,0x011fc910) */

long FUN_011fc724(undefined4 *param_1,long param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  void *pvVar7;
  undefined1 *local_60;
  undefined4 local_58;
  undefined1 local_54 [4];
  char *local_50;
  undefined4 local_48;
  
  lVar5 = param_2 + 0x20;
  uVar1 = *param_1;
  local_48 = 0x15;
  local_50 = "RequireExplicitPolicy";
  uVar3 = FUN_008ad5b4(lVar5,&local_50);
  FUN_0121ea5c(uVar3,uVar1);
  uVar1 = param_1[1];
  local_48 = 0x14;
  local_50 = "InhibitPolicyMapping";
  uVar3 = FUN_008ad5b4(lVar5,&local_50);
  FUN_0121ea5c(uVar3,uVar1);
  local_60 = local_54;
  local_58 = 0;
  local_54[0] = 0;
  local_50 = "\x02";
  local_48 = 4;
                    /* try { // try from 011fc7c8 to 011fc7d3 has its CatchHandler @ 011fc9c8 */
  FUN_0104cee4(&local_60,&local_50);
                    /* try { // try from 011fc7d4 to 011fc7db has its CatchHandler @ 011fc9c4 */
  uVar3 = FUN_0121b69c(&local_60);
  local_50 = "Identifier";
  local_48 = 10;
                    /* try { // try from 011fc7f4 to 011fc7ff has its CatchHandler @ 011fc994 */
  lVar4 = FUN_008ad5b4(lVar5,&local_50);
  lVar6 = *(long *)(lVar4 + 8);
  *(undefined8 *)(lVar4 + 8) = uVar3;
  if (*(int *)(lVar6 + -4) != 0) {
    pvVar7 = (void *)(lVar6 + -8);
    iVar2 = FUN_013a0a00(0xffffffff,pvVar7);
    if (iVar2 == 1) {
      operator_delete__(pvVar7);
    }
  }
  local_50 = "No";
  if (*(char *)(param_1 + 2) != '\0') {
    local_50 = "Yes";
  }
  local_48 = 2;
  if (*(char *)(param_1 + 2) != '\0') {
    local_48 = 3;
  }
                    /* try { // try from 011fc85c to 011fc863 has its CatchHandler @ 011fc980 */
  uVar3 = FUN_0121b4a8(&local_50);
  local_50 = "IsCritical";
  local_48 = 10;
                    /* try { // try from 011fc87c to 011fc887 has its CatchHandler @ 011fc940 */
  lVar5 = FUN_008ad5b4(lVar5,&local_50);
  lVar4 = *(long *)(lVar5 + 8);
  *(undefined8 *)(lVar5 + 8) = uVar3;
  if (*(int *)(lVar4 + -4) != 0) {
    pvVar7 = (void *)(lVar4 + -8);
    iVar2 = FUN_013a0a00(0xffffffff,pvVar7);
    if (iVar2 == 1) {
      operator_delete__(pvVar7);
    }
  }
  FUN_0121c4d4(&local_60);
  return param_2;
}

