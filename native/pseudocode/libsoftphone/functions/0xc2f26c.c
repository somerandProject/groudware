// rea decompile_all
// name: FUN_00c2f26c
// address: 0xc2f26c
// body: available
// range: 0xc2f26c-0xc2f65f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c2f26c(undefined8 *param_1,undefined8 param_2,long *param_3,int param_4)

{
  undefined4 *puVar1;
  byte bVar2;
  int iVar3;
  ulong uVar4;
  void *pvVar5;
  undefined8 *puVar6;
  uint uVar7;
  ulong uVar8;
  long lVar9;
  int iVar10;
  long lVar11;
  float fVar12;
  double *local_b0;
  undefined8 local_a8;
  undefined4 *local_a0;
  int local_98;
  undefined1 local_94 [4];
  undefined4 *local_90;
  undefined4 local_88;
  ulong local_78;
  
  local_a0 = (undefined4 *)local_94;
  local_98 = 0;
  local_94[0] = 0;
  local_a8 = 0;
  local_b0 = (double *)0x0;
  if ((int)param_3[1] < 1) {
    *param_1 = 0;
  }
  else {
    lVar9 = 0;
    do {
      iVar10 = local_98;
      bVar2 = *(byte *)(*param_3 + lVar9);
      if (bVar2 < 0x2d && (1L << ((ulong)bVar2 & 0x3f) & 0x130000000000U) != 0) {
        if (local_98 != 0) {
          iVar3 = local_98;
          if (3 < local_98) {
            iVar3 = 4;
          }
          puVar1 = &DAT_002bc31a;
          if (local_a0 != (undefined4 *)0x0) {
            puVar1 = local_a0;
          }
          iVar3 = memcmp(puVar1,&DAT_0029fe44,(long)iVar3);
          if ((iVar3 != 0) || (iVar10 != 4)) {
            if ((int)local_a8 == local_a8._4_4_) {
                    /* try { // try from 00c2f2e8 to 00c2f3ab has its CatchHandler @ 00c2f6c8 */
              FUN_008b2610(&local_b0,(long)(int)local_a8,0,&local_a0,1);
            }
            else {
              FUN_0121c350(local_b0 + (long)(int)local_a8 * 2,&local_a0,0,0x7fffffff);
              local_a8 = CONCAT44(local_a8._4_4_,(int)local_a8 + 1);
            }
          }
        }
        local_98 = 0;
        *(undefined1 *)local_a0 = 0;
      }
      else {
        FUN_0121d138(&local_a0,(ulong)bVar2,1);
      }
      lVar9 = lVar9 + 1;
    } while (lVar9 < (int)param_3[1]);
    if ((int)local_a8 < 3) {
      *param_1 = 0;
      iVar10 = (int)local_a8;
    }
    else {
      local_78 = 0;
      local_88 = *(undefined4 *)(local_b0 + 1);
      local_90 = &DAT_002bc31a;
      if ((undefined4 *)*local_b0 != (undefined4 *)0x0) {
        local_90 = (undefined4 *)*local_b0;
      }
                    /* try { // try from 00c2f3f8 to 00c2f40f has its CatchHandler @ 00c2f680 */
      uVar4 = FUN_01051e1c(&local_78,0xffffffff80000000,0x7fffffff,&local_90,0);
      uVar8 = local_78;
      if (((uVar4 & 1) == 0) || ((int)local_78 < 1)) {
        *param_1 = 0;
        iVar10 = (int)local_a8;
      }
      else {
        local_90 = (undefined4 *)0x0;
        local_88 = 0;
        puVar1 = &DAT_002bc31a;
        if ((undefined4 *)local_b0[2] != (undefined4 *)0x0) {
          puVar1 = (undefined4 *)local_b0[2];
        }
                    /* try { // try from 00c2f438 to 00c2f43f has its CatchHandler @ 00c2f67c */
        FUN_012379c8(&local_90,puVar1);
        uVar8 = uVar8 & 0xffffffff;
        fVar12 = (float)(double)local_90;
        if (fVar12 < 0.0) {
          fVar12 = powf(10.0,fVar12 / 20.0);
          fVar12 = fVar12 * 32767.0;
        }
        iVar10 = (int)local_a8;
        if ((int)local_a8 == 3) {
          local_90 = (undefined4 *)0x0;
          local_88 = 0;
          puVar1 = &DAT_002bc31a;
          if ((undefined4 *)local_b0[4] != (undefined4 *)0x0) {
            puVar1 = (undefined4 *)local_b0[4];
          }
                    /* try { // try from 00c2f498 to 00c2f49f has its CatchHandler @ 00c2f678 */
          FUN_012379c8(&local_90,puVar1);
          puVar1 = local_90;
                    /* try { // try from 00c2f4a4 to 00c2f4ab has its CatchHandler @ 00c2f674 */
          pvVar5 = operator_new(0x40);
                    /* try { // try from 00c2f4b8 to 00c2f4bf has its CatchHandler @ 00c2f664 */
          FUN_00b9a774((float)param_4,(float)(double)puVar1,fVar12);
          *param_1 = pvVar5;
          *(ulong *)((long)pvVar5 + 8) = uVar8;
          iVar10 = (int)local_a8;
        }
        else {
                    /* try { // try from 00c2f570 to 00c2f577 has its CatchHandler @ 00c2f660 */
          puVar6 = operator_new(0x48);
          puVar6[6] = 0;
          puVar6[5] = 0;
          puVar6[8] = 0;
          puVar6[7] = 0;
          puVar6[3] = 0x3f800000;
          puVar6[2] = 0x3f800000;
          *puVar6 = &PTR_FUN_013dedd0;
          puVar6[1] = uVar8;
          if (2 < iVar10) {
            lVar9 = 2;
            lVar11 = 0x20;
            do {
              local_90 = (undefined4 *)0x0;
              local_88 = 0;
              puVar1 = &DAT_002bc31a;
              if (*(undefined4 **)((long)local_b0 + lVar11) != (undefined4 *)0x0) {
                puVar1 = *(undefined4 **)((long)local_b0 + lVar11);
              }
                    /* try { // try from 00c2f5fc to 00c2f603 has its CatchHandler @ 00c2f6b0 */
              FUN_012379c8(&local_90,puVar1);
              puVar1 = local_90;
                    /* try { // try from 00c2f608 to 00c2f60f has its CatchHandler @ 00c2f6ac */
              pvVar5 = operator_new(0x40);
                    /* try { // try from 00c2f618 to 00c2f623 has its CatchHandler @ 00c2f69c */
              FUN_00b9a774((float)param_4,(float)(double)puVar1,fVar12);
              iVar10 = *(int *)(puVar6 + 6);
              iVar3 = *(int *)((long)puVar6 + 0x34);
              *(ulong *)((long)pvVar5 + 8) = uVar8;
              if (iVar10 == iVar3) {
                    /* try { // try from 00c2f638 to 00c2f64b has its CatchHandler @ 00c2f684 */
                FUN_00c2fb58(puVar6 + 5,(long)iVar10,0,pvVar5,1);
              }
              else {
                *(void **)(puVar6[5] + (long)iVar10 * 8) = pvVar5;
                *(int *)(puVar6 + 6) = iVar10 + 1;
              }
              lVar9 = lVar9 + 1;
              lVar11 = lVar11 + 0x10;
            } while (lVar9 < (int)local_a8);
            iVar10 = (int)local_a8;
          }
          *param_1 = puVar6;
        }
      }
    }
    if (iVar10 != 0) {
      uVar8 = (long)iVar10 - 1;
      uVar7 = (uint)uVar8;
      local_a8._4_4_ = (int)((ulong)local_a8 >> 0x20);
      local_a8 = CONCAT44(local_a8._4_4_,uVar7);
      FUN_0121c4d4(local_b0 + uVar8 * 2);
      while (uVar7 != 0) {
        lVar9 = (long)(int)local_a8;
        local_a8._4_4_ = (int)((ulong)local_a8 >> 0x20);
        local_a8 = CONCAT44(local_a8._4_4_,(int)(lVar9 + -1));
        FUN_0121c4d4(local_b0 + (lVar9 + -1) * 2);
        uVar7 = (int)uVar8 - 1;
        uVar8 = (ulong)uVar7;
      }
    }
  }
  if (local_a8._4_4_ != 0) {
    memset(local_b0,0,(long)local_a8._4_4_ << 4);
  }
  if (local_b0 != (double *)0x0) {
    operator_delete__(local_b0);
  }
  FUN_0121c4d4(&local_a0);
  return;
}

