// rea decompile_all
// name: FUN_0024957c
// address: 0x24957c
// body: available
// range: 0x24957c-0x24976f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0024957c(long *param_1,int param_2,uint param_3)

{
  ulong uVar1;
  char *pcVar2;
  int iVar3;
  long lVar4;
  char *pcVar5;
  undefined8 uVar6;
  code *pcVar7;
  int *piVar8;
  long lVar9;
  int local_70 [4];
  ulong local_60;
  ulong local_58 [3];
  
  lVar9 = *(long *)(param_1[1] + 0x10);
  piVar8 = (int *)(lVar9 + (long)param_2 * 0x70);
  lVar4 = FUN_00246ca8(piVar8);
  if (lVar4 != 1) {
    lVar4 = param_1[1];
    pcVar7 = *(code **)(lVar4 + 0x28);
    uVar6 = FUN_00246ca8(piVar8);
    (*pcVar7)(lVar4,"%s:%d %s != %s (%d != %d)",
              "third_party/tensorflow/lite/delegates/nnapi/nnapi_delegate.cc",0x5cb,
              "NumElements(tensor)",&DAT_00132fdb,uVar6,1);
    return 1;
  }
  local_58[1] = 0;
  local_58[2] = 0;
  local_58[0] = (ulong)param_3;
  iVar3 = (**(code **)(*param_1 + 0x38))(param_1[5],local_58);
  if (iVar3 == 0) {
    local_70[0] = (**(code **)param_1[2])((undefined8 *)param_1[2],param_2);
    if (local_70[0] == -1) {
      local_70[0] = (**(code **)(param_1[2] + 0x10))(param_1[2],param_2);
      FUN_001ca644(param_1 + 6,local_70);
      if (param_3 == 1) {
        iVar3 = 2;
      }
      else {
        if (param_3 != 0) {
          (**(code **)(param_1[1] + 0x28))
                    (param_1[1],
                     "NN API Delegate: Can\'t get an equivalent TF Lite type for provided NN API type: %d.\n"
                     ,param_3);
          goto LAB_00249658;
        }
        iVar3 = 1;
      }
      if (*piVar8 != iVar3) {
        (**(code **)(param_1[2] + 0x28))(param_1[2],param_2);
      }
    }
    else {
      FUN_001ca644(param_1 + 6,local_70);
    }
    uVar6 = 0;
  }
  else {
    FUN_0024558c(local_70);
    pcVar5 = *(char **)(lVar9 + (long)param_2 * 0x70 + 0x38);
    uVar1 = (ulong)local_70 | 1;
    if (((byte)local_70[0] & 1) != 0) {
      uVar1 = local_60;
    }
    pcVar2 = "no-name";
    if (pcVar5 != (char *)0x0) {
      pcVar2 = pcVar5;
    }
    (**(code **)(param_1[1] + 0x28))
              (param_1[1],"NN API returned error %s at line %d while %s for tensor \'%s\'.\n",uVar1,
               0x5d1,"adding operand",pcVar2);
    *(int *)param_1[0xc] = iVar3;
    FUN_00485e08(local_70);
LAB_00249658:
    uVar6 = 1;
  }
  return uVar6;
}

