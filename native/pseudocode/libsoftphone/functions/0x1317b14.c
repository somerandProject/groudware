// rea decompile_all
// name: FUN_01317b14
// address: 0x1317b14
// body: available
// range: 0x1317b14-0x1317e3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1317ddc to 0x1236684 FUN_01236684 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1317e10 to 0x1236684 FUN_01236684 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1317e3c to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_01317b14(pthread_mutex_t *param_1,long param_2,long param_3)

{
  pthread_mutex_t *ppVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  bool bVar5;
  int iVar6;
  undefined8 *puVar7;
  long *plVar8;
  undefined8 uVar9;
  long lVar10;
  void *pvVar11;
  uint uVar12;
  undefined8 *puVar13;
  ulong uVar14;
  long lVar15;
  undefined1 auVar16 [16];
  pthread_mutex_t *local_78;
  char *local_70;
  undefined8 local_68;
  char *local_60;
  undefined4 local_58;
  
  ppVar1 = (pthread_mutex_t *)(param_2 + 0x58);
  iVar6 = pthread_mutex_lock(ppVar1);
  local_70 = "/builds/master/acrobits/ali/src/Unix/Android/ali_process_platform.h";
  local_68 = 0x17600000043;
  if (iVar6 == 0) {
                    /* try { // try from 01317b68 to 01317b6f has its CatchHandler @ 01317e84 */
    puVar7 = operator_new(0x48);
    *puVar7 = &PTR_LAB_013ff748;
    plVar8 = *(long **)(param_3 + 0x28);
    puVar7[1] = 0x100000001;
    puVar13 = puVar7 + 2;
    puVar7[3] = 0;
    *puVar13 = 0;
    puVar7[5] = 0;
    puVar7[4] = 0;
    puVar7[7] = 0;
    puVar7[6] = 0;
    *(undefined8 *)((long)puVar7 + 0x3f) = 0;
    if (plVar8 != (long *)0x0) {
                    /* try { // try from 01317bac to 01317bb3 has its CatchHandler @ 01317e5c */
      uVar9 = (**(code **)(*plVar8 + 0x10))(plVar8,puVar13);
      puVar7[7] = uVar9;
      *(undefined8 *)(param_3 + 0x28) = 0;
    }
    plVar8 = *(long **)(param_2 + 0xa0);
    *(undefined8 **)(param_2 + 0x98) = puVar13;
    *(undefined8 **)(param_2 + 0xa0) = puVar7;
    if ((plVar8 != (long *)0x0) && (iVar6 = FUN_013a0a00(0xffffffff,plVar8 + 1), iVar6 == 1)) {
                    /* try { // try from 01317be4 to 01317beb has its CatchHandler @ 01317e40 */
      (**(code **)(*plVar8 + 0x10))(plVar8);
      iVar6 = FUN_013a0a00(0xffffffff,(long)plVar8 + 0xc);
      if (iVar6 == 1) {
        (**(code **)(*plVar8 + 8))(plVar8);
      }
    }
    uVar3 = *(undefined4 *)(param_2 + 0x80);
    if (ppVar1 != (pthread_mutex_t *)0x0) {
                    /* try { // try from 01317c1c to 01317c1f has its CatchHandler @ 01317e58 */
      pthread_mutex_unlock(ppVar1);
    }
    iVar6 = pthread_mutex_lock(param_1);
    local_70 = "/builds/master/acrobits/ali/src/Unix/Android/ali_process_platform.h";
    local_68 = 0x17600000043;
    if (iVar6 == 0) {
      uVar4 = *(uint *)((long)param_1 + 0x30);
      if (uVar4 != 0) {
        uVar14 = 0;
        do {
          if (*(long *)(param_1[1].__align + uVar14 * 8) == param_2) {
            uVar12 = (uint)uVar14;
            if (uVar12 != uVar4) {
              ppVar1 = (pthread_mutex_t *)((long)param_1 + 0x38);
              local_78 = ppVar1;
                    /* try { // try from 01317c88 to 01317c8f has its CatchHandler @ 01317e6c */
              iVar6 = pthread_mutex_lock(ppVar1);
              local_70 = "/builds/master/acrobits/ali/src/Unix/Android/ali_process_platform.h";
              local_68 = 0x17600000043;
              if (iVar6 != 0) {
                    /* try { // try from 01317de4 to 01317e13 has its CatchHandler @ 01317e6c */
                uVar9 = FUN_01236a60(iVar6);
                local_58 = 0x31;
                local_60 = "::pthread_mutex_lock( &this->_ptr->_mutex._mutex)";
                    /* WARNING: Subroutine does not return */
                FUN_01236684(iVar6,uVar9,&local_60,&local_70);
              }
              iVar6 = *(int *)((long)param_1 + 0x68);
              iVar2 = *(int *)((long)param_1 + 0x6c);
              if (iVar2 <= iVar6) {
                if (0xffffffe < iVar6) {
                  local_58 = 0x1c;
                  local_60 = "Requested capacity too large";
                    /* try { // try from 01317e28 to 01317e3f has its CatchHandler @ 01317e48 */
                    /* WARNING: Subroutine does not return */
                  FUN_0107f68c(&local_60,"/builds/master/acrobits/ali/src/ali_array.h",0x8e40000002b
                              );
                }
                    /* try { // try from 01317cbc to 01317ce3 has its CatchHandler @ 01317e48 */
                FUN_013244b0((long)param_1 + 0x60,iVar6 + 1);
                iVar6 = *(int *)((long)param_1 + 0x68);
                iVar2 = *(int *)((long)param_1 + 0x6c);
              }
              lVar10 = *(long *)&param_1[1].__data;
              puVar7 = (undefined8 *)(lVar10 + (long)(int)uVar12 * 8);
              if (iVar6 == iVar2) {
                FUN_013246c4((long)param_1 + 0x60,iVar2,0);
                lVar10 = param_1[1].__align;
              }
              else {
                lVar15 = *(long *)((long)param_1 + 0x60);
                uVar9 = *puVar7;
                *puVar7 = 0;
                *(undefined8 *)(lVar15 + (long)iVar6 * 8) = uVar9;
                *(int *)((long)param_1 + 0x68) = iVar6 + 1;
              }
              lVar15 = (long)(int)uVar12 + 1;
              iVar6 = *(int *)((long)param_1 + 0x30) - (int)lVar15;
              iVar2 = *(int *)((long)param_1 + 0x30) - uVar12;
              if (iVar2 <= iVar6) {
                iVar6 = iVar2;
              }
              FUN_013249fc(lVar10 + (long)(int)uVar12 * 8,lVar10 + lVar15 * 8,iVar6);
              lVar15 = *(long *)&param_1[1].__data;
              lVar10 = (long)*(int *)((long)param_1 + 0x30) + -1;
              *(int *)((long)param_1 + 0x30) = (int)lVar10;
              pvVar11 = *(void **)(lVar15 + lVar10 * 8);
              if (pvVar11 != (void *)0x0) {
                FUN_01328414(pvVar11);
                operator_delete(pvVar11);
              }
              *(undefined8 *)(lVar15 + lVar10 * 8) = 0xffffffffffffffff;
              iVar6 = *(int *)((long)param_1 + 0x68);
                    /* try { // try from 01317d60 to 01317d67 has its CatchHandler @ 01317e44 */
              pthread_mutex_unlock(ppVar1);
              bVar5 = iVar6 == 1;
              goto LAB_01317d70;
            }
            break;
          }
          uVar14 = uVar14 + 1;
        } while (uVar4 != uVar14);
      }
      bVar5 = false;
LAB_01317d70:
                    /* try { // try from 01317d70 to 01317d77 has its CatchHandler @ 01317e80 */
      pthread_mutex_unlock(param_1);
      if (bVar5) {
        local_60 = (char *)0x1;
        write(*(int *)((long)param_1 + 0x144),&local_60,8);
      }
      return uVar3;
    }
  }
  local_68 = 0x17600000043;
  local_70 = "/builds/master/acrobits/ali/src/Unix/Android/ali_process_platform.h";
  local_78 = (pthread_mutex_t *)CONCAT44(local_78._4_4_,iVar6);
  auVar16 = FUN_009e9458(&local_78);
  local_58 = 0x31;
  local_60 = "::pthread_mutex_lock( &this->_ptr->_mutex._mutex)";
                    /* WARNING: Subroutine does not return */
  FUN_01236684(auVar16._0_8_,auVar16._8_8_,&local_60,&local_70);
}

