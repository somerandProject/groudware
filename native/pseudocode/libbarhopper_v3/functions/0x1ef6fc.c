// rea decompile_all
// name: FUN_001ef6fc
// address: 0x1ef6fc
// body: available
// range: 0x1ef6fc-0x1ef88b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001ef6fc(ulong *param_1)

{
  char cVar1;
  bool bVar2;
  pthread_mutex_t *ppVar3;
  uint uVar4;
  ulong *puVar5;
  int iVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  pthread_mutex_t pStack_f0;
  pthread_cond_t pStack_b0;
  char local_70;
  ulong local_68;
  undefined8 uStack_60;
  undefined1 *local_58;
  
  uVar7 = *param_1;
  iVar6 = 0x28;
  puVar5 = param_1;
  uVar8 = uVar7;
  if ((uVar7 & 1) == 0) goto LAB_001ef75c;
LAB_001ef7a0:
  if (uVar7 < 4) goto LAB_001ef7d0;
  do {
    if (iVar6 < 1) goto LAB_001ef7d0;
    if (iVar6 + -1 == 0) {
      iVar6 = 0;
      goto LAB_001ef7d0;
    }
    puVar5 = (ulong *)FUN_001ee860(puVar5);
    iVar6 = iVar6 + -1;
    uVar7 = *param_1;
    while( true ) {
      uVar8 = uVar7;
      if ((uVar7 & 1) != 0) goto LAB_001ef7a0;
LAB_001ef75c:
      do {
        uVar7 = *param_1;
        if (uVar7 == uVar8) {
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(param_1,0x10);
          if (bVar2) {
            *param_1 = uVar8 | 1;
            cVar1 = ExclusiveMonitorsStatus();
          }
          if (cVar1 == '\0') {
            return;
          }
        }
        else {
          ClearExclusiveLocal();
        }
        uVar8 = uVar7;
      } while ((uVar7 & 1) == 0);
      if (3 < uVar7) break;
LAB_001ef7d0:
      local_70 = 0;
      pthread_mutex_init(&pStack_f0,(pthread_mutexattr_t *)0x0);
      pthread_cond_init(&pStack_b0,(pthread_condattr_t *)0x0);
      uVar8 = uVar7 & 0xfffffffffffffffc;
      local_68 = 0;
      uStack_60 = 0;
      local_58 = (undefined1 *)0x0;
      local_70 = '\x01';
      if (uVar8 == 0) {
        uVar9 = *param_1;
        local_58 = (undefined1 *)&pStack_f0;
        ppVar3 = &pStack_f0;
        if (uVar9 == uVar7) goto LAB_001ef810;
LAB_001ef83c:
        local_58 = (undefined1 *)ppVar3;
        ClearExclusiveLocal();
      }
      else {
        uVar9 = *param_1;
        local_68 = uVar8;
        ppVar3 = (pthread_mutex_t *)local_58;
        if (uVar9 != uVar7) goto LAB_001ef83c;
LAB_001ef810:
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(param_1,0x10);
        if (bVar2) {
          *param_1 = (ulong)&pStack_f0 | uVar7 & 3;
          cVar1 = ExclusiveMonitorsStatus();
        }
        if (cVar1 == '\0') {
          pthread_mutex_lock(&pStack_f0);
          while (local_70 != '\0') {
            pthread_cond_wait(&pStack_b0,&pStack_f0);
          }
          pthread_mutex_unlock(&pStack_f0);
          uVar9 = *param_1;
          iVar6 = 0x28;
        }
      }
      pthread_cond_destroy(&pStack_b0);
      uVar4 = pthread_mutex_destroy(&pStack_f0);
      puVar5 = (ulong *)(ulong)uVar4;
      uVar7 = uVar9;
    }
  } while( true );
}

