// rea decompile_all
// name: FUN_00250bb4
// address: 0x250bb4
// body: available
// range: 0x250bb4-0x250ef3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x250ee0 to 0x485ac0 FUN_00485ac0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x250ee8 to 0x485ac0 FUN_00485ac0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x250ef0 to 0x485ac0 FUN_00485ac0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00250bb4(ulong *param_1,byte *param_2,byte *param_3,undefined8 param_4)

{
  void *pvVar1;
  size_t sVar2;
  byte *pbVar3;
  bool bVar4;
  ulong *puVar5;
  ulong uVar6;
  void *pvVar7;
  ulong uVar8;
  ulong uVar9;
  byte local_b0 [8];
  ulong local_a8;
  void *local_a0;
  ulong local_98;
  size_t local_90;
  void *local_88;
  ulong local_80;
  ulong uStack_78;
  void *local_70;
  ulong local_60;
  size_t sStack_58;
  void *local_50;
  
  local_98 = 0;
  local_90 = 0;
  local_88 = (void *)0x0;
  pbVar3 = *(byte **)(param_3 + 0x10);
  bVar4 = (*param_3 & 1) != 0;
  sVar2 = (ulong)(*param_3 >> 1);
  if (bVar4) {
    sVar2 = *(size_t *)(param_3 + 8);
  }
  if (!bVar4) {
    pbVar3 = param_3 + 1;
  }
  if (0xffffffffffffffef < sVar2 + 1) {
                    /* WARNING: Subroutine does not return */
    FUN_00485ac0(&local_98);
  }
  if (sVar2 + 1 < 0x17) {
    pvVar7 = (void *)((ulong)&local_98 | 1);
    local_98 = (ulong)(byte)((int)sVar2 << 1);
    if (sVar2 != 0) goto LAB_00250c40;
  }
  else {
    uVar6 = sVar2 + 0x11 & 0xfffffffffffffff0;
    pvVar7 = (void *)FUN_004855e0(uVar6);
    local_98 = uVar6 | 1;
    local_90 = sVar2;
    local_88 = pvVar7;
LAB_00250c40:
    memcpy(pvVar7,pbVar3,sVar2);
  }
  *(undefined1 *)((long)pvVar7 + sVar2) = 0;
  FUN_00486318(&local_98,&DAT_00126b39,1);
  FUN_004878f4(local_b0,param_4);
  uVar6 = (ulong)(local_b0[0] >> 1);
  pvVar7 = (void *)((ulong)local_b0 | 1);
  if ((local_b0[0] & 1) != 0) {
    uVar6 = local_a8;
    pvVar7 = local_a0;
  }
  puVar5 = (ulong *)FUN_00486318(&local_98,pvVar7,uVar6);
  sStack_58 = puVar5[1];
  local_60 = *puVar5;
  local_50 = (void *)puVar5[2];
  puVar5[1] = 0;
  puVar5[2] = 0;
  *puVar5 = 0;
  puVar5 = (ulong *)FUN_00486b7c(&local_60,&DAT_0012beac);
  local_70 = (void *)puVar5[2];
  uStack_78 = puVar5[1];
  local_80 = *puVar5;
  puVar5[1] = 0;
  puVar5[2] = 0;
  *puVar5 = 0;
  if ((local_60 & 1) != 0) {
    free(local_50);
  }
  if ((local_b0[0] & 1) != 0) {
    free(local_a0);
  }
  if ((local_98 & 1) != 0) {
    free(local_88);
  }
  uVar6 = local_80;
  sVar2 = *(size_t *)(param_2 + 8);
  pbVar3 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar3 = param_2 + 1;
    sVar2 = (ulong)(*param_2 >> 1);
  }
  if (pbVar3[sVar2 - 1] == 0x2f) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    uVar9 = local_80 >> 1 & 0x7f;
    if ((local_80 & 1) != 0) {
      uVar9 = uStack_78;
    }
    uVar8 = uVar9 + sVar2;
    if (0xffffffffffffffef < uVar8) {
                    /* WARNING: Subroutine does not return */
      FUN_00485ac0(param_1);
    }
    if (uVar8 < 0x17) {
      pvVar7 = (void *)((long)param_1 + 1);
      *(char *)param_1 = (char)((int)sVar2 << 1);
    }
    else {
      uVar8 = uVar8 + 0x10 & 0xfffffffffffffff0;
      pvVar7 = (void *)FUN_004855e0(uVar8);
      param_1[1] = sVar2;
      param_1[2] = (ulong)pvVar7;
      *param_1 = uVar8 | 1;
    }
    if (sVar2 != 0) {
      memcpy(pvVar7,pbVar3,sVar2);
    }
    pvVar1 = (void *)((ulong)&local_80 | 1);
    if ((uVar6 & 1) != 0) {
      pvVar1 = local_70;
    }
    *(undefined1 *)((long)pvVar7 + sVar2) = 0;
    FUN_00486318(param_1,pvVar1,uVar9);
    goto LAB_00250eb4;
  }
  local_60 = 0;
  sStack_58 = 0;
  local_50 = (void *)0x0;
  if (0xffffffffffffffef < sVar2 + 1) {
                    /* WARNING: Subroutine does not return */
    FUN_00485ac0(&local_60);
  }
  if (sVar2 + 1 < 0x17) {
    pvVar7 = (void *)((ulong)&local_60 | 1);
    local_60 = (ulong)(byte)((int)sVar2 << 1);
    if (sVar2 != 0) goto LAB_00250e3c;
  }
  else {
    uVar6 = sVar2 + 0x11 & 0xfffffffffffffff0;
    pvVar7 = (void *)FUN_004855e0(uVar6);
    local_60 = uVar6 | 1;
    sStack_58 = sVar2;
    local_50 = pvVar7;
LAB_00250e3c:
    memcpy(pvVar7,pbVar3,sVar2);
  }
  *(undefined1 *)((long)pvVar7 + sVar2) = 0;
  FUN_00486318(&local_60,&DAT_00125350,1);
  uVar6 = local_80 >> 1 & 0x7f;
  pvVar7 = (void *)((ulong)&local_80 | 1);
  if ((local_80 & 1) != 0) {
    uVar6 = uStack_78;
    pvVar7 = local_70;
  }
  puVar5 = (ulong *)FUN_00486318(&local_60,pvVar7,uVar6);
  uVar9 = puVar5[1];
  uVar6 = *puVar5;
  param_1[2] = puVar5[2];
  param_1[1] = uVar9;
  *param_1 = uVar6;
  puVar5[1] = 0;
  puVar5[2] = 0;
  *puVar5 = 0;
  if ((local_60 & 1) != 0) {
    free(local_50);
  }
LAB_00250eb4:
  if ((local_80 & 1) != 0) {
    free(local_70);
  }
  return;
}

