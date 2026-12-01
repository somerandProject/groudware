// rea decompile_all
// name: FUN_0043a0f8
// address: 0x43a0f8
// body: available
// range: 0x43a0f8-0x43a21f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x43a21c to 0x485ac0 FUN_00485ac0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0043a0f8(long param_1,char *param_2,undefined8 *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  size_t __n;
  long lVar3;
  void *__dest;
  ulong uVar4;
  ulong local_a0;
  size_t local_98;
  void *local_90;
  undefined4 local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined1 auStack_58 [8];
  undefined1 *local_48;
  
  local_60 = param_3[4];
  uStack_78 = param_3[1];
  local_80 = *param_3;
  uStack_68 = param_3[3];
  uStack_70 = param_3[2];
  uVar1 = *(undefined4 *)((long)param_3 + 0x2c);
  uVar2 = *(undefined4 *)((long)param_3 + 0x3c);
  __n = strlen(param_2);
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    FUN_00485ac0(&local_a0);
  }
  if (__n < 0x17) {
    __dest = (void *)((ulong)&local_a0 | 1);
    local_a0 = CONCAT71(local_a0._1_7_,(char)((int)__n << 1));
    if (__n == 0) goto LAB_0043a198;
  }
  else {
    uVar4 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = (void *)FUN_004855e0(uVar4);
    local_a0 = uVar4 | 1;
    local_98 = __n;
    local_90 = __dest;
  }
  memcpy(__dest,param_2,__n);
LAB_0043a198:
  *(undefined1 *)((long)__dest + __n) = 0;
  local_88 = param_4;
  local_48 = (undefined1 *)&local_a0;
  lVar3 = FUN_0043ab94(param_1 + 0x50,&local_a0,&DAT_0014769d,&local_48,auStack_58);
  *(char **)(lVar3 + 0x60) = param_2;
  *(undefined4 *)(lVar3 + 0x58) = 0x20;
  *(undefined4 *)(lVar3 + 0x5c) = uVar1;
  *(undefined8 *)(lVar3 + 0x50) = local_60;
  *(undefined8 *)(lVar3 + 0x38) = uStack_78;
  *(undefined8 *)(lVar3 + 0x30) = local_80;
  *(undefined8 *)(lVar3 + 0x48) = uStack_68;
  *(undefined8 *)(lVar3 + 0x40) = uStack_70;
  *(undefined4 *)(lVar3 + 0x68) = param_4;
  *(undefined4 *)(lVar3 + 0x6c) = uVar2;
  if ((local_a0 & 1) != 0) {
    free(local_90);
  }
  *(undefined1 *)(param_1 + 8) = 1;
  return;
}

