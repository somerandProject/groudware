// rea decompile_all
// name: FUN_001ef370
// address: 0x1ef370
// body: available
// range: 0x1ef370-0x1ef4f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * FUN_001ef370(long *param_1,long param_2)

{
  long *plVar1;
  char cVar2;
  bool bVar3;
  ulong *puVar4;
  ulong *puVar5;
  undefined8 uVar6;
  pthread_mutex_t *ppVar7;
  ulong uVar8;
  pthread_mutex_t *__mutex;
  ulong *puVar9;
  pthread_mutex_t *ppVar10;
  ulong *puVar11;
  long lVar12;
  
  puVar5 = (ulong *)FUN_001ef4f8(param_2);
  ppVar10 = (pthread_mutex_t *)0x0;
  puVar11 = puVar5 + 1;
  __mutex = (pthread_mutex_t *)*puVar11;
  puVar9 = puVar5;
  do {
    if (__mutex == (pthread_mutex_t *)0x0) {
      (**(code **)(*param_1 + 0x10))(param_1,0,0);
      do {
        uVar8 = *puVar5;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(puVar5,0x10);
        if (bVar3) {
          *puVar5 = uVar8 & 0xfffffffffffffffe;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if ((uVar8 < 4) || (((uint)uVar8 >> 1 & 1) != 0)) {
        return (ulong *)0x0;
      }
      FUN_001ef560(puVar5);
      return (ulong *)0x0;
    }
    lVar12 = *(long *)((long)__mutex + 0x88);
    ppVar7 = *(pthread_mutex_t **)((long)__mutex + 0x90);
    puVar4 = (ulong *)((long)__mutex + 0x90);
    if (lVar12 == param_2) {
      *puVar11 = (ulong)&ppVar7->__data;
      if ((pthread_mutex_t *)puVar5[2] == __mutex) {
        puVar9 = (ulong *)0x0;
        puVar5[2] = (ulong)&ppVar10->__data;
      }
      else if (ppVar7 == (pthread_mutex_t *)0x0) {
        puVar9 = (ulong *)0x0;
      }
      else {
        do {
          plVar1 = (long *)((long)ppVar7 + 0x88);
          ppVar7 = *(pthread_mutex_t **)((long)ppVar7 + 0x90);
          if (ppVar7 == (pthread_mutex_t *)0x0) break;
        } while (*plVar1 != param_2);
        puVar9 = (ulong *)(ulong)(*plVar1 == param_2);
      }
      uVar6 = (**(code **)(*param_1 + 0x10))(param_1,1,puVar9);
      *(undefined8 *)((long)__mutex + 0x98) = uVar6;
      pthread_mutex_lock(__mutex);
      do {
        uVar8 = *puVar5;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(puVar5,0x10);
        if (bVar3) {
          *puVar5 = uVar8 & 0xfffffffffffffffe;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if ((3 < uVar8) && (((uint)uVar8 >> 1 & 1) == 0)) {
        FUN_001ef560(puVar5);
      }
      *(undefined1 *)((long)__mutex + 0x80) = 0;
      pthread_cond_signal((pthread_cond_t *)((long)__mutex + 0x40));
      pthread_mutex_unlock(__mutex);
      puVar4 = puVar11;
      ppVar7 = __mutex;
      __mutex = ppVar10;
    }
    ppVar10 = __mutex;
    __mutex = ppVar7;
    puVar11 = puVar4;
    if (lVar12 == param_2) {
      return puVar9;
    }
  } while( true );
}

