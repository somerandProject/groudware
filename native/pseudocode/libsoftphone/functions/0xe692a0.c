// rea decompile_all
// name: FUN_00e692a0
// address: 0xe692a0
// body: available
// range: 0xe692a0-0xe698c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00e69650) */
/* WARNING: Removing unreachable block (ram,0x00e69668) */
/* WARNING: Removing unreachable block (ram,0x00e69468) */
/* WARNING: Removing unreachable block (ram,0x00e69480) */
/* WARNING: Removing unreachable block (ram,0x00e6953c) */
/* WARNING: Removing unreachable block (ram,0x00e69554) */
/* WARNING: Removing unreachable block (ram,0x00e69760) */
/* WARNING: Removing unreachable block (ram,0x00e69778) */

void FUN_00e692a0(long *param_1)

{
  int iVar1;
  uint uVar2;
  long *plVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  long *plVar8;
  uint uVar9;
  long lVar10;
  int iVar11;
  long lVar12;
  void *pvVar13;
  void *local_e8;
  undefined *local_e0;
  undefined4 local_d8;
  char *local_d0;
  undefined4 local_c8;
  char *local_c0;
  undefined4 local_b8;
  char *local_b0;
  undefined4 local_a8;
  char *local_a0;
  undefined4 local_98;
  char *local_90;
  undefined4 local_88;
  char *local_80;
  undefined4 local_78;
  undefined1 auStack_70 [16];
  long *local_60;
  undefined4 local_58;
  void *local_38;
  
  *(undefined1 *)(param_1 + 0x1b) = 1;
  if (param_1[0x1a] == 0) {
    *(undefined1 *)(param_1 + 0x1b) = 0;
    lVar12 = *(long *)(*param_1 + 8);
    local_58 = 6;
    local_60 = (long *)0x2aeda2;
    FUN_0121c414(auStack_70,&local_60);
    uVar2 = *(uint *)(lVar12 + 0x914);
    iVar4 = (*(int *)(lVar12 + 0x910) - uVar2) + 0x80;
    iVar11 = (int)uVar2 % 0x80;
    iVar1 = 0x80 - iVar11;
    if (iVar4 <= 0x80 - iVar11) {
      iVar1 = iVar4;
    }
    uVar9 = uVar2;
    if ((iVar1 == 0) &&
       (iVar4 = *(int *)(lVar12 + 0x910) + 1, *(int *)(lVar12 + 0x910) = iVar4, iVar4 == 0x80)) {
      uVar9 = uVar2 - 0x80;
      *(undefined4 *)(lVar12 + 0x910) = 0;
      uVar2 = uVar2 - 1;
      if (-1 < (int)uVar9) {
        uVar2 = uVar9;
      }
      iVar11 = uVar9 - (uVar2 & 0xffffff80);
    }
    *(char **)(lVar12 + (long)iVar11 * 8 + 0x918) = "newRequest";
    *(uint *)(lVar12 + 0x914) = uVar9 + 1;
                    /* try { // try from 00e69380 to 00e69393 has its CatchHandler @ 00e69998 */
    FUN_00e12e44(&local_38,lVar12,lVar12 + 0x330,auStack_70,0);
    FUN_0121c4d4(auStack_70);
    local_78 = 7;
    local_80 = "Headers";
                    /* try { // try from 00e693b8 to 00e693bf has its CatchHandler @ 00e69990 */
    lVar12 = FUN_0081a9b4((long)local_38 + 0x10,&local_80);
    lVar12 = lVar12 + 0x10;
    local_90 = "Event";
    local_88 = 5;
                    /* try { // try from 00e693d8 to 00e693e3 has its CatchHandler @ 00e69988 */
    lVar5 = FUN_0081a9b4(lVar12,&local_90);
    local_60 = (long *)0x28bc84;
    local_58 = 8;
                    /* try { // try from 00e693fc to 00e69403 has its CatchHandler @ 00e69980 */
    uVar6 = FUN_0121b4a8(&local_60);
    local_58 = 7;
    local_60 = (long *)0x2b117d;
                    /* try { // try from 00e69420 to 00e69427 has its CatchHandler @ 00e69950 */
    lVar7 = FUN_008ad5b4(lVar5 + 0x20,&local_60);
    lVar10 = *(long *)(lVar7 + 8);
    *(undefined8 *)(lVar7 + 8) = uVar6;
    if (*(int *)(lVar10 + -4) != 0) {
      pvVar13 = (void *)(lVar10 + -8);
      iVar4 = FUN_013a0a00(0xffffffff,pvVar13);
      if (iVar4 == 1) {
        operator_delete__(pvVar13);
      }
    }
    if ((int)param_1[0x16] != 0) {
      local_a0 = "Params";
      local_98 = 6;
                    /* try { // try from 00e694b4 to 00e694bb has its CatchHandler @ 00e698e8 */
      lVar5 = FUN_0081a9b4(lVar5 + 0x10,&local_a0);
      local_58 = (undefined4)param_1[0x16];
      local_60 = (long *)&DAT_002bc31a;
      if ((long *)param_1[0x15] != (long *)0x0) {
        local_60 = (long *)param_1[0x15];
      }
                    /* try { // try from 00e694d8 to 00e694df has its CatchHandler @ 00e698e0 */
      uVar6 = FUN_0121b4a8(&local_60);
      local_58 = 2;
      local_60 = (long *)&DAT_00286a4e;
                    /* try { // try from 00e694fc to 00e69503 has its CatchHandler @ 00e698cc */
      lVar5 = FUN_008ad5b4(lVar5 + 0x20,&local_60);
      lVar7 = *(long *)(lVar5 + 8);
      *(undefined8 *)(lVar5 + 8) = uVar6;
      if (*(int *)(lVar7 + -4) != 0) {
        pvVar13 = (void *)(lVar7 + -8);
        iVar4 = FUN_013a0a00(0xffffffff,pvVar13);
        if (iVar4 == 1) {
          operator_delete__(pvVar13);
        }
      }
    }
    local_a8 = 0x12;
    local_b0 = "Subscription-State";
                    /* try { // try from 00e69574 to 00e6957f has its CatchHandler @ 00e69948 */
    lVar5 = FUN_0081a9b4(lVar12,&local_b0);
    if ((int)param_1[1] == 1) {
      local_58 = 6;
      local_60 = (long *)0x277c9b;
    }
    else if ((int)param_1[1] == 0) {
      local_58 = 7;
      local_60 = (long *)0x2b820c;
    }
    else {
      local_58 = 10;
      local_60 = (long *)0x26d28d;
    }
                    /* try { // try from 00e695cc to 00e695d3 has its CatchHandler @ 00e69940 */
    FUN_0121cc9c(param_1 + 0x18,&local_60);
    local_58 = (undefined4)param_1[0x19];
    local_60 = (long *)&DAT_002bc31a;
    if ((long *)param_1[0x18] != (long *)0x0) {
      local_60 = (long *)param_1[0x18];
    }
                    /* try { // try from 00e695ec to 00e695f3 has its CatchHandler @ 00e69938 */
    uVar6 = FUN_0121b4a8(&local_60);
    local_58 = 5;
    local_60 = (long *)0x28a077;
                    /* try { // try from 00e69610 to 00e69617 has its CatchHandler @ 00e69934 */
    lVar7 = FUN_008ad5b4(lVar5 + 0x20,&local_60);
    lVar10 = *(long *)(lVar7 + 8);
    *(undefined8 *)(lVar7 + 8) = uVar6;
    if (*(int *)(lVar10 + -4) != 0) {
      pvVar13 = (void *)(lVar10 + -8);
      iVar4 = FUN_013a0a00(0xffffffff,pvVar13);
      if (iVar4 == 1) {
        operator_delete__(pvVar13);
      }
    }
    if (*(uint *)(param_1 + 1) < 2) {
      local_c0 = "Params";
      local_b8 = 6;
                    /* try { // try from 00e69690 to 00e69697 has its CatchHandler @ 00e698c4 */
      lVar7 = FUN_0081a9b4(lVar5 + 0x10,&local_c0);
      lVar5 = param_1[0x17];
      local_58 = 7;
      local_60 = (long *)0x296026;
                    /* try { // try from 00e696b4 to 00e696c3 has its CatchHandler @ 00e6992c */
      uVar6 = FUN_008ad5b4(lVar7 + 0x20,&local_60);
      FUN_0121e980(uVar6,(int)lVar5);
    }
    local_c8 = 0xc;
    local_d0 = "Content-Type";
                    /* try { // try from 00e696d8 to 00e696e3 has its CatchHandler @ 00e69924 */
    lVar12 = FUN_0081a9b4(lVar12,&local_d0);
    local_60 = (long *)0x2a62f9;
    local_58 = 0x14;
                    /* try { // try from 00e696fc to 00e69703 has its CatchHandler @ 00e6991c */
    uVar6 = FUN_0121b4a8(&local_60);
    local_58 = 4;
    local_60 = (long *)&DAT_002bf363;
                    /* try { // try from 00e69720 to 00e69727 has its CatchHandler @ 00e69908 */
    lVar12 = FUN_008ad5b4(lVar12 + 0x20,&local_60);
    lVar5 = *(long *)(lVar12 + 8);
    *(undefined8 *)(lVar12 + 8) = uVar6;
    if (*(int *)(lVar5 + -4) != 0) {
      pvVar13 = (void *)(lVar5 + -8);
      iVar4 = FUN_013a0a00(0xffffffff,pvVar13);
      if (iVar4 == 1) {
        operator_delete__(pvVar13);
      }
    }
                    /* try { // try from 00e69784 to 00e6978f has its CatchHandler @ 00e69900 */
    FUN_00e699c8(&local_60,param_1);
    local_d8 = 4;
    local_e0 = &DAT_0029a3d5;
                    /* try { // try from 00e697ac to 00e697bf has its CatchHandler @ 00e699ac */
    lVar12 = FUN_0081a9b4((long)local_38 + 0x10,&local_e0);
    uVar6 = FUN_0121b69c(&local_60);
    lVar5 = *(long *)(lVar12 + 8);
    *(undefined8 *)(lVar12 + 8) = uVar6;
    if (*(int *)(lVar5 + -4) != 0) {
      pvVar13 = (void *)(lVar5 + -8);
      iVar4 = FUN_013a0a00(0xffffffff,pvVar13);
      if (iVar4 == 1) {
        operator_delete__(pvVar13);
      }
    }
    FUN_0121c4d4(&local_60);
    local_e8 = local_38;
    local_38 = (void *)0x0;
                    /* try { // try from 00e69808 to 00e6982f has its CatchHandler @ 00e698f0 */
    FUN_00e69b9c(&local_60,param_1[6],&local_e8,param_1,&LAB_00e69c94,0,&LAB_00e69dc8,0);
    plVar3 = local_60;
    local_60 = (long *)0x0;
    plVar8 = (long *)param_1[0x1a];
    param_1[0x1a] = (long)plVar3;
    if (((plVar8 != plVar3) && (plVar8 != (long *)0x0)) &&
       ((**(code **)(*plVar8 + 8))(), local_60 != (long *)0x0)) {
      (**(code **)(*local_60 + 8))();
    }
    pvVar13 = local_e8;
    local_60 = (long *)0xffffffffffffffff;
    if (local_e8 != (void *)0x0) {
      FUN_0122c6f4(local_e8);
      operator_delete(pvVar13);
    }
    pvVar13 = local_38;
    local_e8 = (void *)0xffffffffffffffff;
    if (local_38 != (void *)0x0) {
      FUN_0122c6f4(local_38);
      operator_delete(pvVar13);
    }
  }
  return;
}

