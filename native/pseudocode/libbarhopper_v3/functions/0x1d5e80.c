// rea decompile_all
// name: FUN_001d5e80
// address: 0x1d5e80
// body: available
// range: 0x1d5e80-0x1d5f87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001d5e80(long param_1,int *param_2,long *param_3)

{
  bool bVar1;
  long lVar2;
  int extraout_w8;
  int iVar3;
  int extraout_w9;
  int iVar4;
  ulong uVar5;
  
  uVar5 = 0;
  do {
    if ((ulong)((param_3[1] - *param_3) / 0x14) <= uVar5) {
      return;
    }
    lVar2 = FUN_001d6210(param_3,uVar5);
    if (*(int *)(lVar2 + 0xc) == -1) goto LAB_001d5f68;
    if (param_2[4] < *(int *)(lVar2 + 8)) {
LAB_001d5f64:
      *(undefined4 *)(lVar2 + 0xc) = 0xffffffff;
    }
    else {
      bVar1 = *(char *)(param_1 + 0x20) == '\0';
      lVar2 = FUN_001d6258(*(int *)(lVar2 + 0xc) % 0x1e);
      if (bVar1) {
        iVar4 = *param_2;
        iVar3 = extraout_w8;
LAB_001d5f2c:
        if (iVar3 + 1 != iVar4) goto LAB_001d5f64;
      }
      else if (extraout_w9 == 1) {
        if ((param_2[1] != (int)(char)((char)extraout_w8 / '\x03')) ||
           (param_2[3] != (int)(char)((char)extraout_w8 % '\x03'))) goto LAB_001d5f64;
      }
      else if (extraout_w9 == 0) {
        iVar4 = param_2[2];
        iVar3 = extraout_w8 * 3;
        goto LAB_001d5f2c;
      }
    }
LAB_001d5f68:
    uVar5 = uVar5 + 1;
  } while( true );
}

