// rea decompile_all
// name: FUN_001efd84
// address: 0x1efd84
// body: available
// range: 0x1efd84-0x1eff57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_001efd84(long *param_1,long param_2,undefined8 param_3,undefined8 param_4)

{
  ulong uVar1;
  pthread_mutex_t *ppVar2;
  undefined8 uVar3;
  pthread_mutex_t *ppVar4;
  pthread_mutex_t *ppVar5;
  pthread_mutex_t *ppVar6;
  pthread_mutex_t *ppVar7;
  long *plVar8;
  pthread_mutex_t *ppVar9;
  long *plVar10;
  pthread_mutex_t *__mutex;
  byte local_60 [8];
  undefined8 local_58;
  long local_50;
  long local_48;
  
  FUN_001eff58(&local_50,param_2,param_3);
  local_60[0] = 0;
  local_58 = 0;
  uVar1 = (**(code **)*param_1)(param_1,local_60);
  if ((uVar1 & 1) == 0) {
    FUN_001f00a0(&local_50);
    return 0;
  }
  ppVar6 = *(pthread_mutex_t **)(local_50 + 8);
  if (ppVar6 == (pthread_mutex_t *)0x0) {
    uVar3 = 0;
    __mutex = (pthread_mutex_t *)0x0;
  }
  else {
    __mutex = (pthread_mutex_t *)0x0;
    ppVar4 = (pthread_mutex_t *)&((pthread_mutex_t *)0x0)->__data;
    ppVar5 = (pthread_mutex_t *)0x0;
    ppVar9 = (pthread_mutex_t *)0x0;
    plVar8 = (long *)(local_50 + 8);
    do {
      plVar10 = (long *)((long)ppVar6 + 0x90);
      ppVar7 = (pthread_mutex_t *)*plVar10;
      if (*(long *)((long)ppVar6 + 0x88) == param_2) {
        *plVar8 = (long)&ppVar7->__data;
        if (*(pthread_mutex_t **)(local_50 + 0x10) == ppVar6) {
          *(__pthread_mutex_s **)(local_50 + 0x10) = &ppVar9->__data;
        }
        plVar10 = plVar8;
        if ((local_60[0] == 0) || (__mutex != (pthread_mutex_t *)0x0)) {
          ppVar2 = ppVar6;
          if (ppVar5 != (pthread_mutex_t *)0x0) {
            *(__pthread_mutex_s **)((long)ppVar4 + 0x90) = &ppVar6->__data;
            ppVar2 = ppVar5;
          }
          *(undefined8 *)((long)ppVar6 + 0x88) = param_3;
          ppVar4 = ppVar6;
          ppVar5 = ppVar2;
        }
        else {
          __mutex = ppVar6;
        }
      }
      else {
        ppVar9 = ppVar6;
      }
      plVar8 = plVar10;
      ppVar6 = ppVar7;
    } while (ppVar7 != (pthread_mutex_t *)0x0);
    if (ppVar5 == (pthread_mutex_t *)0x0) {
      uVar3 = 0;
    }
    else {
      *(undefined8 *)((long)ppVar4 + 0x90) = 0;
      plVar8 = (long *)(local_48 + 8);
      if (*plVar8 != 0) {
        plVar8 = (long *)(*(long *)(local_48 + 0x10) + 0x90);
      }
      uVar3 = 1;
      *plVar8 = (long)&ppVar5->__data;
      *(__pthread_mutex_s **)(local_48 + 0x10) = &ppVar4->__data;
    }
  }
  (**(code **)(*param_1 + 0x18))(param_1,local_60,__mutex != (pthread_mutex_t *)0x0,uVar3);
  if (__mutex == (pthread_mutex_t *)0x0) {
    FUN_001f00a0(&local_50);
  }
  else {
    *(undefined8 *)((long)__mutex + 0x98) = param_4;
    pthread_mutex_lock(__mutex);
    FUN_001f00a0(&local_50);
    *(undefined1 *)((long)__mutex + 0x80) = 0;
    pthread_cond_signal((pthread_cond_t *)((long)__mutex + 0x40));
    pthread_mutex_unlock(__mutex);
  }
  return local_60[0] & __mutex != (pthread_mutex_t *)0x0;
}

