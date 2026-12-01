// rea decompile_all
// name: thunk_FUN_003c3f70
// address: 0x3c3d8c
// body: available
// range: 0x3c3d8c-0x3c3d8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void thunk_FUN_003c3f70(long param_1,uint param_2,uint param_3,long param_4,uint param_5,
                       long param_6)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  uint uVar4;
  float *pfVar5;
  long lVar6;
  ulong uVar7;
  float *pfVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  float *pfVar12;
  float *pfVar13;
  long lVar14;
  long lVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  
  if ((0 < (int)param_5) && (0 < (int)param_2)) {
    lVar9 = (long)(int)param_3;
    uVar7 = 0;
    pfVar8 = (float *)(param_4 + 0x10);
    lVar10 = lVar9 * 4;
    do {
      pfVar3 = (float *)(param_6 + uVar7 * param_2 * 4);
      uVar4 = 0;
      if ((int)(param_3 & 0xfffffffc) < 1) {
        lVar6 = param_1;
        do {
          fVar16 = *pfVar3 + 0.0;
          *pfVar3 = fVar16;
          if (0 < (int)param_3) {
            lVar11 = 0;
            do {
              pfVar5 = (float *)(lVar6 + lVar11);
              pfVar1 = (float *)(param_4 + lVar11);
              lVar11 = lVar11 + 4;
              fVar16 = fVar16 + *pfVar5 * *pfVar1;
              *pfVar3 = fVar16;
            } while ((ulong)param_3 * 4 != lVar11);
          }
          uVar4 = uVar4 + 1;
          pfVar3 = pfVar3 + 1;
          lVar6 = lVar6 + lVar10;
        } while (uVar4 != param_2);
      }
      else {
        pfVar5 = (float *)(param_1 + 0x10);
        lVar6 = param_1;
        do {
          lVar14 = 0;
          fVar16 = 0.0;
          fVar17 = 0.0;
          fVar18 = 0.0;
          fVar19 = 0.0;
          lVar11 = 0;
          pfVar1 = pfVar5;
          pfVar2 = pfVar8;
          do {
            pfVar13 = pfVar2;
            pfVar12 = pfVar1;
            lVar15 = lVar11;
            uVar21 = ((undefined8 *)(param_4 + lVar14))[1];
            uVar20 = *(undefined8 *)(param_4 + lVar14);
            uVar23 = ((undefined8 *)(lVar6 + lVar14))[1];
            uVar22 = *(undefined8 *)(lVar6 + lVar14);
            lVar11 = lVar15 + 4;
            lVar14 = lVar14 + 0x10;
            fVar16 = fVar16 + (float)uVar20 * (float)uVar22;
            fVar17 = fVar17 + (float)((ulong)uVar20 >> 0x20) * (float)((ulong)uVar22 >> 0x20);
            fVar18 = fVar18 + (float)uVar21 * (float)uVar23;
            fVar19 = fVar19 + (float)((ulong)uVar21 >> 0x20) * (float)((ulong)uVar23 >> 0x20);
            pfVar1 = pfVar12 + 4;
            pfVar2 = pfVar13 + 4;
          } while (lVar11 < (int)(param_3 & 0xfffffffc));
          fVar16 = fVar16 + fVar17 + fVar18 + fVar19 + *pfVar3;
          *pfVar3 = fVar16;
          if ((int)lVar11 < (int)param_3) {
            lVar15 = ((ulong)param_3 - 4) - lVar15;
            do {
              lVar15 = lVar15 + -1;
              fVar16 = fVar16 + *pfVar12 * *pfVar13;
              *pfVar3 = fVar16;
              pfVar12 = pfVar12 + 1;
              pfVar13 = pfVar13 + 1;
            } while (lVar15 != 0);
          }
          uVar4 = uVar4 + 1;
          pfVar3 = pfVar3 + 1;
          lVar6 = lVar6 + lVar10;
          pfVar5 = pfVar5 + lVar9;
        } while (uVar4 != param_2);
      }
      uVar7 = uVar7 + 1;
      param_4 = param_4 + lVar10;
      pfVar8 = pfVar8 + lVar9;
    } while (uVar7 != param_5);
  }
  return;
}

