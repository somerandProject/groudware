// rea decompile_all
// name: FUN_004398b8
// address: 0x4398b8
// body: available
// range: 0x4398b8-0x439a23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x439990 to 0x44194c FUN_0044194c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4399f4 to 0x44194c FUN_0044194c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004398b8(undefined8 *param_1,undefined8 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  ulong uVar3;
  undefined8 uVar4;
  void *pvVar5;
  undefined8 in_x6;
  undefined8 in_x7;
  undefined8 unaff_x30;
  undefined1 auVar6 [16];
  
  uVar3 = FUN_00439a24(param_3);
  *(undefined4 *)(param_1 + 2) = 0;
  *(int *)((long)param_1 + 0x14) = param_3;
  param_1[3] = 0xffffffffffffffff;
  param_1[4] = uVar3;
  *param_1 = &PTR_FUN_00497398;
  param_1[1] = param_2;
  param_1[5] = 0;
  if (-1 < param_3) {
    if (((DAT_004af420 & 1) == 0) && (iVar2 = FUN_00488f74(&DAT_004af420), iVar2 != 0)) {
      DAT_004af418 = getpagesize();
      FUN_004890d0(&DAT_004af420);
    }
    param_1[5] = 0;
    auVar6 = FUN_00439a24(*(undefined4 *)((long)param_1 + 0x14));
    if (auVar6._0_8_ < uVar3) {
      uVar4 = FUN_001c0cf8(param_2,auVar6._8_8_,uVar3,*(undefined4 *)((long)param_1 + 0x14),0,
                           auVar6._0_8_,in_x6,in_x7,unaff_x30);
      FUN_0044194c(uVar4,
                   "Asked to mmap \'%d\' bytes from fd \'%d\' at offset \'%d\'. This is over the length of file \'%d\'."
                  );
      return;
    }
    pvVar5 = mmap((void *)0x0,param_1[5] + uVar3,1,1,*(int *)((long)param_1 + 0x14),-param_1[5]);
    param_1[3] = pvVar5;
    if (pvVar5 == (void *)0xffffffffffffffff) {
      uVar1 = *(undefined4 *)((long)param_1 + 0x14);
      auVar6 = __errno();
      uVar4 = FUN_001c0cf8(param_2,auVar6._8_8_,uVar1,0,*auVar6._0_8_);
      FUN_0044194c(uVar4,"Mmap of \'%d\' at offset \'%d\' failed with error \'%d\'.");
      return;
    }
  }
  FUN_001c0cf8();
  return;
}

