// rea decompile_all
// name: FUN_00246d00
// address: 0x246d00
// body: available
// range: 0x246d00-0x246e0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00246d00(undefined4 *param_1,undefined4 *param_2,int param_3,uint param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  float fVar7;
  
  iVar1 = DAT_0049e6e0;
  uVar5 = 0;
  fVar7 = 0.0;
  iVar4 = 0;
  switch(*param_2) {
  case 1:
    iVar4 = 0;
    uVar5 = 3;
    break;
  case 2:
    fVar7 = (float)param_2[6];
    iVar4 = param_2[7];
    uVar5 = 4;
    break;
  case 3:
    fVar7 = (float)param_2[6];
    iVar4 = param_2[7];
    uVar5 = 4;
    if (param_3 != 2) {
      uVar5 = 5;
    }
    goto LAB_00246dcc;
  case 4:
  case 5:
  case 8:
    break;
  case 6:
    iVar4 = 0;
    uVar5 = 9;
    break;
  case 7:
    fVar7 = (float)param_2[6];
    iVar4 = param_2[7];
    uVar5 = 7;
    break;
  case 9:
    fVar7 = (float)param_2[6];
    iVar4 = param_2[7];
    if ((param_4 & 1) == 0) {
      if (param_3 == 2) {
        iVar4 = iVar4 + 0x80;
        uVar5 = 4;
      }
      else if (param_3 == 3) {
        iVar4 = iVar4 + 0x80;
        uVar5 = 5;
      }
      else {
        uVar5 = 0xd;
      }
    }
    else {
      uVar5 = 0xe;
    }
LAB_00246dcc:
    if (fVar7 == 0.0) {
      fVar7 = 1.0;
    }
    break;
  default:
    iVar4 = 0;
  }
  piVar6 = *(int **)(param_2 + 4);
  iVar3 = *piVar6;
  param_1[4] = fVar7;
  param_1[5] = iVar4;
  if (iVar3 != 0) {
    iVar1 = iVar3;
  }
  piVar2 = &DAT_0049e6e0;
  if (iVar3 != 0) {
    piVar2 = piVar6 + 1;
  }
  *param_1 = uVar5;
  param_1[1] = iVar1;
  *(int **)(param_1 + 2) = piVar2;
  return;
}

