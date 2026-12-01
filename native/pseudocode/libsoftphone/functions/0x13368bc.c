// rea decompile_all
// name: thunk_FUN_0133753c
// address: 0x13368bc
// body: available
// range: 0x13368bc-0x13368bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * thunk_FUN_0133753c(uint param_1,ulong param_2,long *param_3,size_t *param_4)

{
  size_t __size;
  long *plVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  ulong uVar5;
  double dVar6;
  int iVar7;
  float fVar8;
  ulong uVar9;
  ulong uVar10;
  float *pfVar11;
  ulong uVar12;
  float *pfVar13;
  double dVar14;
  double dVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined4 uVar22;
  undefined4 uVar23;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  long alStack_80 [2];
  
  if ((param_1 & 1) == 0) {
    uVar3 = (int)param_1 >> 1;
    FUN_01336bcc(uVar3,param_2,0,alStack_80);
    iVar2 = (param_1 & 0xfffffffe) + uVar3;
    if (iVar2 < 0) {
      iVar2 = iVar2 + 1;
    }
    __size = alStack_80[0] + (long)(iVar2 >> 1) * 8 + 0x18;
    if (param_4 == (size_t *)0x0) {
      param_3 = malloc(__size);
    }
    else {
      uVar9 = *param_4;
      *param_4 = __size;
      if (uVar9 < __size) {
        return (long *)0x0;
      }
    }
    if (param_3 != (long *)0x0) {
      plVar1 = param_3 + 3;
      *param_3 = (long)plVar1;
      param_3[1] = (long)plVar1 + alStack_80[0];
      param_3[2] = (long)plVar1 + alStack_80[0] + (long)(int)uVar3 * 8;
      FUN_01336bcc(uVar3,param_2 & 0xffffffff,plVar1,alStack_80);
      if (3 < (int)param_1) {
        uVar4 = uVar3;
        if ((int)uVar3 < 0) {
          uVar4 = uVar3 + 1;
        }
        pfVar11 = (float *)param_3[2];
        uVar5 = (long)((ulong)uVar4 << 0x20) >> 0x21;
        uVar9 = uVar5;
        if ((long)uVar5 < 2) {
          uVar9 = 1;
        }
        dVar14 = (double)(int)uVar3;
        if (uVar9 < 2) {
          uVar10 = 0;
        }
        else {
          iVar7 = 1;
          iVar2 = 0;
          auVar16 = NEON_fmov(0x3fe0000000000000,8);
          uVar10 = uVar9 & 0x7ffffffffffffffe;
          uVar12 = uVar10;
          pfVar13 = pfVar11;
          do {
            auVar17._0_4_ = -(uint)((int)param_2 == 0);
            auVar19._0_8_ = (long)(iVar2 + 1);
            auVar19._8_8_ = (long)(iVar7 + 1);
            auVar20 = NEON_scvtf(auVar19,8);
            auVar17._4_4_ = auVar17._0_4_;
            auVar17._8_4_ = auVar17._0_4_;
            auVar17._12_4_ = auVar17._0_4_;
            auVar21._0_8_ = (auVar20._0_8_ / dVar14 + auVar16._0_8_) * -3.141592653589793;
            auVar21._8_8_ = (auVar20._8_8_ / dVar14 + auVar16._8_8_) * -3.141592653589793;
            uVar22 = SUB84(-auVar21._8_8_,0);
            uVar23 = (undefined4)((ulong)-auVar21._8_8_ >> 0x20);
            auVar20._8_4_ = uVar22;
            auVar20._0_8_ = -auVar21._0_8_;
            auVar20._12_4_ = uVar23;
            auVar18._8_4_ = uVar22;
            auVar18._0_8_ = -auVar21._0_8_;
            auVar18._12_4_ = uVar23;
            auVar18 = auVar18 ^ (auVar20 ^ auVar21) & auVar17;
            sincosf((float)auVar18._0_8_,&fStack_8c,&fStack_90);
            fVar8 = fStack_90;
            sincosf((float)auVar18._8_8_,&fStack_84,&fStack_88);
            uVar12 = uVar12 - 2;
            *pfVar13 = fVar8;
            pfVar13[1] = fStack_8c;
            pfVar13[2] = fStack_88;
            pfVar13[3] = fStack_84;
            pfVar13 = pfVar13 + 4;
            iVar2 = iVar2 + 2;
            iVar7 = iVar7 + 2;
          } while (uVar12 != 0);
          if (uVar9 == uVar10) {
            return param_3;
          }
        }
        pfVar11 = pfVar11 + uVar10 * 2 + 1;
        do {
          uVar10 = uVar10 + 1;
          dVar15 = (double)(int)uVar10 / dVar14 + 0.5;
          dVar6 = dVar15 * -3.141592653589793;
          if ((int)param_2 != 0) {
            dVar6 = -(dVar15 * -3.141592653589793);
          }
          sincosf((float)dVar6,&fStack_94,&fStack_98);
          pfVar11[-1] = fStack_98;
          *pfVar11 = fStack_94;
          pfVar11 = pfVar11 + 2;
        } while ((long)uVar10 < (long)uVar5);
      }
    }
  }
  else {
    fwrite("Real FFT optimization must be even.\n",0x24,1,(FILE *)srand);
    param_3 = (long *)0x0;
  }
  return param_3;
}

