// rea decompile_all
// name: FUN_001b29cc
// address: 0x1b29cc
// body: available
// range: 0x1b29cc-0x1b2aeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1b2ae8 to 0x44e288 FUN_0044e288 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte * FUN_001b29cc(long *param_1,uint param_2,byte *param_3,byte *param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  size_t __n;
  long lVar5;
  
  if ((*param_3 & 1) == 0) {
    __n = (size_t)(*param_3 >> 1);
  }
  else {
    __n = *(size_t *)(param_3 + 8);
    if (0x7f < (long)__n) goto LAB_001b2ac8;
  }
  lVar5 = *param_1;
  uVar3 = param_2 << 3;
  iVar2 = FUN_001b3350(uVar3);
  if ((long)__n <= (long)(lVar5 + ~(ulong)(param_4 + iVar2) + 0x10)) {
    *param_4 = (byte)(uVar3 | 2);
    if ((uVar3 | 2) < 0x80) {
      param_4 = param_4 + 1;
    }
    else {
      *param_4 = (byte)uVar3 | 0x82;
      param_4[1] = (byte)(param_2 >> 4);
      if ((param_2 & 0x1fffffff) >> 0xb == 0) {
        param_4 = param_4 + 2;
      }
      else {
        uVar3 = param_2 >> 4 & 0x1ffffff;
        param_4 = param_4 + 2;
        do {
          uVar1 = uVar3 >> 0xe;
          uVar3 = uVar3 >> 7;
          *param_4 = (byte)uVar3;
          param_4[-1] = param_4[-1] | 0x80;
          param_4 = param_4 + 1;
        } while (uVar1 != 0);
      }
    }
    *param_4 = (byte)__n;
    pbVar4 = *(byte **)(param_3 + 0x10);
    if ((*param_3 & 1) == 0) {
      pbVar4 = param_3 + 1;
    }
    memcpy(param_4 + 1,pbVar4,__n);
    return param_4 + 1 + __n;
  }
LAB_001b2ac8:
  pbVar4 = (byte *)FUN_0044e288(param_1,param_2,param_3,param_4);
  return pbVar4;
}

