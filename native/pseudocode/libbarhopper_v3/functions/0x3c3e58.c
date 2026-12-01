// rea decompile_all
// name: thunk_FUN_003cab20
// address: 0x3c3e58
// body: available
// range: 0x3c3e58-0x3c3e5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void thunk_FUN_003cab20(long param_1,uint param_2,char param_3)

{
  undefined1 (*pauVar1) [16];
  char cVar2;
  char cVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  ulong uVar6;
  char *pcVar7;
  char cVar8;
  long lVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  
  uVar6 = 0;
  cVar8 = -param_3;
  if (0x20 < (int)param_2) {
    uVar6 = 0;
    do {
      pauVar1 = (undefined1 (*) [16])(param_1 + uVar6);
      uVar6 = uVar6 + 0x20;
      auVar10[1] = param_3;
      auVar10[0] = param_3;
      auVar10[2] = param_3;
      auVar10[3] = param_3;
      auVar10[4] = param_3;
      auVar10[5] = param_3;
      auVar10[6] = param_3;
      auVar10[7] = param_3;
      auVar10[8] = param_3;
      auVar10[9] = param_3;
      auVar10[10] = param_3;
      auVar10[0xb] = param_3;
      auVar10[0xc] = param_3;
      auVar10[0xd] = param_3;
      auVar10[0xe] = param_3;
      auVar10[0xf] = param_3;
      auVar10 = NEON_smin(*pauVar1,auVar10,1);
      auVar11[1] = param_3;
      auVar11[0] = param_3;
      auVar11[2] = param_3;
      auVar11[3] = param_3;
      auVar11[4] = param_3;
      auVar11[5] = param_3;
      auVar11[6] = param_3;
      auVar11[7] = param_3;
      auVar11[8] = param_3;
      auVar11[9] = param_3;
      auVar11[10] = param_3;
      auVar11[0xb] = param_3;
      auVar11[0xc] = param_3;
      auVar11[0xd] = param_3;
      auVar11[0xe] = param_3;
      auVar11[0xf] = param_3;
      auVar11 = NEON_smin(pauVar1[1],auVar11,1);
      auVar4[1] = cVar8;
      auVar4[0] = cVar8;
      auVar4[2] = cVar8;
      auVar4[3] = cVar8;
      auVar4[4] = cVar8;
      auVar4[5] = cVar8;
      auVar4[6] = cVar8;
      auVar4[7] = cVar8;
      auVar4[8] = cVar8;
      auVar4[9] = cVar8;
      auVar4[10] = cVar8;
      auVar4[0xb] = cVar8;
      auVar4[0xc] = cVar8;
      auVar4[0xd] = cVar8;
      auVar4[0xe] = cVar8;
      auVar4[0xf] = cVar8;
      auVar10 = NEON_smax(auVar10,auVar4,1);
      auVar5[1] = cVar8;
      auVar5[0] = cVar8;
      auVar5[2] = cVar8;
      auVar5[3] = cVar8;
      auVar5[4] = cVar8;
      auVar5[5] = cVar8;
      auVar5[6] = cVar8;
      auVar5[7] = cVar8;
      auVar5[8] = cVar8;
      auVar5[9] = cVar8;
      auVar5[10] = cVar8;
      auVar5[0xb] = cVar8;
      auVar5[0xc] = cVar8;
      auVar5[0xd] = cVar8;
      auVar5[0xe] = cVar8;
      auVar5[0xf] = cVar8;
      auVar11 = NEON_smax(auVar11,auVar5,1);
      *(long *)(*pauVar1 + 8) = auVar10._8_8_;
      *(long *)*pauVar1 = auVar10._0_8_;
      *(long *)(pauVar1[1] + 8) = auVar11._8_8_;
      *(long *)pauVar1[1] = auVar11._0_8_;
    } while ((long)uVar6 < (long)(int)(param_2 - 0x20));
  }
  if ((int)uVar6 < (int)param_2) {
    lVar9 = (ulong)param_2 - (uVar6 & 0xffffffff);
    pcVar7 = (char *)(param_1 + (uVar6 & 0xffffffff));
    do {
      cVar2 = *pcVar7;
      if (param_3 <= *pcVar7) {
        cVar2 = param_3;
      }
      cVar3 = cVar8;
      if (cVar8 <= cVar2) {
        cVar3 = cVar2;
      }
      lVar9 = lVar9 + -1;
      *pcVar7 = cVar3;
      pcVar7 = pcVar7 + 1;
    } while (lVar9 != 0);
  }
  return;
}

