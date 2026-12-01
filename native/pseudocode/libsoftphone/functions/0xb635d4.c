// rea decompile_all
// name: FUN_00b635d4
// address: 0xb635d4
// body: available
// range: 0xb635d4-0xb63963 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b635d4(undefined4 *param_1,undefined8 *param_2)

{
  long *plVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  int *piVar5;
  long lVar6;
  uint uVar7;
  ulong uVar8;
  long *plVar9;
  undefined4 *puVar10;
  undefined1 auStack_138 [16];
  undefined1 auStack_128 [16];
  long *local_118;
  undefined8 local_110;
  long *local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined4 local_e0;
  undefined1 local_d8;
  undefined4 *local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined4 *local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined4 *local_90;
  undefined4 local_88;
  long local_80;
  undefined8 uStack_78;
  
  local_f8 = 0;
  local_f0 = 0;
  local_108 = (long *)0x0;
  local_100 = 0;
  local_d0 = (undefined4 *)&DAT_002ba3b1;
  uStack_a8 = CONCAT44(uStack_a8._4_4_,*(undefined4 *)(param_2 + 1));
  local_b0 = &DAT_002bc31a;
  if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
    local_b0 = (undefined4 *)*param_2;
  }
  uStack_c8 = CONCAT44(uStack_c8._4_4_,1);
                    /* try { // try from 00b63634 to 00b6364b has its CatchHandler @ 00b63964 */
  FUN_0121bea4(&local_108,&local_b0,&local_d0,0x7fffffff,1);
  if ((int)local_100 != 0) {
    plVar1 = local_108 + (long)(int)local_100 * 2;
    plVar9 = local_108;
    do {
      local_d0 = (undefined4 *)&DAT_0029ee07;
      local_118 = (long *)0x0;
      local_110 = 0;
      uStack_c8 = CONCAT44(uStack_c8._4_4_,1);
      local_b0 = &DAT_002bc31a;
      if ((undefined4 *)*plVar9 != (undefined4 *)0x0) {
        local_b0 = (undefined4 *)*plVar9;
      }
      uStack_a8 = CONCAT44(uStack_a8._4_4_,(int)plVar9[1]);
                    /* try { // try from 00b636a8 to 00b636bf has its CatchHandler @ 00b639ac */
      FUN_0121bea4(&local_118,&local_b0,&local_d0,0x7fffffff,1);
      if ((int)local_110 == 2) {
        local_e8 = 0;
        local_e0 = 0;
        puVar10 = (undefined4 *)local_118[2];
        local_d8 = 0;
        lVar6 = local_118[3];
                    /* try { // try from 00b636e4 to 00b636eb has its CatchHandler @ 00b63974 */
        puVar3 = (undefined8 *)FUN_01223c54(&local_e8);
        uStack_c8 = puVar3[1];
        local_d0 = (undefined4 *)*puVar3;
        *(undefined1 *)(puVar3 + 2) = 1;
        uStack_78 = 0;
        local_90 = &DAT_002bc31a;
        if (puVar10 != (undefined4 *)0x0) {
          local_90 = puVar10;
        }
        local_c0 = puVar3[2];
                    /* try { // try from 00b6371c to 00b6373f has its CatchHandler @ 00b6399c */
        local_b0 = local_d0;
        uStack_a8 = uStack_c8;
        local_a0 = local_c0;
        local_88 = (int)lVar6;
        local_80 = (long)&uStack_78 + 4;
        uVar4 = FUN_01223d98(&local_80,&local_90,&local_b0);
        FUN_0121c350(auStack_128,uVar4,0,0x7fffffff);
        FUN_0121c4d4(&local_80);
        puVar10 = (undefined4 *)*local_118;
        local_e8 = 0;
        lVar6 = local_118[1];
        local_e0 = 0;
        local_d8 = 0;
                    /* try { // try from 00b63760 to 00b63767 has its CatchHandler @ 00b6396c */
        puVar3 = (undefined8 *)FUN_01223c54(&local_e8);
        uStack_c8 = puVar3[1];
        local_d0 = (undefined4 *)*puVar3;
        *(undefined1 *)(puVar3 + 2) = 1;
        uStack_78 = 0;
        local_90 = &DAT_002bc31a;
        if (puVar10 != (undefined4 *)0x0) {
          local_90 = puVar10;
        }
        local_c0 = puVar3[2];
                    /* try { // try from 00b63798 to 00b637bb has its CatchHandler @ 00b63984 */
        local_b0 = local_d0;
        uStack_a8 = uStack_c8;
        local_a0 = local_c0;
        local_88 = (int)lVar6;
        local_80 = (long)&uStack_78 + 4;
        uVar4 = FUN_01223d98(&local_80,&local_90,&local_b0);
        FUN_0121c350(auStack_138,uVar4,0,0x7fffffff);
        FUN_0121c4d4(&local_80);
                    /* try { // try from 00b637c4 to 00b637ef has its CatchHandler @ 00b63978 */
        piVar5 = (int *)FUN_009018c4(&local_f8,auStack_138);
        if (*piVar5 != 1) {
          if (*piVar5 - 1U < 3) {
            FUN_01096c14(piVar5);
          }
          *piVar5 = 1;
          *(int **)(piVar5 + 2) = piVar5 + 5;
          piVar5[4] = 0;
          piVar5[5] = 0;
        }
        FUN_0121cd54(piVar5 + 2,auStack_128,0,0x7fffffff);
        FUN_0121c4d4(auStack_138);
        FUN_0121c4d4(auStack_128);
      }
      if ((int)local_110 != 0) {
        uVar8 = (long)(int)local_110 - 1;
        uVar7 = (uint)uVar8;
        local_110 = CONCAT44(local_110._4_4_,uVar7);
        FUN_0121c4d4(local_118 + uVar8 * 2);
        while (uVar7 != 0) {
          lVar6 = (long)(int)local_110;
          local_110._4_4_ = (int)((ulong)local_110 >> 0x20);
          local_110 = CONCAT44(local_110._4_4_,(int)(lVar6 + -1));
          FUN_0121c4d4(local_118 + (lVar6 + -1) * 2);
          uVar7 = (int)uVar8 - 1;
          uVar8 = (ulong)uVar7;
        }
      }
      if (local_110._4_4_ != 0) {
        memset(local_118,0,(long)local_110._4_4_ << 4);
      }
      if (local_118 != (long *)0x0) {
        operator_delete__(local_118);
      }
      plVar9 = plVar9 + 2;
    } while (plVar9 != plVar1);
    if ((int)local_100 != 0) {
      iVar2 = (int)local_100 + -1;
      local_100 = CONCAT44(local_100._4_4_,iVar2);
      FUN_0121c4d4(local_108 + (long)iVar2 * 2);
      for (; iVar2 != 0; iVar2 = iVar2 + -1) {
        lVar6 = (long)(int)local_100;
        local_100._4_4_ = (int)((ulong)local_100 >> 0x20);
        local_100 = CONCAT44(local_100._4_4_,(int)(lVar6 + -1));
        FUN_0121c4d4(local_108 + (lVar6 + -1) * 2);
      }
    }
  }
  if (local_100._4_4_ != 0) {
    memset(local_108,0,(long)local_100._4_4_ << 4);
  }
  if (local_108 != (long *)0x0) {
    operator_delete__(local_108);
  }
  uVar4 = local_f8;
  *(undefined8 *)(param_1 + 4) = 0;
  *(undefined8 *)(param_1 + 2) = 0;
  *param_1 = 3;
  if (&local_f8 != (undefined8 *)(param_1 + 2)) {
    local_b0 = (undefined4 *)0x0;
    local_f8 = 0;
    *(undefined8 *)(param_1 + 2) = uVar4;
    *(undefined8 *)(param_1 + 4) = local_f0;
    uStack_a8 = 0;
    local_f0 = 0;
    FUN_006772d4(&local_b0);
  }
  FUN_006772d4(&local_f8);
  return;
}

