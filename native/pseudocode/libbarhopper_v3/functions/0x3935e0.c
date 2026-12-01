// rea decompile_all
// name: FUN_003935e0
// address: 0x3935e0
// body: available
// range: 0x3935e0-0x393813 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003935e0(int *param_1,undefined1 (*param_2) [12],undefined8 param_3,undefined8 *param_4)

{
  undefined1 *puVar1;
  uint *puVar2;
  uint uVar3;
  ulong uVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined1 auVar14 [12];
  undefined1 auVar15 [12];
  undefined1 auVar16 [12];
  undefined1 auVar17 [12];
  uint uVar18;
  undefined1 (*pauVar19) [12];
  ulong uVar20;
  undefined4 *puVar21;
  ulong uVar22;
  long lVar23;
  undefined4 *puVar24;
  uint uVar25;
  long lVar26;
  undefined8 *puVar27;
  undefined8 *puVar28;
  ulong uVar29;
  int iVar30;
  undefined8 *puVar31;
  
  puVar2 = *(uint **)(param_1 + 2);
  if (*param_1 < 6) {
    puVar2 = (uint *)(param_1 + 2);
  }
  uVar3 = *puVar2;
  uVar4 = (ulong)uVar3;
  uVar5 = puVar2[1];
  if ((int)uVar3 < 4) {
    uVar20 = 0;
  }
  else {
    lVar23 = (long)(int)uVar5;
    uVar20 = 0;
    lVar26 = uVar4 * 4;
    puVar27 = param_4;
    do {
      puVar1 = *param_2 + lVar23 * 4;
      Hint_Prefetch(param_2,0,0,0);
      Hint_Prefetch(puVar1,0,0,0);
      Hint_Prefetch(puVar1 + lVar23 * 4,0,0,0);
      Hint_Prefetch(puVar1 + lVar23 * 4 + lVar23 * 4,0,0,0);
      iVar30 = 0;
      uVar25 = 0;
      if ((int)uVar5 < 4) {
        puVar28 = (undefined8 *)((long)param_4 + uVar20 * 4);
        uVar18 = uVar5;
      }
      else {
        puVar31 = puVar27;
        do {
          puVar28 = puVar31;
          uVar7 = *(undefined8 *)(*param_2 + 8);
          uVar6 = *(undefined8 *)*param_2;
          auVar14 = *param_2;
          pauVar19 = (undefined1 (*) [12])(*param_2 + lVar23 * 4);
          uVar9 = *(undefined8 *)(*pauVar19 + 8);
          uVar8 = *(undefined8 *)*pauVar19;
          auVar16 = *pauVar19;
          pauVar19 = (undefined1 (*) [12])(*param_2 + lVar23 * 8);
          uVar11 = *(undefined8 *)(*pauVar19 + 8);
          uVar10 = *(undefined8 *)*pauVar19;
          auVar15 = *pauVar19;
          pauVar19 = param_2 + lVar23;
          uVar13 = *(undefined8 *)(*pauVar19 + 8);
          uVar12 = *(undefined8 *)*pauVar19;
          auVar17 = *pauVar19;
          puVar31 = (undefined8 *)((long)puVar28 + lVar26);
          puVar28[1] = CONCAT44(auVar17._0_4_,auVar15._0_4_);
          *puVar28 = CONCAT44(auVar16._0_4_,auVar14._0_4_);
          puVar31[1] = CONCAT44((int)((ulong)uVar12 >> 0x20),(int)((ulong)uVar10 >> 0x20));
          *puVar31 = CONCAT44((int)((ulong)uVar8 >> 0x20),(int)((ulong)uVar6 >> 0x20));
          puVar31 = (undefined8 *)((long)puVar31 + lVar26);
          iVar30 = iVar30 + 4;
          puVar31[1] = CONCAT44(auVar17._8_4_,auVar15._8_4_);
          *puVar31 = CONCAT44(auVar16._8_4_,auVar14._8_4_);
          puVar31 = (undefined8 *)((long)puVar31 + lVar26);
          param_2 = (undefined1 (*) [12])(param_2[1] + 4);
          puVar31[1] = CONCAT44((int)((ulong)uVar13 >> 0x20),(int)((ulong)uVar11 >> 0x20));
          *puVar31 = CONCAT44((int)((ulong)uVar9 >> 0x20),(int)((ulong)uVar7 >> 0x20));
          puVar31 = (undefined8 *)((long)puVar31 + lVar26);
        } while (iVar30 <= (int)(uVar5 - 4));
        puVar28 = puVar28 + uVar4 * 2;
        uVar25 = uVar5 & 0xfffffffc;
        uVar18 = uVar5 - (uVar5 & 0xfffffffc);
      }
      iVar30 = uVar5 * 3;
      if (uVar18 != 0) {
        if (0 < (int)uVar18) {
          uVar29 = (ulong)uVar18;
          uVar22 = uVar29;
          pauVar19 = param_2;
          puVar31 = puVar28;
          do {
            uVar22 = uVar22 - 1;
            *(undefined4 *)puVar31 = *(undefined4 *)*pauVar19;
            puVar31 = (undefined8 *)((long)puVar31 + lVar26);
            pauVar19 = (undefined1 (*) [12])(*pauVar19 + 4);
          } while (uVar22 != 0);
          puVar21 = (undefined4 *)((long)puVar28 + 4);
          puVar24 = (undefined4 *)(*param_2 + lVar23 * 4);
          uVar22 = uVar29;
          do {
            uVar22 = uVar22 - 1;
            *puVar21 = *puVar24;
            puVar21 = puVar21 + uVar4;
            puVar24 = puVar24 + 1;
          } while (uVar22 != 0);
          puVar31 = puVar28 + 1;
          puVar21 = (undefined4 *)(*param_2 + lVar23 * 8);
          uVar22 = uVar29;
          do {
            uVar22 = uVar22 - 1;
            *(undefined4 *)puVar31 = *puVar21;
            puVar31 = (undefined8 *)((long)puVar31 + lVar26);
            puVar21 = puVar21 + 1;
          } while (uVar22 != 0);
          puVar21 = (undefined4 *)((long)puVar28 + 0xc);
          pauVar19 = param_2 + lVar23;
          do {
            uVar29 = uVar29 - 1;
            *puVar21 = *(undefined4 *)*pauVar19;
            puVar21 = puVar21 + uVar4;
            pauVar19 = (undefined1 (*) [12])(*pauVar19 + 4);
          } while (uVar29 != 0);
        }
        iVar30 = uVar5 * 4 - uVar25;
      }
      uVar20 = uVar20 + 4;
      param_2 = (undefined1 (*) [12])(*param_2 + (long)iVar30 * 4);
      puVar27 = puVar27 + 2;
    } while ((long)uVar20 <= (long)(int)uVar3 + -4);
  }
  if (((int)uVar20 < (int)uVar3) && (0 < (int)uVar5)) {
    uVar22 = uVar20 & 0xffffffff;
    puVar21 = (undefined4 *)((long)param_4 + (uVar20 & 0xffffffff) * 4);
    do {
      pauVar19 = param_2;
      puVar24 = puVar21;
      uVar25 = uVar5;
      do {
        param_2 = (undefined1 (*) [12])(*pauVar19 + 4);
        uVar25 = uVar25 - 1;
        *puVar24 = *(undefined4 *)*pauVar19;
        puVar24 = puVar24 + (int)uVar3;
        pauVar19 = param_2;
      } while (uVar25 != 0);
      uVar22 = uVar22 + 1;
      puVar21 = puVar21 + 1;
    } while (uVar22 != uVar4);
  }
  return;
}

