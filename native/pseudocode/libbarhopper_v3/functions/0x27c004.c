// rea decompile_all
// name: FUN_0027c004
// address: 0x27c004
// body: available
// range: 0x27c004-0x27c22b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0027c004(int *param_1,undefined4 *param_2,undefined8 param_3,undefined4 *param_4)

{
  uint *puVar1;
  uint uVar2;
  ulong uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  uint uVar11;
  ulong uVar12;
  undefined4 *puVar13;
  int iVar14;
  undefined4 *puVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  undefined4 uVar29;
  undefined4 uVar30;
  
  puVar1 = *(uint **)(param_1 + 2);
  if (*param_1 < 6) {
    puVar1 = (uint *)(param_1 + 2);
  }
  uVar2 = *puVar1;
  uVar3 = (ulong)uVar2;
  uVar4 = puVar1[1];
  if ((int)uVar2 < 4) {
    uVar8 = 0;
  }
  else {
    lVar10 = (long)(int)uVar4;
    uVar8 = 0;
    puVar7 = param_4;
    do {
      puVar6 = param_2 + lVar10;
      Hint_Prefetch(param_2,0,0,0);
      Hint_Prefetch(puVar6,0,0,0);
      Hint_Prefetch(puVar6 + lVar10,0,0,0);
      Hint_Prefetch(puVar6 + lVar10 + lVar10,0,0,0);
      iVar14 = 0;
      uVar11 = 0;
      if ((int)uVar4 < 4) {
        puVar13 = param_4 + uVar8;
        uVar5 = uVar4;
      }
      else {
        puVar6 = puVar7;
        do {
          puVar13 = puVar6;
          puVar6 = param_2 + lVar10;
          uVar19 = *puVar6;
          uVar20 = puVar6[1];
          uVar21 = puVar6[2];
          uVar22 = puVar6[3];
          puVar6 = puVar6 + lVar10;
          uVar23 = *puVar6;
          uVar24 = puVar6[1];
          uVar25 = puVar6[2];
          uVar26 = puVar6[3];
          puVar6 = puVar6 + lVar10;
          uVar16 = param_2[1];
          uVar27 = *puVar6;
          uVar28 = puVar6[1];
          uVar17 = param_2[2];
          uVar18 = param_2[3];
          uVar29 = puVar6[2];
          uVar30 = puVar6[3];
          puVar6 = puVar13 + uVar3;
          *puVar13 = *param_2;
          puVar13[1] = uVar19;
          puVar13[2] = uVar23;
          puVar13[3] = uVar27;
          *puVar6 = uVar16;
          puVar6[1] = uVar20;
          puVar6[2] = uVar24;
          puVar6[3] = uVar28;
          puVar6 = puVar6 + uVar3;
          iVar14 = iVar14 + 4;
          *puVar6 = uVar17;
          puVar6[1] = uVar21;
          puVar6[2] = uVar25;
          puVar6[3] = uVar29;
          puVar6 = puVar6 + uVar3;
          param_2 = param_2 + 4;
          *puVar6 = uVar18;
          puVar6[1] = uVar22;
          puVar6[2] = uVar26;
          puVar6[3] = uVar30;
          puVar6 = puVar6 + uVar3;
        } while (iVar14 <= (int)(uVar4 - 4));
        puVar13 = puVar13 + uVar3 * 4;
        uVar11 = uVar4 & 0xfffffffc;
        uVar5 = uVar4 - (uVar4 & 0xfffffffc);
      }
      iVar14 = uVar4 * 3;
      if (uVar5 != 0) {
        if (0 < (int)uVar5) {
          uVar12 = (ulong)uVar5;
          uVar9 = uVar12;
          puVar15 = param_2;
          puVar6 = puVar13;
          do {
            uVar9 = uVar9 - 1;
            *puVar6 = *puVar15;
            puVar6 = puVar6 + uVar3;
            puVar15 = puVar15 + 1;
          } while (uVar9 != 0);
          puVar6 = puVar13 + 1;
          puVar15 = param_2 + lVar10;
          uVar9 = uVar12;
          do {
            uVar9 = uVar9 - 1;
            *puVar6 = *puVar15;
            puVar6 = puVar6 + uVar3;
            puVar15 = puVar15 + 1;
          } while (uVar9 != 0);
          puVar6 = puVar13 + 2;
          puVar15 = param_2 + lVar10 * 2;
          uVar9 = uVar12;
          do {
            uVar9 = uVar9 - 1;
            *puVar6 = *puVar15;
            puVar6 = puVar6 + uVar3;
            puVar15 = puVar15 + 1;
          } while (uVar9 != 0);
          puVar13 = puVar13 + 3;
          puVar6 = param_2 + lVar10 * 3;
          do {
            uVar12 = uVar12 - 1;
            *puVar13 = *puVar6;
            puVar13 = puVar13 + uVar3;
            puVar6 = puVar6 + 1;
          } while (uVar12 != 0);
        }
        iVar14 = uVar4 * 4 - uVar11;
      }
      uVar8 = uVar8 + 4;
      param_2 = param_2 + iVar14;
      puVar7 = puVar7 + 4;
    } while ((long)uVar8 <= (long)(int)uVar2 + -4);
  }
  if (((int)uVar8 < (int)uVar2) && (0 < (int)uVar4)) {
    uVar9 = uVar8 & 0xffffffff;
    param_4 = param_4 + (uVar8 & 0xffffffff);
    do {
      puVar6 = param_2;
      puVar7 = param_4;
      uVar11 = uVar4;
      do {
        param_2 = puVar6 + 1;
        uVar11 = uVar11 - 1;
        *puVar7 = *puVar6;
        puVar7 = puVar7 + (int)uVar2;
        puVar6 = param_2;
      } while (uVar11 != 0);
      uVar9 = uVar9 + 1;
      param_4 = param_4 + 1;
    } while (uVar9 != uVar3);
  }
  return;
}

