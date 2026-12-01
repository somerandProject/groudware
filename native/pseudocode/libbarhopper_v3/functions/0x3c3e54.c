// rea decompile_all
// name: thunk_FUN_003caa94
// address: 0x3c3e54
// body: available
// range: 0x3c3e54-0x3c3e57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void thunk_FUN_003caa94(long param_1,uint param_2,short param_3)

{
  short sVar1;
  short sVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  ulong uVar5;
  long lVar6;
  short sVar7;
  short *psVar8;
  undefined1 (*pauVar9) [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  
  uVar5 = 0;
  sVar7 = -param_3;
  if (0xf < (int)param_2) {
    uVar5 = 0;
    pauVar9 = (undefined1 (*) [16])(param_1 + 0x10);
    do {
      uVar5 = uVar5 + 0x10;
      auVar10._2_2_ = param_3;
      auVar10._0_2_ = param_3;
      auVar10._4_2_ = param_3;
      auVar10._6_2_ = param_3;
      auVar10._8_2_ = param_3;
      auVar10._10_2_ = param_3;
      auVar10._12_2_ = param_3;
      auVar10._14_2_ = param_3;
      auVar10 = NEON_smin(pauVar9[-1],auVar10,2);
      auVar11._2_2_ = param_3;
      auVar11._0_2_ = param_3;
      auVar11._4_2_ = param_3;
      auVar11._6_2_ = param_3;
      auVar11._8_2_ = param_3;
      auVar11._10_2_ = param_3;
      auVar11._12_2_ = param_3;
      auVar11._14_2_ = param_3;
      auVar11 = NEON_smin(*pauVar9,auVar11,2);
      auVar3._2_2_ = sVar7;
      auVar3._0_2_ = sVar7;
      auVar3._4_2_ = sVar7;
      auVar3._6_2_ = sVar7;
      auVar3._8_2_ = sVar7;
      auVar3._10_2_ = sVar7;
      auVar3._12_2_ = sVar7;
      auVar3._14_2_ = sVar7;
      auVar10 = NEON_smax(auVar10,auVar3,2);
      auVar4._2_2_ = sVar7;
      auVar4._0_2_ = sVar7;
      auVar4._4_2_ = sVar7;
      auVar4._6_2_ = sVar7;
      auVar4._8_2_ = sVar7;
      auVar4._10_2_ = sVar7;
      auVar4._12_2_ = sVar7;
      auVar4._14_2_ = sVar7;
      auVar11 = NEON_smax(auVar11,auVar4,2);
      *(long *)(pauVar9[-1] + 8) = auVar10._8_8_;
      *(long *)pauVar9[-1] = auVar10._0_8_;
      *(long *)(*pauVar9 + 8) = auVar11._8_8_;
      *(long *)*pauVar9 = auVar11._0_8_;
      pauVar9 = pauVar9 + 2;
    } while ((long)uVar5 <= (long)(int)(param_2 - 0x10));
  }
  if ((int)uVar5 < (int)param_2) {
    lVar6 = (ulong)param_2 - (uVar5 & 0xffffffff);
    psVar8 = (short *)(param_1 + (uVar5 & 0xffffffff) * 2);
    do {
      sVar1 = *psVar8;
      if (param_3 <= *psVar8) {
        sVar1 = param_3;
      }
      sVar2 = sVar7;
      if (sVar7 <= sVar1) {
        sVar2 = sVar1;
      }
      lVar6 = lVar6 + -1;
      *psVar8 = sVar2;
      psVar8 = psVar8 + 1;
    } while (lVar6 != 0);
  }
  return;
}

