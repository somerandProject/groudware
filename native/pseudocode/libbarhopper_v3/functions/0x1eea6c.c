// rea decompile_all
// name: FUN_001eea6c
// address: 0x1eea6c
// body: available
// range: 0x1eea6c-0x1eed5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1eeb5c to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1eebb0 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001eea6c(uint param_1,long param_2,long param_3)

{
  bool bVar1;
  int iVar2;
  undefined8 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  long lVar8;
  uint uVar9;
  uint uVar10;
  ulong uVar11;
  int iVar12;
  
  iVar6 = DAT_004ab988;
  if (DAT_004ac1b9 == '\0') {
    pcVar7 = &DAT_004ab97c;
    do {
      if (*pcVar7 != '\0') break;
      pcVar7 = pcVar7 + 1;
    } while (pcVar7 < (char *)0x4ac1c0);
    if (pcVar7 != (char *)0x4ac1c0) {
      FUN_001ee804(0,
                   "third_party/halide/halide/src/runtime/thread_pool_common.h:155 halide_abort_if_false() failed: bytes == limit && \"Logic error in thread pool work queue initialization.\\n\"\n"
                  );
                    /* WARNING: Subroutine does not return */
      abort();
    }
    if (DAT_004ab978 == 0) {
      DAT_004ab978 = FUN_001f0230();
    }
    if ((int)DAT_004ab978 < 2) {
      DAT_004ab978 = 1;
    }
    if (0xff < DAT_004ab978) {
      DAT_004ab978 = 0x100;
    }
    DAT_004ac1b9 = '\x01';
    iVar6 = DAT_004ab988;
  }
  if ((int)param_1 < 1) {
    bVar1 = false;
    uVar10 = 0;
    uVar9 = 0;
    iVar5 = 0;
    iVar12 = -1;
  }
  else {
    uVar9 = 0;
    uVar10 = 0;
    bVar1 = false;
    uVar11 = (ulong)param_1;
    pcVar7 = (char *)(param_2 + 0x30);
    iVar12 = -1;
    iVar2 = 0;
    do {
      while( true ) {
        iVar4 = iVar2;
        iVar5 = *(int *)(pcVar7 + -4);
        if (iVar5 == 0) {
          bVar1 = true;
        }
        else {
          uVar9 = 1;
        }
        if (*(int *)(pcVar7 + -0x10) != 0) {
          uVar10 = 1;
        }
        if (*pcVar7 != '\0') break;
        iVar12 = *(int *)(pcVar7 + -8) + iVar12;
        uVar11 = uVar11 - 1;
        pcVar7 = pcVar7 + 0x80;
        iVar2 = iVar5 + iVar4;
        if (uVar11 == 0) goto LAB_001eeb20;
      }
      iVar12 = iVar12 + 1;
      uVar11 = uVar11 - 1;
      pcVar7 = pcVar7 + 0x80;
      iVar2 = iVar5 + iVar4;
    } while (uVar11 != 0);
LAB_001eeb20:
    iVar5 = iVar5 + iVar4;
  }
  DAT_004ab988 = iVar6;
  if (param_3 == 0) {
    if (iVar6 < 0x100) {
      do {
        if (((int)(DAT_004ab978 - 1) <= iVar6) &&
           ((int)(iVar5 + (uVar10 | uVar9)) <= (iVar6 - DAT_004ac1bc) + 1)) break;
        DAT_004ab98c = DAT_004ab98c + 1;
        uVar3 = FUN_001f02a0(FUN_001f0268,0);
        iVar2 = DAT_004ab988;
        lVar8 = (long)DAT_004ab988;
        iVar6 = DAT_004ab988 + 1;
        DAT_004ab988 = iVar6;
        (&DAT_004ab9b8)[lVar8] = uVar3;
      } while (iVar2 < 0xff);
    }
    if ((uVar10 | uVar9) != 0) {
      DAT_004ac1bc = DAT_004ac1bc + 1;
    }
  }
  else {
    if (*(int *)(param_3 + 0x70) * *(int *)(param_3 + 0x2c) - *(int *)(param_3 + 0x60) < iVar5) {
      FUN_001ee804(0,
                   "third_party/halide/halide/src/runtime/thread_pool_common.h:533 halide_abort_if_false() failed: (min_threads <= ((task_parent->task.min_threads * task_parent->active_workers) - task_parent->threads_reserved)) && \"Logic error: thread over commit.\\n\"\n"
                  );
                    /* WARNING: Subroutine does not return */
      abort();
    }
    if (uVar10 != 0 || uVar9 != 0) {
      *(int *)(param_3 + 0x60) = *(int *)(param_3 + 0x60) + 1;
    }
  }
  if (0 < (int)param_1) {
    uVar11 = (ulong)param_1 + 1;
    do {
      iVar6 = (int)uVar11;
      uVar11 = uVar11 - 1;
      lVar8 = param_2 + (ulong)(iVar6 - 2) * 0x80;
      *(long *)(lVar8 + 0x40) = DAT_004ab980;
      *(long *)(lVar8 + 0x48) = param_2;
      *(uint *)(lVar8 + 0x50) = param_1;
      *(undefined4 *)(lVar8 + 0x60) = 0;
      DAT_004ab980 = lVar8;
    } while (1 < uVar11);
    DAT_004ab980 = param_2;
  }
  DAT_004ab990 = DAT_004ab988;
  if ((iVar12 <= DAT_004ab9b0 && DAT_004ab988 <= DAT_004ab9b0) && DAT_004ab9b4 == 0) {
    DAT_004ab990 = iVar12;
  }
  FUN_001ef8f4(&DAT_004ab998);
  if ((DAT_004ab98c < DAT_004ab990) && (FUN_001ef8f4(&DAT_004ab9a0), bVar1)) {
    FUN_001ef8f4(&DAT_004ab9a8);
  }
  if (uVar10 != 0 || uVar9 != 0) {
    if (param_3 == 0) {
      DAT_004ac1bc = DAT_004ac1bc + -1;
    }
    else {
      *(int *)(param_3 + 0x60) = *(int *)(param_3 + 0x60) + -1;
    }
  }
  return;
}

