// rea decompile_all
// name: FUN_011ef7cc
// address: 0x11ef7cc
// body: available
// range: 0x11ef7cc-0x11efaab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_011ef7cc(undefined8 param_1,long *param_2,undefined8 param_3,long *param_4,
                 undefined8 param_5)

{
  undefined8 *puVar1;
  bool bVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  void *local_c0;
  int local_b8;
  void *local_b0;
  int local_a8;
  int local_a4;
  uint local_a0 [2];
  long local_98;
  undefined8 local_90;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 local_80 [2];
  int local_78 [2];
  undefined8 local_70;
  undefined8 uStack_68;
  
  if ((int)param_2[1] != 0) {
    iVar5 = (int)param_4[1];
    if (iVar5 != 0) {
      lVar7 = *param_4;
      FUN_011efae0(local_a0);
                    /* try { // try from 011ef81c to 011ef823 has its CatchHandler @ 011efab4 */
      FUN_011efbf0(&local_b0,(int)param_2[1]);
      if (local_a0[0] != 0) {
        uVar12 = 0;
        do {
          lVar10 = local_98;
          puVar1 = (undefined8 *)(*param_2 + uVar12 * 0x10);
          local_90 = *puVar1;
          uStack_88 = *(undefined4 *)(puVar1 + 1);
          local_80[0] = 0;
          uStack_68 = CONCAT44(uStack_68._4_4_,uStack_88);
                    /* try { // try from 011ef8a0 to 011ef917 has its CatchHandler @ 011efabc */
          local_70 = local_90;
          bVar3 = FUN_0104aa74(local_78,&local_70,&local_90);
          if ((bVar3 & local_78[0] == 0x20000010) != 1) goto LAB_011ef9f8;
          uStack_68 = CONCAT44(uStack_84,uStack_88);
          local_70 = local_90;
          uVar6 = FUN_0104aca8(local_80,&local_70,&local_90);
          if ((uVar6 & 1) == 0) goto LAB_011ef9f8;
          local_70 = local_90;
          uStack_68 = CONCAT44(uStack_68._4_4_,local_80[0]);
          uVar6 = FUN_011f7024(lVar10 + uVar12 * 0x250,local_78[0],&local_70);
          if ((uVar6 & 1) == 0) goto LAB_011ef9f8;
          if (uVar12 == 0) {
            uVar6 = FUN_011efc9c(param_1,local_98);
            lVar10 = local_98;
            if ((uVar6 & 1) == 0) goto LAB_011ef9f8;
            lVar8 = 0;
            do {
              lVar11 = *(long *)(lVar7 + (long)iVar5 * 8 + -8 + lVar8 * 8);
                    /* try { // try from 011ef93c to 011ef947 has its CatchHandler @ 011efac0 */
              if ((lVar11 != 0) &&
                 (iVar4 = FUN_011f030c(lVar11,lVar10), iVar4 != *(int *)(lVar11 + 0x10))) {
                if ((int)lVar8 != 1) {
                  bVar2 = true;
                  goto LAB_011ef9fc;
                }
                break;
              }
              lVar8 = lVar8 + -1;
            } while (-iVar5 != (int)lVar8);
          }
          *(ulong *)((long)local_b0 + uVar12 * 8) = local_98 + uVar12 * 0x250;
          uVar12 = uVar12 + 1;
        } while (uVar12 != local_a0[0]);
      }
                    /* try { // try from 011ef96c to 011ef977 has its CatchHandler @ 011efab0 */
      FUN_011cfd78(param_3,&local_b0);
      if (local_a8 != 0) {
        do {
          lVar10 = 0;
          uVar9 = *(undefined8 *)((long)local_b0 + (long)(local_a8 + -1) * 8);
          do {
            lVar8 = *(long *)(lVar7 + (long)iVar5 * 8 + -8 + lVar10 * 8);
                    /* try { // try from 011ef9cc to 011ef9d7 has its CatchHandler @ 011efac4 */
            if ((lVar8 != 0) && (iVar4 = FUN_011f030c(lVar8,uVar9), iVar4 != *(int *)(lVar8 + 0x10))
               ) {
              if ((int)lVar10 != 1) {
                if (local_a8 < 2) goto LAB_011ef9f8;
                local_b8 = local_a8;
                local_c0 = local_b0;
                    /* try { // try from 011efa94 to 011efa9f has its CatchHandler @ 011efaac */
                iVar5 = FUN_011f7628(&local_c0,param_5);
                bVar2 = iVar5 == 0;
                goto LAB_011ef9fc;
              }
              break;
            }
            lVar10 = lVar10 + -1;
          } while (-iVar5 != (int)lVar10);
          local_a8 = local_a8 + -1;
        } while (local_a8 != 0);
      }
LAB_011ef9f8:
      bVar2 = false;
LAB_011ef9fc:
      local_a8 = 0;
      if (local_a4 != 0) {
        memset(local_b0,0,(long)local_a4 << 3);
      }
      if (local_b0 != (void *)0x0) {
        operator_delete__(local_b0);
      }
      local_a0[0] = 0x7fffffff;
      if (local_98 == 0) {
        return bVar2;
      }
      lVar7 = *(long *)(local_98 + -8);
      if (lVar7 != 0) {
        lVar7 = lVar7 * 0x250;
        do {
          FUN_011f6dc0(local_98 + -0x250 + lVar7);
          lVar7 = lVar7 + -0x250;
        } while (lVar7 != 0);
      }
      operator_delete__((long *)(local_98 + -8));
      return bVar2;
    }
  }
  return false;
}

