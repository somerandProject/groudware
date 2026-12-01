// rea decompile_all
// name: FUN_001c4328
// address: 0x1c4328
// body: available
// range: 0x1c4328-0x1c44a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_001c4328(float param_1,float param_2,undefined8 param_3,undefined4 param_4,
                 undefined4 param_5,int param_6,long param_7,float *param_8)

{
  ulong uVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  float __x;
  undefined1 auStack_c8 [24];
  int *local_b0;
  long lStack_a8;
  float local_98;
  float local_88;
  float fStack_84;
  
  FUN_001c54c8(auStack_c8,(ulong)(*(long *)(param_7 + 0x20) - *(long *)(param_7 + 0x18)) >> 2);
  iVar2 = 0;
  iVar3 = 0;
  bVar4 = false;
  do {
    if (param_6 < iVar3) {
LAB_001c4470:
      FUN_001c3f68(auStack_c8);
      return bVar4;
    }
    __x = param_1 + (param_2 / (float)param_6) * (float)iVar3;
    sincosf(__x,&fStack_84,&local_88);
    uVar1 = FUN_001c3e00(param_3,param_4,param_5,(int)(local_88 * 1000.0),(int)(fStack_84 * 1000.0),
                         auStack_c8);
    if ((uVar1 & 1) == 0) {
      iVar2 = iVar2 + 1;
      if (param_6 / 2 <= iVar2) {
        bVar4 = false;
        goto LAB_001c4470;
      }
      param_1 = param_1 + 0.024543693;
    }
    else {
      if ((!bVar4) ||
         (iVar7 = *(int *)(lStack_a8 + -4), fVar5 = local_98 - (float)*local_b0,
         fVar6 = (float)FUN_001c3f84(param_7), fVar6 < fVar5 - (float)iVar7)) {
        FUN_001c44a8(param_7,auStack_c8);
        *param_8 = __x;
      }
      bVar4 = true;
    }
    iVar3 = iVar3 + 1;
  } while( true );
}

