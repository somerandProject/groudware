// rea decompile_all
// name: FUN_011fbaa4
// address: 0x11fbaa4
// body: available
// range: 0x11fbaa4-0x11fbce7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x011fbc70) */
/* WARNING: Removing unreachable block (ram,0x011fbc8c) */
/* WARNING: Removing unreachable block (ram,0x011fbc98) */
/* WARNING: Removing unreachable block (ram,0x011fbca0) */
/* WARNING: Removing unreachable block (ram,0x011fbcb8) */

long FUN_011fbaa4(int *param_1,long param_2)

{
  bool bVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  long *plVar6;
  void *pvVar7;
  undefined1 *local_60;
  int local_58;
  undefined1 local_54 [4];
  char *local_50;
  undefined4 local_48;
  
  if (*param_1 != 0) {
    local_50 = "KeyIdentifier";
    local_48 = 0xd;
    lVar3 = FUN_008ad5b4(param_2 + 0x20,&local_50);
    plVar6 = (long *)(lVar3 + 8);
    lVar3 = *plVar6;
    *plVar6 = (long)&DAT_003217e4;
    if (*(int *)(lVar3 + -4) != 0) {
      pvVar7 = (void *)(lVar3 + -8);
      iVar2 = FUN_013a0a00(0xffffffff,pvVar7);
      if (iVar2 == 1) {
        operator_delete__(pvVar7);
      }
    }
    local_60 = *(undefined1 **)(param_1 + 2);
    local_58 = *param_1;
    FUN_0108e094(plVar6,&local_60,0);
  }
  local_60 = local_54;
  local_58 = 0;
  local_54[0] = 0;
  local_50 = "\x02";
  local_48 = 4;
                    /* try { // try from 011fbb74 to 011fbb7f has its CatchHandler @ 011fbd5c */
  FUN_0104cee4(&local_60,&local_50);
                    /* try { // try from 011fbb80 to 011fbb87 has its CatchHandler @ 011fbd58 */
  uVar4 = FUN_0121b69c(&local_60);
  local_48 = 10;
  local_50 = "Identifier";
                    /* try { // try from 011fbba4 to 011fbbaf has its CatchHandler @ 011fbd28 */
  lVar3 = FUN_008ad5b4(param_2 + 0x20,&local_50);
  lVar5 = *(long *)(lVar3 + 8);
  *(undefined8 *)(lVar3 + 8) = uVar4;
  if (*(int *)(lVar5 + -4) != 0) {
    pvVar7 = (void *)(lVar5 + -8);
    iVar2 = FUN_013a0a00(0xffffffff,pvVar7);
    if (iVar2 == 1) {
      operator_delete__(pvVar7);
    }
  }
  bVar1 = (char)param_1[4] != '\0';
  local_50 = "No";
  if (bVar1) {
    local_50 = "Yes";
  }
  local_48 = 2;
  if (bVar1) {
    local_48 = 3;
  }
                    /* try { // try from 011fbc0c to 011fbc13 has its CatchHandler @ 011fbd1c */
  uVar4 = FUN_0121b4a8(&local_50);
  local_50 = "IsCritical";
  local_48 = 10;
                    /* try { // try from 011fbc2c to 011fbc37 has its CatchHandler @ 011fbce8 */
  lVar3 = FUN_008ad5b4(param_2 + 0x20,&local_50);
  lVar5 = *(long *)(lVar3 + 8);
  *(undefined8 *)(lVar3 + 8) = uVar4;
  if (*(int *)(lVar5 + -4) != 0) {
    pvVar7 = (void *)(lVar5 + -8);
    iVar2 = FUN_013a0a00(0xffffffff,pvVar7);
    if (iVar2 == 1) {
      operator_delete__(pvVar7);
    }
  }
  FUN_0121c4d4(&local_60);
  return param_2;
}

