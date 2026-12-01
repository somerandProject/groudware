// rea decompile_all
// name: FUN_00a1be94
// address: 0xa1be94
// body: available
// range: 0xa1be94-0xa1c18b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00a1be94(long param_1,undefined8 *param_2,ulong param_3)

{
  undefined8 *puVar1;
  short *psVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uVar5;
  long lVar6;
  undefined4 *puVar7;
  long lVar8;
  undefined4 *local_f8;
  undefined4 local_f0;
  undefined4 *local_e8;
  undefined4 local_e0;
  undefined1 auStack_d8 [16];
  undefined1 *local_c8;
  undefined4 local_c0;
  undefined1 local_bc [4];
  undefined1 *local_b8;
  undefined4 local_b0;
  undefined1 local_ac [4];
  undefined1 *local_a8;
  undefined4 local_a0;
  undefined1 local_9c [4];
  undefined1 *local_98;
  undefined4 local_90;
  undefined1 local_8c [4];
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [16];
  int local_68 [2];
  undefined4 *local_60;
  undefined4 local_58;
  undefined4 *local_50;
  undefined4 local_48;
  
  lVar8 = *(long *)(param_1 + 0xae0);
  if (lVar8 == 0) goto LAB_00a1c15c;
  FUN_0121c350(auStack_78,param_2,0,0x7fffffff);
                    /* try { // try from 00a1bed0 to 00a1bedb has its CatchHandler @ 00a1c204 */
  FUN_010832b0(local_68,auStack_78);
  FUN_0121c4d4(auStack_78);
  if (local_68[0] == 1) {
    lVar6 = *(long *)(param_1 + 0x308);
    puVar1 = (undefined8 *)(lVar6 + 0x1e8);
    if (*(char *)(lVar6 + 0x708) != '\0') {
      puVar1 = (undefined8 *)(lVar6 + 0x748);
    }
    if (*(int *)(puVar1 + 1) == 3) {
      psVar2 = (short *)&DAT_002bc31a;
      if ((short *)*puVar1 != (short *)0x0) {
        psVar2 = (short *)*puVar1;
      }
      if (*psVar2 != 0x6c74 || (char)psVar2[1] != 's') goto LAB_00a1bf48;
      local_48 = 4;
      local_50 = (undefined4 *)&DAT_0027ed85;
    }
    else {
LAB_00a1bf48:
      local_48 = 3;
      local_50 = (undefined4 *)&DAT_002b9d9f;
    }
                    /* try { // try from 00a1bf5c to 00a1bf67 has its CatchHandler @ 00a1c1d0 */
    FUN_0121c414(auStack_88,&local_50);
                    /* try { // try from 00a1bf68 to 00a1bf7b has its CatchHandler @ 00a1c1cc */
    FUN_0121c350(auStack_d8,auStack_88,0,0x7fffffff);
    local_48 = 1;
    local_50 = (undefined4 *)&DAT_002c6263;
                    /* try { // try from 00a1bf90 to 00a1bf9b has its CatchHandler @ 00a1c1bc */
    FUN_0121d03c(auStack_d8,&local_50);
    local_c8 = local_bc;
    local_c0 = 0;
    local_bc[0] = 0;
    FUN_0121c688(&local_c8,auStack_d8);
    local_50 = &DAT_002bc31a;
    if (local_60 != (undefined4 *)0x0) {
      local_50 = local_60;
    }
    local_48 = local_58;
                    /* try { // try from 00a1bfd4 to 00a1bfdf has its CatchHandler @ 00a1c1ac */
    FUN_0121d03c(&local_c8,&local_50);
    local_b8 = local_ac;
    local_b0 = 0;
    local_ac[0] = 0;
    FUN_0121c688(&local_b8,&local_c8);
    local_48 = 1;
    local_50 = (undefined4 *)&DAT_00295d7e;
                    /* try { // try from 00a1c014 to 00a1c01f has its CatchHandler @ 00a1c19c */
    FUN_0121d03c(&local_b8,&local_50);
    local_a8 = local_9c;
    local_a0 = 0;
    local_9c[0] = 0;
    FUN_0121c688(&local_a8,&local_b8);
    puVar7 = *(undefined4 **)(*(long *)(param_1 + 0x308) + 0xa8);
    local_48 = *(undefined4 *)(*(long *)(param_1 + 0x308) + 0xb0);
    local_50 = &DAT_002bc31a;
    if (puVar7 != (undefined4 *)0x0) {
      local_50 = puVar7;
    }
                    /* try { // try from 00a1c05c to 00a1c067 has its CatchHandler @ 00a1c18c */
    FUN_0121d03c(&local_a8,&local_50);
    local_98 = local_8c;
    local_90 = 0;
    local_8c[0] = 0;
    FUN_0121c688(&local_98,&local_a8);
    FUN_0121cd54(param_2,&local_98,0,0x7fffffff);
    FUN_0121c4d4(&local_98);
    FUN_0121c4d4(&local_a8);
    FUN_0121c4d4(&local_b8);
    FUN_0121c4d4(&local_c8);
    FUN_0121c4d4(auStack_d8);
    FUN_0121c4d4(auStack_88);
  }
  puVar7 = &DAT_002bc31a;
  if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
    puVar7 = (undefined4 *)*param_2;
  }
  uVar3 = *(undefined4 *)(param_2 + 1);
                    /* try { // try from 00a1c0ec to 00a1c0f3 has its CatchHandler @ 00a1c1ec */
  local_e8 = puVar7;
  local_e0 = uVar3;
  iVar4 = FUN_00dea64c(*(undefined8 *)(*(long *)(param_1 + 0xae0) + 0x98),&local_e8);
  if (iVar4 == 2) {
                    /* try { // try from 00a1c10c to 00a1c11b has its CatchHandler @ 00a1c1e8 */
    local_f8 = puVar7;
    local_f0 = uVar3;
    uVar5 = FUN_00dea69c(*(undefined8 *)(*(long *)(param_1 + 0xae0) + 0x98),&local_f8);
    FUN_00a1bc58(uVar5,param_2 + 2);
    if ((param_3 & 1) != 0) goto LAB_00a1c120;
  }
  else {
LAB_00a1c120:
    uVar5 = *(undefined8 *)(*(long *)(param_1 + 0xae0) + 0x98);
                    /* try { // try from 00a1c130 to 00a1c13b has its CatchHandler @ 00a1c1e4 */
    local_50 = puVar7;
    local_48 = uVar3;
    FUN_0121c414(auStack_88,&local_50);
                    /* try { // try from 00a1c13c to 00a1c147 has its CatchHandler @ 00a1c1d4 */
    FUN_00dea72c(uVar5,auStack_88);
    FUN_0121c4d4(auStack_88);
  }
  FUN_0121c4d4(&local_60);
LAB_00a1c15c:
  return lVar8 != 0;
}

