// rea decompile_all
// name: FUN_00d6ec50
// address: 0xd6ec50
// body: available
// range: 0xd6ec50-0xd6efd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00d6ec50(long param_1,undefined4 param_2,long *param_3,long *param_4,int param_5,
                undefined8 param_6)

{
  ulong uVar1;
  short *psVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  short *psVar9;
  long lVar10;
  undefined8 *puVar11;
  ulong uVar12;
  short *psVar13;
  short *psVar14;
  long lVar15;
  int iVar16;
  int iVar17;
  short sVar19;
  undefined8 uVar18;
  undefined8 uVar20;
  long local_120 [6];
  long local_f0;
  long lStack_e8;
  pthread_mutex_t *local_d8;
  undefined *local_d0;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined *local_c0;
  undefined8 uStack_b8;
  char *local_b0;
  undefined4 local_a8;
  char *local_a0;
  ulong uStack_98;
  undefined *local_90;
  undefined8 uStack_88;
  undefined *local_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  char *local_70;
  undefined8 uStack_68;
  int local_48;
  int local_44;
  
  local_44 = param_5;
  if ((int)param_3[1] != 0) {
    memset((void *)*param_3,0,(long)(int)param_3[1] << 2);
  }
  local_48 = 0;
  FUN_0132b0e0(&local_d8,param_1 + 0x28);
  lVar15 = (long)*(int *)(param_1 + 200);
  if (*(int *)(param_1 + 200) == 0) {
    iVar17 = 0;
  }
  else {
    iVar17 = 0;
    do {
      lVar15 = lVar15 + -1;
      lStack_e8 = param_4[1];
      local_f0 = *param_4;
                    /* try { // try from 00d6ecf4 to 00d6ed07 has its CatchHandler @ 00d6f004 */
      iVar3 = FUN_00d6f1e0(*(undefined8 *)(*(long *)(param_1 + 0xc0) + lVar15 * 8),param_2,&local_f0
                           ,param_5,param_6);
      iVar16 = iVar17;
      if (iVar3 != 0) {
        lVar10 = (long)iVar3;
        lVar6 = *param_4;
        lVar5 = *param_3;
        lVar4 = lVar10;
        if (iVar3 - 1U < 3) {
LAB_00d6eda4:
          lVar5 = lVar5 + -4;
          do {
            lVar7 = lVar4 * 4;
            lVar10 = lVar4 * 2;
            lVar4 = lVar4 + -1;
            *(int *)(lVar5 + lVar7) = *(int *)(lVar5 + lVar7) + (int)*(short *)(lVar6 + -2 + lVar10)
            ;
          } while ((int)lVar4 != 0);
        }
        else {
          uVar1 = (ulong)(iVar3 - 1U) + 1;
          uVar8 = uVar1 & 0x1fffffffc;
          psVar9 = (short *)(lVar6 + lVar10 * 2 + -4);
          lVar4 = lVar10 - uVar8;
          puVar11 = (undefined8 *)(lVar5 + lVar10 * 4 + -8);
          uVar12 = uVar8;
          do {
            psVar2 = psVar9 + 1;
            psVar14 = psVar9 + -1;
            uVar12 = uVar12 - 4;
            psVar13 = psVar9 + -2;
            sVar19 = *psVar9;
            psVar9 = psVar9 + -4;
            uVar18 = NEON_rev64(CONCAT44((int)sVar19,(int)*psVar2),4);
            uVar20 = NEON_rev64(CONCAT44((int)*psVar13,(int)*psVar14),4);
            puVar11[-1] = CONCAT44((int)((ulong)puVar11[-1] >> 0x20) + (int)((ulong)uVar20 >> 0x20),
                                   (int)puVar11[-1] + (int)uVar20);
            *puVar11 = CONCAT44((int)((ulong)*puVar11 >> 0x20) + (int)((ulong)uVar18 >> 0x20),
                                (int)*puVar11 + (int)uVar18);
            puVar11 = puVar11 + -2;
          } while (uVar12 != 0);
          if (uVar1 != uVar8) goto LAB_00d6eda4;
        }
        iVar16 = local_48;
      }
      iVar17 = iVar3;
      if (iVar3 <= iVar16) {
        iVar17 = iVar16;
      }
      param_5 = local_44;
      local_48 = iVar17;
    } while ((int)lVar15 != 0);
  }
  if (iVar17 < param_5) {
    local_70 = (char *)((long)&uStack_68 + 4);
    uStack_68 = 0;
                    /* try { // try from 00d6ede8 to 00d6ee13 has its CatchHandler @ 00d6efe4 */
    uVar18 = FUN_0108f990(0);
    FUN_01092b54(local_120,"/builds/master/acrobits/siplib/src/Rtp_Audio.cpp",0x51e00000030,
                 &local_70,0,uVar18);
    FUN_0121c4d4(&local_70);
    lVar15 = local_120[0];
    if (local_120[0] != 0) {
      local_70 = (char *)0x0;
      uStack_68 = uStack_68 & 0xffffffff00000000;
      uStack_c8 = 3;
      local_d0 = &DAT_0029b1fb;
      uStack_88 = CONCAT44(uStack_c4,3);
      local_80 = (undefined *)0x0;
      uStack_78 = 0;
      local_90 = &DAT_0029b1fb;
                    /* try { // try from 00d6ee50 to 00d6ef3f has its CatchHandler @ 00d6eff4 */
      FUN_0117da1c(&local_70,&local_80,&local_d0,&local_90);
      lVar15 = lVar15 + 0x40;
      uStack_98 = uStack_68;
      local_a0 = local_70;
      FUN_0117db64(lVar15,&local_a0);
      uStack_b8 = CONCAT44(uStack_74,uStack_78);
      local_a8 = 0x20;
      local_b0 = "AudioIo::audioDataReadAccumulate";
      local_c0 = local_80;
      FUN_0117d7a0(lVar15,&local_b0,&local_c0);
      FUN_0117dc58(lVar15,&local_d0);
      local_d0 = &DAT_0029b1fb;
      local_70 = (char *)0x0;
      uStack_68 = uStack_68 & 0xffffffff00000000;
      uStack_c8 = 3;
      uStack_88 = CONCAT44(uStack_c4,3);
      local_80 = (undefined *)0x0;
      uStack_78 = 0;
      local_90 = &DAT_0029b1fb;
      FUN_0117da1c(&local_70,&local_80,&local_d0,&local_90);
      lVar15 = local_120[0] + 0x40;
      uStack_98 = uStack_68;
      local_a0 = local_70;
      FUN_0117db64(lVar15,&local_a0);
      uStack_b8 = CONCAT44(uStack_74,uStack_78);
      local_a8 = 0x11;
      local_b0 = "\nNot Enough Data.";
      local_c0 = local_80;
      FUN_0117d7a0(lVar15,&local_b0,&local_c0);
      FUN_0117dc58(lVar15,&local_d0);
      local_80 = &DAT_0029b1fb;
      uStack_68._0_4_ = 8;
      local_70 = "Min Size";
      uStack_78 = 3;
                    /* try { // try from 00d6ef60 to 00d6ef73 has its CatchHandler @ 00d6efdc */
      uVar18 = FUN_008e24ac(local_120,&local_70,&local_80,&local_44);
      uStack_68 = CONCAT44(uStack_68._4_4_,8);
      local_80 = &DAT_0029b1fb;
      uStack_78 = 3;
      local_70 = "Max Read";
                    /* try { // try from 00d6ef8c to 00d6ef9b has its CatchHandler @ 00d6efd8 */
      FUN_008e24ac(uVar18,&local_70,&local_80,&local_48);
    }
    FUN_0109275c(local_120);
    param_5 = local_44;
    iVar17 = local_48;
  }
                    /* try { // try from 00d6efac to 00d6efaf has its CatchHandler @ 00d6efe0 */
  pthread_mutex_unlock(local_d8);
  if (param_5 <= iVar17) {
    param_5 = iVar17;
  }
  return param_5;
}

