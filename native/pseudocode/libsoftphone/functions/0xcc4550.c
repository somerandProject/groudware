// rea decompile_all
// name: FUN_00cc4550
// address: 0xcc4550
// body: available
// range: 0xcc4550-0xcc470b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00cc4610) */
/* WARNING: Removing unreachable block (ram,0x00cc4628) */

long FUN_00cc4550(long *param_1,long param_2)

{
  bool bVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  void *pvVar6;
  long lVar7;
  ulong uVar8;
  long local_78;
  char *local_70;
  undefined4 local_68;
  char *local_60;
  undefined4 local_58;
  
  bVar1 = (char)param_1[2] != '\0';
  local_60 = "No";
  if (bVar1) {
    local_60 = "Yes";
  }
  local_58 = 2;
  if (bVar1) {
    local_58 = 3;
  }
  uVar3 = FUN_0121b4a8(&local_60);
  local_60 = "EnableConnectionSharing";
  local_58 = 0x17;
                    /* try { // try from 00cc45c4 to 00cc45cf has its CatchHandler @ 00cc470c */
  lVar4 = FUN_008ad5b4(param_2 + 0x20,&local_60);
  lVar5 = *(long *)(lVar4 + 8);
  *(undefined8 *)(lVar4 + 8) = uVar3;
  if (*(int *)(lVar5 + -4) != 0) {
    pvVar6 = (void *)(lVar5 + -8);
    iVar2 = FUN_013a0a00(0xffffffff,pvVar6);
    if (iVar2 == 1) {
      operator_delete__(pvVar6);
    }
  }
  local_70 = "Relays";
  local_68 = 6;
  lVar4 = FUN_0081a9b4(param_2 + 0x10,&local_70);
  if ((int)param_1[1] != 0) {
    lVar5 = 0;
    uVar8 = 0;
    do {
      lVar7 = *param_1;
      local_60 = "Relay";
      local_58 = 5;
      local_78 = FUN_0121b4a8(&local_60);
                    /* try { // try from 00cc46a4 to 00cc46bb has its CatchHandler @ 00cc4720 */
      uVar3 = FUN_0122afdc(lVar4 + 0x10,&local_78);
      FUN_00cc4758(lVar7 + lVar5,uVar3);
      if (*(int *)(local_78 + -4) != 0) {
        pvVar6 = (void *)(local_78 + -8);
        iVar2 = FUN_013a0a00(0xffffffff,pvVar6);
        if (iVar2 == 1) {
          operator_delete__(pvVar6);
        }
      }
      uVar8 = uVar8 + 1;
      lVar5 = lVar5 + 0x38;
    } while (uVar8 != *(uint *)(param_1 + 1));
  }
  return param_2;
}

