// rea decompile_all
// name: FUN_00d7b3c0
// address: 0xd7b3c0
// body: available
// range: 0xd7b3c0-0xd7b5e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00d7b57c) */

void FUN_00d7b3c0(long param_1)

{
  ulong uVar1;
  uint uVar2;
  undefined2 uVar3;
  int iVar4;
  void *pvVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  undefined2 *puVar9;
  long lVar10;
  undefined8 *puVar11;
  ulong uVar12;
  void *__s;
  uint uVar13;
  float fVar14;
  undefined8 uVar15;
  float fVar16;
  ulong uVar17;
  void *local_60;
  uint local_58;
  uint local_50;
  void *local_48;
  
  uVar13 = *(uint *)(param_1 + 0x24);
  iVar4 = *(int *)(param_1 + 0x158);
  if (iVar4 < (int)uVar13) {
    uVar2 = uVar13 & ((int)uVar13 >> 0x1f ^ 0xffffffffU);
    if ((int)uVar13 < 1) {
      pvVar5 = (void *)0x0;
    }
    else {
      pvVar5 = operator_new__((ulong)(uVar2 << 1));
    }
    __s = *(void **)(param_1 + 0x160);
    *(uint *)(param_1 + 0x158) = uVar2;
    *(void **)(param_1 + 0x160) = pvVar5;
    if (iVar4 != 0) {
      memset(__s,0,(long)iVar4 << 1);
    }
    if (__s != (void *)0x0) {
      operator_delete__(__s);
    }
    uVar13 = *(uint *)(param_1 + 0x24);
  }
  uVar2 = uVar13 & ((int)uVar13 >> 0x1f ^ 0xffffffffU);
  local_48 = (void *)0x0;
  local_50 = uVar2;
  if (0 < (int)uVar13) {
                    /* try { // try from 00d7b454 to 00d7b457 has its CatchHandler @ 00d7b5e4 */
    local_48 = operator_new__((ulong)uVar2 << 2);
  }
  pvVar5 = local_48;
  local_60 = local_48;
  local_58 = uVar2;
                    /* try { // try from 00d7b47c to 00d7b48f has its CatchHandler @ 00d7b5f0 */
  FUN_01071a94(0x31abcc77,param_1 + 0x4c,&local_60);
  iVar4 = *(int *)(param_1 + 0x24);
  if (iVar4 != 0) {
    lVar7 = *(long *)(param_1 + 0x160);
    lVar6 = (long)iVar4;
    if (iVar4 - 1U != 0) {
      uVar1 = (ulong)(iVar4 - 1U) + 1;
      lVar10 = lVar6 + -2;
      uVar8 = uVar1 & 0x1fffffffe;
      lVar6 = lVar6 - uVar8;
      puVar9 = (undefined2 *)(lVar7 + lVar10 * 2);
      puVar11 = (undefined8 *)((long)pvVar5 + lVar10 * 4);
      uVar12 = uVar8;
      do {
        uVar12 = uVar12 - 2;
        uVar15 = NEON_rev64(CONCAT44((float)((ulong)*puVar11 >> 0x20) * 32768.0,
                                     (float)*puVar11 * 32768.0),4);
        fVar16 = (float)((ulong)uVar15 >> 0x20);
        uVar17 = CONCAT44(-(uint)(fVar16 < 0.0),-(uint)((float)uVar15 < 0.0)) & 0x8000000080000000 ^
                 0x3f0000003f000000;
        fVar14 = (float)uVar15 + (float)uVar17;
        fVar16 = fVar16 + (float)(uVar17 >> 0x20);
        uVar15 = NEON_fmin(CONCAT44(fVar16,fVar14),0x46fffe0046fffe00,4);
        uVar17 = CONCAT44((int)(float)((ulong)uVar15 >> 0x20),(int)(float)uVar15);
        uVar15 = NEON_rev64(uVar17 ^ (uVar17 ^ 0x800000008000) &
                                     CONCAT44(-(uint)(fVar16 < -32768.0),-(uint)(fVar14 < -32768.0))
                            ,4);
        *puVar9 = (short)uVar15;
        puVar9[1] = (short)((ulong)uVar15 >> 0x20);
        puVar9 = puVar9 + -2;
        puVar11 = puVar11 + -1;
      } while (uVar12 != 0);
      if (uVar1 == uVar8) goto LAB_00d7b598;
    }
    do {
      lVar10 = lVar6 + -1;
      fVar14 = *(float *)((long)pvVar5 + lVar6 * 4 + -4) * 32768.0;
      fVar16 = -0.5;
      if (0.0 <= fVar14) {
        fVar16 = 0.5;
      }
      fVar14 = fVar14 + fVar16;
      uVar3 = 0x8000;
      if (-32768.0 <= fVar14) {
        uVar3 = (short)(int)fVar14;
      }
      *(undefined2 *)(lVar7 + -2 + lVar6 * 2) = uVar3;
      lVar6 = lVar10;
    } while ((int)lVar10 != 0);
  }
LAB_00d7b598:
  *(int *)(param_1 + 0x16c) = iVar4;
  if (0 < (int)uVar13) {
    memset(pvVar5,0,(ulong)uVar2 << 2);
  }
  if (pvVar5 != (void *)0x0) {
    operator_delete__(pvVar5);
  }
  return;
}

