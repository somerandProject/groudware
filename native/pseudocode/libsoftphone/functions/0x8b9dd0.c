// rea decompile_all
// name: Softphone::IPC::Manager::onFilesSelected
// address: 0x8b9dd0
// body: available
// range: 0x8b9dd0-0x8ba0f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x8ba0f4 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Softphone::IPC::Manager::onFilesSelected(ali::array<ali::string, 0> const&) */

void __thiscall Softphone::IPC::Manager::onFilesSelected(Manager *this,array *param_1)

{
  PendingIPCRequest *pPVar1;
  undefined8 *puVar2;
  int iVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  long lVar7;
  uint uVar8;
  uint uVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  ulong uVar12;
  ulong uVar13;
  undefined8 local_90;
  undefined8 uStack_88;
  PendingIPCRequest *local_80;
  undefined8 local_78;
  char *local_70;
  undefined4 local_68;
  undefined4 local_64;
  
  uVar9 = *(uint *)(this + 0x1d8);
  uVar12 = (ulong)uVar9;
  puVar10 = *(undefined8 **)(this + 0x1d0);
  local_80 = (PendingIPCRequest *)0x0;
  local_78 = 0;
  uVar8 = uVar9;
  if ((int)uVar9 < 0) {
    uVar8 = uVar9 + 1;
  }
  if ((int)uVar9 < 2) {
    if (uVar9 == 0) goto LAB_008ba088;
  }
  else {
    if (uVar9 >> 0x1b != 0) {
      local_68 = 0x1c;
      local_70 = "Requested capacity too large";
                    /* try { // try from 008ba0e0 to 008ba0f7 has its CatchHandler @ 008ba0f8 */
                    /* WARNING: Subroutine does not return */
      FUN_0107f68c(&local_70,"/builds/master/acrobits/ali/src/ali_array.h",0x8e40000002b);
    }
                    /* try { // try from 008b9e20 to 008b9e27 has its CatchHandler @ 008ba0f8 */
    FUN_008bdf24(&local_80,(int)uVar8 >> 1);
  }
  do {
    if (((MessageType::FileSelection()::val & 1) == 0) &&
       (iVar6 = __cxa_guard_acquire(&MessageType::FileSelection()::val), iVar6 != 0)) {
      MessageType::FileSelection()::val = &PTR_LAB_013c94f0;
      DAT_01459430 = 0x12;
      __cxa_guard_release(&MessageType::FileSelection()::val);
    }
    cVar5 = FUN_00682260(puVar10 + 2,&MessageType::FileSelection()::val);
    if (cVar5 == '\0') {
      if ((int)local_78 == local_78._4_4_) {
                    /* try { // try from 008b9e54 to 008b9e8b has its CatchHandler @ 008ba158 */
        FUN_008be04c(&local_80,local_78 & 0xffffffff,0,puVar10,1);
      }
      else {
        local_70 = (char *)*puVar10;
        local_68 = *(undefined4 *)(puVar10 + 1);
        pPVar1 = local_80 + (long)(int)local_78 * 0x20;
        *(undefined8 *)pPVar1 = 0;
        *(undefined8 *)(pPVar1 + 8) = 0;
                    /* try { // try from 008b9ec0 to 008b9ecb has its CatchHandler @ 008ba100 */
        FUN_0076ca50(pPVar1,&local_70);
        *(undefined ***)(pPVar1 + 0x10) = &PTR_LAB_013c94f0;
        *(undefined4 *)(pPVar1 + 0x18) = *(undefined4 *)(puVar10 + 3);
        local_78 = CONCAT44(local_78._4_4_,(int)local_78 + 1);
      }
    }
    puVar10 = puVar10 + 4;
    uVar12 = uVar12 - 1;
  } while (uVar12 != 0);
  if ((int)local_78 != 0) {
    local_90 = 0;
    uStack_88 = 0;
                    /* try { // try from 008b9f24 to 008b9f43 has its CatchHandler @ 008ba0fc */
    sendFilesMetadata<Softphone::IPC::Manager::PendingIPCRequest>
              (this,local_80,param_1,(array_map *)&local_90);
    sendFilesContent<Softphone::IPC::Manager::PendingIPCRequest>
              (this,local_80,(array_map *)&local_90);
    uVar8 = *(uint *)(this + 0x1d8);
    if (uVar8 == 0) {
      uVar9 = 0;
    }
    else {
      puVar11 = *(undefined8 **)(this + 0x1d0);
      uVar12 = 0;
      uVar9 = 0;
      puVar10 = puVar11;
      do {
        if (((MessageType::FileSelection()::val & 1) == 0) &&
           (iVar6 = __cxa_guard_acquire(&MessageType::FileSelection()::val), iVar6 != 0)) {
          MessageType::FileSelection()::val = &PTR_LAB_013c94f0;
          DAT_01459430 = 0x12;
          __cxa_guard_release(&MessageType::FileSelection()::val);
        }
                    /* try { // try from 008b9f90 to 008b9f97 has its CatchHandler @ 008ba148 */
        cVar5 = FUN_00682260(puVar10 + 2,&MessageType::FileSelection()::val);
        if (cVar5 != '\0') {
          uVar13 = (ulong)(int)uVar9;
          if (uVar12 != uVar13) {
            puVar2 = puVar11 + uVar13 * 4;
            local_70 = (char *)*puVar2;
            *puVar2 = *puVar10;
            local_68 = *(undefined4 *)(puVar2 + 1);
            local_64 = *(undefined4 *)((long)puVar2 + 0xc);
            puVar2[1] = puVar10[1];
            *puVar10 = 0;
            *(undefined4 *)(puVar10 + 1) = 0;
            *(undefined4 *)((long)puVar10 + 0xc) = 0;
            FUN_006772d4(&local_70);
          }
          uVar9 = uVar9 + 1;
          *(undefined4 *)(puVar11 + uVar13 * 4 + 3) = *(undefined4 *)(puVar10 + 3);
        }
        uVar12 = uVar12 + 1;
        puVar10 = puVar10 + 4;
      } while (uVar8 != uVar12);
    }
    if (uVar8 != uVar9) {
      iVar6 = uVar9 - uVar8;
      do {
        iVar3 = *(int *)(this + 0x1d8);
        *(int *)(this + 0x1d8) = (int)((long)iVar3 + -1);
        FUN_006772d4(*(long *)(this + 0x1d0) + ((long)iVar3 + -1) * 0x20);
        bVar4 = iVar6 != -1;
        iVar6 = iVar6 + 1;
      } while (bVar4);
    }
    FUN_008bf8bc(&local_90);
    if ((int)local_78 != 0) {
      uVar12 = (long)(int)local_78 - 1;
      uVar8 = (uint)uVar12;
      local_78 = CONCAT44(local_78._4_4_,uVar8);
      FUN_006772d4(local_80 + uVar12 * 0x20);
      while (uVar8 != 0) {
        lVar7 = (long)(int)local_78;
        local_78._4_4_ = (int)(local_78 >> 0x20);
        local_78 = CONCAT44(local_78._4_4_,(int)(lVar7 + -1));
        FUN_006772d4(local_80 + (lVar7 + -1) * 0x20);
        uVar8 = (int)uVar12 - 1;
        uVar12 = (ulong)uVar8;
      }
    }
  }
LAB_008ba088:
  if (local_78._4_4_ != 0) {
    memset(local_80,0,(long)local_78._4_4_ << 5);
  }
  if (local_80 != (PendingIPCRequest *)0x0) {
    operator_delete__(local_80);
  }
  return;
}

