// rea decompile_all
// name: FUN_012420f0
// address: 0x12420f0
// body: available
// range: 0x12420f0-0x12422db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_012420f0(ushort *param_1,ushort param_2,long param_3,long param_4,undefined2 *param_5)

{
  undefined8 *puVar1;
  ushort uVar2;
  undefined2 uVar3;
  bool bVar4;
  long lVar5;
  short sVar6;
  ulong uVar7;
  ulong uVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  ushort *puVar11;
  long lVar12;
  ulong uVar13;
  undefined2 *puVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined2 *local_148;
  uint local_140 [2];
  undefined2 auStack_138 [100];
  undefined2 *local_70;
  uint local_68;
  
  uVar2 = *param_1;
  if (uVar2 != 0) {
    if (uVar2 == 0xffff) {
      uVar15 = 0xd;
      goto LAB_01242184;
    }
    iVar16 = (int)(short)(uVar2 ^ (ushort)((uint)(int)(short)uVar2 >> 0xf));
    if (iVar16 < 0x4000) {
      sVar6 = 0;
      do {
        sVar6 = sVar6 + 1;
        iVar16 = (int)(short)(iVar16 << 1);
      } while (iVar16 < 0x4000);
      uVar15 = (int)sVar6 - 2;
      goto LAB_01242184;
    }
  }
  uVar15 = 0xfffffffe;
LAB_01242184:
  local_140[0] = (uint)param_2;
  local_148 = auStack_138;
  local_70 = param_5;
  local_68 = local_140[0];
  FUN_009e3e18(&local_148,&local_70);
  local_140[0] = (uint)param_2;
  uVar7 = (ulong)(local_140[0] + 1) - 1;
  uVar8 = uVar7 & 0xfffffffffffffff8;
  uVar2 = *param_1;
  puVar9 = (undefined8 *)((long)local_140 + uVar7 * 2);
  lVar5 = 0;
  puVar14 = auStack_138;
  do {
    iVar16 = (int)*(short *)(param_3 + lVar5 * 2) * ((int)(short)uVar2 >> 1);
    if (param_2 != 0) {
      if (uVar7 < 8) {
        uVar13 = 1;
      }
      else {
        iVar18 = 0;
        iVar19 = 0;
        iVar20 = 0;
        iVar21 = 0;
        iVar22 = 0;
        iVar23 = 0;
        iVar17 = 0;
        puVar10 = puVar9;
        puVar11 = param_1 + 5;
        uVar13 = uVar8;
        do {
          puVar1 = puVar10 + -1;
          uVar24 = *puVar10;
          uVar13 = uVar13 - 8;
          puVar10 = puVar10 + -2;
          uVar26 = *(undefined8 *)(puVar11 + -4);
          uVar27 = *(undefined8 *)puVar11;
          puVar11 = puVar11 + 8;
          uVar25 = NEON_rev64(*puVar1,2);
          uVar24 = NEON_rev64(uVar24,2);
          iVar20 = iVar20 - (int)(short)uVar25 * (int)(short)uVar27;
          iVar21 = iVar21 - (int)(short)((ulong)uVar25 >> 0x10) *
                            (int)(short)((ulong)uVar27 >> 0x10);
          iVar22 = iVar22 - (int)(short)((ulong)uVar25 >> 0x20) *
                            (int)(short)((ulong)uVar27 >> 0x20);
          iVar23 = iVar23 - (int)(short)((ulong)uVar25 >> 0x30) *
                            (int)(short)((ulong)uVar27 >> 0x30);
          iVar16 = iVar16 - (int)(short)uVar24 * (int)(short)uVar26;
          iVar17 = iVar17 - (int)(short)((ulong)uVar24 >> 0x10) *
                            (int)(short)((ulong)uVar26 >> 0x10);
          iVar18 = iVar18 - (int)(short)((ulong)uVar24 >> 0x20) *
                            (int)(short)((ulong)uVar26 >> 0x20);
          iVar19 = iVar19 - (int)(short)((ulong)uVar24 >> 0x30) *
                            (int)(short)((ulong)uVar26 >> 0x30);
        } while (uVar13 != 0);
        iVar16 = iVar20 + iVar16 + iVar21 + iVar17 + iVar22 + iVar18 + iVar23 + iVar19;
        uVar13 = uVar8 | 1;
        if (uVar7 == uVar8) goto LAB_012421d0;
      }
      lVar12 = uVar7 - uVar13;
      puVar11 = param_1 + uVar13;
      do {
        bVar4 = lVar12 != 0;
        iVar16 = iVar16 - (int)(short)puVar14[lVar12] * (int)(short)*puVar11;
        lVar12 = lVar12 + -1;
        puVar11 = puVar11 + 1;
      } while (bVar4);
    }
LAB_012421d0:
    lVar12 = lVar5 + 1;
    puVar9 = (undefined8 *)((long)puVar9 + 2);
    puVar14 = puVar14 + 1;
    uVar3 = (undefined2)((iVar16 << (ulong)(uVar15 & 0x1f)) + 0x800U >> 0xc);
    auStack_138[(ulong)param_2 + lVar5] = uVar3;
    *(undefined2 *)(param_4 + lVar5 * 2) = uVar3;
    lVar5 = lVar12;
    if (lVar12 == 0x50) {
      local_70 = auStack_138 + (ulong)param_2 + (ulong)(0x50 - local_140[0]);
      local_148 = param_5;
      local_68 = local_140[0];
      FUN_009e3e18(&local_148,&local_70);
      return;
    }
  } while( true );
}

