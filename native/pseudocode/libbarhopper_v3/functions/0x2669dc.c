// rea decompile_all
// name: FUN_002669dc
// address: 0x2669dc
// body: available
// range: 0x2669dc-0x266b33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002669dc(float param_1,uint param_2,undefined8 param_3,long param_4,long param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  ulong uVar16;
  long lVar17;
  ulong uVar18;
  uint *puVar19;
  ulong uVar20;
  float *pfVar21;
  float *pfVar22;
  ulong uVar23;
  ulong uVar24;
  float fVar25;
  
  if ((int)param_2 < 0x10) {
    uVar16 = 0;
  }
  else {
    uVar16 = 0;
    puVar19 = (uint *)(param_5 + 0x20);
    pfVar21 = (float *)(param_4 + 0x20);
    do {
      fVar25 = pfVar21[-8];
      fVar1 = pfVar21[-7];
      fVar2 = pfVar21[-6];
      fVar3 = pfVar21[-5];
      fVar4 = pfVar21[-4];
      fVar5 = pfVar21[-3];
      fVar6 = pfVar21[-2];
      fVar7 = pfVar21[-1];
      fVar8 = *pfVar21;
      fVar9 = pfVar21[1];
      fVar10 = pfVar21[2];
      fVar11 = pfVar21[3];
      fVar12 = pfVar21[4];
      fVar13 = pfVar21[5];
      fVar14 = pfVar21[6];
      fVar15 = pfVar21[7];
      uVar16 = uVar16 + 0x10;
      puVar19[-6] = (uint)fVar2 ^ ((uint)fVar2 ^ (uint)(param_1 * fVar2)) & ~-(uint)(0.0 <= fVar2);
      puVar19[-5] = (uint)fVar3 ^ ((uint)fVar3 ^ (uint)(param_1 * fVar3)) & ~-(uint)(0.0 <= fVar3);
      puVar19[-8] = (uint)fVar25 ^
                    ((uint)fVar25 ^ (uint)(param_1 * fVar25)) & ~-(uint)(0.0 <= fVar25);
      puVar19[-7] = (uint)fVar1 ^ ((uint)fVar1 ^ (uint)(param_1 * fVar1)) & ~-(uint)(0.0 <= fVar1);
      puVar19[-2] = (uint)fVar6 ^ ((uint)fVar6 ^ (uint)(param_1 * fVar6)) & ~-(uint)(0.0 <= fVar6);
      puVar19[-1] = (uint)fVar7 ^ ((uint)fVar7 ^ (uint)(param_1 * fVar7)) & ~-(uint)(0.0 <= fVar7);
      puVar19[-4] = (uint)fVar4 ^ ((uint)fVar4 ^ (uint)(param_1 * fVar4)) & ~-(uint)(0.0 <= fVar4);
      puVar19[-3] = (uint)fVar5 ^ ((uint)fVar5 ^ (uint)(param_1 * fVar5)) & ~-(uint)(0.0 <= fVar5);
      puVar19[2] = (uint)fVar10 ^
                   ((uint)fVar10 ^ (uint)(param_1 * fVar10)) & ~-(uint)(0.0 <= fVar10);
      puVar19[3] = (uint)fVar11 ^
                   ((uint)fVar11 ^ (uint)(param_1 * fVar11)) & ~-(uint)(0.0 <= fVar11);
      *puVar19 = (uint)fVar8 ^ ((uint)fVar8 ^ (uint)(param_1 * fVar8)) & ~-(uint)(0.0 <= fVar8);
      puVar19[1] = (uint)fVar9 ^ ((uint)fVar9 ^ (uint)(param_1 * fVar9)) & ~-(uint)(0.0 <= fVar9);
      puVar19[6] = (uint)fVar14 ^
                   ((uint)fVar14 ^ (uint)(param_1 * fVar14)) & ~-(uint)(0.0 <= fVar14);
      puVar19[7] = (uint)fVar15 ^
                   ((uint)fVar15 ^ (uint)(param_1 * fVar15)) & ~-(uint)(0.0 <= fVar15);
      puVar19[4] = (uint)fVar12 ^
                   ((uint)fVar12 ^ (uint)(param_1 * fVar12)) & ~-(uint)(0.0 <= fVar12);
      puVar19[5] = (uint)fVar13 ^
                   ((uint)fVar13 ^ (uint)(param_1 * fVar13)) & ~-(uint)(0.0 <= fVar13);
      puVar19 = puVar19 + 0x10;
      pfVar21 = pfVar21 + 0x10;
    } while ((long)uVar16 <= (long)(int)(param_2 - 0x10));
  }
  if ((int)uVar16 <= (int)(param_2 - 4)) {
    uVar16 = uVar16 & 0xffffffff;
    puVar19 = (uint *)(param_5 + uVar16 * 4);
    pfVar21 = (float *)(param_4 + uVar16 * 4);
    do {
      fVar25 = *pfVar21;
      fVar1 = pfVar21[1];
      fVar2 = pfVar21[2];
      fVar3 = pfVar21[3];
      uVar16 = uVar16 + 4;
      puVar19[2] = (uint)fVar2 ^ ((uint)fVar2 ^ (uint)(param_1 * fVar2)) & ~-(uint)(0.0 <= fVar2);
      puVar19[3] = (uint)fVar3 ^ ((uint)fVar3 ^ (uint)(param_1 * fVar3)) & ~-(uint)(0.0 <= fVar3);
      *puVar19 = (uint)fVar25 ^ ((uint)fVar25 ^ (uint)(param_1 * fVar25)) & ~-(uint)(0.0 <= fVar25);
      puVar19[1] = (uint)fVar1 ^ ((uint)fVar1 ^ (uint)(param_1 * fVar1)) & ~-(uint)(0.0 <= fVar1);
      puVar19 = puVar19 + 4;
      pfVar21 = pfVar21 + 4;
    } while ((long)uVar16 <= (long)(int)(param_2 - 4));
  }
  if ((int)uVar16 < (int)param_2) {
    uVar16 = uVar16 & 0xffffffff;
    uVar18 = (ulong)param_2;
    uVar20 = uVar18 - uVar16;
    if (3 < uVar20) {
      puVar19 = (uint *)(param_5 + uVar16 * 4);
      pfVar21 = (float *)(param_4 + uVar16 * 4);
      if (((uint *)(param_4 + uVar18 * 4) <= puVar19) ||
         ((float *)(param_5 + uVar18 * 4) <= pfVar21)) {
        uVar23 = uVar20 & 0xfffffffffffffffc;
        uVar16 = uVar23 + uVar16;
        uVar24 = uVar23;
        do {
          fVar25 = *pfVar21;
          fVar1 = pfVar21[1];
          fVar2 = pfVar21[2];
          fVar3 = pfVar21[3];
          uVar24 = uVar24 - 4;
          puVar19[2] = (uint)fVar2 ^
                       ((uint)fVar2 ^ (uint)(fVar2 * param_1)) & ~-(uint)(0.0 <= fVar2);
          puVar19[3] = (uint)fVar3 ^
                       ((uint)fVar3 ^ (uint)(fVar3 * param_1)) & ~-(uint)(0.0 <= fVar3);
          *puVar19 = (uint)fVar25 ^
                     ((uint)fVar25 ^ (uint)(fVar25 * param_1)) & ~-(uint)(0.0 <= fVar25);
          puVar19[1] = (uint)fVar1 ^
                       ((uint)fVar1 ^ (uint)(fVar1 * param_1)) & ~-(uint)(0.0 <= fVar1);
          puVar19 = puVar19 + 4;
          pfVar21 = pfVar21 + 4;
        } while (uVar24 != 0);
        if (uVar20 == uVar23) {
          return;
        }
      }
    }
    lVar17 = uVar18 - uVar16;
    pfVar21 = (float *)(param_5 + uVar16 * 4);
    pfVar22 = (float *)(param_4 + uVar16 * 4);
    do {
      fVar25 = *pfVar22;
      if (fVar25 < 0.0) {
        fVar25 = fVar25 * param_1;
      }
      lVar17 = lVar17 + -1;
      *pfVar21 = fVar25;
      pfVar21 = pfVar21 + 1;
      pfVar22 = pfVar22 + 1;
    } while (lVar17 != 0);
  }
  return;
}

