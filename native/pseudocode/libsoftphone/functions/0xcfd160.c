// rea decompile_all
// name: FUN_00cfd160
// address: 0xcfd160
// body: available
// range: 0xcfd160-0xcfd3c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00cfd160(undefined8 *param_1,long param_2)

{
  int iVar1;
  void *pvVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  long lVar6;
  long lVar7;
  char *local_f8;
  undefined4 local_f0;
  undefined4 *local_e8;
  undefined4 local_e0;
  undefined1 *local_d8;
  undefined4 local_d0;
  char *local_c8;
  undefined4 local_c0;
  undefined1 local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined4 *local_90;
  undefined4 local_88;
  char *local_80;
  undefined4 local_78;
  undefined4 *local_70;
  undefined4 local_68;
  undefined1 *local_60;
  undefined4 local_58;
  undefined1 *local_50;
  undefined8 uStack_48;
  
  lVar6 = *(long *)(param_2 + 8);
  *param_1 = 0;
  lVar6 = *(long *)(lVar6 + 0x70);
  if (lVar6 != 0) {
                    /* try { // try from 00cfd190 to 00cfd197 has its CatchHandler @ 00cfd3f4 */
    pvVar2 = operator_new(0x30);
                    /* try { // try from 00cfd19c to 00cfd19f has its CatchHandler @ 00cfd3e0 */
    FUN_0122c3b8();
    *param_1 = pvVar2;
                    /* try { // try from 00cfd1a4 to 00cfd1ab has its CatchHandler @ 00cfd3d8 */
    FUN_00ce75c0(pvVar2);
                    /* try { // try from 00cfd1b0 to 00cfd1c3 has its CatchHandler @ 00cfd410 */
    lVar3 = FUN_0122add0((long)pvVar2 + 0x10);
    FUN_00ce76e4(lVar3,*(long *)(param_2 + 8) + 0x50);
    local_50 = (undefined1 *)((long)&uStack_48 + 4);
    uStack_48 = 0;
                    /* try { // try from 00cfd1d8 to 00cfd1e7 has its CatchHandler @ 00cfd418 */
    uVar4 = FUN_0121cbc8(&local_50,lVar6 + 0x20,0,0x7fffffff);
    local_58 = 1;
    local_60 = &DAT_0027266e;
                    /* try { // try from 00cfd1fc to 00cfd22b has its CatchHandler @ 00cfd40c */
    uVar4 = FUN_0121d03c(uVar4,&local_60);
    local_68 = *(undefined4 *)(lVar6 + 0x38);
    local_70 = &DAT_002bc31a;
    if (*(undefined4 **)(lVar6 + 0x30) != (undefined4 *)0x0) {
      local_70 = *(undefined4 **)(lVar6 + 0x30);
    }
    uVar4 = FUN_0121d03c(uVar4,&local_70);
    local_78 = 7;
    local_80 = "/users/";
                    /* try { // try from 00cfd240 to 00cfd247 has its CatchHandler @ 00cfd3d4 */
    FUN_0121d03c(uVar4,&local_80);
    local_c8 = (char *)0x0;
    local_88 = *(undefined4 *)(lVar6 + 0x48);
    local_c0 = 0;
    local_b8 = 0;
    local_90 = &DAT_002bc31a;
    if (*(undefined4 **)(lVar6 + 0x40) != (undefined4 *)0x0) {
      local_90 = *(undefined4 **)(lVar6 + 0x40);
    }
                    /* try { // try from 00cfd26c to 00cfd293 has its CatchHandler @ 00cfd408 */
    puVar5 = (undefined8 *)FUN_01223c54(&local_c8);
    local_a0 = puVar5[2];
    uStack_a8 = puVar5[1];
    local_b0 = *puVar5;
    uVar4 = FUN_01223c70(&local_50,&local_90,&local_b0);
    local_d8 = &DAT_0027266e;
    local_d0 = 1;
                    /* try { // try from 00cfd2a0 to 00cfd2c7 has its CatchHandler @ 00cfd404 */
    uVar4 = FUN_0121d03c(uVar4,&local_d8);
    local_e0 = *(undefined4 *)(lVar6 + 0x58);
    local_e8 = &DAT_002bc31a;
    if (*(undefined4 **)(lVar6 + 0x50) != (undefined4 *)0x0) {
      local_e8 = *(undefined4 **)(lVar6 + 0x50);
    }
    uVar4 = FUN_0121d03c(uVar4,&local_e8);
    local_f0 = 0x36;
    local_f8 = "/~~/resource-lists/list%5B@name=%22oma_buddylist%22%5D";
                    /* try { // try from 00cfd2dc to 00cfd2e3 has its CatchHandler @ 00cfd3d0 */
    FUN_0121d03c(uVar4,&local_f8);
    local_c8 = "resource-list";
    local_c0 = 0xd;
                    /* try { // try from 00cfd2fc to 00cfd313 has its CatchHandler @ 00cfd418 */
    lVar6 = FUN_0081a9b4(lVar3 + 0x10,&local_c8);
    uVar4 = FUN_0121b69c(&local_50);
    lVar7 = *(long *)(lVar6 + 8);
    *(undefined8 *)(lVar6 + 8) = uVar4;
    if (*(int *)(lVar7 + -4) != 0) {
      pvVar2 = (void *)(lVar7 + -8);
      iVar1 = FUN_013a0a00(0xffffffff,pvVar2);
      if (iVar1 == 1) {
        operator_delete__(pvVar2);
      }
    }
    FUN_0121c4d4(&local_50);
    local_c0 = 8;
    local_c8 = "packages";
                    /* try { // try from 00cfd360 to 00cfd373 has its CatchHandler @ 00cfd3fc */
    lVar6 = FUN_0081a9b4(lVar3 + 0x10,&local_c8);
    uVar4 = FUN_0122add0(lVar6 + 0x10);
    local_c8 = "presence";
    local_c0 = 8;
                    /* try { // try from 00cfd38c to 00cfd397 has its CatchHandler @ 00cfd3c8 */
    FUN_0121c414(&local_50,&local_c8);
                    /* try { // try from 00cfd398 to 00cfd3a3 has its CatchHandler @ 00cfd3c4 */
    FUN_00ce78f0(uVar4,&local_50);
    FUN_0121c4d4(&local_50);
  }
  return;
}

