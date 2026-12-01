// rea decompile_all
// name: FUN_0027dfd0
// address: 0x27dfd0
// body: available
// range: 0x27dfd0-0x27e27f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0027dfd0(int *param_1,undefined2 *param_2,undefined8 param_3,undefined2 *param_4)

{
  undefined2 *puVar1;
  uint *puVar2;
  uint uVar3;
  ulong uVar4;
  uint uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  undefined2 uVar12;
  undefined2 uVar13;
  undefined2 uVar14;
  undefined2 uVar15;
  undefined2 uVar16;
  undefined2 uVar17;
  undefined2 uVar18;
  undefined2 uVar19;
  undefined2 uVar20;
  uint uVar21;
  undefined2 *puVar22;
  undefined2 *puVar23;
  uint uVar24;
  ulong uVar25;
  long lVar26;
  ulong uVar27;
  ulong uVar28;
  undefined2 *puVar29;
  int iVar30;
  undefined2 *puVar31;
  
  puVar2 = *(uint **)(param_1 + 2);
  if (*param_1 < 6) {
    puVar2 = (uint *)(param_1 + 2);
  }
  uVar3 = *puVar2;
  uVar4 = (ulong)uVar3;
  uVar5 = puVar2[1];
  if ((int)uVar3 < 4) {
    uVar25 = 0;
    if ((int)uVar3 < 1) {
      return;
    }
  }
  else {
    lVar26 = (long)(int)uVar5;
    uVar25 = 0;
    puVar23 = param_4;
    do {
      puVar22 = param_2 + lVar26;
      Hint_Prefetch(param_2,0,0,0);
      Hint_Prefetch(puVar22,0,0,0);
      Hint_Prefetch(puVar22 + lVar26,0,0,0);
      Hint_Prefetch(puVar22 + lVar26 + lVar26,0,0,0);
      iVar30 = 0;
      uVar24 = 0;
      if ((int)uVar5 < 4) {
        puVar29 = param_4 + uVar25;
        uVar21 = uVar5;
      }
      else {
        puVar22 = puVar23;
        do {
          puVar29 = puVar22;
          puVar22 = param_2 + lVar26;
          uVar6 = *puVar22;
          uVar7 = puVar22[1];
          uVar8 = puVar22[2];
          uVar9 = puVar22[3];
          puVar22 = puVar22 + lVar26;
          uVar10 = *puVar22;
          uVar11 = puVar22[1];
          uVar12 = puVar22[2];
          uVar13 = puVar22[3];
          puVar22 = puVar22 + lVar26;
          uVar14 = param_2[1];
          uVar15 = *puVar22;
          uVar16 = puVar22[1];
          uVar17 = param_2[2];
          uVar18 = param_2[3];
          uVar19 = puVar22[2];
          uVar20 = puVar22[3];
          *puVar29 = *param_2;
          puVar22 = puVar29 + uVar4;
          puVar29[1] = uVar6;
          puVar31 = puVar22 + uVar4;
          iVar30 = iVar30 + 4;
          puVar29[2] = uVar10;
          puVar1 = puVar31 + uVar4;
          param_2 = param_2 + 4;
          puVar29[3] = uVar15;
          *puVar22 = uVar14;
          puVar22[1] = uVar7;
          puVar22[2] = uVar11;
          puVar22[3] = uVar16;
          *puVar31 = uVar17;
          puVar31[1] = uVar8;
          puVar31[2] = uVar12;
          puVar31[3] = uVar19;
          *puVar1 = uVar18;
          puVar1[1] = uVar9;
          puVar1[2] = uVar13;
          puVar1[3] = uVar20;
          puVar22 = puVar1 + uVar4;
        } while (iVar30 <= (int)(uVar5 - 4));
        puVar29 = puVar29 + uVar4 * 4;
        uVar24 = uVar5 & 0xfffffffc;
        uVar21 = uVar5 - (uVar5 & 0xfffffffc);
      }
      iVar30 = uVar5 * 3;
      if (uVar21 != 0) {
        if (0 < (int)uVar21) {
          uVar28 = (ulong)uVar21;
          uVar27 = uVar28;
          puVar31 = param_2;
          puVar22 = puVar29;
          do {
            uVar27 = uVar27 - 1;
            *puVar22 = *puVar31;
            puVar22 = puVar22 + uVar4;
            puVar31 = puVar31 + 1;
          } while (uVar27 != 0);
          puVar22 = puVar29 + 1;
          puVar31 = param_2 + lVar26;
          uVar27 = uVar28;
          do {
            uVar27 = uVar27 - 1;
            *puVar22 = *puVar31;
            puVar22 = puVar22 + uVar4;
            puVar31 = puVar31 + 1;
          } while (uVar27 != 0);
          puVar22 = puVar29 + 2;
          puVar31 = param_2 + lVar26 * 2;
          uVar27 = uVar28;
          do {
            uVar27 = uVar27 - 1;
            *puVar22 = *puVar31;
            puVar22 = puVar22 + uVar4;
            puVar31 = puVar31 + 1;
          } while (uVar27 != 0);
          puVar29 = puVar29 + 3;
          puVar22 = param_2 + lVar26 * 3;
          do {
            uVar28 = uVar28 - 1;
            *puVar29 = *puVar22;
            puVar29 = puVar29 + uVar4;
            puVar22 = puVar22 + 1;
          } while (uVar28 != 0);
        }
        iVar30 = uVar5 * 4 - uVar24;
      }
      uVar25 = uVar25 + 4;
      param_2 = param_2 + iVar30;
      puVar23 = puVar23 + 4;
    } while ((long)uVar25 <= (long)(int)uVar3 + -4);
    if ((int)uVar3 <= (int)uVar25) {
      return;
    }
  }
  if (0 < (int)uVar5) {
    uVar27 = uVar25 & 0xffffffff;
    param_4 = param_4 + (uVar25 & 0xffffffff);
    do {
      puVar22 = param_2;
      puVar23 = param_4;
      uVar24 = uVar5;
      do {
        param_2 = puVar22 + 1;
        uVar24 = uVar24 - 1;
        *puVar23 = *puVar22;
        puVar23 = puVar23 + (int)uVar3;
        puVar22 = param_2;
      } while (uVar24 != 0);
      uVar27 = uVar27 + 1;
      param_4 = param_4 + 1;
    } while (uVar27 != uVar4);
  }
  return;
}

