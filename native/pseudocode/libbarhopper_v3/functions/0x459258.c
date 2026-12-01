// rea decompile_all
// name: FUN_00459258
// address: 0x459258
// body: available
// range: 0x459258-0x4593db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00459258(long *param_1,ulong param_2)

{
  byte bVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  
  bVar1 = *(byte *)((long)param_1 + 0xd);
  plVar6 = param_1;
  plVar7 = param_1;
  plVar8 = param_1;
  switch(bVar1) {
  case 0:
    goto switchD_0045929c_caseD_0;
  case 1:
    goto switchD_0045929c_caseD_1;
  case 2:
    break;
  case 3:
    plVar6 = (long *)param_1[(ulong)*(byte *)((long)param_1 + 0xf) + 1];
    if ((*(uint *)(plVar6 + 1) & 0xfffffffd) != 4) {
      return 0;
    }
    break;
  default:
    goto switchD_0045929c_default;
  }
  plVar7 = (long *)plVar6[(ulong)*(byte *)((long)plVar6 + 0xf) + 1];
  if ((*(uint *)(plVar7 + 1) & 0xfffffffd) == 4) {
switchD_0045929c_caseD_1:
    plVar8 = (long *)plVar7[(ulong)*(byte *)((long)plVar7 + 0xf) + 1];
    if ((*(uint *)(plVar8 + 1) & 0xfffffffd) == 4) {
switchD_0045929c_caseD_0:
      plVar5 = (long *)plVar8[(ulong)*(byte *)((long)plVar8 + 0xf) + 1];
      if (((*(uint *)(plVar5 + 1) & 0xfffffffd) == 4) && (5 < *(byte *)((long)plVar5 + 0xc))) {
        lVar3 = FUN_00457f90(plVar5);
        lVar4 = *plVar5;
        uVar2 = lVar3 - lVar4;
        if (uVar2 != 0) {
          if (param_2 <= uVar2) {
            uVar2 = param_2;
          }
          *plVar5 = uVar2 + lVar4;
          if (bVar1 < 4) {
            switch(bVar1) {
            case 3:
              *param_1 = *param_1 + uVar2;
            case 2:
              *plVar6 = *plVar6 + uVar2;
            case 1:
              *plVar7 = *plVar7 + uVar2;
            case 0:
              *plVar8 = *plVar8 + uVar2;
              return (long)plVar5 + lVar4 + 0xd;
            }
          }
switchD_0045929c_default:
          lVar3 = FUN_0045ac00(param_1,param_2);
          return lVar3;
        }
      }
    }
  }
  return 0;
}

