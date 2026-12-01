// rea decompile_all
// name: FUN_0023cf78
// address: 0x23cf78
// body: available
// range: 0x23cf78-0x23d4a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 (*) [16] FUN_0023cf78(uint *param_1,undefined1 (*param_2) [16])

{
  uint *puVar1;
  uint *puVar2;
  undefined1 (*pauVar3) [16];
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  uint *puVar9;
  uint uVar10;
  ulong uVar11;
  ulong uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  long lVar21;
  uint uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  ulong uVar25;
  undefined1 (*pauVar26) [16];
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  undefined8 uVar38;
  undefined8 uVar39;
  undefined8 uVar40;
  undefined8 uVar41;
  undefined8 uVar42;
  undefined8 uVar43;
  undefined1 auVar44 [16];
  
  uVar24 = *(undefined8 *)*param_2;
  uVar23 = *(undefined8 *)(*param_2 + 8);
  pauVar3 = param_2 + 3;
  for (lVar21 = 0; lVar21 != 0x11; lVar21 = lVar21 + 1) {
    pauVar26 = pauVar3;
    for (uVar25 = 0; uVar25 < 0x10; uVar25 = uVar25 + 4) {
      uVar11 = *(ulong *)pauVar26[-3];
      uVar12 = *(ulong *)(pauVar26[-3] + 8);
      uVar7 = *(uint *)(pauVar26[-2] + 8);
      uVar10 = *(uint *)(pauVar26[-2] + 0xc);
      uVar22 = (uint)uVar11;
      uVar4 = *(uint *)(&DAT_0014418c + (uVar11 >> 0x20 & 0xff) * 4) ^ param_1[1] ^
              *(uint *)(&DAT_0014458c + (uVar12 >> 8 & 0xff) * 4) ^
              *(uint *)(&DAT_0014498c + (uVar12 >> 0x30 & 0xff) * 4) ^
              *(uint *)(&DAT_00144d8c + (uVar11 >> 0x18 & 0xff) * 4);
      uVar5 = *(uint *)(&DAT_0014418c + (uVar12 & 0xff) * 4) ^ param_1[2] ^
              *(uint *)(&DAT_0014458c + (uVar12 >> 0x28 & 0xff) * 4) ^
              *(uint *)(&DAT_0014498c + (ulong)(uVar22 >> 0x10 & 0xff) * 4) ^
              *(uint *)(&DAT_00144d8c + (uVar11 >> 0x36 & 0x3fc));
      uVar6 = *(uint *)(&DAT_0014418c + (ulong)(uVar22 & 0xff) * 4) ^ *param_1 ^
              *(uint *)(&DAT_0014458c + (uVar11 >> 0x28 & 0xff) * 4) ^
              *(uint *)(&DAT_0014498c + (uVar12 >> 0x10 & 0xff) * 4) ^
              *(uint *)(&DAT_00144d8c + (uVar12 >> 0x36 & 0x3fc));
      uVar22 = *(uint *)(&DAT_0014418c + (uVar12 >> 0x20 & 0xff) * 4) ^ param_1[3] ^
               *(uint *)(&DAT_0014458c + (ulong)(uVar22 >> 8 & 0xff) * 4) ^
               *(uint *)(&DAT_0014498c + (uVar11 >> 0x30 & 0xff) * 4) ^
               *(uint *)(&DAT_00144d8c + (uVar12 >> 0x18 & 0xff) * 4);
      uVar13 = *(uint *)(&DAT_0014418c + (ulong)(uVar22 & 0xff) * 4);
      uVar14 = *(uint *)(&DAT_0014418c + (ulong)(uVar5 & 0xff) * 4);
      uVar15 = *(uint *)(&DAT_0014458c + (ulong)(uVar22 >> 8 & 0xff) * 4);
      uVar16 = *(uint *)(&DAT_0014458c + (ulong)(uVar6 >> 8 & 0xff) * 4);
      uVar17 = *(uint *)(&DAT_0014498c + (ulong)(uVar6 >> 0x10 & 0xff) * 4);
      uVar18 = *(uint *)(&DAT_0014498c + (ulong)(uVar4 >> 0x10 & 0xff) * 4);
      uVar19 = *(uint *)(&DAT_00144d8c + (ulong)(uVar4 >> 0x18) * 4);
      uVar20 = *(uint *)(&DAT_00144d8c + (ulong)(uVar5 >> 0x18) * 4);
      uVar11 = *(ulong *)pauVar26[-1];
      uVar12 = *(ulong *)(pauVar26[-1] + 8);
      *(ulong *)pauVar26[-2] =
           CONCAT44(*(uint *)(&DAT_0014418c + (ulong)(uVar4 & 0xff) * 4) ^
                    *(uint *)(pauVar26[-2] + 4) ^
                    *(uint *)(&DAT_0014458c + (ulong)(uVar5 >> 8 & 0xff) * 4) ^
                    *(uint *)(&DAT_0014498c + (ulong)(uVar22 >> 0x10 & 0xff) * 4) ^
                    *(uint *)(&DAT_00144d8c + (ulong)(uVar6 >> 0x18) * 4),
                    *(uint *)(&DAT_0014418c + (ulong)(uVar6 & 0xff) * 4) ^ *(uint *)pauVar26[-2] ^
                    *(uint *)(&DAT_0014458c + (ulong)(uVar4 >> 8 & 0xff) * 4) ^
                    *(uint *)(&DAT_0014498c + (ulong)(uVar5 >> 0x10 & 0xff) * 4) ^
                    *(uint *)(&DAT_00144d8c + (ulong)(uVar22 >> 0x18) * 4));
      *(ulong *)(pauVar26[-2] + 8) =
           CONCAT44(uVar13 ^ uVar10 ^ uVar16 ^ uVar18 ^ uVar20,
                    uVar14 ^ uVar7 ^ uVar15 ^ uVar17 ^ uVar19);
      uVar22 = (uint)uVar11;
      puVar1 = param_1 + 4;
      puVar8 = param_1 + 5;
      puVar2 = param_1 + 6;
      puVar9 = param_1 + 7;
      uVar7 = *(uint *)(*pauVar26 + 8);
      uVar10 = *(uint *)(*pauVar26 + 0xc);
      param_1 = param_1 + 8;
      uVar4 = *(uint *)(&DAT_0014418c + (ulong)(uVar22 & 0xff) * 4) ^ *puVar1 ^
              *(uint *)(&DAT_0014458c + (uVar11 >> 0x28 & 0xff) * 4) ^
              *(uint *)(&DAT_0014498c + (uVar12 >> 0x10 & 0xff) * 4) ^
              *(uint *)(&DAT_00144d8c + (uVar12 >> 0x36 & 0x3fc));
      uVar5 = *(uint *)(&DAT_0014418c + (uVar11 >> 0x20 & 0xff) * 4) ^ *puVar8 ^
              *(uint *)(&DAT_0014458c + (uVar12 >> 8 & 0xff) * 4) ^
              *(uint *)(&DAT_0014498c + (uVar12 >> 0x30 & 0xff) * 4) ^
              *(uint *)(&DAT_00144d8c + (uVar11 >> 0x18 & 0xff) * 4);
      uVar6 = *(uint *)(&DAT_0014418c + (uVar12 >> 0x20 & 0xff) * 4) ^ *puVar9 ^
              *(uint *)(&DAT_0014458c + (ulong)(uVar22 >> 8 & 0xff) * 4) ^
              *(uint *)(&DAT_0014498c + (uVar11 >> 0x30 & 0xff) * 4) ^
              *(uint *)(&DAT_00144d8c + (uVar12 >> 0x18 & 0xff) * 4);
      uVar22 = *(uint *)(&DAT_0014418c + (uVar12 & 0xff) * 4) ^ *puVar2 ^
               *(uint *)(&DAT_0014458c + (uVar12 >> 0x28 & 0xff) * 4) ^
               *(uint *)(&DAT_0014498c + (ulong)(uVar22 >> 0x10 & 0xff) * 4) ^
               *(uint *)(&DAT_00144d8c + (uVar11 >> 0x36 & 0x3fc));
      uVar13 = *(uint *)(&DAT_0014418c + (ulong)(uVar6 & 0xff) * 4);
      uVar14 = *(uint *)(&DAT_0014418c + (ulong)(uVar22 & 0xff) * 4);
      uVar15 = *(uint *)(&DAT_0014458c + (ulong)(uVar6 >> 8 & 0xff) * 4);
      uVar16 = *(uint *)(&DAT_0014458c + (ulong)(uVar4 >> 8 & 0xff) * 4);
      uVar17 = *(uint *)(&DAT_0014498c + (ulong)(uVar4 >> 0x10 & 0xff) * 4);
      uVar18 = *(uint *)(&DAT_0014498c + (ulong)(uVar5 >> 0x10 & 0xff) * 4);
      uVar19 = *(uint *)(&DAT_00144d8c + (ulong)(uVar5 >> 0x18) * 4);
      uVar20 = *(uint *)(&DAT_00144d8c + (ulong)(uVar22 >> 0x18) * 4);
      *(ulong *)*pauVar26 =
           CONCAT44(*(uint *)(&DAT_0014418c + (ulong)(uVar5 & 0xff) * 4) ^ *(uint *)(*pauVar26 + 4)
                    ^ *(uint *)(&DAT_0014458c + (ulong)(uVar22 >> 8 & 0xff) * 4) ^
                    *(uint *)(&DAT_0014498c + (ulong)(uVar6 >> 0x10 & 0xff) * 4) ^
                    *(uint *)(&DAT_00144d8c + (ulong)(uVar4 >> 0x18) * 4),
                    *(uint *)(&DAT_0014418c + (ulong)(uVar4 & 0xff) * 4) ^ *(uint *)*pauVar26 ^
                    *(uint *)(&DAT_0014458c + (ulong)(uVar5 >> 8 & 0xff) * 4) ^
                    *(uint *)(&DAT_0014498c + (ulong)(uVar22 >> 0x10 & 0xff) * 4) ^
                    *(uint *)(&DAT_00144d8c + (ulong)(uVar6 >> 0x18) * 4));
      *(ulong *)(*pauVar26 + 8) =
           CONCAT44(uVar13 ^ uVar10 ^ uVar16 ^ uVar18 ^ uVar20,
                    uVar14 ^ uVar7 ^ uVar15 ^ uVar17 ^ uVar19);
      pauVar26 = pauVar26 + 4;
    }
    uVar40 = *(undefined8 *)(param_2[3] + 8);
    uVar36 = *(undefined8 *)*pauVar3;
    uVar32 = *(undefined8 *)(param_2[6] + 8);
    uVar27 = *(undefined8 *)param_2[6];
    uVar41 = *(undefined8 *)(*param_2 + 8);
    uVar37 = *(undefined8 *)*param_2;
    uVar33 = *(undefined8 *)(param_2[9] + 8);
    uVar28 = *(undefined8 *)param_2[9];
    uVar42 = *(undefined8 *)(param_2[10] + 8);
    uVar38 = *(undefined8 *)param_2[10];
    uVar34 = *(undefined8 *)(param_2[1] + 8);
    uVar29 = *(undefined8 *)param_2[1];
    uVar43 = *(undefined8 *)(param_2[5] + 8);
    uVar39 = *(undefined8 *)param_2[5];
    uVar35 = *(undefined8 *)(param_2[0xc] + 8);
    uVar30 = *(undefined8 *)param_2[0xc];
    uVar31 = *(undefined8 *)param_2[7];
    *(undefined8 *)(*param_2 + 8) = *(undefined8 *)(param_2[7] + 8);
    *(undefined8 *)*param_2 = uVar31;
    uVar31 = *(undefined8 *)param_2[2];
    *(undefined8 *)(param_2[1] + 8) = *(undefined8 *)(param_2[2] + 8);
    *(undefined8 *)param_2[1] = uVar31;
    uVar31 = *(undefined8 *)param_2[0xd];
    *(undefined8 *)(param_2[2] + 8) = *(undefined8 *)(param_2[0xd] + 8);
    *(undefined8 *)param_2[2] = uVar31;
    uVar31 = *(undefined8 *)param_2[4];
    *(undefined8 *)(param_2[3] + 8) = *(undefined8 *)(param_2[4] + 8);
    *(undefined8 *)*pauVar3 = uVar31;
    uVar31 = *(undefined8 *)param_2[0xb];
    *(undefined8 *)(param_2[4] + 8) = *(undefined8 *)(param_2[0xb] + 8);
    *(undefined8 *)param_2[4] = uVar31;
    uVar31 = *(undefined8 *)param_2[8];
    *(undefined8 *)(param_2[5] + 8) = *(undefined8 *)(param_2[8] + 8);
    *(undefined8 *)param_2[5] = uVar31;
    *(undefined8 *)(param_2[6] + 8) = uVar40;
    *(undefined8 *)param_2[6] = uVar36;
    *(undefined8 *)(param_2[7] + 8) = uVar32;
    *(undefined8 *)param_2[7] = uVar27;
    uVar27 = *(undefined8 *)param_2[0xf];
    *(undefined8 *)(param_2[8] + 8) = *(undefined8 *)(param_2[0xf] + 8);
    *(undefined8 *)param_2[8] = uVar27;
    *(undefined8 *)(param_2[9] + 8) = uVar41;
    *(undefined8 *)param_2[9] = uVar37;
    *(undefined8 *)(param_2[10] + 8) = uVar33;
    *(undefined8 *)param_2[10] = uVar28;
    *(undefined8 *)(param_2[0xb] + 8) = uVar42;
    *(undefined8 *)param_2[0xb] = uVar38;
    *(undefined8 *)(param_2[0xc] + 8) = uVar34;
    *(undefined8 *)param_2[0xc] = uVar29;
    uVar27 = *(undefined8 *)param_2[0xe];
    *(undefined8 *)(param_2[0xd] + 8) = *(undefined8 *)(param_2[0xe] + 8);
    *(undefined8 *)param_2[0xd] = uVar27;
    *(undefined8 *)(param_2[0xe] + 8) = uVar43;
    *(undefined8 *)param_2[0xe] = uVar39;
    *(undefined8 *)(param_2[0xf] + 8) = uVar35;
    *(undefined8 *)param_2[0xf] = uVar30;
  }
  auVar44 = FUN_0023d4a4(*(undefined8 *)*param_2,*(undefined8 *)(*param_2 + 8),uVar24,uVar23);
  *param_2 = auVar44;
  return param_2;
}

