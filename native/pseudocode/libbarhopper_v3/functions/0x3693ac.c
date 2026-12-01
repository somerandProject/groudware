// rea decompile_all
// name: FUN_003693ac
// address: 0x3693ac
// body: available
// range: 0x3693ac-0x3696b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3696b4 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003693ac(uint *param_1,char *param_2,uint *param_3,long param_4,undefined8 param_5,
                 long param_6,uint *param_7,long param_8)

{
  uint *puVar1;
  long lVar2;
  long lVar3;
  uint *puVar4;
  uint *puVar5;
  undefined8 *******__dest;
  ulong uVar6;
  uint *puVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  uint uVar11;
  long lVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  undefined8 uVar21;
  undefined8 *******local_80 [3];
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  uVar11 = *param_1;
  uVar6 = (ulong)uVar11;
  if ((int)uVar11 < 6) {
    if (0 < (int)uVar11) {
      param_1 = param_1 + 2;
      goto joined_r0x00369420;
    }
    lVar9 = 1;
    if (uVar11 == 0) goto LAB_003695a0;
LAB_0036948c:
    uVar11 = *param_7;
    if ((int)uVar11 < 6) {
      __dest = local_80;
    }
    else {
      __dest = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar11 << 2);
      local_80[0] = __dest;
    }
    puVar7 = *(uint **)(param_7 + 2);
    if ((int)uVar11 < 6) {
      puVar7 = param_7 + 2;
    }
    memcpy(__dest,puVar7,(long)(int)uVar11 << 2);
    if ((local_80[0] != (undefined8 *******)0x0) && (5 < (int)uVar11)) {
      free(local_80[0]);
    }
    uVar11 = *param_3;
    uVar6 = (ulong)uVar11;
    puVar7 = *(uint **)(param_3 + 2);
    if ((int)uVar11 < 6) {
      puVar7 = param_3 + 2;
    }
    if ((int)uVar11 < 1) {
LAB_00369644:
      iVar13 = 1;
      iVar14 = (int)lVar9;
      goto joined_r0x0036964c;
    }
    if (uVar11 != 1) {
      uVar10 = 0;
      uVar8 = uVar6 & 0xfffffffe;
      iVar14 = 1;
      iVar13 = 1;
      do {
        if (uVar10 == 0) {
          uVar11 = 1;
        }
        else {
          uVar11 = puVar7[uVar10];
        }
        lVar12 = uVar10 + 1;
        uVar10 = uVar10 + 2;
        iVar14 = uVar11 * iVar14;
        iVar13 = puVar7[lVar12] * iVar13;
      } while (uVar8 != uVar10);
      iVar13 = iVar13 * iVar14;
      goto joined_r0x0036955c;
    }
    uVar8 = 0;
    iVar13 = 1;
    do {
      while (uVar8 != 0) {
        puVar1 = puVar7 + uVar8;
        uVar8 = uVar8 + 1;
        iVar13 = *puVar1 * iVar13;
joined_r0x0036955c:
        if (uVar8 == uVar6) goto LAB_00369638;
      }
      uVar8 = 1;
    } while (uVar6 != 1);
  }
  else {
    param_1 = *(uint **)(param_1 + 2);
joined_r0x00369420:
    if (uVar11 < 8) {
      uVar8 = 0;
      iVar13 = 1;
LAB_0036946c:
      lVar9 = uVar6 - uVar8;
      puVar7 = param_1 + uVar8;
      do {
        lVar9 = lVar9 + -1;
        iVar13 = *puVar7 * iVar13;
        puVar7 = puVar7 + 1;
      } while (lVar9 != 0);
    }
    else {
      uVar8 = uVar6 & 0xfffffff8;
      puVar7 = param_1 + 4;
      iVar13 = 1;
      iVar14 = 1;
      iVar15 = 1;
      iVar16 = 1;
      iVar17 = 1;
      iVar18 = 1;
      iVar19 = 1;
      iVar20 = 1;
      uVar10 = uVar8;
      do {
        puVar1 = puVar7 + -4;
        puVar4 = puVar7 + -2;
        puVar5 = puVar7 + 2;
        uVar21 = *(undefined8 *)puVar7;
        uVar10 = uVar10 - 8;
        puVar7 = puVar7 + 8;
        iVar13 = (int)*(undefined8 *)puVar1 * iVar13;
        iVar14 = (int)((ulong)*(undefined8 *)puVar1 >> 0x20) * iVar14;
        iVar15 = (int)*(undefined8 *)puVar4 * iVar15;
        iVar16 = (int)((ulong)*(undefined8 *)puVar4 >> 0x20) * iVar16;
        iVar17 = (int)uVar21 * iVar17;
        iVar18 = (int)((ulong)uVar21 >> 0x20) * iVar18;
        iVar19 = (int)*(undefined8 *)puVar5 * iVar19;
        iVar20 = (int)((ulong)*(undefined8 *)puVar5 >> 0x20) * iVar20;
      } while (uVar10 != 0);
      iVar13 = iVar17 * iVar13 * iVar19 * iVar15 * iVar18 * iVar14 * iVar20 * iVar16;
      if (uVar8 != uVar6) goto LAB_0036946c;
    }
    lVar9 = (long)iVar13;
    if (uVar11 != 0) goto LAB_0036948c;
LAB_003695a0:
    uVar11 = *param_3;
    uVar6 = (ulong)uVar11;
    if ((int)uVar11 < 6) {
      if (0 < (int)uVar11) {
        param_3 = param_3 + 2;
        goto joined_r0x003695d4;
      }
      goto LAB_00369644;
    }
    param_3 = *(uint **)(param_3 + 2);
joined_r0x003695d4:
    if (uVar11 < 8) {
      uVar8 = 0;
      iVar13 = 1;
LAB_00369620:
      lVar12 = uVar6 - uVar8;
      puVar7 = param_3 + uVar8;
      do {
        lVar12 = lVar12 + -1;
        iVar13 = *puVar7 * iVar13;
        puVar7 = puVar7 + 1;
      } while (lVar12 != 0);
    }
    else {
      uVar8 = uVar6 & 0xfffffff8;
      puVar7 = param_3 + 4;
      iVar13 = 1;
      iVar14 = 1;
      iVar15 = 1;
      iVar16 = 1;
      iVar17 = 1;
      iVar18 = 1;
      iVar19 = 1;
      iVar20 = 1;
      uVar10 = uVar8;
      do {
        puVar1 = puVar7 + -4;
        puVar4 = puVar7 + -2;
        puVar5 = puVar7 + 2;
        uVar21 = *(undefined8 *)puVar7;
        uVar10 = uVar10 - 8;
        puVar7 = puVar7 + 8;
        iVar13 = (int)*(undefined8 *)puVar1 * iVar13;
        iVar14 = (int)((ulong)*(undefined8 *)puVar1 >> 0x20) * iVar14;
        iVar15 = (int)*(undefined8 *)puVar4 * iVar15;
        iVar16 = (int)((ulong)*(undefined8 *)puVar4 >> 0x20) * iVar16;
        iVar17 = (int)uVar21 * iVar17;
        iVar18 = (int)((ulong)uVar21 >> 0x20) * iVar18;
        iVar19 = (int)*(undefined8 *)puVar5 * iVar19;
        iVar20 = (int)((ulong)*(undefined8 *)puVar5 >> 0x20) * iVar20;
      } while (uVar10 != 0);
      iVar13 = iVar17 * iVar13 * iVar19 * iVar15 * iVar18 * iVar14 * iVar20 * iVar16;
      if (uVar8 != uVar6) goto LAB_00369620;
    }
  }
LAB_00369638:
  iVar14 = (int)lVar9;
joined_r0x0036964c:
  if (0 < iVar14) {
    lVar12 = 0;
    do {
      lVar2 = param_6;
      if (*param_2 != '\0') {
        lVar2 = param_4;
      }
      memcpy((void *)(param_8 + lVar12),(void *)(lVar2 + lVar12),(long)iVar13 * 4);
      lVar9 = lVar9 + -1;
      lVar12 = lVar12 + (long)iVar13 * 4;
      param_2 = param_2 + 1;
    } while (lVar9 != 0);
  }
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

