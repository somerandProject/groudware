// rea decompile_all
// name: FUN_00c34250
// address: 0xc34250
// body: available
// range: 0xc34250-0xc3460b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c34250(long *param_1,undefined8 *param_2,undefined8 *param_3,long param_4,
                 undefined8 *param_5,long *param_6)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  void *__s1;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined4 *local_150;
  int local_148;
  undefined *local_140;
  undefined4 local_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined4 *local_120;
  int local_118;
  undefined *local_110;
  undefined4 local_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined4 *local_f0;
  int local_e8;
  undefined *local_e0;
  undefined4 local_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined4 *local_c0;
  int local_b8;
  undefined *local_b0;
  undefined4 local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined4 *local_88;
  int local_80;
  undefined8 local_78;
  undefined4 local_70;
  
  local_78 = *param_2;
  local_70 = *(undefined4 *)(param_2 + 1);
  FUN_0121c414(&local_88,&local_78);
  if (local_80 != 0) {
    uStack_98 = param_5[1];
    local_a0 = *param_5;
    local_c0 = &DAT_002bc31a;
    if (local_88 != (undefined4 *)0x0) {
      local_c0 = local_88;
    }
    local_b0 = &DAT_002b1c05;
    local_a8 = 4;
    local_b8 = local_80;
                    /* try { // try from 00c342e4 to 00c342f7 has its CatchHandler @ 00c3463c */
    lVar5 = FUN_0122bcdc(param_4 + 0x10,&local_a0,&local_b0,&local_c0);
    if (lVar5 != 0) {
                    /* try { // try from 00c342fc to 00c34307 has its CatchHandler @ 00c34630 */
      FUN_00c34650(param_1,lVar5,0);
      goto LAB_00c34594;
    }
    iVar3 = FUN_0121de88(&local_88,0x2d,0);
    if (iVar3 != 0x7fffffff) {
                    /* try { // try from 00c3432c to 00c3433b has its CatchHandler @ 00c34618 */
      FUN_0121c350(&local_78,&local_88,0,iVar3);
      FUN_0121cd54(&local_88,&local_78,0,0x7fffffff);
      FUN_0121c4d4(&local_78);
    }
    uStack_c8 = param_5[1];
    local_d0 = *param_5;
    local_e0 = &DAT_002b1c05;
    local_d8 = 4;
    local_f0 = &DAT_002bc31a;
    if (local_88 != (undefined4 *)0x0) {
      local_f0 = local_88;
    }
    local_e8 = local_80;
                    /* try { // try from 00c34384 to 00c34397 has its CatchHandler @ 00c34628 */
    lVar5 = FUN_0122bcdc(param_4 + 0x10,&local_d0,&local_e0,&local_f0);
    if (lVar5 != 0) {
                    /* try { // try from 00c3439c to 00c343a7 has its CatchHandler @ 00c3461c */
      FUN_00c34650(param_1,lVar5,0);
      goto LAB_00c34594;
    }
  }
  local_78 = *param_3;
  local_70 = *(undefined4 *)(param_3 + 1);
                    /* try { // try from 00c343bc to 00c343c7 has its CatchHandler @ 00c34634 */
  FUN_0121cc9c(&local_88,&local_78);
  if (local_80 != 0) {
    uStack_f8 = param_5[1];
    local_100 = *param_5;
    local_120 = &DAT_002bc31a;
    if (local_88 != (undefined4 *)0x0) {
      local_120 = local_88;
    }
    local_110 = &DAT_002b1c05;
    local_108 = 4;
    local_118 = local_80;
                    /* try { // try from 00c3440c to 00c3441f has its CatchHandler @ 00c3462c */
    lVar5 = FUN_0122bcdc(param_4 + 0x10,&local_100,&local_110,&local_120);
    if (lVar5 != 0) {
                    /* try { // try from 00c34424 to 00c3442f has its CatchHandler @ 00c34620 */
      FUN_00c34650(param_1,lVar5,0);
      goto LAB_00c34594;
    }
    iVar3 = FUN_0121de88(&local_88,0x5f,0);
    if (iVar3 != 0x7fffffff) {
                    /* try { // try from 00c34454 to 00c34463 has its CatchHandler @ 00c3460c */
      FUN_0121c350(&local_78,&local_88,0,iVar3);
      FUN_0121cd54(&local_88,&local_78,0,0x7fffffff);
      FUN_0121c4d4(&local_78);
    }
    uStack_128 = param_5[1];
    local_130 = *param_5;
    local_140 = &DAT_002b1c05;
    local_138 = 4;
    local_150 = &DAT_002bc31a;
    if (local_88 != (undefined4 *)0x0) {
      local_150 = local_88;
    }
    local_148 = local_80;
                    /* try { // try from 00c344ac to 00c344bf has its CatchHandler @ 00c34614 */
    lVar5 = FUN_0122bcdc(param_4 + 0x10,&local_130,&local_140,&local_150);
    if (lVar5 != 0) {
                    /* try { // try from 00c344c4 to 00c344cf has its CatchHandler @ 00c34610 */
      FUN_00c34650(param_1,lVar5,0);
      goto LAB_00c34594;
    }
  }
  uVar8 = 0xffffffff;
  do {
    uStack_158 = param_5[1];
    local_160 = *param_5;
                    /* try { // try from 00c344f4 to 00c34503 has its CatchHandler @ 00c34638 */
    uVar4 = FUN_0122bc3c((long *)(param_4 + 0x10),&local_160,uVar8);
    uVar8 = (ulong)uVar4;
    if ((int)uVar4 < 0) {
      lVar5 = *param_6;
      if (*(int *)(lVar5 + -4) != 0) {
        FUN_013a0a00(1,lVar5 + -8);
      }
      lVar6 = param_6[2];
      lVar9 = param_6[1];
      iVar3 = *(int *)(lVar6 + -4);
      *param_1 = lVar5;
      *(char *)(param_1 + 1) = (char)lVar9;
      if (iVar3 != 0) {
        FUN_013a0a00(1,lVar6 + -8);
      }
      param_1[2] = lVar6;
      goto LAB_00c34594;
    }
    lVar5 = *(long *)(*(long *)(param_4 + 0x10) + uVar8 * 8);
    uVar4 = *(uint *)(lVar5 + 0x28);
    lVar9 = *(long *)(lVar5 + 0x20);
    if (uVar4 == 0) {
      uVar7 = 0;
    }
    else {
      uVar7 = 0;
      while( true ) {
        __s1 = (void *)**(undefined8 **)(lVar9 + uVar7 * 8);
        iVar1 = *(int *)((long)__s1 + -4);
        bVar2 = iVar1 == 4;
        iVar3 = iVar1;
        if (3 < iVar1) {
          iVar3 = 4;
        }
        if (iVar3 != 0) {
          iVar3 = memcmp(__s1,&DAT_002b1c05,(long)iVar3);
          bVar2 = false;
          if (iVar3 == 0) {
            bVar2 = iVar1 == 4;
          }
        }
        if (bVar2) break;
        uVar7 = uVar7 + 1;
        if (uVar4 == uVar7) goto LAB_00c34584;
      }
    }
  } while ((((uint)uVar7 != uVar4) &&
           (lVar9 = *(long *)(lVar9 + (long)(int)(uint)uVar7 * 8), lVar9 != 0)) &&
          (*(int *)(*(long *)(lVar9 + 8) + -4) != 0));
LAB_00c34584:
                    /* try { // try from 00c34584 to 00c34593 has its CatchHandler @ 00c34624 */
  FUN_00c34650(param_1,lVar5,1);
LAB_00c34594:
  FUN_0121c4d4(&local_88);
  return;
}

