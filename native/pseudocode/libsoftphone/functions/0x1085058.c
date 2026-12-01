// rea decompile_all
// name: FUN_01085058
// address: 0x1085058
// body: available
// range: 0x1085058-0x108715f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01085058(long param_1,undefined8 *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  uint uVar38;
  uint uVar39;
  uint uVar40;
  uint uVar41;
  uint uVar42;
  uint uVar43;
  uint uVar44;
  uint uVar45;
  uint uVar46;
  uint uVar47;
  uint uVar48;
  uint uVar49;
  uint uVar51;
  uint uVar50;
  uint *puVar52;
  
  puVar52 = (uint *)*param_2;
  uVar29 = *(uint *)(param_1 + 0x60);
  uVar33 = *(uint *)(param_1 + 100);
  uVar30 = *(uint *)(param_1 + 0x68);
  uVar13 = (uint)(byte)puVar52[1] << 0x18 | (uint)*(byte *)((long)puVar52 + 5) << 0x10;
  uVar14 = (uint)(byte)puVar52[2] << 0x18 | (uint)*(byte *)((long)puVar52 + 9) << 0x10;
  uVar15 = (uint)(byte)puVar52[3] << 0x18 | (uint)*(byte *)((long)puVar52 + 0xd) << 0x10;
  uVar16 = (uint)(byte)puVar52[4] << 0x18 | (uint)*(byte *)((long)puVar52 + 0x11) << 0x10;
  uVar17 = (uint)(byte)puVar52[5] << 0x18 | (uint)*(byte *)((long)puVar52 + 0x15) << 0x10;
  uVar18 = (uint)(byte)puVar52[6] << 0x18 | (uint)*(byte *)((long)puVar52 + 0x19) << 0x10;
  uVar19 = (uint)(byte)puVar52[7] << 0x18 | (uint)*(byte *)((long)puVar52 + 0x1d) << 0x10;
  uVar20 = (uint)(byte)puVar52[9] << 0x18 | (uint)*(byte *)((long)puVar52 + 0x25) << 0x10;
  uVar21 = (uint)(byte)puVar52[8] << 0x18 | (uint)*(byte *)((long)puVar52 + 0x21) << 0x10;
  uVar50 = (*puVar52 & 0xff00ff00) >> 8 | (*puVar52 & 0xff00ff) << 8;
  uVar51 = uVar50 >> 0x10 | uVar50 << 0x10;
  uVar31 = *(uint *)(param_1 + 0x50);
  uVar34 = *(uint *)(param_1 + 0x54);
  uVar32 = *(uint *)(param_1 + 0x58);
  uVar22 = (uint)(byte)puVar52[10] << 0x18 | (uint)*(byte *)((long)puVar52 + 0x29) << 0x10;
  iVar1 = ((uVar29 >> 6 | uVar29 << 0x1a) ^ (uVar29 >> 0xb | uVar29 << 0x15) ^
          (uVar29 >> 0x19 | uVar29 << 7)) + *(int *)(param_1 + 0x6c) +
          (uVar33 & uVar29 | uVar30 & (uVar29 ^ 0xffffffff)) + uVar51 + 0x428a2f98;
  uVar50 = iVar1 + *(int *)(param_1 + 0x5c);
  uVar2 = (uVar32 & uVar31 ^ uVar34 & uVar31 ^ uVar32 & uVar34) +
          ((uVar31 >> 2 | uVar31 << 0x1e) ^ (uVar31 >> 0xd | uVar31 << 0x13) ^
          (uVar31 >> 0x16 | uVar31 << 10)) + iVar1;
  uVar35 = uVar13 | (uint)*(byte *)((long)puVar52 + 6) << 8 | (uint)*(byte *)((long)puVar52 + 7);
  iVar1 = uVar30 + uVar35 + (uVar29 & uVar50 | uVar33 & (uVar50 ^ 0xffffffff)) +
          ((uVar50 >> 6 | uVar50 * 0x4000000) ^ (uVar50 >> 0xb | uVar50 * 0x200000) ^
          (uVar50 >> 0x19 | uVar50 * 0x80)) + 0x71374491;
  uVar3 = iVar1 + uVar32;
  uVar23 = (uint)(byte)puVar52[0xb] << 0x18 | (uint)*(byte *)((long)puVar52 + 0x2d) << 0x10;
  uVar4 = ((uVar2 >> 2 | uVar2 * 0x40000000) ^ (uVar2 >> 0xd | uVar2 * 0x80000) ^
          (uVar2 >> 0x16 | uVar2 * 0x400)) + (uVar2 & uVar34 ^ uVar34 & uVar31 ^ uVar2 & uVar31) +
          iVar1;
  uVar36 = uVar14 | (uint)*(byte *)((long)puVar52 + 10) << 8 | (uint)*(byte *)((long)puVar52 + 0xb);
  iVar1 = uVar33 + uVar36 + (uVar50 & uVar3 | uVar29 & (uVar3 ^ 0xffffffff)) +
          ((uVar3 >> 6 | uVar3 * 0x4000000) ^ (uVar3 >> 0xb | uVar3 * 0x200000) ^
          (uVar3 >> 0x19 | uVar3 * 0x80)) + -0x4a3f0431;
  uVar5 = iVar1 + uVar34;
  uVar6 = ((uVar4 >> 2 | uVar4 * 0x40000000) ^ (uVar4 >> 0xd | uVar4 * 0x80000) ^
          (uVar4 >> 0x16 | uVar4 * 0x400)) + (uVar4 & uVar31 ^ uVar2 & uVar31 ^ uVar4 & uVar2) +
          iVar1;
  uVar37 = uVar15 | (uint)*(byte *)((long)puVar52 + 0xe) << 8 | (uint)*(byte *)((long)puVar52 + 0xf)
  ;
  iVar1 = uVar29 + uVar37 + (uVar3 & uVar5 | uVar50 & (uVar5 ^ 0xffffffff)) +
          ((uVar5 >> 6 | uVar5 * 0x4000000) ^ (uVar5 >> 0xb | uVar5 * 0x200000) ^
          (uVar5 >> 0x19 | uVar5 * 0x80)) + -0x164a245b;
  uVar7 = iVar1 + uVar31;
  uVar38 = uVar16 | (uint)*(byte *)((long)puVar52 + 0x12) << 8 |
           (uint)*(byte *)((long)puVar52 + 0x13);
  uVar8 = ((uVar6 >> 2 | uVar6 * 0x40000000) ^ (uVar6 >> 0xd | uVar6 * 0x80000) ^
          (uVar6 >> 0x16 | uVar6 * 0x400)) + (uVar6 & uVar2 ^ uVar4 & uVar2 ^ uVar6 & uVar4) + iVar1
  ;
  uVar24 = (uint)(byte)puVar52[0xc] << 0x18 | (uint)*(byte *)((long)puVar52 + 0x31) << 0x10;
  iVar1 = uVar50 + uVar38 + (uVar5 & uVar7 | uVar3 & (uVar7 ^ 0xffffffff)) +
          ((uVar7 >> 6 | uVar7 * 0x4000000) ^ (uVar7 >> 0xb | uVar7 * 0x200000) ^
          (uVar7 >> 0x19 | uVar7 * 0x80)) + 0x3956c25b;
  uVar2 = iVar1 + uVar2;
  uVar50 = ((uVar8 >> 2 | uVar8 * 0x40000000) ^ (uVar8 >> 0xd | uVar8 * 0x80000) ^
           (uVar8 >> 0x16 | uVar8 * 0x400)) + (uVar8 & uVar4 ^ uVar6 & uVar4 ^ uVar8 & uVar6) +
           iVar1;
  uVar39 = uVar17 | (uint)*(byte *)((long)puVar52 + 0x16) << 8 |
           (uint)*(byte *)((long)puVar52 + 0x17);
  iVar1 = uVar3 + uVar39 + (uVar7 & uVar2 | uVar5 & (uVar2 ^ 0xffffffff)) +
          ((uVar2 >> 6 | uVar2 * 0x4000000) ^ (uVar2 >> 0xb | uVar2 * 0x200000) ^
          (uVar2 >> 0x19 | uVar2 * 0x80)) + 0x59f111f1;
  uVar4 = iVar1 + uVar4;
  uVar3 = ((uVar50 >> 2 | uVar50 * 0x40000000) ^ (uVar50 >> 0xd | uVar50 * 0x80000) ^
          (uVar50 >> 0x16 | uVar50 * 0x400)) + (uVar50 & uVar6 ^ uVar8 & uVar6 ^ uVar50 & uVar8) +
          iVar1;
  uVar40 = uVar18 | (uint)*(byte *)((long)puVar52 + 0x1a) << 8 |
           (uint)*(byte *)((long)puVar52 + 0x1b);
  iVar1 = uVar5 + uVar40 + (uVar2 & uVar4 | uVar7 & (uVar4 ^ 0xffffffff)) +
          ((uVar4 >> 6 | uVar4 * 0x4000000) ^ (uVar4 >> 0xb | uVar4 * 0x200000) ^
          (uVar4 >> 0x19 | uVar4 * 0x80)) + -0x6dc07d5c;
  uVar6 = iVar1 + uVar6;
  uVar5 = ((uVar3 >> 2 | uVar3 * 0x40000000) ^ (uVar3 >> 0xd | uVar3 * 0x80000) ^
          (uVar3 >> 0x16 | uVar3 * 0x400)) + (uVar3 & uVar8 ^ uVar50 & uVar8 ^ uVar3 & uVar50) +
          iVar1;
  uVar41 = uVar19 | (uint)*(byte *)((long)puVar52 + 0x1e) << 8 |
           (uint)*(byte *)((long)puVar52 + 0x1f);
  uVar25 = (uint)(byte)puVar52[0xd] << 0x18 | (uint)*(byte *)((long)puVar52 + 0x35) << 0x10;
  iVar1 = uVar41 + uVar7 + (uVar4 & uVar6 | uVar2 & (uVar6 ^ 0xffffffff)) +
          ((uVar6 >> 6 | uVar6 * 0x4000000) ^ (uVar6 >> 0xb | uVar6 * 0x200000) ^
          (uVar6 >> 0x19 | uVar6 * 0x80)) + -0x54e3a12b;
  uVar8 = iVar1 + uVar8;
  uVar7 = ((uVar5 >> 2 | uVar5 * 0x40000000) ^ (uVar5 >> 0xd | uVar5 * 0x80000) ^
          (uVar5 >> 0x16 | uVar5 * 0x400)) + (uVar5 & uVar50 ^ uVar3 & uVar50 ^ uVar5 & uVar3) +
          iVar1;
  uVar42 = uVar21 | (uint)*(byte *)((long)puVar52 + 0x22) << 8 |
           (uint)*(byte *)((long)puVar52 + 0x23);
  iVar1 = uVar42 + uVar2 + (uVar6 & uVar8 | uVar4 & (uVar8 ^ 0xffffffff)) +
          ((uVar8 >> 6 | uVar8 * 0x4000000) ^ (uVar8 >> 0xb | uVar8 * 0x200000) ^
          (uVar8 >> 0x19 | uVar8 * 0x80)) + -0x27f85568;
  uVar50 = iVar1 + uVar50;
  uVar2 = ((uVar7 >> 2 | uVar7 * 0x40000000) ^ (uVar7 >> 0xd | uVar7 * 0x80000) ^
          (uVar7 >> 0x16 | uVar7 * 0x400)) + (uVar7 & uVar3 ^ uVar5 & uVar3 ^ uVar7 & uVar5) + iVar1
  ;
  uVar43 = uVar20 | (uint)*(byte *)((long)puVar52 + 0x26) << 8 |
           (uint)*(byte *)((long)puVar52 + 0x27);
  iVar1 = uVar43 + uVar4 + (uVar8 & uVar50 | uVar6 & (uVar50 ^ 0xffffffff)) +
          ((uVar50 >> 6 | uVar50 * 0x4000000) ^ (uVar50 >> 0xb | uVar50 * 0x200000) ^
          (uVar50 >> 0x19 | uVar50 * 0x80)) + 0x12835b01;
  uVar3 = iVar1 + uVar3;
  uVar4 = ((uVar2 >> 2 | uVar2 * 0x40000000) ^ (uVar2 >> 0xd | uVar2 * 0x80000) ^
          (uVar2 >> 0x16 | uVar2 * 0x400)) + (uVar2 & uVar5 ^ uVar7 & uVar5 ^ uVar2 & uVar7) + iVar1
  ;
  uVar44 = uVar22 | (uint)*(byte *)((long)puVar52 + 0x2a) << 8 |
           (uint)*(byte *)((long)puVar52 + 0x2b);
  iVar1 = uVar44 + uVar6 + (uVar50 & uVar3 | uVar8 & (uVar3 ^ 0xffffffff)) +
          ((uVar3 >> 6 | uVar3 * 0x4000000) ^ (uVar3 >> 0xb | uVar3 * 0x200000) ^
          (uVar3 >> 0x19 | uVar3 * 0x80)) + 0x243185be;
  uVar5 = iVar1 + uVar5;
  uVar6 = ((uVar4 >> 2 | uVar4 * 0x40000000) ^ (uVar4 >> 0xd | uVar4 * 0x80000) ^
          (uVar4 >> 0x16 | uVar4 * 0x400)) + (uVar4 & uVar7 ^ uVar2 & uVar7 ^ uVar4 & uVar2) + iVar1
  ;
  uVar45 = uVar23 | (uint)*(byte *)((long)puVar52 + 0x2e) << 8 |
           (uint)*(byte *)((long)puVar52 + 0x2f);
  iVar1 = uVar45 + uVar8 + (uVar3 & uVar5 | uVar50 & (uVar5 ^ 0xffffffff)) +
          ((uVar5 >> 6 | uVar5 * 0x4000000) ^ (uVar5 >> 0xb | uVar5 * 0x200000) ^
          (uVar5 >> 0x19 | uVar5 * 0x80)) + 0x550c7dc3;
  uVar7 = iVar1 + uVar7;
  uVar26 = (uint)(byte)puVar52[0xe] << 0x18 | (uint)*(byte *)((long)puVar52 + 0x39) << 0x10;
  uVar8 = ((uVar6 >> 2 | uVar6 * 0x40000000) ^ (uVar6 >> 0xd | uVar6 * 0x80000) ^
          (uVar6 >> 0x16 | uVar6 * 0x400)) + (uVar6 & uVar2 ^ uVar4 & uVar2 ^ uVar6 & uVar4) + iVar1
  ;
  uVar27 = uVar26 | (uint)*(byte *)((long)puVar52 + 0x3a) << 8;
  uVar46 = uVar24 | (uint)*(byte *)((long)puVar52 + 0x32) << 8 |
           (uint)*(byte *)((long)puVar52 + 0x33);
  iVar1 = uVar46 + uVar50 + (uVar5 & uVar7 | uVar3 & (uVar7 ^ 0xffffffff)) +
          ((uVar7 >> 6 | uVar7 * 0x4000000) ^ (uVar7 >> 0xb | uVar7 * 0x200000) ^
          (uVar7 >> 0x19 | uVar7 * 0x80)) + 0x72be5d74;
  uVar2 = iVar1 + uVar2;
  uVar9 = ((uVar8 >> 2 | uVar8 * 0x40000000) ^ (uVar8 >> 0xd | uVar8 * 0x80000) ^
          (uVar8 >> 0x16 | uVar8 * 0x400)) + (uVar8 & uVar4 ^ uVar6 & uVar4 ^ uVar8 & uVar6) + iVar1
  ;
  uVar47 = uVar25 | (uint)*(byte *)((long)puVar52 + 0x36) << 8 |
           (uint)*(byte *)((long)puVar52 + 0x37);
  iVar1 = uVar47 + uVar3 + (uVar7 & uVar2 | uVar5 & (uVar2 ^ 0xffffffff)) +
          ((uVar2 >> 6 | uVar2 * 0x4000000) ^ (uVar2 >> 0xb | uVar2 * 0x200000) ^
          (uVar2 >> 0x19 | uVar2 * 0x80)) + -0x7f214e02;
  uVar4 = iVar1 + uVar4;
  uVar10 = ((uVar9 >> 2 | uVar9 * 0x40000000) ^ (uVar9 >> 0xd | uVar9 * 0x80000) ^
           (uVar9 >> 0x16 | uVar9 * 0x400)) + (uVar9 & uVar6 ^ uVar8 & uVar6 ^ uVar9 & uVar8) +
           iVar1;
  uVar28 = (uint)(byte)puVar52[0xf] << 0x18 | (uint)*(byte *)((long)puVar52 + 0x3d) << 0x10;
  uVar48 = uVar27 | *(byte *)((long)puVar52 + 0x3b);
  uVar3 = uVar28 | (uint)*(byte *)((long)puVar52 + 0x3e) << 8;
  iVar1 = uVar48 + uVar5 + (uVar2 & uVar4 | uVar7 & (uVar4 ^ 0xffffffff)) +
          ((uVar4 >> 6 | uVar4 * 0x4000000) ^ (uVar4 >> 0xb | uVar4 * 0x200000) ^
          (uVar4 >> 0x19 | uVar4 * 0x80)) + -0x6423f959;
  uVar6 = iVar1 + uVar6;
  uVar11 = ((uVar10 >> 2 | uVar10 * 0x40000000) ^ (uVar10 >> 0xd | uVar10 * 0x80000) ^
           (uVar10 >> 0x16 | uVar10 * 0x400)) + (uVar10 & uVar8 ^ uVar9 & uVar8 ^ uVar10 & uVar9) +
           iVar1;
  uVar49 = uVar3 | *(byte *)((long)puVar52 + 0x3f);
  iVar1 = uVar49 + uVar7 + (uVar4 & uVar6 | uVar2 & (uVar6 ^ 0xffffffff)) +
          ((uVar6 >> 6 | uVar6 * 0x4000000) ^ (uVar6 >> 0xb | uVar6 * 0x200000) ^
          (uVar6 >> 0x19 | uVar6 * 0x80)) + -0x3e640e8c;
  uVar8 = iVar1 + uVar8;
  uVar12 = ((uVar11 >> 2 | uVar11 * 0x40000000) ^ (uVar11 >> 0xd | uVar11 * 0x80000) ^
           (uVar11 >> 0x16 | uVar11 * 0x400)) + (uVar11 & uVar9 ^ uVar10 & uVar9 ^ uVar11 & uVar10)
           + iVar1;
  uVar50 = ((uint)(CONCAT14(*(byte *)((long)puVar52 + 7),uVar35) >> 7) ^
            (uint)(CONCAT44(uVar35,uVar13) >> 0x12) ^ uVar35 >> 3) + uVar51 + uVar43 +
           ((uint)(CONCAT44(uVar48,uVar26) >> 0x13) ^ uVar27 >> 10 ^
           (uint)(CONCAT44(uVar48,uVar26) >> 0x11));
  iVar1 = uVar50 + uVar2 + (uVar6 & uVar8 | uVar4 & (uVar8 ^ 0xffffffff)) +
          ((uVar8 >> 6 | uVar8 * 0x4000000) ^ (uVar8 >> 0xb | uVar8 * 0x200000) ^
          (uVar8 >> 0x19 | uVar8 * 0x80)) + -0x1b64963f;
  uVar9 = iVar1 + uVar9;
  uVar13 = ((uVar12 >> 2 | uVar12 * 0x40000000) ^ (uVar12 >> 0xd | uVar12 * 0x80000) ^
           (uVar12 >> 0x16 | uVar12 * 0x400)) +
           (uVar12 & uVar10 ^ uVar11 & uVar10 ^ uVar12 & uVar11) + iVar1;
  uVar3 = ((uint)(CONCAT14(*(byte *)((long)puVar52 + 0xb),uVar36) >> 7) ^
           (uint)(CONCAT44(uVar36,uVar14) >> 0x12) ^ uVar36 >> 3) + uVar35 + uVar44 +
          ((uint)(CONCAT44(uVar49,uVar28) >> 0x13) ^ uVar3 >> 10 ^
          (uint)(CONCAT44(uVar49,uVar28) >> 0x11));
  iVar1 = uVar3 + uVar4 + (uVar8 & uVar9 | uVar6 & (uVar9 ^ 0xffffffff)) +
          ((uVar9 >> 6 | uVar9 * 0x4000000) ^ (uVar9 >> 0xb | uVar9 * 0x200000) ^
          (uVar9 >> 0x19 | uVar9 * 0x80)) + -0x1041b87a;
  uVar10 = iVar1 + uVar10;
  uVar14 = ((uVar13 >> 2 | uVar13 * 0x40000000) ^ (uVar13 >> 0xd | uVar13 * 0x80000) ^
           (uVar13 >> 0x16 | uVar13 * 0x400)) +
           (uVar13 & uVar11 ^ uVar12 & uVar11 ^ uVar13 & uVar12) + iVar1;
  uVar5 = ((uint)(CONCAT14(*(byte *)((long)puVar52 + 0xf),uVar37) >> 7) ^
           (uint)(CONCAT44(uVar37,uVar15) >> 0x12) ^ uVar37 >> 3) + uVar36 + uVar45 +
          ((uVar50 >> 0x11 | uVar50 * 0x8000) ^ (uVar50 >> 0x13 | uVar50 * 0x2000) ^ uVar50 >> 10);
  iVar1 = uVar5 + uVar6 + (uVar9 & uVar10 | uVar8 & (uVar10 ^ 0xffffffff)) +
          ((uVar10 >> 6 | uVar10 * 0x4000000) ^ (uVar10 >> 0xb | uVar10 * 0x200000) ^
          (uVar10 >> 0x19 | uVar10 * 0x80)) + 0xfc19dc6;
  uVar11 = iVar1 + uVar11;
  uVar15 = ((uVar14 >> 2 | uVar14 * 0x40000000) ^ (uVar14 >> 0xd | uVar14 * 0x80000) ^
           (uVar14 >> 0x16 | uVar14 * 0x400)) +
           (uVar14 & uVar12 ^ uVar13 & uVar12 ^ uVar14 & uVar13) + iVar1;
  uVar7 = ((uint)(CONCAT14(*(byte *)((long)puVar52 + 0x13),uVar38) >> 7) ^
           (uint)(CONCAT44(uVar38,uVar16) >> 0x12) ^ uVar38 >> 3) + uVar37 + uVar46 +
          ((uVar3 >> 0x11 | uVar3 * 0x8000) ^ (uVar3 >> 0x13 | uVar3 * 0x2000) ^ uVar3 >> 10);
  iVar1 = uVar7 + uVar8 + (uVar10 & uVar11 | uVar9 & (uVar11 ^ 0xffffffff)) +
          ((uVar11 >> 6 | uVar11 * 0x4000000) ^ (uVar11 >> 0xb | uVar11 * 0x200000) ^
          (uVar11 >> 0x19 | uVar11 * 0x80)) + 0x240ca1cc;
  uVar12 = iVar1 + uVar12;
  uVar16 = ((uVar15 >> 2 | uVar15 * 0x40000000) ^ (uVar15 >> 0xd | uVar15 * 0x80000) ^
           (uVar15 >> 0x16 | uVar15 * 0x400)) +
           (uVar15 & uVar13 ^ uVar14 & uVar13 ^ uVar15 & uVar14) + iVar1;
  uVar2 = ((uint)(CONCAT14(*(byte *)((long)puVar52 + 0x17),uVar39) >> 7) ^
           (uint)(CONCAT44(uVar39,uVar17) >> 0x12) ^ uVar39 >> 3) + uVar38 + uVar47 +
          ((uVar5 >> 0x11 | uVar5 * 0x8000) ^ (uVar5 >> 0x13 | uVar5 * 0x2000) ^ uVar5 >> 10);
  iVar1 = uVar2 + uVar9 + (uVar11 & uVar12 | uVar10 & (uVar12 ^ 0xffffffff)) +
          ((uVar12 >> 6 | uVar12 * 0x4000000) ^ (uVar12 >> 0xb | uVar12 * 0x200000) ^
          (uVar12 >> 0x19 | uVar12 * 0x80)) + 0x2de92c6f;
  uVar13 = iVar1 + uVar13;
  uVar17 = ((uVar16 >> 2 | uVar16 * 0x40000000) ^ (uVar16 >> 0xd | uVar16 * 0x80000) ^
           (uVar16 >> 0x16 | uVar16 * 0x400)) +
           (uVar16 & uVar14 ^ uVar15 & uVar14 ^ uVar16 & uVar15) + iVar1;
  uVar4 = ((uint)(CONCAT14(*(byte *)((long)puVar52 + 0x1b),uVar40) >> 7) ^
           (uint)(CONCAT44(uVar40,uVar18) >> 0x12) ^ uVar40 >> 3) + uVar39 + uVar48 +
          ((uVar7 >> 0x11 | uVar7 * 0x8000) ^ (uVar7 >> 0x13 | uVar7 * 0x2000) ^ uVar7 >> 10);
  iVar1 = uVar4 + uVar10 + (uVar12 & uVar13 | uVar11 & (uVar13 ^ 0xffffffff)) +
          ((uVar13 >> 6 | uVar13 * 0x4000000) ^ (uVar13 >> 0xb | uVar13 * 0x200000) ^
          (uVar13 >> 0x19 | uVar13 * 0x80)) + 0x4a7484aa;
  uVar14 = iVar1 + uVar14;
  uVar18 = ((uVar17 >> 2 | uVar17 * 0x40000000) ^ (uVar17 >> 0xd | uVar17 * 0x80000) ^
           (uVar17 >> 0x16 | uVar17 * 0x400)) +
           (uVar17 & uVar15 ^ uVar16 & uVar15 ^ uVar17 & uVar16) + iVar1;
  uVar6 = ((uint)(CONCAT14(*(byte *)((long)puVar52 + 0x1f),uVar41) >> 7) ^
           (uint)(CONCAT44(uVar41,uVar19) >> 0x12) ^ uVar41 >> 3) + uVar40 + uVar49 +
          ((uVar2 >> 0x11 | uVar2 * 0x8000) ^ (uVar2 >> 0x13 | uVar2 * 0x2000) ^ uVar2 >> 10);
  iVar1 = uVar6 + uVar11 + (uVar13 & uVar14 | uVar12 & (uVar14 ^ 0xffffffff)) +
          ((uVar14 >> 6 | uVar14 * 0x4000000) ^ (uVar14 >> 0xb | uVar14 * 0x200000) ^
          (uVar14 >> 0x19 | uVar14 * 0x80)) + 0x5cb0a9dc;
  uVar15 = iVar1 + uVar15;
  uVar19 = ((uVar18 >> 2 | uVar18 * 0x40000000) ^ (uVar18 >> 0xd | uVar18 * 0x80000) ^
           (uVar18 >> 0x16 | uVar18 * 0x400)) +
           (uVar18 & uVar16 ^ uVar17 & uVar16 ^ uVar18 & uVar17) + iVar1;
  uVar8 = ((uint)(CONCAT14(*(byte *)((long)puVar52 + 0x23),uVar42) >> 7) ^
           (uint)(CONCAT44(uVar42,uVar21) >> 0x12) ^ uVar42 >> 3) + uVar41 + uVar50 +
          ((uVar4 >> 0x11 | uVar4 * 0x8000) ^ (uVar4 >> 0x13 | uVar4 * 0x2000) ^ uVar4 >> 10);
  iVar1 = uVar8 + uVar12 + (uVar14 & uVar15 | uVar13 & (uVar15 ^ 0xffffffff)) +
          ((uVar15 >> 6 | uVar15 * 0x4000000) ^ (uVar15 >> 0xb | uVar15 * 0x200000) ^
          (uVar15 >> 0x19 | uVar15 * 0x80)) + 0x76f988da;
  uVar16 = iVar1 + uVar16;
  uVar21 = ((uVar19 >> 2 | uVar19 * 0x40000000) ^ (uVar19 >> 0xd | uVar19 * 0x80000) ^
           (uVar19 >> 0x16 | uVar19 * 0x400)) +
           (uVar19 & uVar17 ^ uVar18 & uVar17 ^ uVar19 & uVar18) + iVar1;
  uVar9 = ((uint)(CONCAT14(*(byte *)((long)puVar52 + 0x27),uVar43) >> 7) ^
           (uint)(CONCAT44(uVar43,uVar20) >> 0x12) ^ uVar43 >> 3) + uVar42 + uVar3 +
          ((uVar6 >> 0x11 | uVar6 * 0x8000) ^ (uVar6 >> 0x13 | uVar6 * 0x2000) ^ uVar6 >> 10);
  iVar1 = uVar9 + uVar13 + (uVar15 & uVar16 | uVar14 & (uVar16 ^ 0xffffffff)) +
          ((uVar16 >> 6 | uVar16 * 0x4000000) ^ (uVar16 >> 0xb | uVar16 * 0x200000) ^
          (uVar16 >> 0x19 | uVar16 * 0x80)) + -0x67c1aeae;
  uVar17 = iVar1 + uVar17;
  uVar20 = ((uVar21 >> 2 | uVar21 * 0x40000000) ^ (uVar21 >> 0xd | uVar21 * 0x80000) ^
           (uVar21 >> 0x16 | uVar21 * 0x400)) +
           (uVar21 & uVar18 ^ uVar19 & uVar18 ^ uVar21 & uVar19) + iVar1;
  uVar10 = ((uint)(CONCAT14(*(byte *)((long)puVar52 + 0x2b),uVar44) >> 7) ^
            (uint)(CONCAT44(uVar44,uVar22) >> 0x12) ^ uVar44 >> 3) + uVar43 + uVar5 +
           ((uVar8 >> 0x11 | uVar8 * 0x8000) ^ (uVar8 >> 0x13 | uVar8 * 0x2000) ^ uVar8 >> 10);
  iVar1 = uVar10 + uVar14 + (uVar16 & uVar17 | uVar15 & (uVar17 ^ 0xffffffff)) +
          ((uVar17 >> 6 | uVar17 * 0x4000000) ^ (uVar17 >> 0xb | uVar17 * 0x200000) ^
          (uVar17 >> 0x19 | uVar17 * 0x80)) + -0x57ce3993;
  uVar18 = iVar1 + uVar18;
  uVar22 = ((uVar20 >> 2 | uVar20 * 0x40000000) ^ (uVar20 >> 0xd | uVar20 * 0x80000) ^
           (uVar20 >> 0x16 | uVar20 * 0x400)) +
           (uVar20 & uVar19 ^ uVar21 & uVar19 ^ uVar20 & uVar21) + iVar1;
  uVar11 = ((uint)(CONCAT14(*(byte *)((long)puVar52 + 0x2f),uVar45) >> 7) ^
            (uint)(CONCAT44(uVar45,uVar23) >> 0x12) ^ uVar45 >> 3) + uVar44 + uVar7 +
           ((uVar9 >> 0x11 | uVar9 * 0x8000) ^ (uVar9 >> 0x13 | uVar9 * 0x2000) ^ uVar9 >> 10);
  iVar1 = uVar11 + uVar15 + (uVar17 & uVar18 | uVar16 & (uVar18 ^ 0xffffffff)) +
          ((uVar18 >> 6 | uVar18 * 0x4000000) ^ (uVar18 >> 0xb | uVar18 * 0x200000) ^
          (uVar18 >> 0x19 | uVar18 * 0x80)) + -0x4ffcd838;
  uVar19 = iVar1 + uVar19;
  uVar23 = ((uVar22 >> 2 | uVar22 * 0x40000000) ^ (uVar22 >> 0xd | uVar22 * 0x80000) ^
           (uVar22 >> 0x16 | uVar22 * 0x400)) +
           (uVar22 & uVar21 ^ uVar20 & uVar21 ^ uVar22 & uVar20) + iVar1;
  uVar12 = ((uint)(CONCAT14(*(byte *)((long)puVar52 + 0x33),uVar46) >> 7) ^
            (uint)(CONCAT44(uVar46,uVar24) >> 0x12) ^ uVar46 >> 3) + uVar45 + uVar2 +
           ((uVar10 >> 0x11 | uVar10 * 0x8000) ^ (uVar10 >> 0x13 | uVar10 * 0x2000) ^ uVar10 >> 10);
  iVar1 = uVar12 + uVar16 + (uVar18 & uVar19 | uVar17 & (uVar19 ^ 0xffffffff)) +
          ((uVar19 >> 6 | uVar19 * 0x4000000) ^ (uVar19 >> 0xb | uVar19 * 0x200000) ^
          (uVar19 >> 0x19 | uVar19 * 0x80)) + -0x40a68039;
  uVar21 = iVar1 + uVar21;
  uVar24 = ((uVar23 >> 2 | uVar23 * 0x40000000) ^ (uVar23 >> 0xd | uVar23 * 0x80000) ^
           (uVar23 >> 0x16 | uVar23 * 0x400)) +
           (uVar23 & uVar20 ^ uVar22 & uVar20 ^ uVar23 & uVar22) + iVar1;
  uVar13 = ((uint)(CONCAT14(*(byte *)((long)puVar52 + 0x37),uVar47) >> 7) ^
            (uint)(CONCAT44(uVar47,uVar25) >> 0x12) ^ uVar47 >> 3) + uVar46 + uVar4 +
           ((uVar11 >> 0x11 | uVar11 * 0x8000) ^ (uVar11 >> 0x13 | uVar11 * 0x2000) ^ uVar11 >> 10);
  iVar1 = uVar13 + uVar17 + (uVar19 & uVar21 | uVar18 & (uVar21 ^ 0xffffffff)) +
          ((uVar21 >> 6 | uVar21 * 0x4000000) ^ (uVar21 >> 0xb | uVar21 * 0x200000) ^
          (uVar21 >> 0x19 | uVar21 * 0x80)) + -0x391ff40d;
  uVar20 = iVar1 + uVar20;
  uVar17 = ((uVar24 >> 2 | uVar24 * 0x40000000) ^ (uVar24 >> 0xd | uVar24 * 0x80000) ^
           (uVar24 >> 0x16 | uVar24 * 0x400)) +
           (uVar24 & uVar22 ^ uVar23 & uVar22 ^ uVar24 & uVar23) + iVar1;
  uVar14 = ((uint)(CONCAT14(*(byte *)((long)puVar52 + 0x3b),uVar48) >> 7) ^
            (uint)(CONCAT44(uVar48,uVar26) >> 0x12) ^ uVar48 >> 3) + uVar47 + uVar6 +
           ((uVar12 >> 0x11 | uVar12 * 0x8000) ^ (uVar12 >> 0x13 | uVar12 * 0x2000) ^ uVar12 >> 10);
  iVar1 = uVar14 + uVar18 + (uVar21 & uVar20 | uVar19 & (uVar20 ^ 0xffffffff)) +
          ((uVar20 >> 6 | uVar20 * 0x4000000) ^ (uVar20 >> 0xb | uVar20 * 0x200000) ^
          (uVar20 >> 0x19 | uVar20 * 0x80)) + -0x2a586eb9;
  uVar22 = iVar1 + uVar22;
  uVar18 = ((uVar17 >> 2 | uVar17 * 0x40000000) ^ (uVar17 >> 0xd | uVar17 * 0x80000) ^
           (uVar17 >> 0x16 | uVar17 * 0x400)) +
           (uVar17 & uVar23 ^ uVar24 & uVar23 ^ uVar17 & uVar24) + iVar1;
  uVar15 = ((uint)(CONCAT14(*(byte *)((long)puVar52 + 0x3f),uVar49) >> 7) ^
            (uint)(CONCAT44(uVar49,uVar28) >> 0x12) ^ uVar49 >> 3) + uVar48 + uVar8 +
           ((uVar13 >> 0x11 | uVar13 * 0x8000) ^ (uVar13 >> 0x13 | uVar13 * 0x2000) ^ uVar13 >> 10);
  iVar1 = uVar15 + uVar19 + (uVar20 & uVar22 | uVar21 & (uVar22 ^ 0xffffffff)) +
          ((uVar22 >> 6 | uVar22 * 0x4000000) ^ (uVar22 >> 0xb | uVar22 * 0x200000) ^
          (uVar22 >> 0x19 | uVar22 * 0x80)) + 0x6ca6351;
  uVar23 = iVar1 + uVar23;
  uVar19 = ((uVar18 >> 2 | uVar18 * 0x40000000) ^ (uVar18 >> 0xd | uVar18 * 0x80000) ^
           (uVar18 >> 0x16 | uVar18 * 0x400)) +
           (uVar18 & uVar24 ^ uVar17 & uVar24 ^ uVar18 & uVar17) + iVar1;
  uVar16 = ((uVar50 >> 7 | uVar50 * 0x2000000) ^ (uVar50 >> 0x12 | uVar50 * 0x4000) ^ uVar50 >> 3) +
           uVar49 + uVar9 +
           ((uVar14 >> 0x11 | uVar14 * 0x8000) ^ (uVar14 >> 0x13 | uVar14 * 0x2000) ^ uVar14 >> 10);
  iVar1 = uVar16 + uVar21 + (uVar22 & uVar23 | uVar20 & (uVar23 ^ 0xffffffff)) +
          ((uVar23 >> 6 | uVar23 * 0x4000000) ^ (uVar23 >> 0xb | uVar23 * 0x200000) ^
          (uVar23 >> 0x19 | uVar23 * 0x80)) + 0x14292967;
  uVar24 = iVar1 + uVar24;
  uVar21 = ((uVar19 >> 2 | uVar19 * 0x40000000) ^ (uVar19 >> 0xd | uVar19 * 0x80000) ^
           (uVar19 >> 0x16 | uVar19 * 0x400)) +
           (uVar19 & uVar17 ^ uVar18 & uVar17 ^ uVar19 & uVar18) + iVar1;
  uVar50 = ((uVar3 >> 7 | uVar3 * 0x2000000) ^ (uVar3 >> 0x12 | uVar3 * 0x4000) ^ uVar3 >> 3) +
           uVar50 + uVar10 +
           ((uVar15 >> 0x11 | uVar15 * 0x8000) ^ (uVar15 >> 0x13 | uVar15 * 0x2000) ^ uVar15 >> 10);
  iVar1 = uVar50 + uVar20 + (uVar23 & uVar24 | uVar22 & (uVar24 ^ 0xffffffff)) +
          ((uVar24 >> 6 | uVar24 * 0x4000000) ^ (uVar24 >> 0xb | uVar24 * 0x200000) ^
          (uVar24 >> 0x19 | uVar24 * 0x80)) + 0x27b70a85;
  uVar17 = iVar1 + uVar17;
  uVar20 = ((uVar21 >> 2 | uVar21 * 0x40000000) ^ (uVar21 >> 0xd | uVar21 * 0x80000) ^
           (uVar21 >> 0x16 | uVar21 * 0x400)) +
           (uVar21 & uVar18 ^ uVar19 & uVar18 ^ uVar21 & uVar19) + iVar1;
  uVar3 = ((uVar5 >> 7 | uVar5 * 0x2000000) ^ (uVar5 >> 0x12 | uVar5 * 0x4000) ^ uVar5 >> 3) + uVar3
          + uVar11 +
          ((uVar16 >> 0x11 | uVar16 * 0x8000) ^ (uVar16 >> 0x13 | uVar16 * 0x2000) ^ uVar16 >> 10);
  iVar1 = uVar3 + uVar22 + (uVar24 & uVar17 | uVar23 & (uVar17 ^ 0xffffffff)) +
          ((uVar17 >> 6 | uVar17 * 0x4000000) ^ (uVar17 >> 0xb | uVar17 * 0x200000) ^
          (uVar17 >> 0x19 | uVar17 * 0x80)) + 0x2e1b2138;
  uVar18 = iVar1 + uVar18;
  uVar22 = ((uVar20 >> 2 | uVar20 * 0x40000000) ^ (uVar20 >> 0xd | uVar20 * 0x80000) ^
           (uVar20 >> 0x16 | uVar20 * 0x400)) +
           (uVar20 & uVar19 ^ uVar21 & uVar19 ^ uVar20 & uVar21) + iVar1;
  uVar5 = ((uVar7 >> 7 | uVar7 * 0x2000000) ^ (uVar7 >> 0x12 | uVar7 * 0x4000) ^ uVar7 >> 3) + uVar5
          + uVar12 +
          ((uVar50 >> 0x11 | uVar50 * 0x8000) ^ (uVar50 >> 0x13 | uVar50 * 0x2000) ^ uVar50 >> 10);
  iVar1 = uVar5 + uVar23 + (uVar17 & uVar18 | uVar24 & (uVar18 ^ 0xffffffff)) +
          ((uVar18 >> 6 | uVar18 * 0x4000000) ^ (uVar18 >> 0xb | uVar18 * 0x200000) ^
          (uVar18 >> 0x19 | uVar18 * 0x80)) + 0x4d2c6dfc;
  uVar19 = iVar1 + uVar19;
  uVar23 = ((uVar22 >> 2 | uVar22 * 0x40000000) ^ (uVar22 >> 0xd | uVar22 * 0x80000) ^
           (uVar22 >> 0x16 | uVar22 * 0x400)) +
           (uVar22 & uVar21 ^ uVar20 & uVar21 ^ uVar22 & uVar20) + iVar1;
  uVar7 = ((uVar2 >> 7 | uVar2 * 0x2000000) ^ (uVar2 >> 0x12 | uVar2 * 0x4000) ^ uVar2 >> 3) + uVar7
          + uVar13 +
          ((uVar3 >> 0x11 | uVar3 * 0x8000) ^ (uVar3 >> 0x13 | uVar3 * 0x2000) ^ uVar3 >> 10);
  iVar1 = uVar7 + uVar24 + (uVar18 & uVar19 | uVar17 & (uVar19 ^ 0xffffffff)) +
          ((uVar19 >> 6 | uVar19 * 0x4000000) ^ (uVar19 >> 0xb | uVar19 * 0x200000) ^
          (uVar19 >> 0x19 | uVar19 * 0x80)) + 0x53380d13;
  uVar21 = iVar1 + uVar21;
  uVar24 = ((uVar23 >> 2 | uVar23 * 0x40000000) ^ (uVar23 >> 0xd | uVar23 * 0x80000) ^
           (uVar23 >> 0x16 | uVar23 * 0x400)) +
           (uVar23 & uVar20 ^ uVar22 & uVar20 ^ uVar23 & uVar22) + iVar1;
  uVar2 = ((uVar4 >> 7 | uVar4 * 0x2000000) ^ (uVar4 >> 0x12 | uVar4 * 0x4000) ^ uVar4 >> 3) + uVar2
          + uVar14 +
          ((uVar5 >> 0x11 | uVar5 * 0x8000) ^ (uVar5 >> 0x13 | uVar5 * 0x2000) ^ uVar5 >> 10);
  iVar1 = uVar2 + uVar17 + (uVar19 & uVar21 | uVar18 & (uVar21 ^ 0xffffffff)) +
          ((uVar21 >> 6 | uVar21 * 0x4000000) ^ (uVar21 >> 0xb | uVar21 * 0x200000) ^
          (uVar21 >> 0x19 | uVar21 * 0x80)) + 0x650a7354;
  uVar20 = iVar1 + uVar20;
  uVar17 = ((uVar24 >> 2 | uVar24 * 0x40000000) ^ (uVar24 >> 0xd | uVar24 * 0x80000) ^
           (uVar24 >> 0x16 | uVar24 * 0x400)) +
           (uVar24 & uVar22 ^ uVar23 & uVar22 ^ uVar24 & uVar23) + iVar1;
  uVar4 = ((uVar6 >> 7 | uVar6 * 0x2000000) ^ (uVar6 >> 0x12 | uVar6 * 0x4000) ^ uVar6 >> 3) + uVar4
          + uVar15 +
          ((uVar7 >> 0x11 | uVar7 * 0x8000) ^ (uVar7 >> 0x13 | uVar7 * 0x2000) ^ uVar7 >> 10);
  iVar1 = uVar4 + uVar18 + (uVar21 & uVar20 | uVar19 & (uVar20 ^ 0xffffffff)) +
          ((uVar20 >> 6 | uVar20 * 0x4000000) ^ (uVar20 >> 0xb | uVar20 * 0x200000) ^
          (uVar20 >> 0x19 | uVar20 * 0x80)) + 0x766a0abb;
  uVar22 = iVar1 + uVar22;
  uVar18 = ((uVar17 >> 2 | uVar17 * 0x40000000) ^ (uVar17 >> 0xd | uVar17 * 0x80000) ^
           (uVar17 >> 0x16 | uVar17 * 0x400)) +
           (uVar17 & uVar23 ^ uVar24 & uVar23 ^ uVar17 & uVar24) + iVar1;
  uVar6 = ((uVar8 >> 7 | uVar8 * 0x2000000) ^ (uVar8 >> 0x12 | uVar8 * 0x4000) ^ uVar8 >> 3) + uVar6
          + uVar16 +
          ((uVar2 >> 0x11 | uVar2 * 0x8000) ^ (uVar2 >> 0x13 | uVar2 * 0x2000) ^ uVar2 >> 10);
  iVar1 = uVar6 + uVar19 + (uVar20 & uVar22 | uVar21 & (uVar22 ^ 0xffffffff)) +
          ((uVar22 >> 6 | uVar22 * 0x4000000) ^ (uVar22 >> 0xb | uVar22 * 0x200000) ^
          (uVar22 >> 0x19 | uVar22 * 0x80)) + -0x7e3d36d2;
  uVar23 = iVar1 + uVar23;
  uVar19 = ((uVar18 >> 2 | uVar18 * 0x40000000) ^ (uVar18 >> 0xd | uVar18 * 0x80000) ^
           (uVar18 >> 0x16 | uVar18 * 0x400)) +
           (uVar18 & uVar24 ^ uVar17 & uVar24 ^ uVar18 & uVar17) + iVar1;
  uVar8 = ((uVar9 >> 7 | uVar9 * 0x2000000) ^ (uVar9 >> 0x12 | uVar9 * 0x4000) ^ uVar9 >> 3) + uVar8
          + uVar50 +
          ((uVar4 >> 0x11 | uVar4 * 0x8000) ^ (uVar4 >> 0x13 | uVar4 * 0x2000) ^ uVar4 >> 10);
  iVar1 = uVar8 + uVar21 + (uVar22 & uVar23 | uVar20 & (uVar23 ^ 0xffffffff)) +
          ((uVar23 >> 6 | uVar23 * 0x4000000) ^ (uVar23 >> 0xb | uVar23 * 0x200000) ^
          (uVar23 >> 0x19 | uVar23 * 0x80)) + -0x6d8dd37b;
  uVar24 = iVar1 + uVar24;
  uVar21 = ((uVar19 >> 2 | uVar19 * 0x40000000) ^ (uVar19 >> 0xd | uVar19 * 0x80000) ^
           (uVar19 >> 0x16 | uVar19 * 0x400)) +
           (uVar19 & uVar17 ^ uVar18 & uVar17 ^ uVar19 & uVar18) + iVar1;
  uVar9 = ((uVar10 >> 7 | uVar10 * 0x2000000) ^ (uVar10 >> 0x12 | uVar10 * 0x4000) ^ uVar10 >> 3) +
          uVar9 + uVar3 +
          ((uVar6 >> 0x11 | uVar6 * 0x8000) ^ (uVar6 >> 0x13 | uVar6 * 0x2000) ^ uVar6 >> 10);
  iVar1 = uVar9 + uVar20 + (uVar23 & uVar24 | uVar22 & (uVar24 ^ 0xffffffff)) +
          ((uVar24 >> 6 | uVar24 * 0x4000000) ^ (uVar24 >> 0xb | uVar24 * 0x200000) ^
          (uVar24 >> 0x19 | uVar24 * 0x80)) + -0x5d40175f;
  uVar17 = iVar1 + uVar17;
  uVar20 = ((uVar21 >> 2 | uVar21 * 0x40000000) ^ (uVar21 >> 0xd | uVar21 * 0x80000) ^
           (uVar21 >> 0x16 | uVar21 * 0x400)) +
           (uVar21 & uVar18 ^ uVar19 & uVar18 ^ uVar21 & uVar19) + iVar1;
  uVar10 = ((uVar11 >> 7 | uVar11 * 0x2000000) ^ (uVar11 >> 0x12 | uVar11 * 0x4000) ^ uVar11 >> 3) +
           uVar10 + uVar5 +
           ((uVar8 >> 0x11 | uVar8 * 0x8000) ^ (uVar8 >> 0x13 | uVar8 * 0x2000) ^ uVar8 >> 10);
  iVar1 = uVar10 + uVar22 + (uVar24 & uVar17 | uVar23 & (uVar17 ^ 0xffffffff)) +
          ((uVar17 >> 6 | uVar17 * 0x4000000) ^ (uVar17 >> 0xb | uVar17 * 0x200000) ^
          (uVar17 >> 0x19 | uVar17 * 0x80)) + -0x57e599b5;
  uVar18 = iVar1 + uVar18;
  uVar22 = ((uVar20 >> 2 | uVar20 * 0x40000000) ^ (uVar20 >> 0xd | uVar20 * 0x80000) ^
           (uVar20 >> 0x16 | uVar20 * 0x400)) +
           (uVar20 & uVar19 ^ uVar21 & uVar19 ^ uVar20 & uVar21) + iVar1;
  uVar11 = ((uVar12 >> 7 | uVar12 * 0x2000000) ^ (uVar12 >> 0x12 | uVar12 * 0x4000) ^ uVar12 >> 3) +
           uVar11 + uVar7 +
           ((uVar9 >> 0x11 | uVar9 * 0x8000) ^ (uVar9 >> 0x13 | uVar9 * 0x2000) ^ uVar9 >> 10);
  iVar1 = uVar11 + uVar23 + (uVar17 & uVar18 | uVar24 & (uVar18 ^ 0xffffffff)) +
          ((uVar18 >> 6 | uVar18 * 0x4000000) ^ (uVar18 >> 0xb | uVar18 * 0x200000) ^
          (uVar18 >> 0x19 | uVar18 * 0x80)) + -0x3db47490;
  uVar19 = iVar1 + uVar19;
  uVar23 = ((uVar22 >> 2 | uVar22 * 0x40000000) ^ (uVar22 >> 0xd | uVar22 * 0x80000) ^
           (uVar22 >> 0x16 | uVar22 * 0x400)) +
           (uVar22 & uVar21 ^ uVar20 & uVar21 ^ uVar22 & uVar20) + iVar1;
  uVar12 = ((uVar13 >> 7 | uVar13 * 0x2000000) ^ (uVar13 >> 0x12 | uVar13 * 0x4000) ^ uVar13 >> 3) +
           uVar12 + uVar2 +
           ((uVar10 >> 0x11 | uVar10 * 0x8000) ^ (uVar10 >> 0x13 | uVar10 * 0x2000) ^ uVar10 >> 10);
  iVar1 = uVar12 + uVar24 + (uVar18 & uVar19 | uVar17 & (uVar19 ^ 0xffffffff)) +
          ((uVar19 >> 6 | uVar19 * 0x4000000) ^ (uVar19 >> 0xb | uVar19 * 0x200000) ^
          (uVar19 >> 0x19 | uVar19 * 0x80)) + -0x3893ae5d;
  uVar21 = iVar1 + uVar21;
  uVar24 = ((uVar23 >> 2 | uVar23 * 0x40000000) ^ (uVar23 >> 0xd | uVar23 * 0x80000) ^
           (uVar23 >> 0x16 | uVar23 * 0x400)) +
           (uVar23 & uVar20 ^ uVar22 & uVar20 ^ uVar23 & uVar22) + iVar1;
  uVar13 = ((uVar14 >> 7 | uVar14 * 0x2000000) ^ (uVar14 >> 0x12 | uVar14 * 0x4000) ^ uVar14 >> 3) +
           uVar13 + uVar4 +
           ((uVar11 >> 0x11 | uVar11 * 0x8000) ^ (uVar11 >> 0x13 | uVar11 * 0x2000) ^ uVar11 >> 10);
  iVar1 = uVar13 + uVar17 + (uVar19 & uVar21 | uVar18 & (uVar21 ^ 0xffffffff)) +
          ((uVar21 >> 6 | uVar21 * 0x4000000) ^ (uVar21 >> 0xb | uVar21 * 0x200000) ^
          (uVar21 >> 0x19 | uVar21 * 0x80)) + -0x2e6d17e7;
  uVar20 = iVar1 + uVar20;
  uVar17 = ((uVar24 >> 2 | uVar24 * 0x40000000) ^ (uVar24 >> 0xd | uVar24 * 0x80000) ^
           (uVar24 >> 0x16 | uVar24 * 0x400)) +
           (uVar24 & uVar22 ^ uVar23 & uVar22 ^ uVar24 & uVar23) + iVar1;
  uVar14 = ((uVar15 >> 7 | uVar15 * 0x2000000) ^ (uVar15 >> 0x12 | uVar15 * 0x4000) ^ uVar15 >> 3) +
           uVar14 + uVar6 +
           ((uVar12 >> 0x11 | uVar12 * 0x8000) ^ (uVar12 >> 0x13 | uVar12 * 0x2000) ^ uVar12 >> 10);
  iVar1 = uVar14 + uVar18 + (uVar21 & uVar20 | uVar19 & (uVar20 ^ 0xffffffff)) +
          ((uVar20 >> 6 | uVar20 * 0x4000000) ^ (uVar20 >> 0xb | uVar20 * 0x200000) ^
          (uVar20 >> 0x19 | uVar20 * 0x80)) + -0x2966f9dc;
  uVar22 = iVar1 + uVar22;
  uVar18 = ((uVar17 >> 2 | uVar17 * 0x40000000) ^ (uVar17 >> 0xd | uVar17 * 0x80000) ^
           (uVar17 >> 0x16 | uVar17 * 0x400)) +
           (uVar17 & uVar23 ^ uVar24 & uVar23 ^ uVar17 & uVar24) + iVar1;
  uVar15 = ((uVar16 >> 7 | uVar16 * 0x2000000) ^ (uVar16 >> 0x12 | uVar16 * 0x4000) ^ uVar16 >> 3) +
           uVar15 + uVar8 +
           ((uVar13 >> 0x11 | uVar13 * 0x8000) ^ (uVar13 >> 0x13 | uVar13 * 0x2000) ^ uVar13 >> 10);
  iVar1 = uVar15 + uVar19 + (uVar20 & uVar22 | uVar21 & (uVar22 ^ 0xffffffff)) +
          ((uVar22 >> 6 | uVar22 * 0x4000000) ^ (uVar22 >> 0xb | uVar22 * 0x200000) ^
          (uVar22 >> 0x19 | uVar22 * 0x80)) + -0xbf1ca7b;
  uVar23 = iVar1 + uVar23;
  uVar19 = ((uVar18 >> 2 | uVar18 * 0x40000000) ^ (uVar18 >> 0xd | uVar18 * 0x80000) ^
           (uVar18 >> 0x16 | uVar18 * 0x400)) +
           (uVar18 & uVar24 ^ uVar17 & uVar24 ^ uVar18 & uVar17) + iVar1;
  uVar16 = ((uVar50 >> 7 | uVar50 * 0x2000000) ^ (uVar50 >> 0x12 | uVar50 * 0x4000) ^ uVar50 >> 3) +
           uVar16 + uVar9 +
           ((uVar14 >> 0x11 | uVar14 * 0x8000) ^ (uVar14 >> 0x13 | uVar14 * 0x2000) ^ uVar14 >> 10);
  iVar1 = uVar16 + uVar21 + (uVar22 & uVar23 | uVar20 & (uVar23 ^ 0xffffffff)) +
          ((uVar23 >> 6 | uVar23 * 0x4000000) ^ (uVar23 >> 0xb | uVar23 * 0x200000) ^
          (uVar23 >> 0x19 | uVar23 * 0x80)) + 0x106aa070;
  uVar24 = iVar1 + uVar24;
  uVar21 = ((uVar19 >> 2 | uVar19 * 0x40000000) ^ (uVar19 >> 0xd | uVar19 * 0x80000) ^
           (uVar19 >> 0x16 | uVar19 * 0x400)) +
           (uVar19 & uVar17 ^ uVar18 & uVar17 ^ uVar19 & uVar18) + iVar1;
  uVar50 = ((uVar3 >> 7 | uVar3 * 0x2000000) ^ (uVar3 >> 0x12 | uVar3 * 0x4000) ^ uVar3 >> 3) +
           uVar50 + uVar10 +
           ((uVar15 >> 0x11 | uVar15 * 0x8000) ^ (uVar15 >> 0x13 | uVar15 * 0x2000) ^ uVar15 >> 10);
  iVar1 = uVar50 + uVar20 + (uVar23 & uVar24 | uVar22 & (uVar24 ^ 0xffffffff)) +
          ((uVar24 >> 6 | uVar24 * 0x4000000) ^ (uVar24 >> 0xb | uVar24 * 0x200000) ^
          (uVar24 >> 0x19 | uVar24 * 0x80)) + 0x19a4c116;
  uVar17 = iVar1 + uVar17;
  uVar20 = ((uVar21 >> 2 | uVar21 * 0x40000000) ^ (uVar21 >> 0xd | uVar21 * 0x80000) ^
           (uVar21 >> 0x16 | uVar21 * 0x400)) +
           (uVar21 & uVar18 ^ uVar19 & uVar18 ^ uVar21 & uVar19) + iVar1;
  uVar3 = ((uVar5 >> 7 | uVar5 * 0x2000000) ^ (uVar5 >> 0x12 | uVar5 * 0x4000) ^ uVar5 >> 3) + uVar3
          + uVar11 +
          ((uVar16 >> 0x11 | uVar16 * 0x8000) ^ (uVar16 >> 0x13 | uVar16 * 0x2000) ^ uVar16 >> 10);
  iVar1 = uVar3 + uVar22 + (uVar24 & uVar17 | uVar23 & (uVar17 ^ 0xffffffff)) +
          ((uVar17 >> 6 | uVar17 * 0x4000000) ^ (uVar17 >> 0xb | uVar17 * 0x200000) ^
          (uVar17 >> 0x19 | uVar17 * 0x80)) + 0x1e376c08;
  uVar18 = iVar1 + uVar18;
  uVar22 = ((uVar20 >> 2 | uVar20 * 0x40000000) ^ (uVar20 >> 0xd | uVar20 * 0x80000) ^
           (uVar20 >> 0x16 | uVar20 * 0x400)) +
           (uVar20 & uVar19 ^ uVar21 & uVar19 ^ uVar20 & uVar21) + iVar1;
  uVar5 = ((uVar7 >> 7 | uVar7 * 0x2000000) ^ (uVar7 >> 0x12 | uVar7 * 0x4000) ^ uVar7 >> 3) + uVar5
          + uVar12 +
          ((uVar50 >> 0x11 | uVar50 * 0x8000) ^ (uVar50 >> 0x13 | uVar50 * 0x2000) ^ uVar50 >> 10);
  iVar1 = uVar5 + uVar23 + (uVar17 & uVar18 | uVar24 & (uVar18 ^ 0xffffffff)) +
          ((uVar18 >> 6 | uVar18 * 0x4000000) ^ (uVar18 >> 0xb | uVar18 * 0x200000) ^
          (uVar18 >> 0x19 | uVar18 * 0x80)) + 0x2748774c;
  uVar19 = iVar1 + uVar19;
  uVar23 = ((uVar22 >> 2 | uVar22 * 0x40000000) ^ (uVar22 >> 0xd | uVar22 * 0x80000) ^
           (uVar22 >> 0x16 | uVar22 * 0x400)) +
           (uVar22 & uVar21 ^ uVar20 & uVar21 ^ uVar22 & uVar20) + iVar1;
  uVar7 = ((uVar2 >> 7 | uVar2 * 0x2000000) ^ (uVar2 >> 0x12 | uVar2 * 0x4000) ^ uVar2 >> 3) + uVar7
          + uVar13 +
          ((uVar3 >> 0x11 | uVar3 * 0x8000) ^ (uVar3 >> 0x13 | uVar3 * 0x2000) ^ uVar3 >> 10);
  iVar1 = uVar7 + uVar24 + (uVar18 & uVar19 | uVar17 & (uVar19 ^ 0xffffffff)) +
          ((uVar19 >> 6 | uVar19 * 0x4000000) ^ (uVar19 >> 0xb | uVar19 * 0x200000) ^
          (uVar19 >> 0x19 | uVar19 * 0x80)) + 0x34b0bcb5;
  uVar21 = iVar1 + uVar21;
  uVar24 = ((uVar23 >> 2 | uVar23 * 0x40000000) ^ (uVar23 >> 0xd | uVar23 * 0x80000) ^
           (uVar23 >> 0x16 | uVar23 * 0x400)) +
           (uVar23 & uVar20 ^ uVar22 & uVar20 ^ uVar23 & uVar22) + iVar1;
  uVar2 = ((uVar4 >> 7 | uVar4 * 0x2000000) ^ (uVar4 >> 0x12 | uVar4 * 0x4000) ^ uVar4 >> 3) + uVar2
          + uVar14 +
          ((uVar5 >> 0x11 | uVar5 * 0x8000) ^ (uVar5 >> 0x13 | uVar5 * 0x2000) ^ uVar5 >> 10);
  iVar1 = uVar2 + uVar17 + (uVar19 & uVar21 | uVar18 & (uVar21 ^ 0xffffffff)) +
          ((uVar21 >> 6 | uVar21 * 0x4000000) ^ (uVar21 >> 0xb | uVar21 * 0x200000) ^
          (uVar21 >> 0x19 | uVar21 * 0x80)) + 0x391c0cb3;
  uVar20 = iVar1 + uVar20;
  uVar17 = ((uVar24 >> 2 | uVar24 * 0x40000000) ^ (uVar24 >> 0xd | uVar24 * 0x80000) ^
           (uVar24 >> 0x16 | uVar24 * 0x400)) +
           (uVar24 & uVar22 ^ uVar23 & uVar22 ^ uVar24 & uVar23) + iVar1;
  uVar4 = ((uVar6 >> 7 | uVar6 * 0x2000000) ^ (uVar6 >> 0x12 | uVar6 * 0x4000) ^ uVar6 >> 3) + uVar4
          + uVar15 +
          ((uVar7 >> 0x11 | uVar7 * 0x8000) ^ (uVar7 >> 0x13 | uVar7 * 0x2000) ^ uVar7 >> 10);
  iVar1 = uVar4 + uVar18 + (uVar21 & uVar20 | uVar19 & (uVar20 ^ 0xffffffff)) +
          ((uVar20 >> 6 | uVar20 * 0x4000000) ^ (uVar20 >> 0xb | uVar20 * 0x200000) ^
          (uVar20 >> 0x19 | uVar20 * 0x80)) + 0x4ed8aa4a;
  uVar22 = iVar1 + uVar22;
  uVar18 = ((uVar17 >> 2 | uVar17 * 0x40000000) ^ (uVar17 >> 0xd | uVar17 * 0x80000) ^
           (uVar17 >> 0x16 | uVar17 * 0x400)) +
           (uVar17 & uVar23 ^ uVar24 & uVar23 ^ uVar17 & uVar24) + iVar1;
  uVar6 = ((uVar8 >> 7 | uVar8 * 0x2000000) ^ (uVar8 >> 0x12 | uVar8 * 0x4000) ^ uVar8 >> 3) + uVar6
          + uVar16 +
          ((uVar2 >> 0x11 | uVar2 * 0x8000) ^ (uVar2 >> 0x13 | uVar2 * 0x2000) ^ uVar2 >> 10);
  iVar1 = uVar6 + uVar19 + (uVar20 & uVar22 | uVar21 & (uVar22 ^ 0xffffffff)) +
          ((uVar22 >> 6 | uVar22 * 0x4000000) ^ (uVar22 >> 0xb | uVar22 * 0x200000) ^
          (uVar22 >> 0x19 | uVar22 * 0x80)) + 0x5b9cca4f;
  uVar23 = iVar1 + uVar23;
  uVar19 = ((uVar18 >> 2 | uVar18 * 0x40000000) ^ (uVar18 >> 0xd | uVar18 * 0x80000) ^
           (uVar18 >> 0x16 | uVar18 * 0x400)) +
           (uVar18 & uVar24 ^ uVar17 & uVar24 ^ uVar18 & uVar17) + iVar1;
  uVar8 = ((uVar9 >> 7 | uVar9 * 0x2000000) ^ (uVar9 >> 0x12 | uVar9 * 0x4000) ^ uVar9 >> 3) + uVar8
          + uVar50 +
          ((uVar4 >> 0x11 | uVar4 * 0x8000) ^ (uVar4 >> 0x13 | uVar4 * 0x2000) ^ uVar4 >> 10);
  iVar1 = uVar8 + uVar21 + (uVar22 & uVar23 | uVar20 & (uVar23 ^ 0xffffffff)) +
          ((uVar23 >> 6 | uVar23 * 0x4000000) ^ (uVar23 >> 0xb | uVar23 * 0x200000) ^
          (uVar23 >> 0x19 | uVar23 * 0x80)) + 0x682e6ff3;
  uVar24 = iVar1 + uVar24;
  uVar21 = ((uVar19 >> 2 | uVar19 * 0x40000000) ^ (uVar19 >> 0xd | uVar19 * 0x80000) ^
           (uVar19 >> 0x16 | uVar19 * 0x400)) +
           (uVar19 & uVar17 ^ uVar18 & uVar17 ^ uVar19 & uVar18) + iVar1;
  uVar3 = ((uVar10 >> 7 | uVar10 * 0x2000000) ^ (uVar10 >> 0x12 | uVar10 * 0x4000) ^ uVar10 >> 3) +
          uVar9 + uVar3 +
          ((uVar6 >> 0x11 | uVar6 * 0x8000) ^ (uVar6 >> 0x13 | uVar6 * 0x2000) ^ uVar6 >> 10);
  iVar1 = uVar3 + uVar20 + (uVar23 & uVar24 | uVar22 & (uVar24 ^ 0xffffffff)) +
          ((uVar24 >> 6 | uVar24 * 0x4000000) ^ (uVar24 >> 0xb | uVar24 * 0x200000) ^
          (uVar24 >> 0x19 | uVar24 * 0x80)) + 0x748f82ee;
  uVar17 = iVar1 + uVar17;
  uVar9 = ((uVar21 >> 2 | uVar21 * 0x40000000) ^ (uVar21 >> 0xd | uVar21 * 0x80000) ^
          (uVar21 >> 0x16 | uVar21 * 0x400)) + (uVar21 & uVar18 ^ uVar19 & uVar18 ^ uVar21 & uVar19)
          + iVar1;
  uVar5 = ((uVar11 >> 7 | uVar11 * 0x2000000) ^ (uVar11 >> 0x12 | uVar11 * 0x4000) ^ uVar11 >> 3) +
          uVar10 + uVar5 +
          ((uVar8 >> 0x11 | uVar8 * 0x8000) ^ (uVar8 >> 0x13 | uVar8 * 0x2000) ^ uVar8 >> 10);
  iVar1 = uVar5 + uVar22 + (uVar24 & uVar17 | uVar23 & (uVar17 ^ 0xffffffff)) +
          ((uVar17 >> 6 | uVar17 * 0x4000000) ^ (uVar17 >> 0xb | uVar17 * 0x200000) ^
          (uVar17 >> 0x19 | uVar17 * 0x80)) + 0x78a5636f;
  uVar18 = iVar1 + uVar18;
  uVar10 = ((uVar9 >> 2 | uVar9 * 0x40000000) ^ (uVar9 >> 0xd | uVar9 * 0x80000) ^
           (uVar9 >> 0x16 | uVar9 * 0x400)) + (uVar9 & uVar19 ^ uVar21 & uVar19 ^ uVar9 & uVar21) +
           iVar1;
  uVar7 = ((uVar12 >> 7 | uVar12 * 0x2000000) ^ (uVar12 >> 0x12 | uVar12 * 0x4000) ^ uVar12 >> 3) +
          uVar11 + uVar7 +
          ((uVar3 >> 0x11 | uVar3 * 0x8000) ^ (uVar3 >> 0x13 | uVar3 * 0x2000) ^ uVar3 >> 10);
  iVar1 = uVar7 + uVar23 + (uVar17 & uVar18 | uVar24 & (uVar18 ^ 0xffffffff)) +
          ((uVar18 >> 6 | uVar18 * 0x4000000) ^ (uVar18 >> 0xb | uVar18 * 0x200000) ^
          (uVar18 >> 0x19 | uVar18 * 0x80)) + -0x7b3787ec;
  uVar19 = iVar1 + uVar19;
  uVar11 = ((uVar10 >> 2 | uVar10 * 0x40000000) ^ (uVar10 >> 0xd | uVar10 * 0x80000) ^
           (uVar10 >> 0x16 | uVar10 * 0x400)) + (uVar10 & uVar21 ^ uVar9 & uVar21 ^ uVar10 & uVar9)
           + iVar1;
  uVar5 = ((uVar13 >> 7 | uVar13 * 0x2000000) ^ (uVar13 >> 0x12 | uVar13 * 0x4000) ^ uVar13 >> 3) +
          uVar12 + uVar2 +
          ((uVar5 >> 0x11 | uVar5 * 0x8000) ^ (uVar5 >> 0x13 | uVar5 * 0x2000) ^ uVar5 >> 10);
  iVar1 = uVar5 + uVar24 + (uVar18 & uVar19 | uVar17 & (uVar19 ^ 0xffffffff)) +
          ((uVar19 >> 6 | uVar19 * 0x4000000) ^ (uVar19 >> 0xb | uVar19 * 0x200000) ^
          (uVar19 >> 0x19 | uVar19 * 0x80)) + -0x7338fdf8;
  uVar21 = iVar1 + uVar21;
  uVar2 = ((uVar11 >> 2 | uVar11 * 0x40000000) ^ (uVar11 >> 0xd | uVar11 * 0x80000) ^
          (uVar11 >> 0x16 | uVar11 * 0x400)) + (uVar11 & uVar9 ^ uVar10 & uVar9 ^ uVar11 & uVar10) +
          iVar1;
  uVar7 = ((uVar14 >> 7 | uVar14 * 0x2000000) ^ (uVar14 >> 0x12 | uVar14 * 0x4000) ^ uVar14 >> 3) +
          uVar13 + uVar4 +
          ((uVar7 >> 0x11 | uVar7 * 0x8000) ^ (uVar7 >> 0x13 | uVar7 * 0x2000) ^ uVar7 >> 10);
  iVar1 = uVar7 + uVar17 + (uVar19 & uVar21 | uVar18 & (uVar21 ^ 0xffffffff)) +
          ((uVar21 >> 6 | uVar21 * 0x4000000) ^ (uVar21 >> 0xb | uVar21 * 0x200000) ^
          (uVar21 >> 0x19 | uVar21 * 0x80)) + -0x6f410006;
  uVar9 = iVar1 + uVar9;
  uVar4 = ((uVar2 >> 2 | uVar2 * 0x40000000) ^ (uVar2 >> 0xd | uVar2 * 0x80000) ^
          (uVar2 >> 0x16 | uVar2 * 0x400)) + (uVar2 & uVar10 ^ uVar11 & uVar10 ^ uVar2 & uVar11) +
          iVar1;
  uVar5 = ((uVar15 >> 7 | uVar15 * 0x2000000) ^ (uVar15 >> 0x12 | uVar15 * 0x4000) ^ uVar15 >> 3) +
          uVar14 + uVar6 +
          ((uVar5 >> 0x11 | uVar5 * 0x8000) ^ (uVar5 >> 0x13 | uVar5 * 0x2000) ^ uVar5 >> 10);
  iVar1 = uVar5 + uVar18 + (uVar21 & uVar9 | uVar19 & (uVar9 ^ 0xffffffff)) +
          ((uVar9 >> 6 | uVar9 * 0x4000000) ^ (uVar9 >> 0xb | uVar9 * 0x200000) ^
          (uVar9 >> 0x19 | uVar9 * 0x80)) + -0x5baf9315;
  uVar10 = iVar1 + uVar10;
  uVar6 = ((uVar4 >> 2 | uVar4 * 0x40000000) ^ (uVar4 >> 0xd | uVar4 * 0x80000) ^
          (uVar4 >> 0x16 | uVar4 * 0x400)) + (uVar4 & uVar11 ^ uVar2 & uVar11 ^ uVar4 & uVar2) +
          iVar1;
  iVar1 = uVar15 + ((uVar16 >> 7 | uVar16 * 0x2000000) ^ (uVar16 >> 0x12 | uVar16 * 0x4000) ^
                   uVar16 >> 3) + uVar8 +
          ((uVar7 >> 0x11 | uVar7 * 0x8000) ^ (uVar7 >> 0x13 | uVar7 * 0x2000) ^ uVar7 >> 10) +
          uVar19 + (uVar9 & uVar10 | uVar21 & (uVar10 ^ 0xffffffff)) +
          ((uVar10 >> 6 | uVar10 * 0x4000000) ^ (uVar10 >> 0xb | uVar10 * 0x200000) ^
          (uVar10 >> 0x19 | uVar10 * 0x80)) + -0x41065c09;
  uVar11 = iVar1 + uVar11;
  uVar7 = ((uVar6 >> 2 | uVar6 * 0x40000000) ^ (uVar6 >> 0xd | uVar6 * 0x80000) ^
          (uVar6 >> 0x16 | uVar6 * 0x400)) + (uVar6 & uVar2 ^ uVar4 & uVar2 ^ uVar6 & uVar4) + iVar1
  ;
  iVar1 = uVar16 + ((uVar50 >> 7 | uVar50 * 0x2000000) ^ (uVar50 >> 0x12 | uVar50 * 0x4000) ^
                   uVar50 >> 3) + uVar3 +
          ((uVar5 >> 0x11 | uVar5 * 0x8000) ^ (uVar5 >> 0x13 | uVar5 * 0x2000) ^ uVar5 >> 10) +
          uVar21 + (uVar10 & uVar11 | uVar9 & (uVar11 ^ 0xffffffff)) +
          ((uVar11 >> 6 | uVar11 * 0x4000000) ^ (uVar11 >> 0xb | uVar11 * 0x200000) ^
          (uVar11 >> 0x19 | uVar11 * 0x80)) + -0x398e870e;
  *(uint *)(param_1 + 0x50) =
       (uVar7 & (uVar6 ^ uVar4) ^ uVar6 & uVar4) + uVar31 +
       ((uVar7 >> 2 | uVar7 * 0x40000000) ^ (uVar7 >> 0xd | uVar7 * 0x80000) ^
       (uVar7 >> 0x16 | uVar7 * 0x400)) + iVar1;
  *(uint *)(param_1 + 0x54) = uVar7 + uVar34;
  *(uint *)(param_1 + 0x58) = uVar6 + uVar32;
  *(uint *)(param_1 + 0x5c) = uVar4 + *(int *)(param_1 + 0x5c);
  *(uint *)(param_1 + 0x60) = uVar2 + uVar29 + iVar1;
  *(uint *)(param_1 + 100) = uVar11 + uVar33;
  *(uint *)(param_1 + 0x68) = uVar10 + uVar30;
  *(uint *)(param_1 + 0x6c) = uVar9 + *(int *)(param_1 + 0x6c);
  return;
}

