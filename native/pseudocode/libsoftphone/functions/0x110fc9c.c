// rea decompile_all
// name: FUN_0110fc9c
// address: 0x110fc9c
// body: available
// range: 0x110fc9c-0x110fee7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0110fc9c(undefined8 param_1,long param_2,undefined8 param_3,undefined8 *param_4,
                 undefined8 *param_5,undefined8 *param_6)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  void *pvVar6;
  long lVar7;
  ulong uVar8;
  undefined4 *local_f0;
  undefined4 local_e8;
  undefined1 auStack_e0 [48];
  undefined8 local_b0;
  undefined8 uStack_a8;
  void *local_a0;
  undefined8 local_98;
  void *local_90;
  undefined4 local_88;
  int local_84;
  void *local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  long local_48;
  
  FUN_01118aac(&local_90);
  uVar4 = *(uint *)(param_6 + 1);
  puVar1 = &DAT_002bc31a;
  if ((undefined4 *)*param_6 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*param_6;
  }
  if (uVar4 != 0) {
    uVar8 = 0;
    do {
                    /* try { // try from 0110fcfc to 0110fd07 has its CatchHandler @ 0110ff4c */
      FUN_01118d24(&local_90,uVar8 & 0xffffffff,*(undefined1 *)((long)puVar1 + uVar8));
                    /* try { // try from 0110fd08 to 0110fd0f has its CatchHandler @ 0110ff48 */
      iVar3 = FUN_01118b94(&local_90);
      if (iVar3 != 0) {
        uVar4 = 0;
        goto LAB_0110fe60;
      }
      uVar8 = uVar8 + 1;
    } while (uVar4 != uVar8);
  }
                    /* try { // try from 0110fd20 to 0110fd2f has its CatchHandler @ 0110fef0 */
  FUN_01118d24(&local_90,uVar4,0xfffffffe);
  local_a0 = (void *)0x0;
  local_98 = 0;
                    /* try { // try from 0110fd34 to 0110fd3f has its CatchHandler @ 0110feec */
  FUN_01118bbc(&local_90,&local_a0);
  if ((int)local_98 != 0) {
    lVar7 = *(long *)((long)local_a0 + (long)(int)local_98 * 0x20 + -0x10);
    if (*(int *)(lVar7 + 8) != 0x18) {
      uStack_a8 = param_4[1];
      local_b0 = *param_4;
                    /* try { // try from 0110fd7c to 0110fd83 has its CatchHandler @ 0110fee8 */
      lVar5 = FUN_0081a9b4(param_2 + 0x10,&local_b0);
      while( true ) {
        uStack_68 = param_5[1];
        local_70 = *param_5;
        lVar7 = *(long *)(lVar7 + 0x10);
                    /* try { // try from 0110fd94 to 0110fd9b has its CatchHandler @ 0110ff28 */
        local_48 = FUN_0121b4a8(&local_70);
                    /* try { // try from 0110fda0 to 0110fdab has its CatchHandler @ 0110fef4 */
        FUN_0122c578(auStack_e0,&local_48);
        if (*(int *)(local_48 + -4) != 0) {
          pvVar6 = (void *)(local_48 + -8);
          iVar3 = FUN_013a0a00(0xffffffff,pvVar6);
          if (iVar3 == 1) {
            operator_delete__(pvVar6);
          }
        }
        local_e8 = *(undefined4 *)(param_6 + 1);
        local_f0 = &DAT_002bc31a;
        if ((undefined4 *)*param_6 != (undefined4 *)0x0) {
          local_f0 = (undefined4 *)*param_6;
        }
                    /* try { // try from 0110fdf0 to 0110fe17 has its CatchHandler @ 0110ff30 */
        uVar4 = FUN_01113fec(param_1,auStack_e0,lVar7,&local_f0);
        if ((uVar4 & 1) == 0) break;
        FUN_0122b440(lVar5 + 0x10,auStack_e0);
        lVar7 = *(long *)(lVar7 + 0x18);
        if (lVar7 == 0) break;
        lVar7 = *(long *)(lVar7 + 0x18);
        FUN_0122c6f4(auStack_e0);
      }
      FUN_0122c6f4(auStack_e0);
      goto LAB_0110fe38;
    }
  }
  uVar4 = 0;
LAB_0110fe38:
  uVar2 = local_98._4_4_;
  lVar7 = (long)(int)local_98._4_4_;
  local_98 = (ulong)local_98._4_4_ << 0x20;
  if (uVar2 != 0) {
    memset(local_a0,0,lVar7 << 5);
  }
  if (local_a0 != (void *)0x0) {
    operator_delete__(local_a0);
  }
LAB_0110fe60:
  uVar2 = local_78._4_4_;
  lVar7 = (long)(int)local_78._4_4_;
  local_78 = (ulong)local_78._4_4_ << 0x20;
  if (uVar2 != 0) {
    memset(local_80,0,lVar7 << 5);
  }
  if (local_80 != (void *)0x0) {
    operator_delete__(local_80);
  }
  local_88 = 0;
  local_80 = (void *)0xffffffffffffffff;
  local_78 = 0x3fffffff7fffffff;
  if (local_84 != 0) {
    memset(local_90,0,(long)local_84 << 2);
  }
  if (local_90 != (void *)0x0) {
    operator_delete__(local_90);
  }
  return uVar4 & 1;
}

