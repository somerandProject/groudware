// rea decompile_all
// name: FUN_00d25e00
// address: 0xd25e00
// body: available
// range: 0xd25e00-0xd25f63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d25e00(long *param_1,undefined8 param_2,long *param_3,long *param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  long lVar7;
  long local_d0;
  long lStack_c8;
  long lStack_c0;
  long lStack_b8;
  long local_b0;
  long lStack_a8;
  long lStack_a0;
  long lStack_98;
  long local_90;
  long lStack_88;
  long lStack_80;
  undefined4 uStack_78;
  undefined4 local_74;
  undefined4 uStack_70;
  undefined8 uStack_6c;
  
  *(undefined4 *)(param_1 + 0xd) = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[8] = 0x100000000;
  local_d0 = *param_4;
  param_1[10] = 0;
  param_1[9] = 0;
  param_1[0xc] = 0;
  param_1[0xb] = 0;
  lVar7 = param_4[1];
  lStack_c8 = lVar7;
  iVar3 = FUN_0109c3a4(&local_d0);
  iVar2 = (int)lVar7;
  if (iVar2 != iVar3) {
    uVar4 = 0;
    iVar5 = 0;
    do {
      uVar6 = 1;
      uVar1 = *(uint *)(*param_4 + (long)(int)((int)param_4[1] + ~uVar4) * 4);
      do {
        if ((uVar6 & uVar1) != 0) {
          for (; iVar5 != 0; iVar5 = iVar5 + -1) {
                    /* try { // try from 00d25ecc to 00d25edf has its CatchHandler @ 00d25f68 */
            FUN_00d2694c(&local_d0,param_2,param_3,param_3);
            param_3[9] = lStack_88;
            param_3[8] = local_90;
            param_3[0xb] = CONCAT44(local_74,uStack_78);
            param_3[10] = lStack_80;
            *(undefined8 *)((long)param_3 + 100) = uStack_6c;
            *(ulong *)((long)param_3 + 0x5c) = CONCAT44(uStack_70,local_74);
            param_3[1] = lStack_c8;
            *param_3 = local_d0;
            param_3[3] = lStack_b8;
            param_3[2] = lStack_c0;
            param_3[5] = lStack_a8;
            param_3[4] = local_b0;
            param_3[7] = lStack_98;
            param_3[6] = lStack_a0;
          }
                    /* try { // try from 00d25f08 to 00d25f1b has its CatchHandler @ 00d25f64 */
          FUN_00d2694c(&local_d0,param_2,param_1,param_3);
          iVar5 = 0;
          param_1[9] = lStack_88;
          param_1[8] = local_90;
          param_1[0xb] = CONCAT44(local_74,uStack_78);
          param_1[10] = lStack_80;
          *(undefined8 *)((long)param_1 + 100) = uStack_6c;
          *(ulong *)((long)param_1 + 0x5c) = CONCAT44(uStack_70,local_74);
          param_1[1] = lStack_c8;
          *param_1 = local_d0;
          param_1[3] = lStack_b8;
          param_1[2] = lStack_c0;
          param_1[5] = lStack_a8;
          param_1[4] = local_b0;
          param_1[7] = lStack_98;
          param_1[6] = lStack_a0;
        }
        uVar6 = uVar6 << 1;
        iVar5 = iVar5 + 1;
      } while (uVar6 != 0);
      uVar4 = uVar4 + 1;
    } while (uVar4 != iVar2 - iVar3);
  }
  return;
}

