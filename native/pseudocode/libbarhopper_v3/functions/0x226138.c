// rea decompile_all
// name: FUN_00226138
// address: 0x226138
// body: available
// range: 0x226138-0x226207 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00226138(double *param_1,double *param_2,undefined8 param_3)

{
  ulong uVar1;
  double dVar2;
  long lVar3;
  double *pdVar4;
  double *pdVar5;
  long lVar6;
  double dVar7;
  double dVar8;
  
  FUN_00225e50(param_1,param_1 + 2,param_1 + 4,param_3);
  lVar6 = 0;
  pdVar4 = param_1 + 4;
  pdVar5 = param_1 + 6;
  do {
    if (pdVar5 == param_2) {
      return;
    }
    uVar1 = FUN_00224fc4(pdVar5,pdVar4);
    if ((uVar1 & 1) != 0) {
      dVar7 = *pdVar5;
      dVar2 = pdVar5[1];
      lVar3 = lVar6;
      while( true ) {
        *(undefined8 *)((long)param_1 + lVar3 + 0x38) =
             *(undefined8 *)((long)param_1 + lVar3 + 0x28);
        *(undefined8 *)((long)param_1 + lVar3 + 0x30) =
             *(undefined8 *)((long)param_1 + lVar3 + 0x20);
        if (lVar3 == -0x20) break;
        dVar8 = *(double *)((long)param_1 + lVar3 + 0x10);
        if (dVar8 <= dVar7) {
          if (dVar8 < dVar7) {
            pdVar4 = (double *)((long)param_1 + lVar3 + 0x20);
            goto LAB_002261e0;
          }
          if ((ulong)*(double *)((long)param_1 + lVar3 + 0x18) <= (ulong)dVar2) goto LAB_002261e0;
        }
        pdVar4 = pdVar4 + -2;
        lVar3 = lVar3 + -0x10;
      }
      pdVar4 = param_1;
LAB_002261e0:
      *pdVar4 = dVar7;
      pdVar4[1] = dVar2;
    }
    lVar6 = lVar6 + 0x10;
    pdVar4 = pdVar5;
    pdVar5 = pdVar5 + 2;
  } while( true );
}

