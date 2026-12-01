// rea decompile_all
// name: FUN_00e35318
// address: 0xe35318
// body: available
// range: 0xe35318-0xe35663 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00e354e8) */
/* WARNING: Removing unreachable block (ram,0x00e35504) */
/* WARNING: Removing unreachable block (ram,0x00e35510) */
/* WARNING: Removing unreachable block (ram,0x00e35518) */
/* WARNING: Removing unreachable block (ram,0x00e35530) */
/* WARNING: Removing unreachable block (ram,0x00e353d4) */
/* WARNING: Removing unreachable block (ram,0x00e353ec) */
/* WARNING: Removing unreachable block (ram,0x00e355bc) */
/* WARNING: Removing unreachable block (ram,0x00e355d4) */

long FUN_00e35318(undefined8 *param_1,long param_2,undefined8 *param_3)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  void *pvVar6;
  char *local_70;
  undefined4 local_68;
  char *local_60;
  undefined4 local_58;
  char *local_50;
  int local_48;
  
  lVar4 = param_2 + 0x20;
  if (*(int *)(param_1 + 1) != 0) {
    param_3 = param_1;
  }
  local_48 = *(int *)(param_3 + 1);
  local_50 = "";
  if ((char *)*param_3 != (char *)0x0) {
    local_50 = (char *)*param_3;
  }
  uVar2 = FUN_0121b4a8(&local_50);
  local_50 = "scheme";
  local_48 = 6;
                    /* try { // try from 00e35388 to 00e35393 has its CatchHandler @ 00e356bc */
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
  local_48 = *(int *)(param_1 + 5);
  local_50 = "";
  if ((char *)param_1[4] != (char *)0x0) {
    local_50 = (char *)param_1[4];
  }
  uVar2 = FUN_0121b4a8(&local_50);
  local_50 = "user";
  local_48 = 4;
                    /* try { // try from 00e35430 to 00e3543b has its CatchHandler @ 00e356ac */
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
  local_48 = *(int *)(param_1 + 9);
  local_50 = "";
  if ((char *)param_1[8] != (char *)0x0) {
    local_50 = (char *)param_1[8];
  }
                    /* try { // try from 00e35484 to 00e3548b has its CatchHandler @ 00e356a0 */
  uVar2 = FUN_0121b4a8(&local_50);
  local_50 = "host";
  local_48 = 4;
                    /* try { // try from 00e354a4 to 00e354af has its CatchHandler @ 00e35668 */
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
  if (*(int *)(param_1 + 0xb) != 0) {
    local_50 = "";
    if ((char *)param_1[10] != (char *)0x0) {
      local_50 = (char *)param_1[10];
    }
    local_48 = *(int *)(param_1 + 0xb);
    uVar2 = FUN_0121b4a8(&local_50);
    local_50 = "port";
    local_48 = 4;
                    /* try { // try from 00e35578 to 00e35583 has its CatchHandler @ 00e35664 */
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
  }
  if (*(int *)(param_1 + 7) != 0) {
    local_60 = "UserParams";
    local_58 = 10;
    uVar2 = FUN_0081a9b4(param_2 + 0x10,&local_60);
    FUN_00e356f0(uVar2,param_1 + 6);
  }
  if (*(int *)(param_1 + 0xd) != 0) {
    local_70 = "Params";
    local_68 = 6;
    uVar2 = FUN_0081a9b4(param_2 + 0x10,&local_70);
    FUN_00e356f0(uVar2,param_1 + 0xc);
  }
  return param_2;
}

