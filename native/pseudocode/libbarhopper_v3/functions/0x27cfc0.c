// rea decompile_all
// name: FUN_0027cfc0
// address: 0x27cfc0
// body: available
// range: 0x27cfc0-0x27d233 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0027cfc0(int *param_1,undefined1 *param_2,undefined8 param_3,long param_4)

{
  undefined1 *puVar1;
  uint *puVar2;
  uint uVar3;
  ulong uVar4;
  uint uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  undefined1 uVar12;
  undefined1 uVar13;
  undefined1 uVar14;
  undefined1 uVar15;
  undefined1 uVar16;
  undefined1 uVar17;
  undefined1 uVar18;
  undefined1 uVar19;
  undefined1 uVar20;
  uint uVar21;
  undefined1 *puVar22;
  uint uVar23;
  long lVar24;
  int iVar25;
  ulong uVar26;
  ulong uVar27;
  undefined1 *puVar28;
  undefined1 *puVar29;
  ulong uVar30;
  long lVar31;
  
  puVar2 = *(uint **)(param_1 + 2);
  if (*param_1 < 6) {
    puVar2 = (uint *)(param_1 + 2);
  }
  uVar3 = *puVar2;
  uVar4 = (ulong)uVar3;
  uVar5 = puVar2[1];
  if ((int)uVar3 < 4) {
    uVar30 = 0;
  }
  else {
    lVar31 = (long)(int)uVar5;
    uVar30 = 0;
    do {
      puVar29 = param_2 + lVar31;
      Hint_Prefetch(param_2,0,0,0);
      Hint_Prefetch(puVar29,0,0,0);
      puVar22 = (undefined1 *)(param_4 + uVar30);
      Hint_Prefetch(puVar29 + lVar31,0,0,0);
      Hint_Prefetch(puVar29 + lVar31 + lVar31,0,0,0);
      if ((int)uVar5 < 4) {
        uVar23 = 0;
        uVar21 = uVar5;
      }
      else {
        lVar24 = 0;
        do {
          puVar29 = param_2 + lVar24;
          uVar6 = puVar29[1];
          uVar7 = puVar29[2];
          uVar8 = puVar29[3];
          puVar28 = puVar29 + lVar31;
          uVar9 = *puVar28;
          uVar10 = puVar28[1];
          uVar11 = puVar28[2];
          uVar12 = puVar28[3];
          puVar28 = puVar28 + lVar31;
          uVar13 = *puVar28;
          uVar14 = puVar28[1];
          uVar15 = puVar28[2];
          uVar16 = puVar28[3];
          puVar28 = puVar28 + lVar31;
          uVar17 = *puVar28;
          uVar18 = puVar28[1];
          uVar19 = puVar28[2];
          uVar20 = puVar28[3];
          *puVar22 = *puVar29;
          puVar29 = puVar22 + uVar4;
          puVar22[1] = uVar9;
          puVar28 = puVar29 + uVar4;
          lVar24 = lVar24 + 4;
          puVar22[2] = uVar13;
          puVar1 = puVar28 + uVar4;
          puVar22[3] = uVar17;
          puVar22 = puVar1 + uVar4;
          *puVar29 = uVar6;
          puVar29[1] = uVar10;
          puVar29[2] = uVar14;
          puVar29[3] = uVar18;
          *puVar28 = uVar7;
          puVar28[1] = uVar11;
          puVar28[2] = uVar15;
          puVar28[3] = uVar19;
          *puVar1 = uVar8;
          puVar1[1] = uVar12;
          puVar1[2] = uVar16;
          puVar1[3] = uVar20;
        } while ((int)lVar24 <= (int)(uVar5 - 4));
        param_2 = param_2 + lVar24;
        uVar23 = uVar5 & 0xfffffffc;
        uVar21 = uVar5 - (uVar5 & 0xfffffffc);
      }
      iVar25 = uVar5 * 3;
      if (uVar21 != 0) {
        if (0 < (int)uVar21) {
          uVar26 = (ulong)uVar21;
          uVar27 = uVar26;
          puVar28 = param_2;
          puVar29 = puVar22;
          do {
            uVar27 = uVar27 - 1;
            *puVar29 = *puVar28;
            puVar29 = puVar29 + uVar4;
            puVar28 = puVar28 + 1;
          } while (uVar27 != 0);
          puVar29 = puVar22 + 1;
          puVar28 = param_2 + lVar31;
          uVar27 = uVar26;
          do {
            uVar27 = uVar27 - 1;
            *puVar29 = *puVar28;
            puVar29 = puVar29 + uVar4;
            puVar28 = puVar28 + 1;
          } while (uVar27 != 0);
          puVar29 = puVar22 + 2;
          puVar28 = param_2 + lVar31 * 2;
          uVar27 = uVar26;
          do {
            uVar27 = uVar27 - 1;
            *puVar29 = *puVar28;
            puVar29 = puVar29 + uVar4;
            puVar28 = puVar28 + 1;
          } while (uVar27 != 0);
          puVar22 = puVar22 + 3;
          puVar29 = param_2 + lVar31 * 3;
          do {
            uVar26 = uVar26 - 1;
            *puVar22 = *puVar29;
            puVar22 = puVar22 + uVar4;
            puVar29 = puVar29 + 1;
          } while (uVar26 != 0);
        }
        iVar25 = uVar5 * 4 - uVar23;
      }
      uVar30 = uVar30 + 4;
      param_2 = param_2 + iVar25;
    } while ((long)uVar30 <= (long)(int)uVar3 + -4);
  }
  if (((int)uVar30 < (int)uVar3) && (0 < (int)uVar5)) {
    uVar30 = uVar30 & 0xffffffff;
    do {
      puVar22 = param_2;
      lVar31 = param_4;
      uVar23 = uVar5;
      do {
        param_2 = puVar22 + 1;
        uVar23 = uVar23 - 1;
        *(undefined1 *)(lVar31 + uVar30) = *puVar22;
        lVar31 = lVar31 + (int)uVar3;
        puVar22 = param_2;
      } while (uVar23 != 0);
      uVar30 = uVar30 + 1;
    } while (uVar30 != uVar4);
  }
  return;
}

