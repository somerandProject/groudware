// rea decompile_all
// name: FUN_0021b8cc
// address: 0x21b8cc
// body: available
// range: 0x21b8cc-0x21b98f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0021b8cc(int *param_1,int *param_2,undefined8 param_3)

{
  int iVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  long lVar9;
  
  FUN_0021b59c(param_1,param_1 + 2,param_1 + 4,param_3);
  lVar9 = 0;
  piVar5 = param_1 + 6;
  piVar8 = param_1 + 4;
  do {
    piVar7 = piVar5;
    if (piVar7 == param_2) {
      return;
    }
    uVar3 = FUN_001f98d8(piVar7,piVar8);
    if ((uVar3 & 1) != 0) {
      iVar1 = *piVar7;
      iVar2 = piVar7[1];
      iVar6 = *piVar8;
      lVar4 = lVar9;
      while( true ) {
        *(int *)((long)param_1 + lVar4 + 0x18) = iVar6;
        *(undefined4 *)((long)param_1 + lVar4 + 0x1c) =
             *(undefined4 *)((long)param_1 + lVar4 + 0x14);
        if (lVar4 == -0x10) break;
        iVar6 = *(int *)((long)param_1 + lVar4 + 8);
        if ((iVar6 <= iVar1) &&
           ((iVar6 < iVar1 || (*(int *)((long)param_1 + lVar4 + 0xc) <= iVar2)))) {
          piVar5 = (int *)((long)param_1 + lVar4 + 0x10);
          goto LAB_0021b96c;
        }
        lVar4 = lVar4 + -8;
      }
      piVar5 = param_1;
LAB_0021b96c:
      *piVar5 = iVar1;
      piVar5[1] = iVar2;
    }
    lVar9 = lVar9 + 8;
    piVar5 = piVar7 + 2;
    piVar8 = piVar7;
  } while( true );
}

