// rea decompile_all
// name: FUN_00e0dea0
// address: 0xe0dea0
// body: available
// range: 0xe0dea0-0xe0e06f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00e0e004) */
/* WARNING: Removing unreachable block (ram,0x00e0e020) */
/* WARNING: Removing unreachable block (ram,0x00e0e02c) */
/* WARNING: Removing unreachable block (ram,0x00e0e034) */
/* WARNING: Removing unreachable block (ram,0x00e0e04c) */

long FUN_00e0dea0(int *param_1,long param_2)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  void *pvVar5;
  int local_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined6 local_54;
  undefined2 uStack_4e;
  undefined6 uStack_4c;
  char *local_40;
  int local_38;
  
  if (*param_1 == 0) {
    local_58 = 8;
    local_60 = 0x29a3c1;
  }
  else if (*param_1 == 1) {
    local_58 = 9;
    local_60 = 0x27ce9f;
  }
  else {
    local_58 = 3;
    local_60 = 0x2873af;
  }
  uStack_5c = 0;
  uVar2 = FUN_0121b4a8(&local_60);
  local_60 = 0x2bb44c;
  uStack_5c = 0;
  local_58 = 7;
                    /* try { // try from 00e0df24 to 00e0df2f has its CatchHandler @ 00e0e0b8 */
  lVar3 = FUN_008ad5b4(param_2 + 0x20,&local_60);
  lVar4 = *(long *)(lVar3 + 8);
  *(undefined8 *)(lVar3 + 8) = uVar2;
  if (*(int *)(lVar4 + -4) != 0) {
    pvVar5 = (void *)(lVar4 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar5);
    if (iVar1 == 1) {
      operator_delete__(pvVar5);
    }
  }
  local_54 = 0;
  uStack_5c = 0;
  local_58 = 0;
  uStack_4e = 0;
  uStack_4c = 0;
  local_60 = 1;
                    /* try { // try from 00e0df7c to 00e0df83 has its CatchHandler @ 00e0e0a4 */
  FUN_0104f834(&local_60,param_1[1]);
  local_40 = (char *)((ulong)&local_60 | 4);
  local_38 = local_60 + -1;
                    /* try { // try from 00e0df98 to 00e0df9f has its CatchHandler @ 00e0e0a0 */
  uVar2 = FUN_0121b4a8(&local_40);
  local_40 = "MaxNonceChangeCountWithoutStaleFlag";
  local_38 = 0x23;
                    /* try { // try from 00e0dfb8 to 00e0dfc3 has its CatchHandler @ 00e0e070 */
  lVar3 = FUN_008ad5b4(param_2 + 0x20,&local_40);
  lVar4 = *(long *)(lVar3 + 8);
  *(undefined8 *)(lVar3 + 8) = uVar2;
  if (*(int *)(lVar4 + -4) != 0) {
    pvVar5 = (void *)(lVar4 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar5);
    if (iVar1 == 1) {
      operator_delete__(pvVar5);
    }
  }
  return param_2;
}

