// rea decompile_all
// name: FUN_0046825c
// address: 0x46825c
// body: available
// range: 0x46825c-0x46861f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x46861c to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0046825c(void)

{
  long lVar1;
  undefined **ppuVar2;
  undefined **ppuVar3;
  undefined **ppuVar4;
  undefined *puVar5;
  undefined1 auStack_70 [8];
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  FUN_004662c0(&DAT_004c4850);
  DAT_004c4850 = &PTR_FUN_004991e0;
  DAT_004c4890 = &__sF;
  DAT_004c48a0 = &DAT_004c48b8;
  DAT_004c48ac = 0xffffffff;
  DAT_004c48b0 = 0;
  FUN_0047fe5c(auStack_70,&DAT_004c4858);
                    /* try { // try from 004682e0 to 004682eb has its CatchHandler @ 004686b0 */
  (*(code *)DAT_004c4850[2])(&DAT_004c4850,auStack_70);
  FUN_0047fe70(auStack_70);
  DAT_004c4340 = &PTR_LAB_00498ec8;
  DAT_004c4348 = 0;
  DAT_004c4350 = &PTR_LAB_00498ef0;
                    /* try { // try from 00468318 to 00468323 has its CatchHandler @ 0046869c */
  FUN_004681c0(&DAT_004c4350,&DAT_004c4850);
  DAT_004c43d8 = 0;
  DAT_004c43e0 = 0xffffffff;
  FUN_004665ac(&DAT_004c48c0);
  DAT_004c4900 = &__sF;
  DAT_004c491c = 0xffffffff;
  DAT_004c48c0 = &PTR_FUN_00499278;
  DAT_004c4910 = &DAT_004c4928;
  DAT_004c4920 = 0;
  FUN_0047fe5c(auStack_70,&DAT_004c48c8);
                    /* try { // try from 00468378 to 00468383 has its CatchHandler @ 0046867c */
  (*(code *)DAT_004c48c0[2])(&DAT_004c48c0,auStack_70);
  FUN_0047fe70(auStack_70);
  DAT_004c43e8 = &PTR_FUN_00498f18;
  DAT_004c43f0 = 0;
  DAT_004c43f8 = &PTR_FUN_00498f40;
                    /* try { // try from 004683b0 to 004683bb has its CatchHandler @ 00468668 */
  FUN_004681c0(&DAT_004c43f8,&DAT_004c48c0);
  DAT_004c4480 = 0;
  DAT_004c4488 = 0xffffffff;
  FUN_004686d0(&DAT_004c4930,pthread_cond_broadcast,&DAT_004c4990);
  DAT_004c4490 = &PTR_FUN_00498f68;
  DAT_004c4498 = &PTR_FUN_00498f90;
                    /* try { // try from 0046840c to 00468413 has its CatchHandler @ 0046865c */
  FUN_004681c0(&DAT_004c4498,&DAT_004c4930);
  DAT_004c4520 = 0;
  DAT_004c4528 = 0xffffffff;
  FUN_004687a0(&DAT_004c4998,pthread_cond_broadcast,&DAT_004c49f8);
  DAT_004c4530 = &PTR_LAB_00498fb8;
  DAT_004c4538 = &PTR_LAB_00498fe0;
                    /* try { // try from 00468460 to 00468467 has its CatchHandler @ 00468650 */
  FUN_004681c0(&DAT_004c4538,&DAT_004c4998);
  DAT_004c45c0 = 0;
  DAT_004c45c8 = 0xffffffff;
  FUN_004686d0(&DAT_004c4a00,absl::leak_check_internal::DoIgnoreLeak,&DAT_004c4a60);
  DAT_004c45d0 = &PTR_FUN_00498f68;
  DAT_004c45d8 = &PTR_FUN_00498f90;
                    /* try { // try from 004684b4 to 004684bb has its CatchHandler @ 00468644 */
  FUN_004681c0(&DAT_004c45d8,&DAT_004c4a00);
  DAT_004c4660 = 0;
  DAT_004c4668 = 0xffffffff;
  DAT_004c4710 = &PTR_FUN_00498f68;
  DAT_004c4718 = &PTR_FUN_00498f90;
                    /* try { // try from 004684e8 to 004684eb has its CatchHandler @ 00468638 */
  FUN_004681c0(&DAT_004c4718,*(undefined8 *)(DAT_004c45d0[-3] + 0x4c45f8));
  DAT_004c47a0 = 0;
  DAT_004c47a8 = 0xffffffff;
  FUN_004687a0(&DAT_004c4a68,absl::leak_check_internal::DoIgnoreLeak,&DAT_004c4ac8);
  DAT_004c4670 = &PTR_LAB_00498fb8;
  DAT_004c4678 = &PTR_LAB_00498fe0;
                    /* try { // try from 00468538 to 0046853f has its CatchHandler @ 0046862c */
  FUN_004681c0(&DAT_004c4678,&DAT_004c4a68);
  DAT_004c4700 = 0;
  DAT_004c4708 = 0xffffffff;
  DAT_004c47b0 = &PTR_LAB_00498fb8;
  DAT_004c47b8 = &PTR_LAB_00498fe0;
                    /* try { // try from 0046856c to 0046856f has its CatchHandler @ 00468620 */
  FUN_004681c0(&DAT_004c47b8,*(undefined8 *)(DAT_004c4670[-3] + 0x4c4698));
  ppuVar4 = DAT_004c4670;
  ppuVar2 = DAT_004c43e8;
  DAT_004c4848 = 0xffffffff;
  DAT_004c4840 = 0;
  *(undefined ****)(DAT_004c4340[-3] + 0x4c43c8) = &DAT_004c4490;
  ppuVar3 = DAT_004c45d0;
  *(undefined ****)(ppuVar2[-3] + 0x4c4470) = &DAT_004c4530;
  puVar5 = ppuVar3[-3];
  *(uint *)((long)&DAT_004c45d8 + (long)puVar5) =
       *(uint *)((long)&DAT_004c45d8 + (long)puVar5) | 0x2000;
  puVar5 = ppuVar4[-3];
  *(uint *)((long)&DAT_004c4678 + (long)puVar5) =
       *(uint *)((long)&DAT_004c4678 + (long)puVar5) | 0x2000;
  *(undefined ****)(ppuVar3[-3] + 0x4c4658) = &DAT_004c4490;
  *(undefined ****)(ppuVar4[-3] + 0x4c46f8) = &DAT_004c4530;
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

