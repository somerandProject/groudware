// rea decompile_all
// name: FUN_012518cc
// address: 0x12518cc
// body: available
// range: 0x12518cc-0x1251b5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_012518cc(float *param_1,float *param_2)

{
  undefined1 auVar1 [16];
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined1 auVar16 [16];
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  undefined1 auVar24 [16];
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float *local_218;
  undefined4 local_210;
  float local_208;
  undefined1 local_204 [4];
  undefined1 auStack_200 [4];
  undefined1 auStack_1fc [4];
  undefined1 auStack_1f8 [4];
  undefined8 local_1f4;
  float fStack_1ec;
  undefined1 auStack_1e8 [4];
  undefined1 local_1e4 [4];
  undefined1 auStack_1e0 [4];
  undefined1 auStack_1dc [4];
  undefined1 auStack_1d8 [4];
  undefined1 local_1d4 [4];
  undefined1 auStack_1d0 [4];
  undefined1 auStack_1cc [4];
  undefined1 auStack_1c8 [4];
  undefined1 local_1c4 [4];
  undefined1 auStack_1c0 [4];
  undefined1 auStack_1bc [4];
  undefined1 auStack_1b8 [4];
  undefined1 local_1b4 [4];
  undefined1 auStack_1b0 [4];
  undefined1 auStack_1ac [4];
  undefined1 auStack_1a8 [4];
  undefined1 local_1a4 [4];
  undefined1 auStack_1a0 [4];
  undefined1 auStack_19c [4];
  undefined1 auStack_198 [4];
  undefined1 local_194 [4];
  undefined1 auStack_190 [4];
  undefined1 auStack_18c [4];
  undefined8 auStack_188 [24];
  float afStack_c8 [30];
  float *local_50;
  undefined4 local_48;
  
  local_218 = &local_208;
  local_210 = 0x1e;
  local_48 = 0x1e;
  local_50 = param_2;
  FUN_01078fa4(&local_218,&local_50);
  local_218 = (float *)auStack_190;
  local_210 = 0x50;
  local_48 = 0x50;
  local_50 = param_1;
  FUN_01078fa4(&local_218,&local_50);
  auVar16 = NEON_fmov(0x3e800000,4);
  lVar2 = 0;
  fVar21 = local_208;
  fVar22 = local_208;
  fVar23 = local_208;
  do {
    fVar19 = (float)*(undefined8 *)(auStack_1fc + lVar2);
    fVar20 = (float)((ulong)*(undefined8 *)(auStack_1fc + lVar2) >> 0x20);
    uVar3 = *(undefined8 *)*(undefined1 (*) [12])(local_204 + lVar2);
    fVar17 = (float)uVar3;
    fVar18 = (float)((ulong)uVar3 >> 0x20);
    uVar26 = *(undefined8 *)(auStack_1fc + lVar2);
    uVar10 = *(undefined8 *)(auStack_1e8 + lVar2 + -4);
    auVar24._12_4_ = fVar20;
    auVar24._0_12_ = *(undefined1 (*) [12])(local_204 + lVar2);
    auVar1._4_4_ = fVar21;
    auVar1._0_4_ = local_208;
    auVar1._8_4_ = fVar22;
    auVar1._12_4_ = fVar23;
    auVar24 = NEON_ext(auVar1,auVar24,0xc,1);
    fVar21 = *(float *)(auStack_1f8 + lVar2);
    fVar39 = *(float *)(auStack_1f8 + lVar2 + 4);
    uVar25 = *(undefined8 *)(auStack_200 + lVar2);
    uVar3 = *(undefined8 *)(auStack_1f8 + lVar2 + 4);
    uVar27 = *(undefined8 *)(auStack_1e8 + lVar2);
    fVar22 = *(float *)(auStack_1f8 + lVar2 + 8);
    fVar40 = *(float *)(auStack_1e8 + lVar2 + -4);
    uVar4 = *(undefined8 *)(local_1e4 + lVar2);
    uVar11 = *(undefined8 *)(auStack_1dc + lVar2);
    uVar28 = *(undefined8 *)(auStack_1d8 + lVar2);
    fVar23 = *(float *)(auStack_1e0 + lVar2);
    fVar41 = *(float *)(auStack_1dc + lVar2);
    uVar9 = *(undefined8 *)(auStack_1cc + lVar2);
    uVar5 = *(undefined8 *)(local_1d4 + lVar2);
    uVar12 = *(undefined8 *)(auStack_1cc + lVar2);
    uVar29 = *(undefined8 *)(auStack_1c8 + lVar2);
    fVar35 = *(float *)(auStack_1d0 + lVar2);
    fVar42 = *(float *)(auStack_1cc + lVar2);
    uVar6 = *(undefined8 *)(local_1c4 + lVar2);
    uVar13 = *(undefined8 *)(auStack_1bc + lVar2);
    uVar30 = *(undefined8 *)(auStack_1b8 + lVar2);
    fVar36 = *(float *)(auStack_1c0 + lVar2);
    fVar43 = *(float *)(auStack_1bc + lVar2);
    uVar7 = *(undefined8 *)(local_1b4 + lVar2);
    uVar14 = *(undefined8 *)(auStack_1ac + lVar2);
    uVar31 = *(undefined8 *)(auStack_1a8 + lVar2);
    fVar37 = *(float *)(auStack_1b0 + lVar2);
    fVar44 = *(float *)(auStack_1ac + lVar2);
    uVar8 = *(undefined8 *)(local_1a4 + lVar2);
    uVar15 = *(undefined8 *)(auStack_19c + lVar2);
    uVar32 = *(undefined8 *)(auStack_198 + lVar2);
    fVar38 = *(float *)(auStack_1a0 + lVar2);
    fVar45 = *(float *)(auStack_19c + lVar2);
    uVar33 = *(undefined8 *)(local_194 + lVar2);
    uVar34 = *(undefined8 *)(auStack_190 + lVar2);
    ((undefined8 *)((long)param_1 + lVar2))[1] =
         CONCAT44(((float)((ulong)*(undefined8 *)(auStack_1f8 + lVar2 + 4) >> 0x20) * -0.000863 +
                   0.0 + (float)((ulong)*(undefined8 *)(local_1e4 + lVar2) >> 0x20) * -0.0 +
                   (float)((ulong)*(undefined8 *)(local_1d4 + lVar2) >> 0x20) * -0.335243 +
                   (float)((ulong)*(undefined8 *)(local_1c4 + lVar2) >> 0x20) * 0.675 +
                   (float)((ulong)*(undefined8 *)(local_1b4 + lVar2) >> 0x20) * -0.335243 +
                   (float)((ulong)*(undefined8 *)(local_1a4 + lVar2) >> 0x20) * -0.0 +
                   (float)((ulong)*(undefined8 *)(local_194 + lVar2) >> 0x20) * -0.000863 +
                   auVar24._12_4_ * -0.001005 + *(float *)(auStack_1e8 + lVar2 + -4) * -0.011296 +
                   (float)((ulong)*(undefined8 *)(auStack_1e0 + lVar2) >> 0x20) * 0.115906 +
                   (float)((ulong)*(undefined8 *)(auStack_1d0 + lVar2) >> 0x20) * 0.108276 +
                   (float)((ulong)*(undefined8 *)(auStack_1c0 + lVar2) >> 0x20) * -0.549363 +
                   (float)((ulong)*(undefined8 *)(auStack_1b0 + lVar2) >> 0x20) * 0.376868 +
                   (float)((ulong)*(undefined8 *)(auStack_1a0 + lVar2) >> 0x20) * -0.043397 +
                   (float)((ulong)*(undefined8 *)(auStack_190 + lVar2) >> 0x20) * 0.000965 +
                   fVar20 * 0.001428 +
                   (float)((ulong)*(undefined8 *)(auStack_1e8 + lVar2 + -4) >> 0x20) * 0.034231 +
                   (float)((ulong)*(undefined8 *)(auStack_1dc + lVar2) >> 0x20) * -0.271028 +
                   (float)((ulong)uVar9 >> 0x20) * 0.237003 +
                   (float)((ulong)*(undefined8 *)(auStack_1bc + lVar2) >> 0x20) * 0.237003 +
                   (float)((ulong)*(undefined8 *)(auStack_1ac + lVar2) >> 0x20) * -0.271028 +
                   (float)((ulong)*(undefined8 *)(auStack_19c + lVar2) >> 0x20) * 0.034231 +
                   (float)((ulong)*(undefined8 *)(auStack_18c + lVar2) >> 0x20) * 0.001428 +
                  (float)((ulong)*(undefined8 *)(auStack_1f8 + lVar2) >> 0x20) * 0.000965 +
                  *(float *)(local_1e4 + lVar2) * -0.043397 +
                  *(float *)(local_1d4 + lVar2) * 0.376868 +
                  *(float *)(local_1c4 + lVar2) * -0.549363 +
                  *(float *)(local_1b4 + lVar2) * 0.108276 +
                  *(float *)(local_1a4 + lVar2) * 0.115906 +
                  *(float *)(local_194 + lVar2) * -0.011296 +
                  (float)((ulong)*(undefined8 *)((long)auStack_188 + lVar2) >> 0x20) * -0.001005) *
                  auVar16._12_4_,
                  ((float)*(undefined8 *)(auStack_1f8 + lVar2 + 4) * -0.000863 + 0.0 +
                   (float)*(undefined8 *)(local_1e4 + lVar2) * -0.0 +
                   (float)*(undefined8 *)(local_1d4 + lVar2) * -0.335243 +
                   (float)*(undefined8 *)(local_1c4 + lVar2) * 0.675 +
                   (float)*(undefined8 *)(local_1b4 + lVar2) * -0.335243 +
                   (float)*(undefined8 *)(local_1a4 + lVar2) * -0.0 +
                   (float)*(undefined8 *)(local_194 + lVar2) * -0.000863 +
                   auVar24._8_4_ * -0.001005 + *(float *)(auStack_1f8 + lVar2 + 8) * -0.011296 +
                   (float)*(undefined8 *)(auStack_1e0 + lVar2) * 0.115906 +
                   (float)*(undefined8 *)(auStack_1d0 + lVar2) * 0.108276 +
                   (float)*(undefined8 *)(auStack_1c0 + lVar2) * -0.549363 +
                   (float)*(undefined8 *)(auStack_1b0 + lVar2) * 0.376868 +
                   (float)*(undefined8 *)(auStack_1a0 + lVar2) * -0.043397 +
                   (float)*(undefined8 *)(auStack_190 + lVar2) * 0.000965 +
                   fVar19 * 0.001428 + (float)*(undefined8 *)(auStack_1e8 + lVar2 + -4) * 0.034231 +
                   (float)*(undefined8 *)(auStack_1dc + lVar2) * -0.271028 + (float)uVar9 * 0.237003
                   + (float)*(undefined8 *)(auStack_1bc + lVar2) * 0.237003 +
                   (float)*(undefined8 *)(auStack_1ac + lVar2) * -0.271028 +
                   (float)*(undefined8 *)(auStack_19c + lVar2) * 0.034231 +
                   (float)*(undefined8 *)(auStack_18c + lVar2) * 0.001428 +
                  (float)*(undefined8 *)(auStack_1f8 + lVar2) * 0.000965 +
                  *(float *)(auStack_1e8 + lVar2) * -0.043397 +
                  *(float *)(auStack_1d8 + lVar2) * 0.376868 +
                  *(float *)(auStack_1c8 + lVar2) * -0.549363 +
                  *(float *)(auStack_1b8 + lVar2) * 0.108276 +
                  *(float *)(auStack_1a8 + lVar2) * 0.115906 +
                  *(float *)(auStack_198 + lVar2) * -0.011296 +
                  (float)*(undefined8 *)((long)auStack_188 + lVar2) * -0.001005) * auVar16._8_4_);
    *(undefined8 *)((long)param_1 + lVar2) =
         CONCAT44(((float)((ulong)uVar26 >> 0x20) * -0.000863 + 0.0 +
                   (float)((ulong)uVar10 >> 0x20) * -0.0 +
                   (float)((ulong)uVar11 >> 0x20) * -0.335243 +
                   (float)((ulong)uVar12 >> 0x20) * 0.675 +
                   (float)((ulong)uVar13 >> 0x20) * -0.335243 +
                   (float)((ulong)uVar14 >> 0x20) * -0.0 +
                   (float)((ulong)uVar15 >> 0x20) * -0.000863 +
                   auVar24._4_4_ * -0.001005 + fVar39 * -0.011296 +
                   (float)((ulong)uVar27 >> 0x20) * 0.115906 +
                   (float)((ulong)uVar28 >> 0x20) * 0.108276 +
                   (float)((ulong)uVar29 >> 0x20) * -0.549363 +
                   (float)((ulong)uVar30 >> 0x20) * 0.376868 +
                   (float)((ulong)uVar31 >> 0x20) * -0.043397 +
                   (float)((ulong)uVar32 >> 0x20) * 0.000965 +
                   fVar18 * 0.001428 + (float)((ulong)uVar3 >> 0x20) * 0.034231 +
                   (float)((ulong)uVar4 >> 0x20) * -0.271028 +
                   (float)((ulong)uVar5 >> 0x20) * 0.237003 +
                   (float)((ulong)uVar6 >> 0x20) * 0.237003 +
                   (float)((ulong)uVar7 >> 0x20) * -0.271028 +
                   (float)((ulong)uVar8 >> 0x20) * 0.034231 +
                   (float)((ulong)uVar33 >> 0x20) * 0.001428 +
                  (float)((ulong)uVar25 >> 0x20) * 0.000965 + fVar40 * -0.043397 + fVar41 * 0.376868
                  + fVar42 * -0.549363 + fVar43 * 0.108276 + fVar44 * 0.115906 + fVar45 * -0.011296
                  + (float)((ulong)uVar34 >> 0x20) * -0.001005) * auVar16._4_4_,
                  ((float)uVar26 * -0.000863 + 0.0 + (float)uVar10 * -0.0 +
                   (float)uVar11 * -0.335243 + (float)uVar12 * 0.675 + (float)uVar13 * -0.335243 +
                   (float)uVar14 * -0.0 + (float)uVar15 * -0.000863 +
                   auVar24._0_4_ * -0.001005 + fVar21 * -0.011296 + (float)uVar27 * 0.115906 +
                   (float)uVar28 * 0.108276 + (float)uVar29 * -0.549363 + (float)uVar30 * 0.376868 +
                   (float)uVar31 * -0.043397 + (float)uVar32 * 0.000965 +
                   fVar17 * 0.001428 + (float)uVar3 * 0.034231 + (float)uVar4 * -0.271028 +
                   (float)uVar5 * 0.237003 + (float)uVar6 * 0.237003 + (float)uVar7 * -0.271028 +
                   (float)uVar8 * 0.034231 + (float)uVar33 * 0.001428 +
                  (float)uVar25 * 0.000965 + fVar22 * -0.043397 + fVar23 * 0.376868 +
                  fVar35 * -0.549363 + fVar36 * 0.108276 + fVar37 * 0.115906 + fVar38 * -0.011296 +
                  (float)uVar34 * -0.001005) * auVar16._0_4_);
    lVar2 = lVar2 + 0x10;
    local_208 = fVar17;
    fVar21 = fVar18;
    fVar22 = fVar19;
    fVar23 = fVar20;
  } while (lVar2 != 0x140);
  local_50 = afStack_c8;
  local_210 = 0x1e;
  local_48 = 0x1e;
  local_218 = param_2;
  FUN_01078fa4(&local_218,&local_50);
  return;
}

