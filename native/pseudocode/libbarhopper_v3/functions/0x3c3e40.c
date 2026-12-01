// rea decompile_all
// name: thunk_FUN_003ccdb8
// address: 0x3c3e40
// body: available
// range: 0x3c3e40-0x3c3e43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void thunk_FUN_003ccdb8(short *param_1,uint param_2,uint param_3,int param_4,undefined2 *param_5)

{
  short sVar1;
  int iVar2;
  short *psVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  undefined2 *puVar7;
  float fVar8;
  double dVar9;
  
  if ((0 < (int)param_2) && (0 < (int)param_3)) {
    uVar5 = (ulong)param_3;
    uVar4 = 0;
    do {
      psVar3 = param_1;
      uVar6 = uVar5;
      puVar7 = param_5;
      do {
        sVar1 = *psVar3;
        dVar9 = ldexp(1.0,param_4);
        fVar8 = tanhf((float)(dVar9 * (double)(int)sVar1));
        iVar2 = (int)(fVar8 * 32768.0);
        if (iVar2 < -0x7fff) {
          iVar2 = -0x8000;
        }
        if (0x7ffe < iVar2) {
          iVar2 = 0x7fff;
        }
        uVar6 = uVar6 - 1;
        *puVar7 = (short)iVar2;
        psVar3 = psVar3 + 1;
        puVar7 = puVar7 + 1;
      } while (uVar6 != 0);
      uVar4 = uVar4 + 1;
      param_1 = param_1 + uVar5;
      param_5 = param_5 + uVar5;
    } while (uVar4 != param_2);
  }
  return;
}

