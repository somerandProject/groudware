// rea decompile_all
// name: FUN_004396c4
// address: 0x4396c4
// body: available
// range: 0x4396c4-0x4397ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x439768 to 0x44194c FUN_0044194c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_004396c4(undefined8 *param_1,char *param_2,undefined8 param_3)

{
  int iVar1;
  uint uVar2;
  FILE *__stream;
  ulong uVar3;
  void *__ptr;
  size_t sVar4;
  undefined1 auStack_c0 [48];
  size_t local_90;
  void *local_38;
  
  *(undefined4 *)(param_1 + 2) = 1;
  *param_1 = &PTR_FUN_004972e8;
  param_1[1] = param_3;
  param_1[4] = 0;
  param_1[3] = 0;
  __stream = fopen(param_2,"rb");
  if (__stream == (FILE *)0x0) {
    uVar3 = FUN_0044194c(param_1[1],"Could not open \'%s\'.",param_2);
    return uVar3;
  }
  iVar1 = fileno(__stream);
  iVar1 = fstat(iVar1,(stat *)auStack_c0);
  if (iVar1 == 0) {
    param_1[4] = local_90;
    __ptr = (void *)thunk_FUN_004855e0(local_90);
    local_38 = __ptr;
    sVar4 = fread(__ptr,1,local_90,__stream);
    if (sVar4 == param_1[4]) {
      local_38 = (void *)0x0;
      FUN_0020a610(param_1 + 3,__ptr);
    }
    else {
      FUN_0044194c(param_1[1],"Read of \'%s\' failed (too few bytes read).",param_2);
    }
    FUN_001ab428(&local_38);
  }
  else {
    FUN_0044194c(param_1[1],"Failed to get file size of \'%s\'.",param_2);
  }
  uVar2 = fclose(__stream);
  return (ulong)uVar2;
}

