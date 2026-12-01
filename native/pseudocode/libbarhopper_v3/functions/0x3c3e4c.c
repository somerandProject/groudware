// rea decompile_all
// name: thunk_FUN_003ca938
// address: 0x3c3e4c
// body: available
// range: 0x3c3e4c-0x3c3e4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void thunk_FUN_003ca938(undefined8 *param_1,undefined8 *param_2,uint param_3,uint param_4,
                       long param_5)

{
  undefined1 auVar1 [16];
  undefined8 uVar2;
  int iVar3;
  undefined8 uVar4;
  undefined1 auVar5 [16];
  undefined8 *puVar6;
  undefined8 *puVar7;
  ulong uVar8;
  ulong uVar9;
  undefined8 *puVar10;
  int iVar11;
  long lVar12;
  undefined8 *puVar13;
  long lVar14;
  undefined2 uVar15;
  undefined2 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  
  if (0 < (int)param_3) {
    uVar8 = 0;
    uVar9 = -(ulong)(param_4 >> 0x1f) & 0xfffffffe00000000 | (ulong)param_4 << 1;
    puVar10 = (undefined8 *)(param_5 + 8);
    do {
      if ((int)param_4 < 8) {
        lVar12 = 0;
      }
      else {
        lVar12 = 0;
        puVar6 = param_2;
        puVar7 = param_1;
        puVar13 = puVar10;
        do {
          uVar4 = puVar7[1];
          uVar2 = *puVar7;
          uVar18 = puVar6[1];
          uVar17 = *puVar6;
          lVar12 = lVar12 + 8;
          iVar11 = (int)(short)uVar18 + (int)(short)uVar4;
          iVar3 = (int)(short)((ulong)uVar18 >> 0x10) + (int)(short)((ulong)uVar4 >> 0x10);
          uVar15 = (undefined2)iVar3;
          uVar16 = (undefined2)((uint)iVar3 >> 0x10);
          auVar5._4_4_ = (int)(short)((ulong)uVar17 >> 0x10) + (int)(short)((ulong)uVar2 >> 0x10);
          auVar5._0_4_ = (int)(short)uVar17 + (int)(short)uVar2;
          auVar5._8_4_ = (int)(short)((ulong)uVar17 >> 0x20) + (int)(short)((ulong)uVar2 >> 0x20);
          auVar5._12_4_ = (int)(short)((ulong)uVar17 >> 0x30) + (int)(short)((ulong)uVar2 >> 0x30);
          uVar17 = NEON_sqxtn(uVar17,auVar5,4);
          auVar1._4_2_ = uVar15;
          auVar1._0_4_ = iVar11;
          auVar1._6_2_ = uVar16;
          auVar1._8_4_ = (int)(short)((ulong)uVar18 >> 0x20) + (int)(short)((ulong)uVar4 >> 0x20);
          auVar1._12_4_ = (int)(short)((ulong)uVar18 >> 0x30) + (int)(short)((ulong)uVar4 >> 0x30);
          uVar2 = NEON_sqxtn(CONCAT26(uVar16,CONCAT24(uVar15,iVar11)),auVar1,4);
          puVar13[-1] = uVar17;
          *puVar13 = uVar2;
          puVar13 = puVar13 + 2;
          puVar6 = puVar6 + 2;
          puVar7 = puVar7 + 2;
        } while (lVar12 <= (int)(param_4 - 8));
      }
      if ((int)lVar12 < (int)param_4) {
        lVar12 = (long)(int)lVar12;
        do {
          lVar14 = lVar12 * 2;
          lVar12 = lVar12 + 1;
          iVar11 = (int)*(short *)((long)param_2 + lVar14) + (int)*(short *)((long)param_1 + lVar14)
          ;
          if (0x7ffe < iVar11) {
            iVar11 = 0x7fff;
          }
          if (iVar11 < -0x7fff) {
            iVar11 = -0x8000;
          }
          *(short *)(param_5 + lVar14) = (short)iVar11;
        } while ((int)param_4 != lVar12);
      }
      uVar8 = uVar8 + 1;
      param_1 = (undefined8 *)((long)param_1 + uVar9);
      param_2 = (undefined8 *)((long)param_2 + uVar9);
      puVar10 = (undefined8 *)((long)puVar10 + uVar9);
      param_5 = param_5 + uVar9;
    } while (uVar8 != param_3);
  }
  return;
}

