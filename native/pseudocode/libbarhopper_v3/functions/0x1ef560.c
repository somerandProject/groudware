// rea decompile_all
// name: FUN_001ef560
// address: 0x1ef560
// body: available
// range: 0x1ef560-0x1ef677 inclusive
// range: 0x1ef67c-0x1ef6fb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1ef674 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1ef6f8 to 0x491bd0 <EXTERNAL>::pthread_mutex_unlock (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * FUN_001ef560(ulong *param_1)

{
  char cVar1;
  uint uVar2;
  ulong uVar3;
  bool bVar4;
  pthread_mutex_t *__mutex;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  
  uVar6 = *param_1;
  do {
    if ((uVar6 < 4) || (((uint)uVar6 >> 1 & 1) != 0)) {
      return param_1;
    }
    uVar5 = *param_1;
    if (uVar5 == uVar6) {
      cVar1 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(param_1,0x10);
      if (bVar4) {
        *param_1 = uVar6 | 2;
        cVar1 = ExclusiveMonitorsStatus();
      }
      if (cVar1 == '\0') {
        uVar6 = uVar5 & 0xfffffffffffffffc;
        __mutex = *(pthread_mutex_t **)(uVar6 + 0x98);
        break;
      }
    }
    else {
      ClearExclusiveLocal();
    }
    uVar6 = uVar5;
  } while( true );
joined_r0x001ef5d4:
  if (__mutex == (pthread_mutex_t *)0x0) {
    uVar3 = uVar6;
    do {
      uVar7 = *(ulong *)(uVar3 + 0x88);
      if (uVar7 == 0) {
        FUN_001ee804(0,
                     "third_party/halide/halide/src/runtime/synchronization_common.h:387 halide_abort_if_false() failed: next != nullptr\n"
                    );
                    /* WARNING: Subroutine does not return */
        abort();
      }
      __mutex = *(pthread_mutex_t **)(uVar7 + 0x98);
      *(ulong *)(uVar7 + 0x90) = uVar3;
      uVar3 = uVar7;
    } while (__mutex == (pthread_mutex_t *)0x0);
  }
  *(__pthread_mutex_s **)(uVar6 + 0x98) = &__mutex->__data;
  if ((uVar5 & 1) == 0) {
    if (*(long *)((long)__mutex + 0x90) != 0) {
      *(long *)(uVar6 + 0x98) = *(long *)((long)__mutex + 0x90);
      do {
        cVar1 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(param_1,0x10);
        if (bVar4) {
          *param_1 = *param_1 & 0xfffffffffffffffd;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
LAB_001ef6cc:
      pthread_mutex_lock(__mutex);
      *(undefined1 *)((long)__mutex + 0x80) = 0;
      pthread_cond_signal((pthread_cond_t *)((long)__mutex + 0x40));
      uVar2 = pthread_mutex_unlock(__mutex);
      return (ulong *)(ulong)uVar2;
    }
    do {
      uVar3 = *param_1;
      if (uVar3 == uVar5) {
        cVar1 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(param_1,0x10);
        if (bVar4) {
          *param_1 = uVar5 & 1;
          cVar1 = ExclusiveMonitorsStatus();
        }
        if (cVar1 == '\0') goto LAB_001ef6cc;
      }
      else {
        ClearExclusiveLocal();
      }
      uVar5 = uVar3;
    } while (uVar3 < 4);
  }
  else {
    uVar3 = *param_1;
    if (uVar3 == uVar5) {
      cVar1 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(param_1,0x10);
      if (bVar4) {
        *param_1 = uVar5 & 0xfffffffffffffffd;
        cVar1 = ExclusiveMonitorsStatus();
      }
      if (cVar1 != '\0') goto LAB_001ef680;
      bVar4 = true;
    }
    else {
      ClearExclusiveLocal();
LAB_001ef680:
      bVar4 = false;
    }
    if (bVar4) {
      return param_1;
    }
  }
  DataMemoryBarrier(2,1);
  uVar6 = uVar3 & 0xfffffffffffffffc;
  __mutex = *(pthread_mutex_t **)(uVar6 + 0x98);
  uVar5 = uVar3;
  goto joined_r0x001ef5d4;
}

