// rea decompile_all
// name: FUN_00355144
// address: 0x355144
// body: available
// range: 0x355144-0x3554ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3554fc to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00355420) */

int FUN_00355144(long param_1,undefined8 param_2)

{
  int *piVar1;
  long lVar2;
  long lVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  int iVar7;
  uint *__ptr;
  void *__dest;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  int *piVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  ulong __n;
  uint *__src;
  uint uVar15;
  ulong uVar16;
  undefined8 local_78;
  long local_70 [2];
  undefined8 local_60;
  long local_48;
  
  lVar6 = tpidr_el0;
  local_48 = *(long *)(lVar6 + 0x28);
  __ptr = (uint *)FUN_00355500();
  iVar7 = FUN_003d9114(param_1,param_2,0,local_70);
  if ((iVar7 != 0) || (iVar7 = FUN_003d9270(param_1,param_2,0,&local_78), iVar7 != 0))
  goto LAB_003551a8;
  if (local_70[0] == 0) {
    uVar15 = 0;
LAB_003552e4:
    lVar14 = 1;
    lVar12 = 1;
  }
  else {
    __src = *(uint **)(local_70[0] + 0x10) + 1;
    uVar15 = **(uint **)(local_70[0] + 0x10);
    uVar16 = (ulong)uVar15;
    if ((int)uVar15 < 6) {
      memcpy(&local_60,__src,(long)(int)uVar15 << 2);
      if ((int)uVar15 < 1) goto LAB_003552e4;
      if (uVar15 == 1) {
        uVar8 = 0;
        lVar12 = 1;
        lVar14 = 1;
      }
      else {
        uVar8 = uVar16 & 0xfffffffe;
        lVar10 = 1;
        lVar12 = 1;
        lVar13 = 1;
        piVar11 = (int *)((long)&local_60 + 4);
        lVar14 = 1;
        uVar9 = uVar8;
        do {
          piVar1 = piVar11 + -1;
          lVar2 = (long)*piVar1;
          iVar7 = *piVar11;
          lVar3 = (long)iVar7;
          piVar11 = piVar11 + 2;
          lVar13 = lVar13 * lVar2;
          if (*piVar1 == 0) {
            lVar2 = 1;
          }
          lVar14 = lVar14 * lVar3;
          if (iVar7 == 0) {
            lVar3 = 1;
          }
          lVar10 = lVar2 * lVar10;
          uVar9 = uVar9 - 2;
          lVar12 = lVar3 * lVar12;
        } while (uVar9 != 0);
        lVar14 = lVar14 * lVar13;
        lVar12 = lVar12 * lVar10;
        if (uVar8 == uVar16) goto LAB_0035537c;
      }
      lVar10 = uVar16 - uVar8;
      piVar11 = (int *)((long)local_70 + uVar8 * 4 + 0x10);
      do {
        lVar13 = (long)*piVar11;
        lVar14 = lVar14 * lVar13;
        if (*piVar11 == 0) {
          lVar13 = 1;
        }
        lVar10 = lVar10 + -1;
        lVar12 = lVar13 * lVar12;
        piVar11 = piVar11 + 1;
      } while (lVar10 != 0);
    }
    else {
      __n = uVar16 << 2;
      __dest = (void *)thunk_FUN_004855e0(__n);
      local_60 = __dest;
      memcpy(__dest,__src,__n);
      uVar8 = uVar16 & 0xfffffffe;
      piVar11 = (int *)((long)__dest + 4);
      lVar10 = 1;
      lVar12 = 1;
      lVar13 = 1;
      lVar14 = 1;
      uVar9 = uVar8;
      do {
        piVar1 = piVar11 + -1;
        lVar2 = (long)*piVar1;
        iVar7 = *piVar11;
        lVar3 = (long)iVar7;
        piVar11 = piVar11 + 2;
        lVar13 = lVar13 * lVar2;
        if (*piVar1 == 0) {
          lVar2 = 1;
        }
        lVar14 = lVar14 * lVar3;
        if (iVar7 == 0) {
          lVar3 = 1;
        }
        lVar10 = lVar2 * lVar10;
        uVar9 = uVar9 - 2;
        lVar12 = lVar3 * lVar12;
      } while (uVar9 != 0);
      lVar14 = lVar14 * lVar13;
      lVar12 = lVar12 * lVar10;
      if (uVar8 != uVar16) {
        lVar10 = uVar16 - uVar8;
        piVar11 = (int *)((long)__dest + (__n & 0x3fffffff8));
        do {
          lVar13 = (long)*piVar11;
          lVar14 = lVar14 * lVar13;
          if (*piVar11 == 0) {
            lVar13 = 1;
          }
          lVar10 = lVar10 + -1;
          lVar12 = lVar13 * lVar12;
          piVar11 = piVar11 + 1;
        } while (lVar10 != 0);
      }
    }
  }
LAB_0035537c:
  uVar4 = *__ptr;
  if ((int)uVar4 < 1) {
    lVar10 = 1;
LAB_00355428:
    if (lVar14 != lVar10) goto LAB_003554b0;
LAB_00355430:
    iVar7 = (**(code **)(param_1 + 0x20))(param_1,local_78,__ptr);
    __ptr = (uint *)0x0;
  }
  else {
    uVar16 = 0;
    uVar9 = 0xffffffff;
    lVar10 = 1;
    lVar13 = 1;
    do {
      while( true ) {
        iVar7 = (int)uVar9;
        uVar5 = __ptr[uVar16 + 1];
        if (uVar5 != 0) break;
        lVar10 = 0;
joined_r0x003553d8:
        uVar16 = uVar16 + 1;
        if (uVar4 == uVar16) goto LAB_003553f8;
      }
      if (uVar5 == 0xffffffff) {
        if (iVar7 == -1) {
          uVar9 = uVar16 & 0xffffffff;
          iVar7 = (int)uVar16;
          goto joined_r0x003553d8;
        }
        (**(code **)(param_1 + 0x28))
                  (param_1,"%s:%d %s != %s (%d != %d)",
                   "third_party/tensorflow/lite/kernels/reshape.cc",0x42,"stretch_dim",&DAT_00131dd2
                   ,uVar9,0xffffffff);
        goto LAB_003554e0;
      }
      lVar13 = lVar13 * (int)uVar5;
      lVar10 = (int)uVar5 * lVar10;
      uVar16 = uVar16 + 1;
    } while (uVar4 != uVar16);
LAB_003553f8:
    if (iVar7 == -1) goto LAB_00355428;
    if ((lVar14 == 0) && (lVar10 != 0)) {
      __ptr[(long)iVar7 + 1] = 0;
      goto LAB_00355430;
    }
    uVar4 = 0;
    if (lVar13 != 0) {
      uVar4 = (uint)(lVar12 / lVar13);
    }
    __ptr[(long)iVar7 + 1] = uVar4;
    if (lVar14 == (int)uVar4 * lVar10) goto LAB_00355430;
LAB_003554b0:
    (**(code **)(param_1 + 0x28))
              (param_1,"%s:%d %s != %s (%d != %d)","third_party/tensorflow/lite/kernels/reshape.cc",
               0x55,"num_input_elements","num_output_elements");
LAB_003554e0:
    iVar7 = 1;
  }
  if ((5 < (int)uVar15) && (local_60 != (void *)0x0)) {
    free(local_60);
  }
LAB_003551a8:
  if (__ptr != (uint *)0x0) {
    free(__ptr);
  }
  if (*(long *)(lVar6 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar7;
}

