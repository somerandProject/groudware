// rea decompile_all
// name: FUN_00eef61c
// address: 0xeef61c
// body: available
// range: 0xeef61c-0xeef7b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00eef61c(long param_1,undefined2 *param_2,long param_3,uint param_4)

{
  long lVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  uint uVar4;
  int iVar5;
  undefined8 *puVar6;
  undefined1 (*pauVar7) [12];
  undefined1 auVar8 [16];
  long lVar9;
  uint uVar10;
  ulong uVar11;
  undefined2 *puVar12;
  undefined8 *puVar13;
  uint uVar14;
  undefined8 uVar15;
  undefined4 uVar16;
  undefined8 uVar17;
  undefined1 auVar18 [16];
  undefined8 *apuStack_90 [2];
  long local_80;
  long local_78;
  long local_70;
  uint local_64;
  
  lVar9 = -((ulong)(*(int *)(param_1 + 0x10c) * 2 + 8) * 2 + 0xf & 0x3fffffff0);
  puVar13 = (undefined8 *)((long)apuStack_90 + lVar9);
  uVar15 = *(undefined8 *)(param_1 + 0x18);
  apuStack_90[1] = (undefined8 *)(param_1 + 0x18);
  local_80 = (long)apuStack_90 + lVar9 + 0x10;
  *(undefined8 *)((long)apuStack_90 + lVar9 + 8) = *(undefined8 *)(param_1 + 0x20);
  *puVar13 = uVar15;
  iVar5 = *(int *)(param_1 + 0x110);
  local_78 = param_1;
  while( true ) {
    uVar4 = param_4;
    if ((int)*(uint *)(local_78 + 0x10c) <= (int)param_4) {
      uVar4 = *(uint *)(local_78 + 0x10c);
    }
    local_70 = param_3;
    local_64 = param_4;
    FUN_00eef7b4(local_78,local_80,param_3,uVar4);
    if (0 < (int)(uVar4 * 0x20000)) {
      uVar10 = 0;
      puVar12 = param_2;
      do {
        uVar11 = (ulong)((uVar10 & 0xffff) + (uVar10 & 0xffff) * 2 >> 0xe);
        lVar1 = (0xb - uVar11) * 8;
        uVar17 = *(undefined8 *)(&DAT_002e10fe + uVar11 * 8);
        pauVar7 = (undefined1 (*) [12])
                  ((long)puVar13 +
                  (-(ulong)((uint)((int)uVar10 >> 0x10) >> 0x1f) & 0xfffffffe00000000 |
                  (ulong)(uint)((int)uVar10 >> 0x10) << 1));
        uVar16 = (undefined4)((ulong)*(undefined8 *)(*pauVar7 + 8) >> 0x20);
        uVar15 = *(undefined8 *)*pauVar7;
        uVar10 = uVar10 + iVar5;
        auVar18._12_4_ = uVar16;
        auVar18._0_12_ = *pauVar7;
        auVar8._12_4_ = uVar16;
        auVar8._0_12_ = *pauVar7;
        auVar18 = NEON_ext(auVar18,auVar8,8,1);
        uVar14 = (int)(short)uVar17 * (int)(short)uVar15 +
                 (int)*(short *)(&DAT_002e1104 + lVar1) * (int)auVar18._0_2_ +
                 (int)(short)((ulong)uVar17 >> 0x10) * (int)(short)((ulong)uVar15 >> 0x10) +
                 (int)*(short *)(&DAT_002e1102 + lVar1) * (int)auVar18._2_2_ +
                 (int)(short)((ulong)uVar17 >> 0x20) * (int)(short)((ulong)uVar15 >> 0x20) +
                 (int)*(short *)(&DAT_002e1100 + lVar1) * (int)auVar18._4_2_ +
                 (int)(short)((ulong)uVar17 >> 0x30) * (int)(short)((ulong)uVar15 >> 0x30) +
                 (int)*(short *)(&DAT_002e10fe + lVar1) * (int)auVar18._6_2_;
        uVar2 = 0x8000;
        if (-0x40004001 < (int)uVar14) {
          uVar2 = (short)((uVar14 >> 0xe) + 1 >> 1);
        }
        uVar3 = 0x7fff;
        if ((int)uVar14 < 0x3fffc000) {
          uVar3 = uVar2;
        }
        param_2 = puVar12 + 1;
        *puVar12 = uVar3;
        puVar12 = param_2;
      } while ((int)uVar10 < (int)(uVar4 * 0x20000));
    }
    param_4 = local_64 - uVar4;
    if ((int)param_4 < 1) break;
    puVar6 = (undefined8 *)
             ((long)puVar13 +
             (-(ulong)((uVar4 & 0x7fffffff) >> 0x1e) & 0xfffffffe00000000 | (ulong)(uVar4 << 1) << 1
             ));
    uVar15 = *puVar6;
    *(undefined8 *)((long)apuStack_90 + lVar9 + 8) = puVar6[1];
    *puVar13 = uVar15;
    param_3 = local_70 + (long)(int)uVar4 * 2;
  }
  puVar13 = (undefined8 *)
            ((long)puVar13 +
            (-(ulong)((uVar4 & 0x7fffffff) >> 0x1e) & 0xfffffffe00000000 | (ulong)(uVar4 << 1) << 1)
            );
  uVar15 = *puVar13;
  apuStack_90[1][1] = puVar13[1];
  *apuStack_90[1] = uVar15;
  return;
}

