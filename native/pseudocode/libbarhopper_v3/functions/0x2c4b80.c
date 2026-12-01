// rea decompile_all
// name: FUN_002c4b80
// address: 0x2c4b80
// body: available
// range: 0x2c4b80-0x2c4d5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x2c4d5c to 0x488a90 FUN_00488a90 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002c4b80(undefined8 param_1,undefined8 param_2,undefined8 param_3,uint *param_4,
                 undefined8 param_5,undefined8 param_6)

{
  uint *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  uint *puVar9;
  ulong uVar10;
  ulong uVar11;
  size_t __n;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  undefined8 uVar20;
  undefined1 auStack_140 [200];
  uint *local_78;
  uint *local_70;
  uint *local_68;
  
  uVar3 = *param_4;
  local_78 = (uint *)0x0;
  local_70 = (uint *)0x0;
  local_68 = (uint *)0x0;
  if (uVar3 != 0) {
    if ((int)uVar3 < 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00488a90(&local_78);
    }
    __n = (long)(int)uVar3 * 4;
    puVar5 = (uint *)FUN_004855e0(__n);
    puVar9 = puVar5 + (int)uVar3;
    local_78 = puVar5;
    local_68 = puVar9;
    memset(puVar5,0,__n);
    puVar1 = *(uint **)(param_4 + 2);
    if ((int)uVar3 < 6) {
      puVar1 = param_4 + 2;
    }
    *puVar5 = *puVar1;
    local_70 = puVar9;
    if (uVar3 != 1) {
      lVar8 = (ulong)uVar3 - 1;
      lVar6 = 0;
      do {
        puVar2 = (undefined4 *)(*(long *)(param_4 + 2) + lVar6 + 4);
        if ((int)*param_4 < 6) {
          puVar2 = (undefined4 *)((long)param_4 + lVar6 + 0xc);
        }
        lVar8 = lVar8 + -1;
        *(undefined4 *)((long)local_78 + lVar6 + 4) = *puVar2;
        lVar6 = lVar6 + 4;
      } while (lVar8 != 0);
    }
  }
  FUN_0042cedc(auStack_140,&local_78,param_1);
  uVar3 = *param_4;
  uVar7 = (ulong)uVar3;
  if ((int)uVar3 < 6) {
    if ((int)uVar3 < 1) {
      lVar8 = 1;
      goto LAB_002c4d04;
    }
    param_4 = param_4 + 2;
    if (7 < uVar3) goto LAB_002c4ca0;
LAB_002c4c80:
    uVar10 = 0;
    iVar12 = 1;
LAB_002c4ce8:
    lVar8 = uVar7 - uVar10;
    puVar9 = param_4 + uVar10;
    do {
      lVar8 = lVar8 + -1;
      iVar12 = *puVar9 * iVar12;
      puVar9 = puVar9 + 1;
    } while (lVar8 != 0);
  }
  else {
    param_4 = *(uint **)(param_4 + 2);
    if (uVar3 < 8) goto LAB_002c4c80;
LAB_002c4ca0:
    uVar10 = uVar7 & 0xfffffff8;
    puVar9 = param_4 + 4;
    iVar12 = 1;
    iVar13 = 1;
    iVar14 = 1;
    iVar15 = 1;
    iVar16 = 1;
    iVar17 = 1;
    iVar18 = 1;
    iVar19 = 1;
    uVar11 = uVar10;
    do {
      puVar1 = puVar9 + -4;
      puVar5 = puVar9 + -2;
      puVar4 = puVar9 + 2;
      uVar20 = *(undefined8 *)puVar9;
      uVar11 = uVar11 - 8;
      puVar9 = puVar9 + 8;
      iVar12 = (int)*(undefined8 *)puVar1 * iVar12;
      iVar13 = (int)((ulong)*(undefined8 *)puVar1 >> 0x20) * iVar13;
      iVar14 = (int)*(undefined8 *)puVar5 * iVar14;
      iVar15 = (int)((ulong)*(undefined8 *)puVar5 >> 0x20) * iVar15;
      iVar16 = (int)uVar20 * iVar16;
      iVar17 = (int)((ulong)uVar20 >> 0x20) * iVar17;
      iVar18 = (int)*(undefined8 *)puVar4 * iVar18;
      iVar19 = (int)((ulong)*(undefined8 *)puVar4 >> 0x20) * iVar19;
    } while (uVar11 != 0);
    iVar12 = iVar16 * iVar12 * iVar18 * iVar14 * iVar17 * iVar13 * iVar19 * iVar15;
    if (uVar10 != uVar7) goto LAB_002c4ce8;
  }
  lVar8 = (long)iVar12;
LAB_002c4d04:
  FUN_0042de9c(auStack_140,param_3,lVar8,param_5,param_6);
  FUN_002471c8(auStack_140);
  if (local_78 != (uint *)0x0) {
    local_70 = local_78;
    free(local_78);
  }
  return;
}

