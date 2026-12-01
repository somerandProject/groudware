// rea decompile_all
// name: FUN_00919a00
// address: 0x919a00
// body: available
// range: 0x919a00-0x919cf7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00919a00(undefined8 param_1,undefined8 param_2,long *param_3,undefined8 param_4,
                 undefined8 *param_5)

{
  undefined4 *__s1;
  undefined4 *__s2;
  long *plVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 local_178;
  undefined8 local_170;
  undefined8 local_168;
  undefined4 *local_160;
  int local_158;
  char *local_150;
  undefined8 uStack_148;
  undefined1 auStack_138 [8];
  undefined4 *local_130;
  int local_128;
  undefined1 auStack_120 [8];
  undefined1 auStack_118 [16];
  undefined4 *local_108;
  int local_100;
  undefined1 auStack_f0 [8];
  int local_e8;
  undefined1 auStack_e0 [16];
  undefined1 auStack_d0 [48];
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [16];
  long *local_80;
  undefined1 auStack_78 [24];
  
  FUN_00962070(&local_80,param_2);
  lVar4 = *param_3;
  if (0 < *(int *)(lVar4 + 0x88)) {
    lVar6 = 0;
    lVar7 = 0;
    do {
      plVar1 = local_80;
      lVar4 = *(long *)(lVar4 + 0x80) + lVar6;
                    /* try { // try from 00919a90 to 00919aa3 has its CatchHandler @ 00919d20 */
      FUN_0121c350(auStack_78,lVar4,0,0x7fffffff);
                    /* try { // try from 00919aa4 to 00919aaf has its CatchHandler @ 00919d10 */
      FUN_010832b0(auStack_138,auStack_78);
      FUN_0121c4d4(auStack_78);
                    /* try { // try from 00919ac4 to 00919adb has its CatchHandler @ 00919d28 */
      uVar3 = FUN_00baeebc(DAT_014693a0);
      FUN_00b7773c(auStack_120,plVar1,&local_130,uVar3);
      FUN_0121c4d4(&local_130);
      if (local_100 == 0) {
LAB_00919ba8:
        if (local_e8 != 0) goto LAB_00919bb0;
LAB_00919bd8:
                    /* try { // try from 00919bd8 to 00919bef has its CatchHandler @ 00919cf8 */
        FUN_0121c350(auStack_138,&DAT_0145a180,0,0x7fffffff);
        FUN_0121cd54(param_4,auStack_138,0,0x7fffffff);
        FUN_0121c4d4(auStack_138);
      }
      else {
                    /* try { // try from 00919aec to 00919aff has its CatchHandler @ 00919d0c */
        FUN_0121c350(auStack_78,lVar4,0,0x7fffffff);
                    /* try { // try from 00919b00 to 00919b0b has its CatchHandler @ 00919cfc */
        FUN_010832b0(auStack_138,auStack_78);
        FUN_0121c4d4(auStack_78);
        __s1 = &DAT_002bc31a;
        if (local_108 != (undefined4 *)0x0) {
          __s1 = local_108;
        }
        __s2 = &DAT_002bc31a;
        if (local_130 != (undefined4 *)0x0) {
          __s2 = local_130;
        }
        if (local_100 != local_128) {
          FUN_0121c4d4(&local_130);
LAB_00919b68:
          uStack_148 = 0x1f;
          local_150 = "dialActionRewrittenTransportUri";
          local_160 = &DAT_002bc31a;
          if (local_108 != (undefined4 *)0x0) {
            local_160 = local_108;
          }
          local_158 = local_100;
                    /* try { // try from 00919b98 to 00919bc3 has its CatchHandler @ 00919d38 */
          FUN_006ddcb4(lVar4,&local_150,&local_160);
          goto LAB_00919ba8;
        }
        if (local_100 != 0) {
          iVar2 = memcmp(__s1,__s2,(long)local_100);
          FUN_0121c4d4(&local_130);
          if (iVar2 == 0) goto LAB_00919ba8;
          goto LAB_00919b68;
        }
        FUN_0121c4d4(&local_130);
        if (local_e8 == 0) goto LAB_00919bd8;
LAB_00919bb0:
        FUN_0121cbc8(param_4,auStack_f0,0,0x7fffffff);
      }
                    /* try { // try from 00919c0c to 00919c17 has its CatchHandler @ 00919d38 */
      FUN_0122c3d4(&local_190,auStack_d0);
      uVar11 = param_5[1];
      uVar8 = *param_5;
      uVar3 = param_5[2];
      param_5[1] = uStack_188;
      *param_5 = local_190;
      uVar9 = param_5[3];
      param_5[2] = local_180;
      param_5[3] = local_178;
      uVar5 = param_5[4];
      uVar10 = param_5[5];
      param_5[4] = local_170;
      param_5[5] = local_168;
      local_190 = uVar8;
      uStack_188 = uVar11;
      local_180 = uVar3;
      local_178 = uVar9;
      local_170 = uVar5;
      local_168 = uVar10;
      FUN_0122c6f4(&local_190);
      FUN_0121c4d4(auStack_90);
      FUN_0121c4d4(auStack_a0);
      FUN_0122c6f4(auStack_d0);
      FUN_006772d4(auStack_e0);
      FUN_0121c4d4(auStack_f0);
      FUN_0121c4d4(&local_108);
      FUN_0121c4d4(auStack_118);
      lVar7 = lVar7 + 1;
      lVar6 = lVar6 + 200;
      lVar4 = *param_3;
    } while (lVar7 < *(int *)(lVar4 + 0x88));
  }
  if (local_80 != (long *)0x0) {
    (**(code **)(*local_80 + 8))();
  }
  return;
}

