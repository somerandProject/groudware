// rea decompile_all
// name: FUN_00b23a78
// address: 0xb23a78
// body: available
// range: 0xb23a78-0xb23d7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b23a78(undefined8 *param_1,undefined8 param_2,long param_3,undefined8 param_4)

{
  bool bVar1;
  byte bVar2;
  void *pvVar3;
  undefined8 *puVar4;
  long *plVar5;
  long lVar6;
  int iVar7;
  ulong uVar8;
  byte *pbVar9;
  void *local_a0;
  undefined8 local_98;
  undefined1 auStack_90 [16];
  void *local_80;
  undefined8 local_78;
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [16];
  undefined4 local_50;
  undefined3 uStack_4c;
  bool local_49;
  void *local_48;
  undefined8 local_40;
  int local_38;
  
  uVar8 = param_3 + 7U & 0xfffffffffffffff8;
  if (uVar8 == 0 || *(char *)(param_3 + 0x2f) != '\0') {
    if ((uVar8 != 0) && (*(char *)(param_3 + 0x2f) == '\x01')) {
      local_a0 = (void *)0x0;
      local_98 = 0;
      if (0 < *(int *)(uVar8 + 0x18)) {
                    /* try { // try from 00b23ad0 to 00b23adb has its CatchHandler @ 00b23d7c */
        local_40 = *(undefined8 *)(uVar8 + 0x10);
        local_38 = *(int *)(uVar8 + 0x18);
        FUN_00b27f7c(&local_a0,&local_40);
      }
                    /* try { // try from 00b23adc to 00b23ae7 has its CatchHandler @ 00b23e24 */
      FUN_00b23e98(auStack_90,&local_a0);
                    /* try { // try from 00b23ae8 to 00b23af7 has its CatchHandler @ 00b23e14 */
      FUN_00b21fc4(auStack_60,uVar8,auStack_90);
                    /* try { // try from 00b23af8 to 00b23aff has its CatchHandler @ 00b23e04 */
      puVar4 = operator_new(0x10);
      *(undefined4 *)(puVar4 + 1) = 0;
      *(undefined1 *)((long)puVar4 + 0xc) = 0;
      *puVar4 = (undefined1 *)((long)puVar4 + 0xc);
      FUN_0121c688(puVar4,auStack_60);
      *param_1 = puVar4;
      FUN_0121c4d4(auStack_60);
      FUN_00b240a8(auStack_90);
      if ((int)local_98 != 0) {
        iVar7 = (int)local_98;
        while( true ) {
          iVar7 = iVar7 + -1;
          lVar6 = (long)(int)local_98 + -1;
          local_98 = CONCAT44(local_98._4_4_,(int)lVar6);
          pbVar9 = (byte *)((long)local_a0 + lVar6 * 0x18 + 0x17);
          bVar2 = *pbVar9;
          if (bVar2 < 4) {
            if (bVar2 == 0) {
              FUN_0121c4d4((long)local_a0 + lVar6 * 0x18 + 7 & 0xfffffffffffffff8);
            }
            *pbVar9 = 4;
          }
          if (iVar7 == 0) break;
        }
      }
      if (local_98._4_4_ != 0) {
        memset(local_a0,0,(long)local_98._4_4_ * 0x18);
      }
      if (local_a0 == (void *)0x0) {
        return;
      }
      operator_delete__(local_a0);
      return;
    }
  }
  else {
    plVar5 = (long *)FUN_00b237ec();
    local_50 = 0;
    uStack_4c = 0;
    bVar1 = *(char *)(uVar8 + 0x17) == '\0';
    if (bVar1) {
      local_50 = *(undefined4 *)(uVar8 + 0x10);
    }
    local_49 = !bVar1;
                    /* try { // try from 00b23bc0 to 00b23bd3 has its CatchHandler @ 00b23e74 */
    (**(code **)(*plVar5 + 0x18))(&local_48,plVar5,uVar8,param_4,&local_50);
    pvVar3 = local_48;
    if (local_49 == false) {
      local_49 = true;
    }
    if (local_48 != (void *)0x0) {
      local_80 = (void *)0x0;
      local_78 = 0;
      if (0 < *(int *)(uVar8 + 0x20)) {
                    /* try { // try from 00b23c00 to 00b23c0b has its CatchHandler @ 00b23dc0 */
        local_40 = *(undefined8 *)(uVar8 + 0x18);
        local_38 = *(int *)(uVar8 + 0x20);
        FUN_00b27f7c(&local_80,&local_40);
      }
                    /* try { // try from 00b23c0c to 00b23c17 has its CatchHandler @ 00b23e58 */
      FUN_00b23e98(auStack_70,&local_80);
                    /* try { // try from 00b23c18 to 00b23c27 has its CatchHandler @ 00b23e48 */
      FUN_00b21fc4(auStack_60,pvVar3,auStack_70);
                    /* try { // try from 00b23c28 to 00b23c2f has its CatchHandler @ 00b23e38 */
      puVar4 = operator_new(0x10);
      *(undefined4 *)(puVar4 + 1) = 0;
      *(undefined1 *)((long)puVar4 + 0xc) = 0;
      *puVar4 = (undefined1 *)((long)puVar4 + 0xc);
      FUN_0121c688(puVar4,auStack_60);
      *param_1 = puVar4;
      FUN_0121c4d4(auStack_60);
      FUN_00b240a8(auStack_70);
      if ((int)local_78 != 0) {
        iVar7 = (int)local_78;
        while( true ) {
          iVar7 = iVar7 + -1;
          lVar6 = (long)(int)local_78 + -1;
          local_78 = CONCAT44(local_78._4_4_,(int)lVar6);
          pbVar9 = (byte *)((long)local_80 + lVar6 * 0x18 + 0x17);
          bVar2 = *pbVar9;
          if (bVar2 < 4) {
            if (bVar2 == 0) {
              FUN_0121c4d4((long)local_80 + lVar6 * 0x18 + 7 & 0xfffffffffffffff8);
            }
            *pbVar9 = 4;
          }
          if (iVar7 == 0) break;
        }
      }
      if (local_78._4_4_ != 0) {
        memset(local_80,0,(long)local_78._4_4_ * 0x18);
      }
      if (local_80 != (void *)0x0) {
        operator_delete__(local_80);
      }
      local_80 = (void *)0xffffffffffffffff;
      local_78 = 0x3fffffff7fffffff;
      if (local_48 == (void *)0x0) {
        return;
      }
      FUN_0121c4d4(local_48);
      operator_delete(local_48);
      return;
    }
  }
  *param_1 = 0;
  return;
}

