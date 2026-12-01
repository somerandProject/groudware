// rea decompile_all
// name: FUN_00aee8a0
// address: 0xaee8a0
// body: available
// range: 0xaee8a0-0xaeebaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00aee8a0(long param_1)

{
  int iVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  long *plVar7;
  void *pvVar8;
  void *pvVar9;
  long *plVar10;
  undefined1 *local_68;
  undefined8 local_60;
  void *local_58;
  void *local_50;
  void *local_48;
  
  FUN_009f62e4(&local_48,*(undefined8 *)(param_1 + 0x308));
  if (*(long *)(param_1 + 0x658) != 0) {
                    /* try { // try from 00aee8d0 to 00aee99b has its CatchHandler @ 00aeebf8 */
    lVar2 = FUN_00e85518();
    pvVar8 = local_48;
    uVar3 = FUN_00af0a50(lVar2,local_48);
    if (((uVar3 & 1) != 0) &&
       (uVar3 = FUN_00a22e54(lVar2 + 0x70,(long)pvVar8 + 0x70), (uVar3 & 1) != 0)) {
      plVar7 = *(long **)(lVar2 + 0x468);
      plVar10 = *(long **)((long)pvVar8 + 0x468);
      if ((plVar7 == (long *)0x0) || (plVar10 == (long *)0x0)) {
        if ((plVar7 == (long *)0x0) == (plVar10 == (long *)0x0)) goto LAB_00aeea7c;
      }
      else {
        iVar1 = (int)plVar7[1];
        if (iVar1 == (int)plVar10[1]) {
          lVar2 = (long)iVar1 + 1;
          lVar6 = (long)iVar1 * 0x38 + -0x38;
          lVar4 = *plVar7 + lVar6;
          lVar6 = *plVar10 + lVar6;
          do {
            lVar2 = lVar2 + -1;
            if (lVar2 == 0) {
              if ((char)plVar7[2] == (char)plVar10[2]) goto LAB_00aeea7c;
              break;
            }
            uVar3 = FUN_00a249dc(lVar4,lVar6);
            lVar4 = lVar4 + -0x38;
            lVar6 = lVar6 + -0x38;
          } while ((uVar3 & 1) != 0);
        }
      }
    }
    if (*(long *)(param_1 + 0x658) != 0) {
      FUN_00e85898(*(long *)(param_1 + 0x658),0);
      pvVar8 = *(void **)(param_1 + 0x658);
      *(undefined8 *)(param_1 + 0x658) = 0;
      if (pvVar8 != (void *)0x0) {
        FUN_00e85314(pvVar8);
        operator_delete(pvVar8);
      }
    }
  }
                    /* try { // try from 00aee9b8 to 00aee9bb has its CatchHandler @ 00aeebf4 */
  uVar5 = FUN_00bb88c4();
  local_58 = local_48;
  local_68 = (undefined1 *)((long)&local_60 + 4);
  local_48 = (void *)0x0;
  local_60 = 0;
                    /* try { // try from 00aee9d4 to 00aee9e3 has its CatchHandler @ 00aeebdc */
  FUN_00e85d5c(&local_50,uVar5,&local_58,&local_68);
  pvVar8 = local_50;
  local_50 = (void *)0x0;
  pvVar9 = *(void **)(param_1 + 0x658);
  *(void **)(param_1 + 0x658) = pvVar8;
  if ((pvVar9 != pvVar8) && (pvVar9 != (void *)0x0)) {
    FUN_00e85314(pvVar9);
    operator_delete(pvVar9);
    pvVar8 = local_50;
    if (local_50 != (void *)0x0) {
      FUN_00e85314(local_50);
      operator_delete(pvVar8);
    }
  }
  local_50 = (void *)0xffffffffffffffff;
  FUN_0121c4d4(&local_68);
  pvVar8 = local_58;
  if (local_58 != (void *)0x0) {
    pvVar9 = *(void **)((long)local_58 + 0x468);
    if (pvVar9 != (void *)0x0) {
      FUN_00a014f8(pvVar9);
      operator_delete(pvVar9);
    }
    *(undefined8 *)((long)pvVar8 + 0x468) = 0xffffffffffffffff;
    FUN_00d9cb08((long)pvVar8 + 0x70);
    FUN_00a0148c(pvVar8);
    operator_delete(pvVar8);
  }
  local_58 = (void *)0xffffffffffffffff;
LAB_00aeea7c:
  uVar5 = *(undefined8 *)(param_1 + 0x658);
                    /* try { // try from 00aeea88 to 00aeea8f has its CatchHandler @ 00aeebd8 */
  FUN_00a07e5c(&local_68,*(long *)(param_1 + 0x308) + 0x920);
                    /* try { // try from 00aeea90 to 00aeea9f has its CatchHandler @ 00aeebc8 */
  FUN_00e857f0(uVar5,0,&local_68);
  FUN_007afbf8(&local_68);
  uVar5 = *(undefined8 *)(param_1 + 0x658);
                    /* try { // try from 00aeeab4 to 00aeeabb has its CatchHandler @ 00aeebc4 */
  FUN_00a07e5c(&local_68,*(long *)(param_1 + 0x308) + 0x998);
                    /* try { // try from 00aeeabc to 00aeeacb has its CatchHandler @ 00aeebc0 */
  FUN_00e857f0(uVar5,1,&local_68);
  FUN_007afbf8(&local_68);
  uVar5 = *(undefined8 *)(param_1 + 0x658);
                    /* try { // try from 00aeeae0 to 00aeeae7 has its CatchHandler @ 00aeebbc */
  FUN_00a08054(&local_68,*(long *)(param_1 + 0x308) + 0x930);
                    /* try { // try from 00aeeae8 to 00aeeaf7 has its CatchHandler @ 00aeebb8 */
  FUN_00e85844(uVar5,0,&local_68);
  FUN_007afbf8(&local_68);
  uVar5 = *(undefined8 *)(param_1 + 0x658);
                    /* try { // try from 00aeeb0c to 00aeeb13 has its CatchHandler @ 00aeebb4 */
  FUN_00a08054(&local_68,*(long *)(param_1 + 0x308) + 0x9a8);
                    /* try { // try from 00aeeb14 to 00aeeb23 has its CatchHandler @ 00aeebb0 */
  FUN_00e85844(uVar5,1,&local_68);
  FUN_007afbf8(&local_68);
                    /* try { // try from 00aeeb2c to 00aeeb57 has its CatchHandler @ 00aeebf8 */
  FUN_00aeec0c(param_1,0);
  FUN_00aeed4c(param_1);
  FUN_00aeeea4(param_1);
  FUN_00e85898(*(undefined8 *)(param_1 + 0x658),**(undefined8 **)(param_1 + 0x660));
  pvVar8 = local_48;
  if (local_48 != (void *)0x0) {
    pvVar9 = *(void **)((long)local_48 + 0x468);
    if (pvVar9 != (void *)0x0) {
      FUN_00a014f8(pvVar9);
      operator_delete(pvVar9);
    }
    *(undefined8 *)((long)pvVar8 + 0x468) = 0xffffffffffffffff;
    FUN_00d9cb08((long)pvVar8 + 0x70);
    FUN_00a0148c(pvVar8);
    operator_delete(pvVar8);
  }
  return;
}

