// rea decompile_all
// name: FUN_0043d61c
// address: 0x43d61c
// body: available
// range: 0x43d61c-0x43d7e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x43d7dc to 0x485ac0 FUN_00485ac0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x43d7e4 to 0x485ac0 FUN_00485ac0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0043d61c(ulong *param_1,long param_2)

{
  uint uVar1;
  size_t sVar2;
  ulong *puVar3;
  char *pcVar4;
  void *pvVar5;
  undefined1 *__dest;
  ulong uVar6;
  ulong local_78;
  size_t local_70;
  void *local_68;
  ulong local_60;
  ulong uStack_58;
  void *local_50;
  
  uVar1 = *(uint *)(param_2 + 0x28);
  if (uVar1 < 0x97) {
    pcVar4 = (&PTR_DAT_00496cd8)[uVar1];
  }
  else {
    pcVar4 = "";
  }
  sVar2 = strlen(pcVar4);
  if (0xffffffffffffffef < sVar2) {
                    /* WARNING: Subroutine does not return */
    FUN_00485ac0(param_1);
  }
  if (sVar2 < 0x17) {
    __dest = (undefined1 *)((long)param_1 + 1);
    *(char *)param_1 = (char)((int)sVar2 << 1);
    if (sVar2 != 0) goto LAB_0043d6b8;
    *__dest = 0;
  }
  else {
    uVar6 = sVar2 + 0x10 & 0xfffffffffffffff0;
    __dest = (undefined1 *)FUN_004855e0(uVar6);
    param_1[1] = sVar2;
    param_1[2] = (ulong)__dest;
    *param_1 = uVar6 | 1;
LAB_0043d6b8:
    memcpy(__dest,pcVar4,sVar2);
    __dest[sVar2] = 0;
  }
  if ((uVar1 != 0x33) && (uVar1 != 0x20)) {
    return;
  }
  pcVar4 = *(char **)(param_2 + 0x30);
  if (pcVar4 == (char *)0x0) {
    return;
  }
  sVar2 = strlen(pcVar4);
  if (0xffffffffffffffef < sVar2) {
                    /* WARNING: Subroutine does not return */
    FUN_00485ac0(&local_78);
  }
  if (sVar2 < 0x17) {
    pvVar5 = (void *)((ulong)&local_78 | 1);
    local_78 = CONCAT71(local_78._1_7_,(char)((int)sVar2 << 1));
    if (sVar2 == 0) goto LAB_0043d748;
  }
  else {
    uVar6 = sVar2 + 0x10 & 0xfffffffffffffff0;
    pvVar5 = (void *)FUN_004855e0(uVar6);
    local_78 = uVar6 | 1;
    local_70 = sVar2;
    local_68 = pvVar5;
  }
  memcpy(pvVar5,pcVar4,sVar2);
LAB_0043d748:
  *(undefined1 *)((long)pvVar5 + sVar2) = 0;
  puVar3 = (ulong *)FUN_004865bc(&local_78,0,&DAT_001273c5);
  uStack_58 = puVar3[1];
  local_60 = *puVar3;
  local_50 = (void *)puVar3[2];
  puVar3[1] = 0;
  puVar3[2] = 0;
  *puVar3 = 0;
  uVar6 = local_60 >> 1 & 0x7f;
  pvVar5 = (void *)((ulong)&local_60 | 1);
  if ((local_60 & 1) != 0) {
    uVar6 = uStack_58;
    pvVar5 = local_50;
  }
  FUN_00486318(param_1,pvVar5,uVar6);
  if ((local_60 & 1) != 0) {
    free(local_50);
  }
  if ((local_78 & 1) != 0) {
    free(local_68);
  }
  return;
}

