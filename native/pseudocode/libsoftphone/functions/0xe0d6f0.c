// rea decompile_all
// name: FUN_00e0d6f0
// address: 0xe0d6f0
// body: available
// range: 0xe0d6f0-0xe0d9af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00e0d838) */
/* WARNING: Removing unreachable block (ram,0x00e0d850) */
/* WARNING: Removing unreachable block (ram,0x00e0d964) */
/* WARNING: Removing unreachable block (ram,0x00e0d97c) */

long FUN_00e0d6f0(undefined8 *param_1,long param_2)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  char *pcVar4;
  long lVar5;
  long lVar6;
  undefined8 *puVar7;
  void *pvVar8;
  char *local_70;
  undefined8 local_68;
  char *local_60;
  undefined4 local_58;
  
  local_70 = (char *)((long)&local_68 + 4);
  uVar1 = *(uint *)(param_1 + 1);
  puVar7 = (undefined8 *)*param_1;
  local_68 = 0;
  if (uVar1 != 0) {
    pcVar4 = (char *)*puVar7;
    local_60 = "";
    if (pcVar4 != (char *)0x0) {
      local_60 = pcVar4;
    }
    local_58 = *(undefined4 *)(pcVar4 + -4);
                    /* try { // try from 00e0d754 to 00e0d75f has its CatchHandler @ 00e0d9f8 */
    FUN_0121d03c(&local_70,&local_60);
    if (uVar1 != 1) {
      lVar6 = (ulong)uVar1 - 1;
      do {
                    /* try { // try from 00e0d770 to 00e0d7a3 has its CatchHandler @ 00e0da00 */
        puVar7 = puVar7 + 1;
        FUN_0121d138(&local_70,0x2c,1);
        pcVar4 = (char *)*puVar7;
        local_60 = "";
        if (pcVar4 != (char *)0x0) {
          local_60 = pcVar4;
        }
        local_58 = *(undefined4 *)(pcVar4 + -4);
        FUN_0121d03c(&local_70,&local_60);
        lVar6 = lVar6 + -1;
      } while (lVar6 != 0);
    }
  }
  local_60 = "";
  if (local_70 != (char *)0x0) {
    local_60 = local_70;
  }
  local_58 = (undefined4)local_68;
                    /* try { // try from 00e0d7c8 to 00e0d7cf has its CatchHandler @ 00e0d9f8 */
  uVar3 = FUN_0121b4a8(&local_60);
  local_58 = 0xf;
  local_60 = "CalledPartyBusy";
                    /* try { // try from 00e0d7ec to 00e0d7f7 has its CatchHandler @ 00e0d9c4 */
  lVar6 = FUN_008ad5b4(param_2 + 0x20,&local_60);
  lVar5 = *(long *)(lVar6 + 8);
  *(undefined8 *)(lVar6 + 8) = uVar3;
  if (*(int *)(lVar5 + -4) != 0) {
    pvVar8 = (void *)(lVar5 + -8);
    iVar2 = FUN_013a0a00(0xffffffff,pvVar8);
    if (iVar2 == 1) {
      operator_delete__(pvVar8);
    }
  }
  uVar1 = *(uint *)(param_1 + 3);
  local_68 = local_68 & 0xffffffff00000000;
  puVar7 = (undefined8 *)param_1[2];
  *local_70 = '\0';
  if (uVar1 != 0) {
    pcVar4 = (char *)*puVar7;
    local_60 = "";
    if (pcVar4 != (char *)0x0) {
      local_60 = pcVar4;
    }
    local_58 = *(undefined4 *)(pcVar4 + -4);
                    /* try { // try from 00e0d88c to 00e0d897 has its CatchHandler @ 00e0d9f4 */
    FUN_0121d03c(&local_70,&local_60);
    if (uVar1 != 1) {
      lVar6 = (ulong)uVar1 - 1;
      do {
                    /* try { // try from 00e0d8a8 to 00e0d8db has its CatchHandler @ 00e0d9fc */
        puVar7 = puVar7 + 1;
        FUN_0121d138(&local_70,0x2c,1);
        pcVar4 = (char *)*puVar7;
        local_60 = "";
        if (pcVar4 != (char *)0x0) {
          local_60 = pcVar4;
        }
        local_58 = *(undefined4 *)(pcVar4 + -4);
        FUN_0121d03c(&local_70,&local_60);
        lVar6 = lVar6 + -1;
      } while (lVar6 != 0);
    }
  }
  local_60 = "";
  if (local_70 != (char *)0x0) {
    local_60 = local_70;
  }
  local_58 = (undefined4)local_68;
                    /* try { // try from 00e0d900 to 00e0d907 has its CatchHandler @ 00e0d9f4 */
  uVar3 = FUN_0121b4a8(&local_60);
  local_60 = "Unauthorized";
  local_58 = 0xc;
                    /* try { // try from 00e0d920 to 00e0d92b has its CatchHandler @ 00e0d9b0 */
  lVar6 = FUN_008ad5b4(param_2 + 0x20,&local_60);
  lVar5 = *(long *)(lVar6 + 8);
  *(undefined8 *)(lVar6 + 8) = uVar3;
  if (*(int *)(lVar5 + -4) != 0) {
    pvVar8 = (void *)(lVar5 + -8);
    iVar2 = FUN_013a0a00(0xffffffff,pvVar8);
    if (iVar2 == 1) {
      operator_delete__(pvVar8);
    }
  }
  FUN_0121c4d4(&local_70);
  return param_2;
}

