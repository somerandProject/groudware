// rea decompile_all
// name: FUN_00ee3374
// address: 0xee3374
// body: available
// range: 0xee3374-0xee3567 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ee3374(long param_1,uint param_2,uint param_3,long param_4,int param_5,long param_6,
                 int param_7,int param_8)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float local_78 [2];
  
  local_78[0] = 0.0;
  local_78[1] = 0.0;
  if (param_5 == 0) {
    lVar7 = (long)param_8 * 4;
    fVar12 = *(float *)(&DAT_002cf000 + lVar7);
    fVar13 = *(float *)(&DAT_002cea80 + lVar7);
  }
  else {
    fVar12 = 0.1499939;
    fVar13 = 0.0;
  }
  if ((int)param_2 < (int)param_3) {
    iVar2 = *(int *)(param_6 + 8);
    lVar7 = (long)param_5 * 0x2a + (long)param_8 * 0x54;
    do {
      uVar5 = param_2;
      if (0x13 < (int)param_2) {
        uVar5 = 0x14;
      }
      lVar8 = 0;
      do {
        iVar4 = ((iVar2 * 8 + 0x20) - *(int *)(param_6 + 0x18)) -
                (int)LZCOUNT(*(undefined4 *)(param_6 + 0x20));
        if (iVar4 < 0xf) {
          if (iVar4 < 2) {
            if (iVar4 == 1) {
              iVar4 = FUN_00ee177c(param_6,1);
              uVar3 = -iVar4;
            }
            else {
              uVar3 = 0xffffffff;
            }
          }
          else {
            uVar3 = FUN_00ee1824(param_6,&DAT_002dbff4,2);
            uVar3 = -(uVar3 & 1) ^ (int)uVar3 >> 1;
          }
        }
        else {
          uVar3 = FUN_00ee3b0c(param_6,(ulong)(byte)(&UNK_002dbea4)
                                                    [(-(ulong)(uVar5 >> 0x1f) & 0xfffffffe00000000 |
                                                     (ulong)uVar5 << 1) + lVar7] << 7,
                               (ulong)(byte)(&UNK_002dbea4)
                                            [((long)(int)((ulong)uVar5 << 1) | 1U) + lVar7] << 6);
        }
        fVar10 = local_78[lVar8];
        fVar9 = (float)(int)uVar3;
        uVar3 = param_2 + *(int *)(param_1 + 8) * (int)lVar8;
        uVar6 = -(ulong)(uVar3 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar3 << 2;
        fVar11 = *(float *)(param_4 + uVar6);
        lVar1 = lVar8 + 1;
        if (fVar11 <= -9.0) {
          fVar11 = -9.0;
        }
        *(float *)(param_4 + uVar6) = fVar10 + fVar13 * fVar11 + fVar9;
        local_78[lVar8] = (fVar10 + fVar9) - fVar12 * fVar9;
        lVar8 = lVar1;
      } while (lVar1 < param_7);
      param_2 = param_2 + 1;
    } while (param_2 != param_3);
  }
  return;
}

