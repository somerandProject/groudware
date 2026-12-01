// rea decompile_all
// name: FUN_0103fac4
// address: 0x103fac4
// body: available
// range: 0x103fac4-0x103fc8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0103fac4(byte *param_1)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  long lVar10;
  uint *puVar11;
  int iVar12;
  uint auStack_220 [128];
  uint *puVar13;
  uint *puVar14;
  uint local_18 [4];
  ulong local_8;
  
  iVar4 = 0;
  local_8._0_4_ = 0xffffffc8;
  uVar3 = (uint)local_8;
  puVar14 = (uint *)register0x00000008;
  do {
    lVar10 = (long)(int)uVar3;
    local_8 = lVar10 + 8U & 0xffffffff;
    if (0xfffffff8 < uVar3) goto LAB_0103fbbc;
    uVar6 = *(uint *)((long)auStack_220 + lVar10 + 0x200);
    puVar13 = puVar14;
    if (-9 < (int)uVar3) goto LAB_0103fbcc;
    local_8 = lVar10 + 0x10U & 0xffffffff;
    if (0xfffffff8 < (uint)(lVar10 + 8U)) goto LAB_0103fbcc;
    uVar7 = *(uint *)((long)local_18 + lVar10);
    if (-0x11 < (int)uVar3) goto LAB_0103fbdc;
    local_8 = lVar10 + 0x18U & 0xffffffff;
    if (0xfffffff8 < (uint)(lVar10 + 0x10U)) goto LAB_0103fbdc;
    uVar8 = *(uint *)((long)local_18 + lVar10 + 8);
    if (-0x19 < (int)uVar3) goto LAB_0103fbec;
    uVar1 = uVar3 + 0x20;
    local_8 = (ulong)uVar1;
    if (0xfffffff8 < (uint)(lVar10 + 0x18U)) goto LAB_0103fbec;
    uVar9 = *(uint *)((long)local_18 + lVar10 + 0x10);
    puVar11 = puVar14;
    if (-0x21 < (int)uVar3) goto LAB_0103fbfc;
    local_8 = (ulong)(uVar3 + 0x28);
    if (0xfffffff8 < uVar1) goto LAB_0103fbfc;
    puVar11 = (uint *)((long)auStack_220 + (long)(int)uVar1 + 0x200);
    while( true ) {
      iVar12 = 0;
      pbVar5 = param_1;
      if (uVar6 != 0) {
        pbVar5 = param_1 + (ulong)(uVar6 - 1) + 1;
        do {
          bVar2 = *param_1;
          if ((ulong)bVar2 - 0x3a < 0xfffffffffffffff6) {
            return iVar4;
          }
          uVar6 = uVar6 - 1;
          param_1 = param_1 + 1;
          iVar12 = (uint)bVar2 + iVar12 * 10 + -0x30;
        } while (uVar6 != 0);
      }
      if (iVar12 < (int)uVar7 || (int)uVar8 < iVar12) {
        return iVar4;
      }
      if (uVar9 == 0) {
        **(int **)puVar11 = iVar12;
        return iVar4 + 1;
      }
      if (uVar9 != *pbVar5) {
        return iVar4;
      }
      param_1 = pbVar5 + 1;
      iVar4 = iVar4 + 1;
      **(int **)puVar11 = iVar12;
      uVar3 = (uint)local_8;
      if ((int)(uint)local_8 < 0) break;
LAB_0103fbbc:
      puVar13 = puVar14 + 2;
      uVar6 = *puVar14;
LAB_0103fbcc:
      puVar14 = puVar13 + 2;
      uVar7 = *puVar13;
LAB_0103fbdc:
      puVar13 = puVar14 + 2;
      uVar8 = *puVar14;
LAB_0103fbec:
      puVar11 = puVar13 + 2;
      uVar9 = *puVar13;
LAB_0103fbfc:
      puVar14 = puVar11 + 2;
    }
  } while( true );
}

