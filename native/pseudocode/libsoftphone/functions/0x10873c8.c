// rea decompile_all
// name: FUN_010873c8
// address: 0x10873c8
// body: available
// range: 0x10873c8-0x1089fe3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010873c8(long param_1,undefined8 *param_2)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  ulong uVar23;
  ulong uVar24;
  ulong uVar25;
  ulong uVar26;
  ulong uVar27;
  ulong uVar28;
  ulong uVar29;
  ulong uVar30;
  ulong uVar31;
  ulong uVar32;
  ulong uVar33;
  ulong uVar34;
  ulong uVar35;
  ulong uVar36;
  ulong uVar37;
  ulong uVar38;
  ulong uVar39;
  ulong uVar40;
  ulong uVar41;
  ulong uVar42;
  ulong uVar43;
  ulong uVar44;
  ulong uVar45;
  ulong uVar46;
  ulong uVar47;
  ulong uVar48;
  ulong uVar49;
  ulong uVar50;
  ulong uVar51;
  ulong uVar52;
  ulong uVar53;
  ulong uVar54;
  ulong uVar55;
  ulong uVar56;
  ulong uVar57;
  ulong *puVar58;
  ulong uVar59;
  ulong uVar60;
  ulong uVar61;
  ulong uVar62;
  ulong uVar63;
  ulong uVar64;
  ulong uVar65;
  ulong uVar66;
  ulong uVar67;
  ulong uVar68;
  ulong uVar69;
  ulong uVar70;
  
  puVar58 = (ulong *)*param_2;
  uVar14 = *(ulong *)(param_1 + 0xb0);
  uVar18 = *(ulong *)(param_1 + 0xb8);
  uVar23 = (*puVar58 & 0xff00ff00ff00ff00) >> 8 | (*puVar58 & 0xff00ff00ff00ff) << 8;
  uVar23 = (uVar23 & 0xffff0000ffff0000) >> 0x10 | (uVar23 & 0xffff0000ffff) << 0x10;
  uVar39 = uVar23 >> 0x20 | uVar23 << 0x20;
  uVar20 = ((uint)puVar58[1] & 0xff00ff00) >> 8 | ((uint)puVar58[1] & 0xff00ff) << 8;
  uVar21 = ((uint)puVar58[2] & 0xff00ff00) >> 8 | ((uint)puVar58[2] & 0xff00ff) << 8;
  uVar22 = ((uint)puVar58[3] & 0xff00ff00) >> 8 | ((uint)puVar58[3] & 0xff00ff) << 8;
  uVar69 = (ulong)*(byte *)((long)puVar58 + 0x14) << 0x18 |
           (ulong)*(byte *)((long)puVar58 + 0x15) << 0x10 |
           (ulong)(uVar21 >> 0x10 | uVar21 << 0x10) << 0x20 |
           (ulong)*(byte *)((long)puVar58 + 0x16) << 8;
  uVar70 = (ulong)*(byte *)((long)puVar58 + 0x1c) << 0x18 |
           (ulong)*(byte *)((long)puVar58 + 0x1d) << 0x10 |
           (ulong)(uVar22 >> 0x10 | uVar22 << 0x10) << 0x20 |
           (ulong)*(byte *)((long)puVar58 + 0x1e) << 8;
  uVar21 = ((uint)puVar58[4] & 0xff00ff00) >> 8 | ((uint)puVar58[4] & 0xff00ff) << 8;
  uVar62 = (ulong)*(byte *)((long)puVar58 + 0xc) << 0x18 |
           (ulong)*(byte *)((long)puVar58 + 0xd) << 0x10 |
           (ulong)(uVar20 >> 0x10 | uVar20 << 0x10) << 0x20 |
           (ulong)*(byte *)((long)puVar58 + 0xe) << 8;
  uVar20 = ((uint)puVar58[5] & 0xff00ff00) >> 8 | ((uint)puVar58[5] & 0xff00ff) << 8;
  uVar45 = (ulong)*(byte *)((long)puVar58 + 0x24) << 0x18 |
           (ulong)*(byte *)((long)puVar58 + 0x25) << 0x10 |
           (ulong)(uVar21 >> 0x10 | uVar21 << 0x10) << 0x20 |
           (ulong)*(byte *)((long)puVar58 + 0x26) << 8;
  uVar43 = (ulong)*(byte *)((long)puVar58 + 0x2c) << 0x18 |
           (ulong)*(byte *)((long)puVar58 + 0x2d) << 0x10 |
           (ulong)(uVar20 >> 0x10 | uVar20 << 0x10) << 0x20 |
           (ulong)*(byte *)((long)puVar58 + 0x2e) << 8;
  uVar20 = ((uint)puVar58[6] & 0xff00ff00) >> 8 | ((uint)puVar58[6] & 0xff00ff) << 8;
  uVar21 = ((uint)puVar58[7] & 0xff00ff00) >> 8 | ((uint)puVar58[7] & 0xff00ff) << 8;
  uVar46 = (ulong)*(byte *)((long)puVar58 + 0x34) << 0x18 |
           (ulong)*(byte *)((long)puVar58 + 0x35) << 0x10 |
           (ulong)(uVar20 >> 0x10 | uVar20 << 0x10) << 0x20 |
           (ulong)*(byte *)((long)puVar58 + 0x36) << 8;
  uVar41 = (ulong)*(byte *)((long)puVar58 + 0x3c) << 0x18 |
           (ulong)*(byte *)((long)puVar58 + 0x3d) << 0x10 |
           (ulong)(uVar21 >> 0x10 | uVar21 << 0x10) << 0x20 |
           (ulong)*(byte *)((long)puVar58 + 0x3e) << 8;
  uVar20 = ((uint)puVar58[8] & 0xff00ff00) >> 8 | ((uint)puVar58[8] & 0xff00ff) << 8;
  uVar54 = (ulong)*(byte *)((long)puVar58 + 0xf);
  uVar21 = ((uint)puVar58[9] & 0xff00ff00) >> 8 | ((uint)puVar58[9] & 0xff00ff) << 8;
  uVar60 = uVar62 | uVar54;
  uVar15 = *(ulong *)(param_1 + 0x90);
  uVar19 = *(ulong *)(param_1 + 0x98);
  uVar16 = *(ulong *)(param_1 + 0xa0);
  uVar17 = *(ulong *)(param_1 + 0xc0);
  uVar37 = (ulong)*(byte *)((long)puVar58 + 0x44) << 0x18 |
           (ulong)*(byte *)((long)puVar58 + 0x45) << 0x10 |
           (ulong)(uVar20 >> 0x10 | uVar20 << 0x10) << 0x20 |
           (ulong)*(byte *)((long)puVar58 + 0x46) << 8;
  uVar32 = (ulong)*(byte *)((long)puVar58 + 0x4c) << 0x18 |
           (ulong)*(byte *)((long)puVar58 + 0x4d) << 0x10 |
           (ulong)(uVar21 >> 0x10 | uVar21 << 0x10) << 0x20 |
           (ulong)*(byte *)((long)puVar58 + 0x4e) << 8;
  lVar1 = ((uVar14 >> 0xe | uVar14 << 0x32) ^ (uVar14 >> 0x12 | uVar14 << 0x2e) ^
          (uVar14 >> 0x29 | uVar14 << 0x17)) + *(long *)(param_1 + 200) +
          (uVar18 & uVar14 | uVar17 & (uVar14 ^ 0xffffffffffffffff)) + uVar39 + 0x428a2f98d728ae22;
  uVar23 = lVar1 + *(long *)(param_1 + 0xa8);
  uVar2 = (uVar16 & uVar15 ^ uVar19 & uVar15 ^ uVar16 & uVar19) +
          ((uVar15 >> 0x1c | uVar15 << 0x24) ^ (uVar15 >> 0x22 | uVar15 << 0x1e) ^
          (uVar15 >> 0x27 | uVar15 << 0x19)) + lVar1;
  lVar1 = uVar17 + (uVar14 & uVar23 | uVar18 & (uVar23 ^ 0xffffffffffffffff)) +
          ((uVar23 >> 0xe | uVar23 << 0x32) ^ (uVar23 >> 0x12 | uVar23 << 0x2e) ^
          (uVar23 >> 0x29 | uVar23 * 0x800000)) + uVar60 + 0x7137449123ef65cd;
  uVar3 = lVar1 + uVar16;
  uVar40 = (ulong)*(byte *)((long)puVar58 + 0x17);
  uVar20 = ((uint)puVar58[10] & 0xff00ff00) >> 8 | ((uint)puVar58[10] & 0xff00ff) << 8;
  uVar4 = ((uVar2 >> 0x1c | uVar2 << 0x24) ^ (uVar2 >> 0x22 | uVar2 * 0x40000000) ^
          (uVar2 >> 0x27 | uVar2 * 0x2000000)) + (uVar2 & uVar19 ^ uVar19 & uVar15 ^ uVar2 & uVar15)
          + lVar1;
  uVar47 = uVar69 | uVar40;
  uVar35 = (ulong)*(byte *)((long)puVar58 + 0x54) << 0x18 |
           (ulong)*(byte *)((long)puVar58 + 0x55) << 0x10 |
           (ulong)(uVar20 >> 0x10 | uVar20 << 0x10) << 0x20 |
           (ulong)*(byte *)((long)puVar58 + 0x56) << 8;
  lVar1 = uVar18 + (uVar23 & uVar3 | uVar14 & (uVar3 ^ 0xffffffffffffffff)) +
          ((uVar3 >> 0xe | uVar3 << 0x32) ^ (uVar3 >> 0x12 | uVar3 << 0x2e) ^
          (uVar3 >> 0x29 | uVar3 * 0x800000)) + uVar47 + -0x4a3f043013b2c4d1;
  uVar5 = lVar1 + uVar19;
  uVar36 = (ulong)*(byte *)((long)puVar58 + 0x1f);
  uVar6 = ((uVar4 >> 0x1c | uVar4 << 0x24) ^ (uVar4 >> 0x22 | uVar4 * 0x40000000) ^
          (uVar4 >> 0x27 | uVar4 * 0x2000000)) + (uVar4 & uVar15 ^ uVar2 & uVar15 ^ uVar4 & uVar2) +
          lVar1;
  uVar48 = uVar70 | uVar36;
  lVar1 = uVar14 + (uVar3 & uVar5 | uVar23 & (uVar5 ^ 0xffffffffffffffff)) +
          ((uVar5 >> 0xe | uVar5 << 0x32) ^ (uVar5 >> 0x12 | uVar5 << 0x2e) ^
          (uVar5 >> 0x29 | uVar5 * 0x800000)) + uVar48 + -0x164a245a7e762444;
  uVar7 = lVar1 + uVar15;
  uVar8 = ((uVar6 >> 0x1c | uVar6 << 0x24) ^ (uVar6 >> 0x22 | uVar6 * 0x40000000) ^
          (uVar6 >> 0x27 | uVar6 * 0x2000000)) + (uVar6 & uVar2 ^ uVar4 & uVar2 ^ uVar6 & uVar4) +
          lVar1;
  uVar33 = (ulong)*(byte *)((long)puVar58 + 0x27);
  uVar53 = uVar45 | uVar33;
  lVar1 = uVar23 + (uVar5 & uVar7 | uVar3 & (uVar7 ^ 0xffffffffffffffff)) +
          ((uVar7 >> 0xe | uVar7 << 0x32) ^ (uVar7 >> 0x12 | uVar7 << 0x2e) ^
          (uVar7 >> 0x29 | uVar7 * 0x800000)) + uVar53 + 0x3956c25bf348b538;
  uVar2 = lVar1 + uVar2;
  uVar34 = (ulong)*(byte *)((long)puVar58 + 0x2f);
  uVar55 = uVar43 | uVar34;
  uVar23 = ((uVar8 >> 0x1c | uVar8 << 0x24) ^ (uVar8 >> 0x22 | uVar8 * 0x40000000) ^
           (uVar8 >> 0x27 | uVar8 * 0x2000000)) + (uVar8 & uVar4 ^ uVar6 & uVar4 ^ uVar8 & uVar6) +
           lVar1;
  uVar20 = ((uint)puVar58[0xb] & 0xff00ff00) >> 8 | ((uint)puVar58[0xb] & 0xff00ff) << 8;
  uVar27 = (ulong)*(byte *)((long)puVar58 + 0x5c) << 0x18 |
           (ulong)*(byte *)((long)puVar58 + 0x5d) << 0x10 |
           (ulong)(uVar20 >> 0x10 | uVar20 << 0x10) << 0x20 |
           (ulong)*(byte *)((long)puVar58 + 0x5e) << 8;
  lVar1 = uVar3 + (uVar7 & uVar2 | uVar5 & (uVar2 ^ 0xffffffffffffffff)) +
          ((uVar2 >> 0xe | uVar2 << 0x32) ^ (uVar2 >> 0x12 | uVar2 << 0x2e) ^
          (uVar2 >> 0x29 | uVar2 * 0x800000)) + uVar55 + 0x59f111f1b605d019;
  uVar4 = lVar1 + uVar4;
  uVar28 = (ulong)*(byte *)((long)puVar58 + 0x37);
  uVar3 = ((uVar23 >> 0x1c | uVar23 << 0x24) ^ (uVar23 >> 0x22 | uVar23 * 0x40000000) ^
          (uVar23 >> 0x27 | uVar23 * 0x2000000)) + (uVar23 & uVar6 ^ uVar8 & uVar6 ^ uVar23 & uVar8)
          + lVar1;
  uVar44 = uVar46 | uVar28;
  lVar1 = uVar5 + (uVar2 & uVar4 | uVar7 & (uVar4 ^ 0xffffffffffffffff)) +
          ((uVar4 >> 0xe | uVar4 << 0x32) ^ (uVar4 >> 0x12 | uVar4 << 0x2e) ^
          (uVar4 >> 0x29 | uVar4 * 0x800000)) + uVar44 + -0x6dc07d5b50e6b065;
  uVar20 = ((uint)puVar58[0xc] & 0xff00ff00) >> 8 | ((uint)puVar58[0xc] & 0xff00ff) << 8;
  uVar6 = lVar1 + uVar6;
  uVar5 = ((uVar3 >> 0x1c | uVar3 << 0x24) ^ (uVar3 >> 0x22 | uVar3 * 0x40000000) ^
          (uVar3 >> 0x27 | uVar3 * 0x2000000)) + (uVar3 & uVar8 ^ uVar23 & uVar8 ^ uVar3 & uVar23) +
          lVar1;
  uVar29 = (ulong)*(byte *)((long)puVar58 + 0x3f);
  uVar49 = uVar41 | uVar29;
  uVar65 = (ulong)*(byte *)((long)puVar58 + 100) << 0x18 |
           (ulong)*(byte *)((long)puVar58 + 0x65) << 0x10 |
           (ulong)(uVar20 >> 0x10 | uVar20 << 0x10) << 0x20 |
           (ulong)*(byte *)((long)puVar58 + 0x66) << 8;
  uVar30 = (ulong)*(byte *)((long)puVar58 + 0x4f);
  lVar1 = uVar7 + (uVar4 & uVar6 | uVar2 & (uVar6 ^ 0xffffffffffffffff)) +
          ((uVar6 >> 0xe | uVar6 << 0x32) ^ (uVar6 >> 0x12 | uVar6 << 0x2e) ^
          (uVar6 >> 0x29 | uVar6 * 0x800000)) + uVar49 + -0x54e3a12a25927ee8;
  uVar8 = lVar1 + uVar8;
  uVar7 = ((uVar5 >> 0x1c | uVar5 << 0x24) ^ (uVar5 >> 0x22 | uVar5 * 0x40000000) ^
          (uVar5 >> 0x27 | uVar5 * 0x2000000)) + (uVar5 & uVar23 ^ uVar3 & uVar23 ^ uVar5 & uVar3) +
          lVar1;
  uVar20 = ((uint)puVar58[0xd] & 0xff00ff00) >> 8 | ((uint)puVar58[0xd] & 0xff00ff) << 8;
  uVar24 = (ulong)*(byte *)((long)puVar58 + 0x47);
  uVar56 = uVar37 | uVar24;
  uVar57 = uVar32 | uVar30;
  lVar1 = uVar2 + (uVar6 & uVar8 | uVar4 & (uVar8 ^ 0xffffffffffffffff)) +
          ((uVar8 >> 0xe | uVar8 << 0x32) ^ (uVar8 >> 0x12 | uVar8 << 0x2e) ^
          (uVar8 >> 0x29 | uVar8 * 0x800000)) + uVar56 + -0x27f855675cfcfdbe;
  uVar23 = lVar1 + uVar23;
  uVar2 = ((uVar7 >> 0x1c | uVar7 << 0x24) ^ (uVar7 >> 0x22 | uVar7 * 0x40000000) ^
          (uVar7 >> 0x27 | uVar7 * 0x2000000)) + (uVar7 & uVar3 ^ uVar5 & uVar3 ^ uVar7 & uVar5) +
          lVar1;
  lVar1 = uVar4 + (uVar8 & uVar23 | uVar6 & (uVar23 ^ 0xffffffffffffffff)) +
          ((uVar23 >> 0xe | uVar23 << 0x32) ^ (uVar23 >> 0x12 | uVar23 << 0x2e) ^
          (uVar23 >> 0x29 | uVar23 * 0x800000)) + uVar57 + 0x12835b0145706fbe;
  uVar3 = lVar1 + uVar3;
  uVar66 = (ulong)*(byte *)((long)puVar58 + 0x6c) << 0x18 |
           (ulong)*(byte *)((long)puVar58 + 0x6d) << 0x10 |
           (ulong)(uVar20 >> 0x10 | uVar20 << 0x10) << 0x20 |
           (ulong)*(byte *)((long)puVar58 + 0x6e) << 8;
  uVar4 = ((uVar2 >> 0x1c | uVar2 << 0x24) ^ (uVar2 >> 0x22 | uVar2 * 0x40000000) ^
          (uVar2 >> 0x27 | uVar2 * 0x2000000)) + (uVar2 & uVar5 ^ uVar7 & uVar5 ^ uVar2 & uVar7) +
          lVar1;
  uVar31 = (ulong)*(byte *)((long)puVar58 + 0x57);
  uVar61 = uVar35 | uVar31;
  lVar1 = uVar6 + (uVar23 & uVar3 | uVar8 & (uVar3 ^ 0xffffffffffffffff)) +
          ((uVar3 >> 0xe | uVar3 << 0x32) ^ (uVar3 >> 0x12 | uVar3 << 0x2e) ^
          (uVar3 >> 0x29 | uVar3 * 0x800000)) + uVar61 + 0x243185be4ee4b28c;
  uVar5 = lVar1 + uVar5;
  uVar20 = ((uint)puVar58[0xe] & 0xff00ff00) >> 8 | ((uint)puVar58[0xe] & 0xff00ff) << 8;
  uVar25 = (ulong)*(byte *)((long)puVar58 + 0x5f);
  uVar6 = ((uVar4 >> 0x1c | uVar4 << 0x24) ^ (uVar4 >> 0x22 | uVar4 * 0x40000000) ^
          (uVar4 >> 0x27 | uVar4 * 0x2000000)) + (uVar4 & uVar7 ^ uVar2 & uVar7 ^ uVar4 & uVar2) +
          lVar1;
  uVar63 = uVar27 | uVar25;
  uVar13 = (ulong)*(byte *)((long)puVar58 + 0x74) << 0x18 |
           (ulong)*(byte *)((long)puVar58 + 0x75) << 0x10 |
           (ulong)(uVar20 >> 0x10 | uVar20 << 0x10) << 0x20;
  lVar1 = uVar8 + (uVar3 & uVar5 | uVar23 & (uVar5 ^ 0xffffffffffffffff)) +
          ((uVar5 >> 0xe | uVar5 << 0x32) ^ (uVar5 >> 0x12 | uVar5 << 0x2e) ^
          (uVar5 >> 0x29 | uVar5 * 0x800000)) + uVar63 + 0x550c7dc3d5ffb4e2;
  uVar7 = lVar1 + uVar7;
  uVar26 = uVar13 | (ulong)*(byte *)((long)puVar58 + 0x76) << 8;
  uVar38 = (ulong)*(byte *)((long)puVar58 + 0x67);
  uVar8 = ((uVar6 >> 0x1c | uVar6 << 0x24) ^ (uVar6 >> 0x22 | uVar6 * 0x40000000) ^
          (uVar6 >> 0x27 | uVar6 * 0x2000000)) + (uVar6 & uVar2 ^ uVar4 & uVar2 ^ uVar6 & uVar4) +
          lVar1;
  uVar64 = uVar65 | uVar38;
  lVar1 = uVar23 + (uVar5 & uVar7 | uVar3 & (uVar7 ^ 0xffffffffffffffff)) +
          ((uVar7 >> 0xe | uVar7 << 0x32) ^ (uVar7 >> 0x12 | uVar7 << 0x2e) ^
          (uVar7 >> 0x29 | uVar7 * 0x800000)) + uVar64 + 0x72be5d74f27b896f;
  uVar2 = lVar1 + uVar2;
  uVar9 = ((uVar8 >> 0x1c | uVar8 << 0x24) ^ (uVar8 >> 0x22 | uVar8 * 0x40000000) ^
          (uVar8 >> 0x27 | uVar8 * 0x2000000)) + (uVar8 & uVar4 ^ uVar6 & uVar4 ^ uVar8 & uVar6) +
          lVar1;
  uVar50 = (ulong)*(byte *)((long)puVar58 + 0x6f);
  uVar67 = uVar66 | uVar50;
  lVar1 = uVar3 + (uVar7 & uVar2 | uVar5 & (uVar2 ^ 0xffffffffffffffff)) +
          ((uVar2 >> 0xe | uVar2 << 0x32) ^ (uVar2 >> 0x12 | uVar2 << 0x2e) ^
          (uVar2 >> 0x29 | uVar2 * 0x800000)) + uVar67 + -0x7f214e01c4e9694f;
  uVar4 = lVar1 + uVar4;
  uVar21 = ((uint)puVar58[0xf] & 0xff00ff00) >> 8 | ((uint)puVar58[0xf] & 0xff00ff) << 8;
  uVar51 = (ulong)*(byte *)((long)puVar58 + 0x77);
  uVar3 = (ulong)*(byte *)((long)puVar58 + 0x7c) << 0x18 |
          (ulong)*(byte *)((long)puVar58 + 0x7d) << 0x10 |
          (ulong)(uVar21 >> 0x10 | uVar21 << 0x10) << 0x20;
  uVar68 = uVar26 | uVar51;
  uVar52 = uVar3 | (ulong)*(byte *)((long)puVar58 + 0x7e) << 8;
  uVar10 = ((uVar9 >> 0x1c | uVar9 << 0x24) ^ (uVar9 >> 0x22 | uVar9 * 0x40000000) ^
           (uVar9 >> 0x27 | uVar9 * 0x2000000)) + (uVar9 & uVar6 ^ uVar8 & uVar6 ^ uVar9 & uVar8) +
           lVar1;
  uVar42 = (ulong)*(byte *)((long)puVar58 + 0x7f);
  uVar59 = uVar52 | uVar42;
  lVar1 = uVar5 + (uVar2 & uVar4 | uVar7 & (uVar4 ^ 0xffffffffffffffff)) +
          ((uVar4 >> 0xe | uVar4 << 0x32) ^ (uVar4 >> 0x12 | uVar4 << 0x2e) ^
          (uVar4 >> 0x29 | uVar4 * 0x800000)) + uVar68 + -0x6423f958da38edcb;
  uVar6 = lVar1 + uVar6;
  uVar11 = ((uVar10 >> 0x1c | uVar10 << 0x24) ^ (uVar10 >> 0x22 | uVar10 * 0x40000000) ^
           (uVar10 >> 0x27 | uVar10 * 0x2000000)) +
           (uVar10 & uVar8 ^ uVar9 & uVar8 ^ uVar10 & uVar9) + lVar1;
  lVar1 = uVar7 + (uVar4 & uVar6 | uVar2 & (uVar6 ^ 0xffffffffffffffff)) +
          ((uVar6 >> 0xe | uVar6 << 0x32) ^ (uVar6 >> 0x12 | uVar6 << 0x2e) ^
          (uVar6 >> 0x29 | uVar6 * 0x800000)) + uVar59 + -0x3e640e8b3096d96c;
  uVar8 = lVar1 + uVar8;
  uVar12 = ((uVar11 >> 0x1c | uVar11 << 0x24) ^ (uVar11 >> 0x22 | uVar11 * 0x40000000) ^
           (uVar11 >> 0x27 | uVar11 * 0x2000000)) +
           (uVar11 & uVar9 ^ uVar10 & uVar9 ^ uVar11 & uVar10) + lVar1;
  uVar23 = ((uVar60 >> 1 | uVar54 << 0x3f) ^ (uVar62 >> 8 | uVar54 << 0x38) ^ uVar60 >> 7) + uVar39
           + uVar57 +
           ((uVar13 >> 0x13 | uVar68 << 0x2d) ^ ((ulong)((uVar20 & 0xffff) >> 0xd) | uVar68 << 3) ^
           uVar68 >> 6);
  lVar1 = uVar2 + uVar23 + (uVar6 & uVar8 | uVar4 & (uVar8 ^ 0xffffffffffffffff)) +
          ((uVar8 >> 0xe | uVar8 << 0x32) ^ (uVar8 >> 0x12 | uVar8 << 0x2e) ^
          (uVar8 >> 0x29 | uVar8 * 0x800000)) + -0x1b64963e610eb52e;
  uVar9 = lVar1 + uVar9;
  uVar13 = ((uVar12 >> 0x1c | uVar12 << 0x24) ^ (uVar12 >> 0x22 | uVar12 * 0x40000000) ^
           (uVar12 >> 0x27 | uVar12 * 0x2000000)) +
           (uVar12 & uVar10 ^ uVar11 & uVar10 ^ uVar12 & uVar11) + lVar1;
  uVar3 = ((uVar47 >> 1 | uVar40 << 0x3f) ^ (uVar69 >> 8 | uVar40 << 0x38) ^ uVar47 >> 7) + uVar60 +
          uVar61 + ((uVar3 >> 0x13 | uVar59 << 0x2d) ^
                    ((ulong)((uVar21 & 0xffff) >> 0xd) | uVar59 << 3) ^ uVar59 >> 6);
  lVar1 = uVar4 + uVar3 + (uVar8 & uVar9 | uVar6 & (uVar9 ^ 0xffffffffffffffff)) +
          ((uVar9 >> 0xe | uVar9 << 0x32) ^ (uVar9 >> 0x12 | uVar9 << 0x2e) ^
          (uVar9 >> 0x29 | uVar9 * 0x800000)) + -0x1041b879c7b0da1d;
  uVar10 = lVar1 + uVar10;
  uVar39 = ((uVar13 >> 0x1c | uVar13 << 0x24) ^ (uVar13 >> 0x22 | uVar13 * 0x40000000) ^
           (uVar13 >> 0x27 | uVar13 * 0x2000000)) +
           (uVar13 & uVar11 ^ uVar12 & uVar11 ^ uVar13 & uVar12) + lVar1;
  uVar5 = ((uVar48 >> 1 | uVar36 << 0x3f) ^ (uVar70 >> 8 | uVar36 << 0x38) ^ uVar48 >> 7) + uVar47 +
          uVar63 + ((uVar23 >> 0x13 | uVar23 << 0x2d) ^ (uVar23 >> 0x3d | uVar23 * 8) ^ uVar23 >> 6)
  ;
  lVar1 = uVar6 + uVar5 + (uVar9 & uVar10 | uVar8 & (uVar10 ^ 0xffffffffffffffff)) +
          ((uVar10 >> 0xe | uVar10 << 0x32) ^ (uVar10 >> 0x12 | uVar10 << 0x2e) ^
          (uVar10 >> 0x29 | uVar10 * 0x800000)) + 0xfc19dc68b8cd5b5;
  uVar11 = lVar1 + uVar11;
  uVar36 = ((uVar39 >> 0x1c | uVar39 << 0x24) ^ (uVar39 >> 0x22 | uVar39 * 0x40000000) ^
           (uVar39 >> 0x27 | uVar39 * 0x2000000)) +
           (uVar39 & uVar12 ^ uVar13 & uVar12 ^ uVar39 & uVar13) + lVar1;
  uVar7 = ((uVar53 >> 1 | uVar33 << 0x3f) ^ (uVar45 >> 8 | uVar33 << 0x38) ^ uVar53 >> 7) + uVar48 +
          uVar64 + ((uVar3 >> 0x13 | uVar3 << 0x2d) ^ (uVar3 >> 0x3d | uVar3 * 8) ^ uVar3 >> 6);
  lVar1 = uVar8 + uVar7 + (uVar10 & uVar11 | uVar9 & (uVar11 ^ 0xffffffffffffffff)) +
          ((uVar11 >> 0xe | uVar11 << 0x32) ^ (uVar11 >> 0x12 | uVar11 << 0x2e) ^
          (uVar11 >> 0x29 | uVar11 * 0x800000)) + 0x240ca1cc77ac9c65;
  uVar12 = lVar1 + uVar12;
  uVar33 = ((uVar36 >> 0x1c | uVar36 << 0x24) ^ (uVar36 >> 0x22 | uVar36 * 0x40000000) ^
           (uVar36 >> 0x27 | uVar36 * 0x2000000)) +
           (uVar36 & uVar13 ^ uVar39 & uVar13 ^ uVar36 & uVar39) + lVar1;
  uVar2 = ((uVar55 >> 1 | uVar34 << 0x3f) ^ (uVar43 >> 8 | uVar34 << 0x38) ^ uVar55 >> 7) + uVar53 +
          uVar67 + ((uVar5 >> 0x13 | uVar5 << 0x2d) ^ (uVar5 >> 0x3d | uVar5 * 8) ^ uVar5 >> 6);
  lVar1 = uVar2 + uVar9 + (uVar11 & uVar12 | uVar10 & (uVar12 ^ 0xffffffffffffffff)) +
          ((uVar12 >> 0xe | uVar12 << 0x32) ^ (uVar12 >> 0x12 | uVar12 << 0x2e) ^
          (uVar12 >> 0x29 | uVar12 * 0x800000)) + 0x2de92c6f592b0275;
  uVar13 = lVar1 + uVar13;
  uVar34 = ((uVar33 >> 0x1c | uVar33 << 0x24) ^ (uVar33 >> 0x22 | uVar33 * 0x40000000) ^
           (uVar33 >> 0x27 | uVar33 * 0x2000000)) +
           (uVar33 & uVar39 ^ uVar36 & uVar39 ^ uVar33 & uVar36) + lVar1;
  uVar4 = ((uVar44 >> 1 | uVar28 << 0x3f) ^ (uVar46 >> 8 | uVar28 << 0x38) ^ uVar44 >> 7) + uVar55 +
          uVar68 + ((uVar7 >> 0x13 | uVar7 << 0x2d) ^ (uVar7 >> 0x3d | uVar7 * 8) ^ uVar7 >> 6);
  lVar1 = uVar4 + uVar10 + (uVar12 & uVar13 | uVar11 & (uVar13 ^ 0xffffffffffffffff)) +
          ((uVar13 >> 0xe | uVar13 << 0x32) ^ (uVar13 >> 0x12 | uVar13 << 0x2e) ^
          (uVar13 >> 0x29 | uVar13 * 0x800000)) + 0x4a7484aa6ea6e483;
  uVar39 = lVar1 + uVar39;
  uVar28 = ((uVar34 >> 0x1c | uVar34 << 0x24) ^ (uVar34 >> 0x22 | uVar34 * 0x40000000) ^
           (uVar34 >> 0x27 | uVar34 * 0x2000000)) +
           (uVar34 & uVar36 ^ uVar33 & uVar36 ^ uVar34 & uVar33) + lVar1;
  uVar6 = ((uVar49 >> 1 | uVar29 << 0x3f) ^ (uVar41 >> 8 | uVar29 << 0x38) ^ uVar49 >> 7) + uVar44 +
          uVar59 + ((uVar2 >> 0x13 | uVar2 << 0x2d) ^ (uVar2 >> 0x3d | uVar2 * 8) ^ uVar2 >> 6);
  lVar1 = uVar6 + uVar11 + (uVar13 & uVar39 | uVar12 & (uVar39 ^ 0xffffffffffffffff)) +
          ((uVar39 >> 0xe | uVar39 << 0x32) ^ (uVar39 >> 0x12 | uVar39 << 0x2e) ^
          (uVar39 >> 0x29 | uVar39 * 0x800000)) + 0x5cb0a9dcbd41fbd4;
  uVar36 = lVar1 + uVar36;
  uVar29 = ((uVar28 >> 0x1c | uVar28 << 0x24) ^ (uVar28 >> 0x22 | uVar28 * 0x40000000) ^
           (uVar28 >> 0x27 | uVar28 * 0x2000000)) +
           (uVar28 & uVar33 ^ uVar34 & uVar33 ^ uVar28 & uVar34) + lVar1;
  uVar8 = ((uVar56 >> 1 | uVar24 << 0x3f) ^ (uVar37 >> 8 | uVar24 << 0x38) ^ uVar56 >> 7) + uVar49 +
          uVar23 + ((uVar4 >> 0x13 | uVar4 << 0x2d) ^ (uVar4 >> 0x3d | uVar4 * 8) ^ uVar4 >> 6);
  lVar1 = uVar8 + uVar12 + (uVar39 & uVar36 | uVar13 & (uVar36 ^ 0xffffffffffffffff)) +
          ((uVar36 >> 0xe | uVar36 << 0x32) ^ (uVar36 >> 0x12 | uVar36 << 0x2e) ^
          (uVar36 >> 0x29 | uVar36 * 0x800000)) + 0x76f988da831153b5;
  uVar33 = lVar1 + uVar33;
  uVar24 = ((uVar29 >> 0x1c | uVar29 << 0x24) ^ (uVar29 >> 0x22 | uVar29 * 0x40000000) ^
           (uVar29 >> 0x27 | uVar29 * 0x2000000)) +
           (uVar29 & uVar34 ^ uVar28 & uVar34 ^ uVar29 & uVar28) + lVar1;
  uVar9 = ((uVar57 >> 1 | uVar30 << 0x3f) ^ (uVar32 >> 8 | uVar30 << 0x38) ^ uVar57 >> 7) + uVar56 +
          uVar3 + ((uVar6 >> 0x13 | uVar6 << 0x2d) ^ (uVar6 >> 0x3d | uVar6 * 8) ^ uVar6 >> 6);
  lVar1 = uVar9 + uVar13 + (uVar36 & uVar33 | uVar39 & (uVar33 ^ 0xffffffffffffffff)) +
          ((uVar33 >> 0xe | uVar33 << 0x32) ^ (uVar33 >> 0x12 | uVar33 << 0x2e) ^
          (uVar33 >> 0x29 | uVar33 * 0x800000)) + -0x67c1aead11992055;
  uVar34 = lVar1 + uVar34;
  uVar30 = ((uVar24 >> 0x1c | uVar24 << 0x24) ^ (uVar24 >> 0x22 | uVar24 * 0x40000000) ^
           (uVar24 >> 0x27 | uVar24 * 0x2000000)) +
           (uVar24 & uVar28 ^ uVar29 & uVar28 ^ uVar24 & uVar29) + lVar1;
  uVar10 = ((uVar61 >> 1 | uVar31 << 0x3f) ^ (uVar35 >> 8 | uVar31 << 0x38) ^ uVar61 >> 7) + uVar57
           + uVar5 + ((uVar8 >> 0x13 | uVar8 << 0x2d) ^ (uVar8 >> 0x3d | uVar8 * 8) ^ uVar8 >> 6);
  lVar1 = uVar10 + uVar39 + (uVar33 & uVar34 | uVar36 & (uVar34 ^ 0xffffffffffffffff)) +
          ((uVar34 >> 0xe | uVar34 << 0x32) ^ (uVar34 >> 0x12 | uVar34 << 0x2e) ^
          (uVar34 >> 0x29 | uVar34 * 0x800000)) + -0x57ce3992d24bcdf0;
  uVar28 = lVar1 + uVar28;
  uVar31 = ((uVar30 >> 0x1c | uVar30 << 0x24) ^ (uVar30 >> 0x22 | uVar30 * 0x40000000) ^
           (uVar30 >> 0x27 | uVar30 * 0x2000000)) +
           (uVar30 & uVar29 ^ uVar24 & uVar29 ^ uVar30 & uVar24) + lVar1;
  uVar11 = ((uVar63 >> 1 | uVar25 << 0x3f) ^ (uVar27 >> 8 | uVar25 << 0x38) ^ uVar63 >> 7) + uVar61
           + uVar7 + ((uVar9 >> 0x13 | uVar9 << 0x2d) ^ (uVar9 >> 0x3d | uVar9 * 8) ^ uVar9 >> 6);
  lVar1 = uVar11 + uVar36 + (uVar34 & uVar28 | uVar33 & (uVar28 ^ 0xffffffffffffffff)) +
          ((uVar28 >> 0xe | uVar28 << 0x32) ^ (uVar28 >> 0x12 | uVar28 << 0x2e) ^
          (uVar28 >> 0x29 | uVar28 * 0x800000)) + -0x4ffcd8376704dec1;
  uVar29 = lVar1 + uVar29;
  uVar25 = ((uVar31 >> 0x1c | uVar31 << 0x24) ^ (uVar31 >> 0x22 | uVar31 * 0x40000000) ^
           (uVar31 >> 0x27 | uVar31 * 0x2000000)) +
           (uVar31 & uVar24 ^ uVar30 & uVar24 ^ uVar31 & uVar30) + lVar1;
  uVar12 = ((uVar64 >> 1 | uVar38 << 0x3f) ^ (uVar65 >> 8 | uVar38 << 0x38) ^ uVar64 >> 7) + uVar63
           + uVar2 + ((uVar10 >> 0x13 | uVar10 << 0x2d) ^ (uVar10 >> 0x3d | uVar10 * 8) ^
                     uVar10 >> 6);
  lVar1 = uVar12 + uVar33 + (uVar28 & uVar29 | uVar34 & (uVar29 ^ 0xffffffffffffffff)) +
          ((uVar29 >> 0xe | uVar29 << 0x32) ^ (uVar29 >> 0x12 | uVar29 << 0x2e) ^
          (uVar29 >> 0x29 | uVar29 * 0x800000)) + -0x40a680384110f11c;
  uVar24 = lVar1 + uVar24;
  uVar27 = ((uVar25 >> 0x1c | uVar25 << 0x24) ^ (uVar25 >> 0x22 | uVar25 * 0x40000000) ^
           (uVar25 >> 0x27 | uVar25 * 0x2000000)) +
           (uVar25 & uVar30 ^ uVar31 & uVar30 ^ uVar25 & uVar31) + lVar1;
  uVar13 = ((uVar67 >> 1 | uVar50 << 0x3f) ^ (uVar66 >> 8 | uVar50 << 0x38) ^ uVar67 >> 7) + uVar64
           + uVar4 + ((uVar11 >> 0x13 | uVar11 << 0x2d) ^ (uVar11 >> 0x3d | uVar11 * 8) ^
                     uVar11 >> 6);
  lVar1 = uVar13 + uVar34 + (uVar29 & uVar24 | uVar28 & (uVar24 ^ 0xffffffffffffffff)) +
          ((uVar24 >> 0xe | uVar24 << 0x32) ^ (uVar24 >> 0x12 | uVar24 << 0x2e) ^
          (uVar24 >> 0x29 | uVar24 * 0x800000)) + -0x391ff40cc257703e;
  uVar30 = lVar1 + uVar30;
  uVar34 = ((uVar27 >> 0x1c | uVar27 << 0x24) ^ (uVar27 >> 0x22 | uVar27 * 0x40000000) ^
           (uVar27 >> 0x27 | uVar27 * 0x2000000)) +
           (uVar27 & uVar31 ^ uVar25 & uVar31 ^ uVar27 & uVar25) + lVar1;
  uVar39 = ((uVar68 >> 1 | uVar51 << 0x3f) ^ (uVar26 >> 8 | uVar51 << 0x38) ^ uVar68 >> 7) + uVar67
           + uVar6 + ((uVar12 >> 0x13 | uVar12 << 0x2d) ^ (uVar12 >> 0x3d | uVar12 * 8) ^
                     uVar12 >> 6);
  lVar1 = uVar39 + uVar28 + (uVar24 & uVar30 | uVar29 & (uVar30 ^ 0xffffffffffffffff)) +
          ((uVar30 >> 0xe | uVar30 << 0x32) ^ (uVar30 >> 0x12 | uVar30 << 0x2e) ^
          (uVar30 >> 0x29 | uVar30 * 0x800000)) + -0x2a586eb86cf558db;
  uVar31 = lVar1 + uVar31;
  uVar28 = ((uVar34 >> 0x1c | uVar34 << 0x24) ^ (uVar34 >> 0x22 | uVar34 * 0x40000000) ^
           (uVar34 >> 0x27 | uVar34 * 0x2000000)) +
           (uVar34 & uVar25 ^ uVar27 & uVar25 ^ uVar34 & uVar27) + lVar1;
  uVar36 = ((uVar59 >> 1 | uVar42 << 0x3f) ^ (uVar52 >> 8 | uVar42 << 0x38) ^ uVar59 >> 7) + uVar68
           + uVar8 + ((uVar13 >> 0x13 | uVar13 << 0x2d) ^ (uVar13 >> 0x3d | uVar13 * 8) ^
                     uVar13 >> 6);
  lVar1 = uVar36 + uVar29 + (uVar30 & uVar31 | uVar24 & (uVar31 ^ 0xffffffffffffffff)) +
          ((uVar31 >> 0xe | uVar31 << 0x32) ^ (uVar31 >> 0x12 | uVar31 << 0x2e) ^
          (uVar31 >> 0x29 | uVar31 * 0x800000)) + 0x6ca6351e003826f;
  uVar25 = lVar1 + uVar25;
  uVar29 = ((uVar28 >> 0x1c | uVar28 << 0x24) ^ (uVar28 >> 0x22 | uVar28 * 0x40000000) ^
           (uVar28 >> 0x27 | uVar28 * 0x2000000)) +
           (uVar28 & uVar27 ^ uVar34 & uVar27 ^ uVar28 & uVar34) + lVar1;
  uVar33 = uVar59 + ((uVar23 >> 1 | uVar23 << 0x3f) ^ (uVar23 >> 8 | uVar23 << 0x38) ^ uVar23 >> 7)
           + uVar9 + ((uVar39 >> 0x13 | uVar39 << 0x2d) ^ (uVar39 >> 0x3d | uVar39 * 8) ^
                     uVar39 >> 6);
  lVar1 = uVar33 + uVar24 + (uVar31 & uVar25 | uVar30 & (uVar25 ^ 0xffffffffffffffff)) +
          ((uVar25 >> 0xe | uVar25 << 0x32) ^ (uVar25 >> 0x12 | uVar25 << 0x2e) ^
          (uVar25 >> 0x29 | uVar25 * 0x800000)) + 0x142929670a0e6e70;
  uVar27 = lVar1 + uVar27;
  uVar24 = ((uVar29 >> 0x1c | uVar29 << 0x24) ^ (uVar29 >> 0x22 | uVar29 * 0x40000000) ^
           (uVar29 >> 0x27 | uVar29 * 0x2000000)) +
           (uVar29 & uVar34 ^ uVar28 & uVar34 ^ uVar29 & uVar28) + lVar1;
  uVar23 = ((uVar3 >> 1 | uVar3 << 0x3f) ^ (uVar3 >> 8 | uVar3 << 0x38) ^ uVar3 >> 7) + uVar23 +
           uVar10 + ((uVar36 >> 0x13 | uVar36 << 0x2d) ^ (uVar36 >> 0x3d | uVar36 * 8) ^ uVar36 >> 6
                    );
  lVar1 = uVar23 + uVar30 + (uVar25 & uVar27 | uVar31 & (uVar27 ^ 0xffffffffffffffff)) +
          ((uVar27 >> 0xe | uVar27 << 0x32) ^ (uVar27 >> 0x12 | uVar27 << 0x2e) ^
          (uVar27 >> 0x29 | uVar27 * 0x800000)) + 0x27b70a8546d22ffc;
  uVar34 = lVar1 + uVar34;
  uVar30 = ((uVar24 >> 0x1c | uVar24 << 0x24) ^ (uVar24 >> 0x22 | uVar24 * 0x40000000) ^
           (uVar24 >> 0x27 | uVar24 * 0x2000000)) +
           (uVar24 & uVar28 ^ uVar29 & uVar28 ^ uVar24 & uVar29) + lVar1;
  uVar3 = uVar3 + ((uVar5 >> 1 | uVar5 << 0x3f) ^ (uVar5 >> 8 | uVar5 << 0x38) ^ uVar5 >> 7) +
          uVar11 + ((uVar33 >> 0x13 | uVar33 << 0x2d) ^ (uVar33 >> 0x3d | uVar33 * 8) ^ uVar33 >> 6)
  ;
  lVar1 = uVar3 + uVar31 + (uVar27 & uVar34 | uVar25 & (uVar34 ^ 0xffffffffffffffff)) +
          ((uVar34 >> 0xe | uVar34 << 0x32) ^ (uVar34 >> 0x12 | uVar34 << 0x2e) ^
          (uVar34 >> 0x29 | uVar34 * 0x800000)) + 0x2e1b21385c26c926;
  uVar28 = lVar1 + uVar28;
  uVar31 = ((uVar30 >> 0x1c | uVar30 << 0x24) ^ (uVar30 >> 0x22 | uVar30 * 0x40000000) ^
           (uVar30 >> 0x27 | uVar30 * 0x2000000)) +
           (uVar30 & uVar29 ^ uVar24 & uVar29 ^ uVar30 & uVar24) + lVar1;
  uVar5 = ((uVar7 >> 1 | uVar7 << 0x3f) ^ (uVar7 >> 8 | uVar7 << 0x38) ^ uVar7 >> 7) + uVar5 +
          uVar12 + ((uVar23 >> 0x13 | uVar23 << 0x2d) ^ (uVar23 >> 0x3d | uVar23 * 8) ^ uVar23 >> 6)
  ;
  lVar1 = uVar5 + uVar25 + (uVar34 & uVar28 | uVar27 & (uVar28 ^ 0xffffffffffffffff)) +
          ((uVar28 >> 0xe | uVar28 << 0x32) ^ (uVar28 >> 0x12 | uVar28 << 0x2e) ^
          (uVar28 >> 0x29 | uVar28 * 0x800000)) + 0x4d2c6dfc5ac42aed;
  uVar29 = lVar1 + uVar29;
  uVar25 = ((uVar31 >> 0x1c | uVar31 << 0x24) ^ (uVar31 >> 0x22 | uVar31 * 0x40000000) ^
           (uVar31 >> 0x27 | uVar31 * 0x2000000)) +
           (uVar31 & uVar24 ^ uVar30 & uVar24 ^ uVar31 & uVar30) + lVar1;
  uVar7 = uVar7 + ((uVar2 >> 1 | uVar2 << 0x3f) ^ (uVar2 >> 8 | uVar2 << 0x38) ^ uVar2 >> 7) +
          uVar13 + ((uVar3 >> 0x13 | uVar3 << 0x2d) ^ (uVar3 >> 0x3d | uVar3 * 8) ^ uVar3 >> 6);
  lVar1 = uVar7 + uVar27 + (uVar28 & uVar29 | uVar34 & (uVar29 ^ 0xffffffffffffffff)) +
          ((uVar29 >> 0xe | uVar29 << 0x32) ^ (uVar29 >> 0x12 | uVar29 << 0x2e) ^
          (uVar29 >> 0x29 | uVar29 * 0x800000)) + 0x53380d139d95b3df;
  uVar24 = lVar1 + uVar24;
  uVar27 = ((uVar25 >> 0x1c | uVar25 << 0x24) ^ (uVar25 >> 0x22 | uVar25 * 0x40000000) ^
           (uVar25 >> 0x27 | uVar25 * 0x2000000)) +
           (uVar25 & uVar30 ^ uVar31 & uVar30 ^ uVar25 & uVar31) + lVar1;
  uVar2 = ((uVar4 >> 1 | uVar4 << 0x3f) ^ (uVar4 >> 8 | uVar4 << 0x38) ^ uVar4 >> 7) + uVar2 +
          uVar39 + ((uVar5 >> 0x13 | uVar5 << 0x2d) ^ (uVar5 >> 0x3d | uVar5 * 8) ^ uVar5 >> 6);
  lVar1 = uVar2 + uVar34 + (uVar29 & uVar24 | uVar28 & (uVar24 ^ 0xffffffffffffffff)) +
          ((uVar24 >> 0xe | uVar24 << 0x32) ^ (uVar24 >> 0x12 | uVar24 << 0x2e) ^
          (uVar24 >> 0x29 | uVar24 * 0x800000)) + 0x650a73548baf63de;
  uVar30 = lVar1 + uVar30;
  uVar34 = ((uVar27 >> 0x1c | uVar27 << 0x24) ^ (uVar27 >> 0x22 | uVar27 * 0x40000000) ^
           (uVar27 >> 0x27 | uVar27 * 0x2000000)) +
           (uVar27 & uVar31 ^ uVar25 & uVar31 ^ uVar27 & uVar25) + lVar1;
  uVar4 = uVar4 + ((uVar6 >> 1 | uVar6 << 0x3f) ^ (uVar6 >> 8 | uVar6 << 0x38) ^ uVar6 >> 7) +
          uVar36 + ((uVar7 >> 0x13 | uVar7 << 0x2d) ^ (uVar7 >> 0x3d | uVar7 * 8) ^ uVar7 >> 6);
  lVar1 = uVar4 + uVar28 + (uVar24 & uVar30 | uVar29 & (uVar30 ^ 0xffffffffffffffff)) +
          ((uVar30 >> 0xe | uVar30 << 0x32) ^ (uVar30 >> 0x12 | uVar30 << 0x2e) ^
          (uVar30 >> 0x29 | uVar30 * 0x800000)) + 0x766a0abb3c77b2a8;
  uVar31 = lVar1 + uVar31;
  uVar28 = ((uVar34 >> 0x1c | uVar34 << 0x24) ^ (uVar34 >> 0x22 | uVar34 * 0x40000000) ^
           (uVar34 >> 0x27 | uVar34 * 0x2000000)) +
           (uVar34 & uVar25 ^ uVar27 & uVar25 ^ uVar34 & uVar27) + lVar1;
  uVar6 = ((uVar8 >> 1 | uVar8 << 0x3f) ^ (uVar8 >> 8 | uVar8 << 0x38) ^ uVar8 >> 7) + uVar6 +
          uVar33 + ((uVar2 >> 0x13 | uVar2 << 0x2d) ^ (uVar2 >> 0x3d | uVar2 * 8) ^ uVar2 >> 6);
  lVar1 = uVar6 + uVar29 + (uVar30 & uVar31 | uVar24 & (uVar31 ^ 0xffffffffffffffff)) +
          ((uVar31 >> 0xe | uVar31 << 0x32) ^ (uVar31 >> 0x12 | uVar31 << 0x2e) ^
          (uVar31 >> 0x29 | uVar31 * 0x800000)) + -0x7e3d36d1b812511a;
  uVar25 = lVar1 + uVar25;
  uVar29 = ((uVar28 >> 0x1c | uVar28 << 0x24) ^ (uVar28 >> 0x22 | uVar28 * 0x40000000) ^
           (uVar28 >> 0x27 | uVar28 * 0x2000000)) +
           (uVar28 & uVar27 ^ uVar34 & uVar27 ^ uVar28 & uVar34) + lVar1;
  uVar8 = uVar8 + ((uVar9 >> 1 | uVar9 << 0x3f) ^ (uVar9 >> 8 | uVar9 << 0x38) ^ uVar9 >> 7) +
          uVar23 + ((uVar4 >> 0x13 | uVar4 << 0x2d) ^ (uVar4 >> 0x3d | uVar4 * 8) ^ uVar4 >> 6);
  lVar1 = uVar8 + uVar24 + (uVar31 & uVar25 | uVar30 & (uVar25 ^ 0xffffffffffffffff)) +
          ((uVar25 >> 0xe | uVar25 << 0x32) ^ (uVar25 >> 0x12 | uVar25 << 0x2e) ^
          (uVar25 >> 0x29 | uVar25 * 0x800000)) + -0x6d8dd37aeb7dcac5;
  uVar27 = lVar1 + uVar27;
  uVar24 = ((uVar29 >> 0x1c | uVar29 << 0x24) ^ (uVar29 >> 0x22 | uVar29 * 0x40000000) ^
           (uVar29 >> 0x27 | uVar29 * 0x2000000)) +
           (uVar29 & uVar34 ^ uVar28 & uVar34 ^ uVar29 & uVar28) + lVar1;
  uVar9 = ((uVar10 >> 1 | uVar10 << 0x3f) ^ (uVar10 >> 8 | uVar10 << 0x38) ^ uVar10 >> 7) + uVar9 +
          uVar3 + ((uVar6 >> 0x13 | uVar6 << 0x2d) ^ (uVar6 >> 0x3d | uVar6 * 8) ^ uVar6 >> 6);
  lVar1 = uVar9 + uVar30 + (uVar25 & uVar27 | uVar31 & (uVar27 ^ 0xffffffffffffffff)) +
          ((uVar27 >> 0xe | uVar27 << 0x32) ^ (uVar27 >> 0x12 | uVar27 << 0x2e) ^
          (uVar27 >> 0x29 | uVar27 * 0x800000)) + -0x5d40175eb30efc9c;
  uVar34 = lVar1 + uVar34;
  uVar30 = ((uVar24 >> 0x1c | uVar24 << 0x24) ^ (uVar24 >> 0x22 | uVar24 * 0x40000000) ^
           (uVar24 >> 0x27 | uVar24 * 0x2000000)) +
           (uVar24 & uVar28 ^ uVar29 & uVar28 ^ uVar24 & uVar29) + lVar1;
  uVar10 = uVar10 + ((uVar11 >> 1 | uVar11 << 0x3f) ^ (uVar11 >> 8 | uVar11 << 0x38) ^ uVar11 >> 7)
           + uVar5 + ((uVar8 >> 0x13 | uVar8 << 0x2d) ^ (uVar8 >> 0x3d | uVar8 * 8) ^ uVar8 >> 6);
  lVar1 = uVar10 + uVar31 + (uVar27 & uVar34 | uVar25 & (uVar34 ^ 0xffffffffffffffff)) +
          ((uVar34 >> 0xe | uVar34 << 0x32) ^ (uVar34 >> 0x12 | uVar34 << 0x2e) ^
          (uVar34 >> 0x29 | uVar34 * 0x800000)) + -0x57e599b443bdcfff;
  uVar28 = lVar1 + uVar28;
  uVar31 = ((uVar30 >> 0x1c | uVar30 << 0x24) ^ (uVar30 >> 0x22 | uVar30 * 0x40000000) ^
           (uVar30 >> 0x27 | uVar30 * 0x2000000)) +
           (uVar30 & uVar29 ^ uVar24 & uVar29 ^ uVar30 & uVar24) + lVar1;
  uVar11 = ((uVar12 >> 1 | uVar12 << 0x3f) ^ (uVar12 >> 8 | uVar12 << 0x38) ^ uVar12 >> 7) + uVar11
           + uVar7 + ((uVar9 >> 0x13 | uVar9 << 0x2d) ^ (uVar9 >> 0x3d | uVar9 * 8) ^ uVar9 >> 6);
  lVar1 = uVar11 + uVar25 + (uVar34 & uVar28 | uVar27 & (uVar28 ^ 0xffffffffffffffff)) +
          ((uVar28 >> 0xe | uVar28 << 0x32) ^ (uVar28 >> 0x12 | uVar28 << 0x2e) ^
          (uVar28 >> 0x29 | uVar28 * 0x800000)) + -0x3db4748f2f07686f;
  uVar29 = lVar1 + uVar29;
  uVar25 = ((uVar31 >> 0x1c | uVar31 << 0x24) ^ (uVar31 >> 0x22 | uVar31 * 0x40000000) ^
           (uVar31 >> 0x27 | uVar31 * 0x2000000)) +
           (uVar31 & uVar24 ^ uVar30 & uVar24 ^ uVar31 & uVar30) + lVar1;
  uVar12 = uVar12 + ((uVar13 >> 1 | uVar13 << 0x3f) ^ (uVar13 >> 8 | uVar13 << 0x38) ^ uVar13 >> 7)
           + uVar2 + ((uVar10 >> 0x13 | uVar10 << 0x2d) ^ (uVar10 >> 0x3d | uVar10 * 8) ^
                     uVar10 >> 6);
  lVar1 = uVar12 + uVar27 + (uVar28 & uVar29 | uVar34 & (uVar29 ^ 0xffffffffffffffff)) +
          ((uVar29 >> 0xe | uVar29 << 0x32) ^ (uVar29 >> 0x12 | uVar29 << 0x2e) ^
          (uVar29 >> 0x29 | uVar29 * 0x800000)) + -0x3893ae5cf9ab41d0;
  uVar24 = lVar1 + uVar24;
  uVar27 = ((uVar25 >> 0x1c | uVar25 << 0x24) ^ (uVar25 >> 0x22 | uVar25 * 0x40000000) ^
           (uVar25 >> 0x27 | uVar25 * 0x2000000)) +
           (uVar25 & uVar30 ^ uVar31 & uVar30 ^ uVar25 & uVar31) + lVar1;
  uVar13 = ((uVar39 >> 1 | uVar39 << 0x3f) ^ (uVar39 >> 8 | uVar39 << 0x38) ^ uVar39 >> 7) + uVar13
           + uVar4 + ((uVar11 >> 0x13 | uVar11 << 0x2d) ^ (uVar11 >> 0x3d | uVar11 * 8) ^
                     uVar11 >> 6);
  lVar1 = uVar13 + uVar34 + (uVar29 & uVar24 | uVar28 & (uVar24 ^ 0xffffffffffffffff)) +
          ((uVar24 >> 0xe | uVar24 << 0x32) ^ (uVar24 >> 0x12 | uVar24 << 0x2e) ^
          (uVar24 >> 0x29 | uVar24 * 0x800000)) + -0x2e6d17e62910ade8;
  uVar30 = lVar1 + uVar30;
  uVar34 = ((uVar27 >> 0x1c | uVar27 << 0x24) ^ (uVar27 >> 0x22 | uVar27 * 0x40000000) ^
           (uVar27 >> 0x27 | uVar27 * 0x2000000)) +
           (uVar27 & uVar31 ^ uVar25 & uVar31 ^ uVar27 & uVar25) + lVar1;
  uVar39 = uVar39 + ((uVar36 >> 1 | uVar36 << 0x3f) ^ (uVar36 >> 8 | uVar36 << 0x38) ^ uVar36 >> 7)
           + uVar6 + ((uVar12 >> 0x13 | uVar12 << 0x2d) ^ (uVar12 >> 0x3d | uVar12 * 8) ^
                     uVar12 >> 6);
  lVar1 = uVar39 + uVar28 + (uVar24 & uVar30 | uVar29 & (uVar30 ^ 0xffffffffffffffff)) +
          ((uVar30 >> 0xe | uVar30 << 0x32) ^ (uVar30 >> 0x12 | uVar30 << 0x2e) ^
          (uVar30 >> 0x29 | uVar30 * 0x800000)) + -0x2966f9dbaa9a56f0;
  uVar31 = lVar1 + uVar31;
  uVar28 = ((uVar34 >> 0x1c | uVar34 << 0x24) ^ (uVar34 >> 0x22 | uVar34 * 0x40000000) ^
           (uVar34 >> 0x27 | uVar34 * 0x2000000)) +
           (uVar34 & uVar25 ^ uVar27 & uVar25 ^ uVar34 & uVar27) + lVar1;
  uVar36 = ((uVar33 >> 1 | uVar33 << 0x3f) ^ (uVar33 >> 8 | uVar33 << 0x38) ^ uVar33 >> 7) + uVar36
           + uVar8 + ((uVar13 >> 0x13 | uVar13 << 0x2d) ^ (uVar13 >> 0x3d | uVar13 * 8) ^
                     uVar13 >> 6);
  lVar1 = uVar36 + uVar29 + (uVar30 & uVar31 | uVar24 & (uVar31 ^ 0xffffffffffffffff)) +
          ((uVar31 >> 0xe | uVar31 << 0x32) ^ (uVar31 >> 0x12 | uVar31 << 0x2e) ^
          (uVar31 >> 0x29 | uVar31 * 0x800000)) + -0xbf1ca7aa88edfd6;
  uVar25 = lVar1 + uVar25;
  uVar29 = ((uVar28 >> 0x1c | uVar28 << 0x24) ^ (uVar28 >> 0x22 | uVar28 * 0x40000000) ^
           (uVar28 >> 0x27 | uVar28 * 0x2000000)) +
           (uVar28 & uVar27 ^ uVar34 & uVar27 ^ uVar28 & uVar34) + lVar1;
  uVar33 = uVar33 + ((uVar23 >> 1 | uVar23 << 0x3f) ^ (uVar23 >> 8 | uVar23 << 0x38) ^ uVar23 >> 7)
           + uVar9 + ((uVar39 >> 0x13 | uVar39 << 0x2d) ^ (uVar39 >> 0x3d | uVar39 * 8) ^
                     uVar39 >> 6);
  lVar1 = uVar33 + uVar24 + (uVar31 & uVar25 | uVar30 & (uVar25 ^ 0xffffffffffffffff)) +
          ((uVar25 >> 0xe | uVar25 << 0x32) ^ (uVar25 >> 0x12 | uVar25 << 0x2e) ^
          (uVar25 >> 0x29 | uVar25 * 0x800000)) + 0x106aa07032bbd1b8;
  uVar27 = lVar1 + uVar27;
  uVar24 = ((uVar29 >> 0x1c | uVar29 << 0x24) ^ (uVar29 >> 0x22 | uVar29 * 0x40000000) ^
           (uVar29 >> 0x27 | uVar29 * 0x2000000)) +
           (uVar29 & uVar34 ^ uVar28 & uVar34 ^ uVar29 & uVar28) + lVar1;
  uVar23 = ((uVar3 >> 1 | uVar3 << 0x3f) ^ (uVar3 >> 8 | uVar3 << 0x38) ^ uVar3 >> 7) + uVar23 +
           uVar10 + ((uVar36 >> 0x13 | uVar36 << 0x2d) ^ (uVar36 >> 0x3d | uVar36 * 8) ^ uVar36 >> 6
                    );
  lVar1 = uVar23 + uVar30 + (uVar25 & uVar27 | uVar31 & (uVar27 ^ 0xffffffffffffffff)) +
          ((uVar27 >> 0xe | uVar27 << 0x32) ^ (uVar27 >> 0x12 | uVar27 << 0x2e) ^
          (uVar27 >> 0x29 | uVar27 * 0x800000)) + 0x19a4c116b8d2d0c8;
  uVar34 = lVar1 + uVar34;
  uVar30 = ((uVar24 >> 0x1c | uVar24 << 0x24) ^ (uVar24 >> 0x22 | uVar24 * 0x40000000) ^
           (uVar24 >> 0x27 | uVar24 * 0x2000000)) +
           (uVar24 & uVar28 ^ uVar29 & uVar28 ^ uVar24 & uVar29) + lVar1;
  uVar3 = uVar3 + ((uVar5 >> 1 | uVar5 << 0x3f) ^ (uVar5 >> 8 | uVar5 << 0x38) ^ uVar5 >> 7) +
          uVar11 + ((uVar33 >> 0x13 | uVar33 << 0x2d) ^ (uVar33 >> 0x3d | uVar33 * 8) ^ uVar33 >> 6)
  ;
  lVar1 = uVar3 + uVar31 + (uVar27 & uVar34 | uVar25 & (uVar34 ^ 0xffffffffffffffff)) +
          ((uVar34 >> 0xe | uVar34 << 0x32) ^ (uVar34 >> 0x12 | uVar34 << 0x2e) ^
          (uVar34 >> 0x29 | uVar34 * 0x800000)) + 0x1e376c085141ab53;
  uVar28 = lVar1 + uVar28;
  uVar31 = ((uVar30 >> 0x1c | uVar30 << 0x24) ^ (uVar30 >> 0x22 | uVar30 * 0x40000000) ^
           (uVar30 >> 0x27 | uVar30 * 0x2000000)) +
           (uVar30 & uVar29 ^ uVar24 & uVar29 ^ uVar30 & uVar24) + lVar1;
  uVar5 = ((uVar7 >> 1 | uVar7 << 0x3f) ^ (uVar7 >> 8 | uVar7 << 0x38) ^ uVar7 >> 7) + uVar5 +
          uVar12 + ((uVar23 >> 0x13 | uVar23 << 0x2d) ^ (uVar23 >> 0x3d | uVar23 * 8) ^ uVar23 >> 6)
  ;
  lVar1 = uVar5 + uVar25 + (uVar34 & uVar28 | uVar27 & (uVar28 ^ 0xffffffffffffffff)) +
          ((uVar28 >> 0xe | uVar28 << 0x32) ^ (uVar28 >> 0x12 | uVar28 << 0x2e) ^
          (uVar28 >> 0x29 | uVar28 * 0x800000)) + 0x2748774cdf8eeb99;
  uVar29 = lVar1 + uVar29;
  uVar25 = ((uVar31 >> 0x1c | uVar31 << 0x24) ^ (uVar31 >> 0x22 | uVar31 * 0x40000000) ^
           (uVar31 >> 0x27 | uVar31 * 0x2000000)) +
           (uVar31 & uVar24 ^ uVar30 & uVar24 ^ uVar31 & uVar30) + lVar1;
  uVar7 = uVar7 + ((uVar2 >> 1 | uVar2 << 0x3f) ^ (uVar2 >> 8 | uVar2 << 0x38) ^ uVar2 >> 7) +
          uVar13 + ((uVar3 >> 0x13 | uVar3 << 0x2d) ^ (uVar3 >> 0x3d | uVar3 * 8) ^ uVar3 >> 6);
  lVar1 = uVar7 + uVar27 + (uVar28 & uVar29 | uVar34 & (uVar29 ^ 0xffffffffffffffff)) +
          ((uVar29 >> 0xe | uVar29 << 0x32) ^ (uVar29 >> 0x12 | uVar29 << 0x2e) ^
          (uVar29 >> 0x29 | uVar29 * 0x800000)) + 0x34b0bcb5e19b48a8;
  uVar24 = lVar1 + uVar24;
  uVar27 = ((uVar25 >> 0x1c | uVar25 << 0x24) ^ (uVar25 >> 0x22 | uVar25 * 0x40000000) ^
           (uVar25 >> 0x27 | uVar25 * 0x2000000)) +
           (uVar25 & uVar30 ^ uVar31 & uVar30 ^ uVar25 & uVar31) + lVar1;
  uVar2 = ((uVar4 >> 1 | uVar4 << 0x3f) ^ (uVar4 >> 8 | uVar4 << 0x38) ^ uVar4 >> 7) + uVar2 +
          uVar39 + ((uVar5 >> 0x13 | uVar5 << 0x2d) ^ (uVar5 >> 0x3d | uVar5 * 8) ^ uVar5 >> 6);
  lVar1 = uVar2 + uVar34 + (uVar29 & uVar24 | uVar28 & (uVar24 ^ 0xffffffffffffffff)) +
          ((uVar24 >> 0xe | uVar24 << 0x32) ^ (uVar24 >> 0x12 | uVar24 << 0x2e) ^
          (uVar24 >> 0x29 | uVar24 * 0x800000)) + 0x391c0cb3c5c95a63;
  uVar30 = lVar1 + uVar30;
  uVar34 = ((uVar27 >> 0x1c | uVar27 << 0x24) ^ (uVar27 >> 0x22 | uVar27 * 0x40000000) ^
           (uVar27 >> 0x27 | uVar27 * 0x2000000)) +
           (uVar27 & uVar31 ^ uVar25 & uVar31 ^ uVar27 & uVar25) + lVar1;
  uVar4 = uVar4 + ((uVar6 >> 1 | uVar6 << 0x3f) ^ (uVar6 >> 8 | uVar6 << 0x38) ^ uVar6 >> 7) +
          uVar36 + ((uVar7 >> 0x13 | uVar7 << 0x2d) ^ (uVar7 >> 0x3d | uVar7 * 8) ^ uVar7 >> 6);
  lVar1 = uVar4 + uVar28 + (uVar24 & uVar30 | uVar29 & (uVar30 ^ 0xffffffffffffffff)) +
          ((uVar30 >> 0xe | uVar30 << 0x32) ^ (uVar30 >> 0x12 | uVar30 << 0x2e) ^
          (uVar30 >> 0x29 | uVar30 * 0x800000)) + 0x4ed8aa4ae3418acb;
  uVar31 = lVar1 + uVar31;
  uVar28 = ((uVar34 >> 0x1c | uVar34 << 0x24) ^ (uVar34 >> 0x22 | uVar34 * 0x40000000) ^
           (uVar34 >> 0x27 | uVar34 * 0x2000000)) +
           (uVar34 & uVar25 ^ uVar27 & uVar25 ^ uVar34 & uVar27) + lVar1;
  uVar6 = ((uVar8 >> 1 | uVar8 << 0x3f) ^ (uVar8 >> 8 | uVar8 << 0x38) ^ uVar8 >> 7) + uVar6 +
          uVar33 + ((uVar2 >> 0x13 | uVar2 << 0x2d) ^ (uVar2 >> 0x3d | uVar2 * 8) ^ uVar2 >> 6);
  lVar1 = uVar6 + uVar29 + (uVar30 & uVar31 | uVar24 & (uVar31 ^ 0xffffffffffffffff)) +
          ((uVar31 >> 0xe | uVar31 << 0x32) ^ (uVar31 >> 0x12 | uVar31 << 0x2e) ^
          (uVar31 >> 0x29 | uVar31 * 0x800000)) + 0x5b9cca4f7763e373;
  uVar25 = lVar1 + uVar25;
  uVar29 = ((uVar28 >> 0x1c | uVar28 << 0x24) ^ (uVar28 >> 0x22 | uVar28 * 0x40000000) ^
           (uVar28 >> 0x27 | uVar28 * 0x2000000)) +
           (uVar28 & uVar27 ^ uVar34 & uVar27 ^ uVar28 & uVar34) + lVar1;
  uVar8 = uVar8 + ((uVar9 >> 1 | uVar9 << 0x3f) ^ (uVar9 >> 8 | uVar9 << 0x38) ^ uVar9 >> 7) +
          uVar23 + ((uVar4 >> 0x13 | uVar4 << 0x2d) ^ (uVar4 >> 0x3d | uVar4 * 8) ^ uVar4 >> 6);
  lVar1 = uVar8 + uVar24 + (uVar31 & uVar25 | uVar30 & (uVar25 ^ 0xffffffffffffffff)) +
          ((uVar25 >> 0xe | uVar25 << 0x32) ^ (uVar25 >> 0x12 | uVar25 << 0x2e) ^
          (uVar25 >> 0x29 | uVar25 * 0x800000)) + 0x682e6ff3d6b2b8a3;
  uVar27 = lVar1 + uVar27;
  uVar24 = ((uVar29 >> 0x1c | uVar29 << 0x24) ^ (uVar29 >> 0x22 | uVar29 * 0x40000000) ^
           (uVar29 >> 0x27 | uVar29 * 0x2000000)) +
           (uVar29 & uVar34 ^ uVar28 & uVar34 ^ uVar29 & uVar28) + lVar1;
  uVar9 = ((uVar10 >> 1 | uVar10 << 0x3f) ^ (uVar10 >> 8 | uVar10 << 0x38) ^ uVar10 >> 7) + uVar9 +
          uVar3 + ((uVar6 >> 0x13 | uVar6 << 0x2d) ^ (uVar6 >> 0x3d | uVar6 * 8) ^ uVar6 >> 6);
  lVar1 = uVar9 + uVar30 + (uVar25 & uVar27 | uVar31 & (uVar27 ^ 0xffffffffffffffff)) +
          ((uVar27 >> 0xe | uVar27 << 0x32) ^ (uVar27 >> 0x12 | uVar27 << 0x2e) ^
          (uVar27 >> 0x29 | uVar27 * 0x800000)) + 0x748f82ee5defb2fc;
  uVar34 = lVar1 + uVar34;
  uVar30 = ((uVar24 >> 0x1c | uVar24 << 0x24) ^ (uVar24 >> 0x22 | uVar24 * 0x40000000) ^
           (uVar24 >> 0x27 | uVar24 * 0x2000000)) +
           (uVar24 & uVar28 ^ uVar29 & uVar28 ^ uVar24 & uVar29) + lVar1;
  uVar10 = uVar10 + ((uVar11 >> 1 | uVar11 << 0x3f) ^ (uVar11 >> 8 | uVar11 << 0x38) ^ uVar11 >> 7)
           + uVar5 + ((uVar8 >> 0x13 | uVar8 << 0x2d) ^ (uVar8 >> 0x3d | uVar8 * 8) ^ uVar8 >> 6);
  lVar1 = uVar10 + uVar31 + (uVar27 & uVar34 | uVar25 & (uVar34 ^ 0xffffffffffffffff)) +
          ((uVar34 >> 0xe | uVar34 << 0x32) ^ (uVar34 >> 0x12 | uVar34 << 0x2e) ^
          (uVar34 >> 0x29 | uVar34 * 0x800000)) + 0x78a5636f43172f60;
  uVar28 = lVar1 + uVar28;
  uVar31 = ((uVar30 >> 0x1c | uVar30 << 0x24) ^ (uVar30 >> 0x22 | uVar30 * 0x40000000) ^
           (uVar30 >> 0x27 | uVar30 * 0x2000000)) +
           (uVar30 & uVar29 ^ uVar24 & uVar29 ^ uVar30 & uVar24) + lVar1;
  uVar11 = ((uVar12 >> 1 | uVar12 << 0x3f) ^ (uVar12 >> 8 | uVar12 << 0x38) ^ uVar12 >> 7) + uVar11
           + uVar7 + ((uVar9 >> 0x13 | uVar9 << 0x2d) ^ (uVar9 >> 0x3d | uVar9 * 8) ^ uVar9 >> 6);
  lVar1 = uVar11 + uVar25 + (uVar34 & uVar28 | uVar27 & (uVar28 ^ 0xffffffffffffffff)) +
          ((uVar28 >> 0xe | uVar28 << 0x32) ^ (uVar28 >> 0x12 | uVar28 << 0x2e) ^
          (uVar28 >> 0x29 | uVar28 * 0x800000)) + -0x7b3787eb5e0f548e;
  uVar29 = lVar1 + uVar29;
  uVar25 = ((uVar31 >> 0x1c | uVar31 << 0x24) ^ (uVar31 >> 0x22 | uVar31 * 0x40000000) ^
           (uVar31 >> 0x27 | uVar31 * 0x2000000)) +
           (uVar31 & uVar24 ^ uVar30 & uVar24 ^ uVar31 & uVar30) + lVar1;
  uVar12 = uVar12 + ((uVar13 >> 1 | uVar13 << 0x3f) ^ (uVar13 >> 8 | uVar13 << 0x38) ^ uVar13 >> 7)
           + uVar2 + ((uVar10 >> 0x13 | uVar10 << 0x2d) ^ (uVar10 >> 0x3d | uVar10 * 8) ^
                     uVar10 >> 6);
  lVar1 = uVar12 + uVar27 + (uVar28 & uVar29 | uVar34 & (uVar29 ^ 0xffffffffffffffff)) +
          ((uVar29 >> 0xe | uVar29 << 0x32) ^ (uVar29 >> 0x12 | uVar29 << 0x2e) ^
          (uVar29 >> 0x29 | uVar29 * 0x800000)) + -0x7338fdf7e59bc614;
  uVar24 = lVar1 + uVar24;
  uVar27 = ((uVar25 >> 0x1c | uVar25 << 0x24) ^ (uVar25 >> 0x22 | uVar25 * 0x40000000) ^
           (uVar25 >> 0x27 | uVar25 * 0x2000000)) +
           (uVar25 & uVar30 ^ uVar31 & uVar30 ^ uVar25 & uVar31) + lVar1;
  uVar13 = ((uVar39 >> 1 | uVar39 << 0x3f) ^ (uVar39 >> 8 | uVar39 << 0x38) ^ uVar39 >> 7) + uVar13
           + uVar4 + ((uVar11 >> 0x13 | uVar11 << 0x2d) ^ (uVar11 >> 0x3d | uVar11 * 8) ^
                     uVar11 >> 6);
  lVar1 = uVar13 + uVar34 + (uVar29 & uVar24 | uVar28 & (uVar24 ^ 0xffffffffffffffff)) +
          ((uVar24 >> 0xe | uVar24 << 0x32) ^ (uVar24 >> 0x12 | uVar24 << 0x2e) ^
          (uVar24 >> 0x29 | uVar24 * 0x800000)) + -0x6f410005dc9ce1d8;
  uVar30 = lVar1 + uVar30;
  uVar34 = ((uVar27 >> 0x1c | uVar27 << 0x24) ^ (uVar27 >> 0x22 | uVar27 * 0x40000000) ^
           (uVar27 >> 0x27 | uVar27 * 0x2000000)) +
           (uVar27 & uVar31 ^ uVar25 & uVar31 ^ uVar27 & uVar25) + lVar1;
  uVar39 = uVar39 + ((uVar36 >> 1 | uVar36 << 0x3f) ^ (uVar36 >> 8 | uVar36 << 0x38) ^ uVar36 >> 7)
           + uVar6 + ((uVar12 >> 0x13 | uVar12 << 0x2d) ^ (uVar12 >> 0x3d | uVar12 * 8) ^
                     uVar12 >> 6);
  lVar1 = uVar39 + uVar28 + (uVar24 & uVar30 | uVar29 & (uVar30 ^ 0xffffffffffffffff)) +
          ((uVar30 >> 0xe | uVar30 << 0x32) ^ (uVar30 >> 0x12 | uVar30 << 0x2e) ^
          (uVar30 >> 0x29 | uVar30 * 0x800000)) + -0x5baf9314217d4217;
  uVar31 = lVar1 + uVar31;
  uVar28 = ((uVar34 >> 0x1c | uVar34 << 0x24) ^ (uVar34 >> 0x22 | uVar34 * 0x40000000) ^
           (uVar34 >> 0x27 | uVar34 * 0x2000000)) +
           (uVar34 & uVar25 ^ uVar27 & uVar25 ^ uVar34 & uVar27) + lVar1;
  uVar36 = ((uVar33 >> 1 | uVar33 << 0x3f) ^ (uVar33 >> 8 | uVar33 << 0x38) ^ uVar33 >> 7) + uVar36
           + uVar8 + ((uVar13 >> 0x13 | uVar13 << 0x2d) ^ (uVar13 >> 0x3d | uVar13 * 8) ^
                     uVar13 >> 6);
  lVar1 = uVar36 + uVar29 + (uVar30 & uVar31 | uVar24 & (uVar31 ^ 0xffffffffffffffff)) +
          ((uVar31 >> 0xe | uVar31 << 0x32) ^ (uVar31 >> 0x12 | uVar31 << 0x2e) ^
          (uVar31 >> 0x29 | uVar31 * 0x800000)) + -0x41065c084d3986eb;
  uVar25 = lVar1 + uVar25;
  uVar29 = ((uVar28 >> 0x1c | uVar28 << 0x24) ^ (uVar28 >> 0x22 | uVar28 * 0x40000000) ^
           (uVar28 >> 0x27 | uVar28 * 0x2000000)) +
           (uVar28 & uVar27 ^ uVar34 & uVar27 ^ uVar28 & uVar34) + lVar1;
  uVar33 = uVar33 + ((uVar23 >> 1 | uVar23 << 0x3f) ^ (uVar23 >> 8 | uVar23 << 0x38) ^ uVar23 >> 7)
           + uVar9 + ((uVar39 >> 0x13 | uVar39 << 0x2d) ^ (uVar39 >> 0x3d | uVar39 * 8) ^
                     uVar39 >> 6);
  lVar1 = uVar33 + uVar24 + (uVar31 & uVar25 | uVar30 & (uVar25 ^ 0xffffffffffffffff)) +
          ((uVar25 >> 0xe | uVar25 << 0x32) ^ (uVar25 >> 0x12 | uVar25 << 0x2e) ^
          (uVar25 >> 0x29 | uVar25 * 0x800000)) + -0x398e870d1c8dacd5;
  uVar27 = lVar1 + uVar27;
  uVar24 = ((uVar29 >> 0x1c | uVar29 << 0x24) ^ (uVar29 >> 0x22 | uVar29 * 0x40000000) ^
           (uVar29 >> 0x27 | uVar29 * 0x2000000)) +
           (uVar29 & uVar34 ^ uVar28 & uVar34 ^ uVar29 & uVar28) + lVar1;
  uVar23 = ((uVar3 >> 1 | uVar3 << 0x3f) ^ (uVar3 >> 8 | uVar3 << 0x38) ^ uVar3 >> 7) + uVar23 +
           uVar10 + ((uVar36 >> 0x13 | uVar36 << 0x2d) ^ (uVar36 >> 0x3d | uVar36 * 8) ^ uVar36 >> 6
                    );
  lVar1 = uVar23 + uVar30 + (uVar25 & uVar27 | uVar31 & (uVar27 ^ 0xffffffffffffffff)) +
          ((uVar27 >> 0xe | uVar27 << 0x32) ^ (uVar27 >> 0x12 | uVar27 << 0x2e) ^
          (uVar27 >> 0x29 | uVar27 * 0x800000)) + -0x35d8c13115d99e64;
  uVar34 = lVar1 + uVar34;
  uVar30 = ((uVar24 >> 0x1c | uVar24 << 0x24) ^ (uVar24 >> 0x22 | uVar24 * 0x40000000) ^
           (uVar24 >> 0x27 | uVar24 * 0x2000000)) +
           (uVar24 & uVar28 ^ uVar29 & uVar28 ^ uVar24 & uVar29) + lVar1;
  uVar3 = uVar3 + ((uVar5 >> 1 | uVar5 << 0x3f) ^ (uVar5 >> 8 | uVar5 << 0x38) ^ uVar5 >> 7) +
          uVar11 + ((uVar33 >> 0x13 | uVar33 << 0x2d) ^ (uVar33 >> 0x3d | uVar33 * 8) ^ uVar33 >> 6)
  ;
  lVar1 = uVar3 + uVar31 + (uVar27 & uVar34 | uVar25 & (uVar34 ^ 0xffffffffffffffff)) +
          ((uVar34 >> 0xe | uVar34 << 0x32) ^ (uVar34 >> 0x12 | uVar34 << 0x2e) ^
          (uVar34 >> 0x29 | uVar34 * 0x800000)) + -0x2e794738de3f3df9;
  uVar28 = lVar1 + uVar28;
  uVar31 = ((uVar30 >> 0x1c | uVar30 << 0x24) ^ (uVar30 >> 0x22 | uVar30 * 0x40000000) ^
           (uVar30 >> 0x27 | uVar30 * 0x2000000)) +
           (uVar30 & uVar29 ^ uVar24 & uVar29 ^ uVar30 & uVar24) + lVar1;
  uVar5 = ((uVar7 >> 1 | uVar7 << 0x3f) ^ (uVar7 >> 8 | uVar7 << 0x38) ^ uVar7 >> 7) + uVar5 +
          uVar12 + ((uVar23 >> 0x13 | uVar23 << 0x2d) ^ (uVar23 >> 0x3d | uVar23 * 8) ^ uVar23 >> 6)
  ;
  lVar1 = uVar5 + uVar25 + (uVar34 & uVar28 | uVar27 & (uVar28 ^ 0xffffffffffffffff)) +
          ((uVar28 >> 0xe | uVar28 << 0x32) ^ (uVar28 >> 0x12 | uVar28 << 0x2e) ^
          (uVar28 >> 0x29 | uVar28 * 0x800000)) + -0x15258229321f14e2;
  uVar29 = lVar1 + uVar29;
  uVar25 = ((uVar31 >> 0x1c | uVar31 << 0x24) ^ (uVar31 >> 0x22 | uVar31 * 0x40000000) ^
           (uVar31 >> 0x27 | uVar31 * 0x2000000)) +
           (uVar31 & uVar24 ^ uVar30 & uVar24 ^ uVar31 & uVar30) + lVar1;
  uVar7 = uVar7 + ((uVar2 >> 1 | uVar2 << 0x3f) ^ (uVar2 >> 8 | uVar2 << 0x38) ^ uVar2 >> 7) +
          uVar13 + ((uVar3 >> 0x13 | uVar3 << 0x2d) ^ (uVar3 >> 0x3d | uVar3 * 8) ^ uVar3 >> 6);
  lVar1 = uVar7 + uVar27 + (uVar28 & uVar29 | uVar34 & (uVar29 ^ 0xffffffffffffffff)) +
          ((uVar29 >> 0xe | uVar29 << 0x32) ^ (uVar29 >> 0x12 | uVar29 << 0x2e) ^
          (uVar29 >> 0x29 | uVar29 * 0x800000)) + -0xa82b08011912e88;
  uVar24 = lVar1 + uVar24;
  uVar27 = ((uVar25 >> 0x1c | uVar25 << 0x24) ^ (uVar25 >> 0x22 | uVar25 * 0x40000000) ^
           (uVar25 >> 0x27 | uVar25 * 0x2000000)) +
           (uVar25 & uVar30 ^ uVar31 & uVar30 ^ uVar25 & uVar31) + lVar1;
  uVar2 = ((uVar4 >> 1 | uVar4 << 0x3f) ^ (uVar4 >> 8 | uVar4 << 0x38) ^ uVar4 >> 7) + uVar2 +
          uVar39 + ((uVar5 >> 0x13 | uVar5 << 0x2d) ^ (uVar5 >> 0x3d | uVar5 * 8) ^ uVar5 >> 6);
  lVar1 = uVar2 + uVar34 + (uVar29 & uVar24 | uVar28 & (uVar24 ^ 0xffffffffffffffff)) +
          ((uVar24 >> 0xe | uVar24 << 0x32) ^ (uVar24 >> 0x12 | uVar24 << 0x2e) ^
          (uVar24 >> 0x29 | uVar24 * 0x800000)) + 0x6f067aa72176fba;
  uVar30 = lVar1 + uVar30;
  uVar34 = ((uVar27 >> 0x1c | uVar27 << 0x24) ^ (uVar27 >> 0x22 | uVar27 * 0x40000000) ^
           (uVar27 >> 0x27 | uVar27 * 0x2000000)) +
           (uVar27 & uVar31 ^ uVar25 & uVar31 ^ uVar27 & uVar25) + lVar1;
  uVar4 = uVar4 + ((uVar6 >> 1 | uVar6 << 0x3f) ^ (uVar6 >> 8 | uVar6 << 0x38) ^ uVar6 >> 7) +
          uVar36 + ((uVar7 >> 0x13 | uVar7 << 0x2d) ^ (uVar7 >> 0x3d | uVar7 * 8) ^ uVar7 >> 6);
  lVar1 = uVar4 + uVar28 + (uVar24 & uVar30 | uVar29 & (uVar30 ^ 0xffffffffffffffff)) +
          ((uVar30 >> 0xe | uVar30 << 0x32) ^ (uVar30 >> 0x12 | uVar30 << 0x2e) ^
          (uVar30 >> 0x29 | uVar30 * 0x800000)) + 0xa637dc5a2c898a6;
  uVar31 = lVar1 + uVar31;
  uVar28 = ((uVar34 >> 0x1c | uVar34 << 0x24) ^ (uVar34 >> 0x22 | uVar34 * 0x40000000) ^
           (uVar34 >> 0x27 | uVar34 * 0x2000000)) +
           (uVar34 & uVar25 ^ uVar27 & uVar25 ^ uVar34 & uVar27) + lVar1;
  uVar6 = ((uVar8 >> 1 | uVar8 << 0x3f) ^ (uVar8 >> 8 | uVar8 << 0x38) ^ uVar8 >> 7) + uVar6 +
          uVar33 + ((uVar2 >> 0x13 | uVar2 << 0x2d) ^ (uVar2 >> 0x3d | uVar2 * 8) ^ uVar2 >> 6);
  lVar1 = uVar6 + uVar29 + (uVar30 & uVar31 | uVar24 & (uVar31 ^ 0xffffffffffffffff)) +
          ((uVar31 >> 0xe | uVar31 << 0x32) ^ (uVar31 >> 0x12 | uVar31 << 0x2e) ^
          (uVar31 >> 0x29 | uVar31 * 0x800000)) + 0x113f9804bef90dae;
  uVar25 = lVar1 + uVar25;
  uVar29 = ((uVar28 >> 0x1c | uVar28 << 0x24) ^ (uVar28 >> 0x22 | uVar28 * 0x40000000) ^
           (uVar28 >> 0x27 | uVar28 * 0x2000000)) +
           (uVar28 & uVar27 ^ uVar34 & uVar27 ^ uVar28 & uVar34) + lVar1;
  uVar8 = uVar8 + ((uVar9 >> 1 | uVar9 << 0x3f) ^ (uVar9 >> 8 | uVar9 << 0x38) ^ uVar9 >> 7) +
          uVar23 + ((uVar4 >> 0x13 | uVar4 << 0x2d) ^ (uVar4 >> 0x3d | uVar4 * 8) ^ uVar4 >> 6);
  lVar1 = uVar8 + uVar24 + (uVar31 & uVar25 | uVar30 & (uVar25 ^ 0xffffffffffffffff)) +
          ((uVar25 >> 0xe | uVar25 << 0x32) ^ (uVar25 >> 0x12 | uVar25 << 0x2e) ^
          (uVar25 >> 0x29 | uVar25 * 0x800000)) + 0x1b710b35131c471b;
  uVar27 = lVar1 + uVar27;
  uVar24 = ((uVar29 >> 0x1c | uVar29 << 0x24) ^ (uVar29 >> 0x22 | uVar29 * 0x40000000) ^
           (uVar29 >> 0x27 | uVar29 * 0x2000000)) +
           (uVar29 & uVar34 ^ uVar28 & uVar34 ^ uVar29 & uVar28) + lVar1;
  uVar3 = ((uVar10 >> 1 | uVar10 << 0x3f) ^ (uVar10 >> 8 | uVar10 << 0x38) ^ uVar10 >> 7) + uVar9 +
          uVar3 + ((uVar6 >> 0x13 | uVar6 << 0x2d) ^ (uVar6 >> 0x3d | uVar6 * 8) ^ uVar6 >> 6);
  lVar1 = uVar3 + uVar30 + (uVar25 & uVar27 | uVar31 & (uVar27 ^ 0xffffffffffffffff)) +
          ((uVar27 >> 0xe | uVar27 << 0x32) ^ (uVar27 >> 0x12 | uVar27 << 0x2e) ^
          (uVar27 >> 0x29 | uVar27 * 0x800000)) + 0x28db77f523047d84;
  uVar34 = lVar1 + uVar34;
  uVar9 = ((uVar24 >> 0x1c | uVar24 << 0x24) ^ (uVar24 >> 0x22 | uVar24 * 0x40000000) ^
          (uVar24 >> 0x27 | uVar24 * 0x2000000)) +
          (uVar24 & uVar28 ^ uVar29 & uVar28 ^ uVar24 & uVar29) + lVar1;
  uVar5 = uVar10 + ((uVar11 >> 1 | uVar11 << 0x3f) ^ (uVar11 >> 8 | uVar11 << 0x38) ^ uVar11 >> 7) +
          uVar5 + ((uVar8 >> 0x13 | uVar8 << 0x2d) ^ (uVar8 >> 0x3d | uVar8 * 8) ^ uVar8 >> 6);
  lVar1 = uVar5 + uVar31 + (uVar27 & uVar34 | uVar25 & (uVar34 ^ 0xffffffffffffffff)) +
          ((uVar34 >> 0xe | uVar34 << 0x32) ^ (uVar34 >> 0x12 | uVar34 << 0x2e) ^
          (uVar34 >> 0x29 | uVar34 * 0x800000)) + 0x32caab7b40c72493;
  uVar28 = lVar1 + uVar28;
  uVar10 = ((uVar9 >> 0x1c | uVar9 << 0x24) ^ (uVar9 >> 0x22 | uVar9 * 0x40000000) ^
           (uVar9 >> 0x27 | uVar9 * 0x2000000)) +
           (uVar9 & uVar29 ^ uVar24 & uVar29 ^ uVar9 & uVar24) + lVar1;
  uVar7 = ((uVar12 >> 1 | uVar12 << 0x3f) ^ (uVar12 >> 8 | uVar12 << 0x38) ^ uVar12 >> 7) + uVar11 +
          uVar7 + ((uVar3 >> 0x13 | uVar3 << 0x2d) ^ (uVar3 >> 0x3d | uVar3 * 8) ^ uVar3 >> 6);
  lVar1 = uVar7 + uVar25 + (uVar34 & uVar28 | uVar27 & (uVar28 ^ 0xffffffffffffffff)) +
          ((uVar28 >> 0xe | uVar28 << 0x32) ^ (uVar28 >> 0x12 | uVar28 << 0x2e) ^
          (uVar28 >> 0x29 | uVar28 * 0x800000)) + 0x3c9ebe0a15c9bebc;
  uVar29 = lVar1 + uVar29;
  uVar11 = ((uVar10 >> 0x1c | uVar10 << 0x24) ^ (uVar10 >> 0x22 | uVar10 * 0x40000000) ^
           (uVar10 >> 0x27 | uVar10 * 0x2000000)) +
           (uVar10 & uVar24 ^ uVar9 & uVar24 ^ uVar10 & uVar9) + lVar1;
  uVar5 = uVar12 + ((uVar13 >> 1 | uVar13 << 0x3f) ^ (uVar13 >> 8 | uVar13 << 0x38) ^ uVar13 >> 7) +
          uVar2 + ((uVar5 >> 0x13 | uVar5 << 0x2d) ^ (uVar5 >> 0x3d | uVar5 * 8) ^ uVar5 >> 6);
  lVar1 = uVar5 + uVar27 + (uVar28 & uVar29 | uVar34 & (uVar29 ^ 0xffffffffffffffff)) +
          ((uVar29 >> 0xe | uVar29 << 0x32) ^ (uVar29 >> 0x12 | uVar29 << 0x2e) ^
          (uVar29 >> 0x29 | uVar29 * 0x800000)) + 0x431d67c49c100d4c;
  uVar24 = lVar1 + uVar24;
  uVar2 = ((uVar11 >> 0x1c | uVar11 << 0x24) ^ (uVar11 >> 0x22 | uVar11 * 0x40000000) ^
          (uVar11 >> 0x27 | uVar11 * 0x2000000)) +
          (uVar11 & uVar9 ^ uVar10 & uVar9 ^ uVar11 & uVar10) + lVar1;
  uVar7 = ((uVar39 >> 1 | uVar39 << 0x3f) ^ (uVar39 >> 8 | uVar39 << 0x38) ^ uVar39 >> 7) + uVar13 +
          uVar4 + ((uVar7 >> 0x13 | uVar7 << 0x2d) ^ (uVar7 >> 0x3d | uVar7 * 8) ^ uVar7 >> 6);
  lVar1 = uVar7 + uVar34 + (uVar29 & uVar24 | uVar28 & (uVar24 ^ 0xffffffffffffffff)) +
          ((uVar24 >> 0xe | uVar24 << 0x32) ^ (uVar24 >> 0x12 | uVar24 << 0x2e) ^
          (uVar24 >> 0x29 | uVar24 * 0x800000)) + 0x4cc5d4becb3e42b6;
  uVar9 = lVar1 + uVar9;
  uVar4 = ((uVar2 >> 0x1c | uVar2 << 0x24) ^ (uVar2 >> 0x22 | uVar2 * 0x40000000) ^
          (uVar2 >> 0x27 | uVar2 * 0x2000000)) + (uVar2 & uVar10 ^ uVar11 & uVar10 ^ uVar2 & uVar11)
          + lVar1;
  uVar5 = uVar39 + ((uVar36 >> 1 | uVar36 << 0x3f) ^ (uVar36 >> 8 | uVar36 << 0x38) ^ uVar36 >> 7) +
          uVar6 + ((uVar5 >> 0x13 | uVar5 << 0x2d) ^ (uVar5 >> 0x3d | uVar5 * 8) ^ uVar5 >> 6);
  lVar1 = uVar5 + uVar28 + (uVar24 & uVar9 | uVar29 & (uVar9 ^ 0xffffffffffffffff)) +
          ((uVar9 >> 0xe | uVar9 << 0x32) ^ (uVar9 >> 0x12 | uVar9 << 0x2e) ^
          (uVar9 >> 0x29 | uVar9 * 0x800000)) + 0x597f299cfc657e2a;
  uVar10 = lVar1 + uVar10;
  uVar6 = ((uVar4 >> 0x1c | uVar4 << 0x24) ^ (uVar4 >> 0x22 | uVar4 * 0x40000000) ^
          (uVar4 >> 0x27 | uVar4 * 0x2000000)) + (uVar4 & uVar11 ^ uVar2 & uVar11 ^ uVar4 & uVar2) +
          lVar1;
  lVar1 = uVar36 + ((uVar33 >> 1 | uVar33 << 0x3f) ^ (uVar33 >> 8 | uVar33 << 0x38) ^ uVar33 >> 7) +
          uVar8 + ((uVar7 >> 0x13 | uVar7 << 0x2d) ^ (uVar7 >> 0x3d | uVar7 * 8) ^ uVar7 >> 6) +
          uVar29 + (uVar9 & uVar10 | uVar24 & (uVar10 ^ 0xffffffffffffffff)) +
          ((uVar10 >> 0xe | uVar10 << 0x32) ^ (uVar10 >> 0x12 | uVar10 << 0x2e) ^
          (uVar10 >> 0x29 | uVar10 * 0x800000)) + 0x5fcb6fab3ad6faec;
  uVar11 = lVar1 + uVar11;
  uVar7 = ((uVar6 >> 0x1c | uVar6 << 0x24) ^ (uVar6 >> 0x22 | uVar6 * 0x40000000) ^
          (uVar6 >> 0x27 | uVar6 * 0x2000000)) + (uVar6 & uVar2 ^ uVar4 & uVar2 ^ uVar6 & uVar4) +
          lVar1;
  lVar1 = ((uVar23 >> 1 | uVar23 << 0x3f) ^ (uVar23 >> 8 | uVar23 << 0x38) ^ uVar23 >> 7) + uVar33 +
          uVar3 + ((uVar5 >> 0x13 | uVar5 << 0x2d) ^ (uVar5 >> 0x3d | uVar5 * 8) ^ uVar5 >> 6) +
          uVar24 + (uVar10 & uVar11 | uVar9 & (uVar11 ^ 0xffffffffffffffff)) +
          ((uVar11 >> 0xe | uVar11 << 0x32) ^ (uVar11 >> 0x12 | uVar11 << 0x2e) ^
          (uVar11 >> 0x29 | uVar11 * 0x800000)) + 0x6c44198c4a475817;
  *(ulong *)(param_1 + 0x90) =
       (uVar7 & (uVar6 ^ uVar4) ^ uVar6 & uVar4) + uVar15 +
       ((uVar7 >> 0x1c | uVar7 << 0x24) ^ (uVar7 >> 0x22 | uVar7 * 0x40000000) ^
       (uVar7 >> 0x27 | uVar7 * 0x2000000)) + lVar1;
  *(ulong *)(param_1 + 0x98) = uVar7 + uVar19;
  *(ulong *)(param_1 + 0xa0) = uVar6 + uVar16;
  *(ulong *)(param_1 + 0xa8) = uVar4 + *(long *)(param_1 + 0xa8);
  *(ulong *)(param_1 + 0xb0) = uVar2 + uVar14 + lVar1;
  *(ulong *)(param_1 + 0xb8) = uVar11 + uVar18;
  *(ulong *)(param_1 + 0xc0) = uVar10 + uVar17;
  *(ulong *)(param_1 + 200) = uVar9 + *(long *)(param_1 + 200);
  return;
}

