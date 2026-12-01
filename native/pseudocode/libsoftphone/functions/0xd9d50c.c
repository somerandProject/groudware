// rea decompile_all
// name: FUN_00d9d50c
// address: 0xd9d50c
// body: available
// range: 0xd9d50c-0xd9d7f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00d9d664) */
/* WARNING: Removing unreachable block (ram,0x00d9d680) */
/* WARNING: Removing unreachable block (ram,0x00d9d68c) */
/* WARNING: Removing unreachable block (ram,0x00d9d694) */
/* WARNING: Removing unreachable block (ram,0x00d9d6ac) */

long FUN_00d9d50c(uint *param_1,long param_2)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  void *pvVar7;
  long lVar8;
  ulong uVar9;
  long local_98;
  char *local_90;
  undefined4 local_88;
  char *local_80;
  undefined4 local_78;
  undefined *local_70;
  undefined4 local_68;
  char *local_60;
  undefined4 local_58;
  
  uVar1 = *param_1;
  if (uVar1 < 7) {
    local_60 = (&PTR_s_Disabled_013e7110)[(int)uVar1];
    local_58 = *(undefined4 *)(&DAT_002d8d40 + (long)(int)uVar1 * 4);
  }
  else {
    local_58 = 3;
    local_60 = "!!!";
  }
  uVar4 = FUN_0121b4a8(&local_60);
  local_60 = "Mode";
  local_58 = 4;
                    /* try { // try from 00d9d590 to 00d9d59b has its CatchHandler @ 00d9d84c */
  lVar5 = FUN_008ad5b4(param_2 + 0x20,&local_60);
  lVar6 = *(long *)(lVar5 + 8);
  *(undefined8 *)(lVar5 + 8) = uVar4;
  if (*(int *)(lVar6 + -4) != 0) {
    pvVar7 = (void *)(lVar6 + -8);
    iVar3 = FUN_013a0a00(0xffffffff,pvVar7);
    if (iVar3 == 1) {
      operator_delete__(pvVar7);
    }
  }
  bVar2 = (char)param_1[0xc] != '\0';
  local_60 = "No";
  if (bVar2) {
    local_60 = "Yes";
  }
  local_58 = 2;
  if (bVar2) {
    local_58 = 3;
  }
                    /* try { // try from 00d9d5f8 to 00d9d5ff has its CatchHandler @ 00d9d838 */
  uVar4 = FUN_0121b4a8(&local_60);
  local_60 = "UseIncomingMediaAddressForOutgoingMedia";
  local_58 = 0x27;
                    /* try { // try from 00d9d618 to 00d9d623 has its CatchHandler @ 00d9d7f4 */
  lVar5 = FUN_008ad5b4(param_2 + 0x20,&local_60);
  lVar6 = *(long *)(lVar5 + 8);
  *(undefined8 *)(lVar5 + 8) = uVar4;
  if (*(int *)(lVar6 + -4) != 0) {
    pvVar7 = (void *)(lVar6 + -8);
    iVar3 = FUN_013a0a00(0xffffffff,pvVar7);
    if (iVar3 == 1) {
      operator_delete__(pvVar7);
    }
  }
  lVar5 = param_2 + 0x10;
  local_70 = &DAT_002abbe6;
  local_68 = 3;
  uVar4 = FUN_0081a9b4(lVar5,&local_70);
  FUN_00d9e988(param_1 + 1,uVar4);
  local_78 = 0xc;
  local_80 = "SymmetricNat";
  uVar4 = FUN_0081a9b4(lVar5,&local_80);
  FUN_00d9eb24(param_1 + 6,uVar4);
  local_88 = 0xb;
  local_90 = "TurnServers";
  lVar5 = FUN_0081a9b4(lVar5,&local_90);
  if (param_1[0x10] != 0) {
    lVar6 = 0;
    uVar9 = 0;
    do {
      lVar8 = *(long *)(param_1 + 0xe);
      local_60 = "TurnServer";
      local_58 = 10;
      local_98 = FUN_0121b4a8(&local_60);
                    /* try { // try from 00d9d78c to 00d9d7a3 has its CatchHandler @ 00d9d860 */
      uVar4 = FUN_0122afdc(lVar5 + 0x10,&local_98);
      FUN_00d9ec7c(lVar8 + lVar6,uVar4);
      if (*(int *)(local_98 + -4) != 0) {
        pvVar7 = (void *)(local_98 + -8);
        iVar3 = FUN_013a0a00(0xffffffff,pvVar7);
        if (iVar3 == 1) {
          operator_delete__(pvVar7);
        }
      }
      uVar9 = uVar9 + 1;
      lVar6 = lVar6 + 0x78;
    } while (uVar9 != param_1[0x10]);
  }
  return param_2;
}

