// rea decompile_all
// name: FUN_003c0680
// address: 0x3c0680
// body: available
// range: 0x3c0680-0x3c087b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_003c0680(long param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7,
            int param_8,undefined4 param_9,int param_10,int param_11,uint *param_12,int *param_13,
            uint *param_14,int *param_15,int *param_16,int *param_17)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  int iVar6;
  code *pcVar7;
  int iVar8;
  
  if (param_2 != 1) {
    if (param_2 != 2) {
      if (param_1 == 0) {
        return 1;
      }
      (**(code **)(param_1 + 0x28))(param_1,"invalid padding mode (%d) in node #%d",param_2,param_9)
      ;
      return 1;
    }
    if ((param_10 < param_5) || (param_11 < param_6)) {
      if (param_1 == 0) {
        return 1;
      }
      (**(code **)(param_1 + 0x28))
                (param_1,
                 "output smaller than effective kernel dimensions unsupported with VALID padding in TRANSPOSE_CONV node #%d: effective kernel size %dx%d (HxW), output %dx%d"
                 ,param_9,param_5,param_6,param_10,param_11);
      return 1;
    }
    iVar8 = 0;
    if (param_7 != 0) {
      iVar8 = (param_10 - param_5) / param_7;
    }
    iVar6 = 0;
    if (param_8 != 0) {
      iVar6 = (param_11 - param_6) / param_8;
    }
    *param_15 = 0;
    *param_14 = 0;
    *param_13 = 0;
    *param_12 = 0;
    *param_16 = (param_10 - param_5) - iVar8 * param_7;
    *param_17 = (param_11 - param_6) - iVar6 * param_8;
    return 0;
  }
  if (param_8 == 0) {
    iVar8 = 0;
    if (param_7 == 0) goto LAB_003c078c;
LAB_003c0718:
    iVar6 = 0;
    if (param_7 != 0) {
      iVar6 = (param_7 + param_10 + -1) / param_7;
    }
  }
  else {
    iVar8 = 0;
    if (param_8 != 0) {
      iVar8 = (param_8 + param_11 + -1) / param_8;
    }
    if (param_7 != 0) goto LAB_003c0718;
LAB_003c078c:
    iVar6 = 0;
  }
  if ((iVar8 == param_4) && (iVar6 == param_3)) {
    if ((param_7 <= param_5) && (param_8 <= param_6)) {
      uVar3 = (param_5 - param_10) + (iVar6 + -1) * param_7;
      uVar4 = (param_6 - param_11) + (iVar8 + -1) * param_8;
      uVar3 = uVar3 & ((int)uVar3 >> 0x1f ^ 0xffffffffU);
      uVar4 = uVar4 & ((int)uVar4 >> 0x1f ^ 0xffffffffU);
      uVar1 = uVar3 >> 1;
      uVar2 = uVar4 >> 1;
      *param_12 = uVar1;
      *param_13 = uVar1 + (uVar3 & 1);
      *param_16 = 0;
      *param_14 = uVar2;
      *param_15 = uVar2 + (uVar4 & 1);
      *param_17 = 0;
      return 0;
    }
    if (param_1 != 0) {
      pcVar7 = *(code **)(param_1 + 0x28);
      pcVar5 = 
      "strides larger than effective kernel dimensions unsupported in TRANSPOSE_CONV node #%d: kernel size %dx%d (HxW), strides %dx%d"
      ;
LAB_003c0858:
      (*pcVar7)(param_1,pcVar5,param_9,param_5,param_6,param_7,param_8);
      return 1;
    }
  }
  else if (param_1 != 0) {
    pcVar7 = *(code **)(param_1 + 0x28);
    pcVar5 = 
    "inconsistent combination of parameters for TRANSPOSE_CONV op in node #%d: computed input size %dx%d (HxW), actual %dx%d"
    ;
    param_8 = param_4;
    param_7 = param_3;
    param_5 = iVar6;
    param_6 = iVar8;
    goto LAB_003c0858;
  }
  return 1;
}

