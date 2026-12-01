// rea decompile_all
// name: FUN_00b23000
// address: 0xb23000
// body: available
// range: 0xb23000-0xb232df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b23000(long param_1,undefined8 *param_2)

{
  int iVar1;
  void *pvVar2;
  long *plVar3;
  ulong uVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined4 *puVar7;
  long *plVar8;
  undefined4 *puVar9;
  long lVar10;
  char *local_e0;
  undefined4 local_d8;
  char *local_d0;
  undefined4 local_c8;
  undefined4 local_bc;
  undefined1 auStack_b8 [20];
  int local_a4;
  void *local_a0;
  long *local_98;
  char *local_90;
  undefined4 local_88;
  long *local_80;
  undefined4 local_78;
  long *local_70;
  undefined4 local_68;
  
  lVar6 = *(long *)(param_1 + 0x50);
  if (lVar6 != 0) {
    pvVar2 = operator_new(0x40);
                    /* try { // try from 00b2303c to 00b23043 has its CatchHandler @ 00b23310 */
    FUN_00b38438(pvVar2,lVar6);
    local_a0 = pvVar2;
                    /* try { // try from 00b2304c to 00b23053 has its CatchHandler @ 00b232f4 */
    plVar3 = operator_new(0x18);
    plVar3[2] = (long)pvVar2;
    *plVar3 = (long)&PTR_LAB_013d9c30;
    iVar1 = *(int *)(param_2 + 1);
    plVar3[1] = 0x100000001;
    local_98 = plVar3;
    if (iVar1 != 0) {
      puVar7 = (undefined4 *)*param_2;
      puVar9 = puVar7 + (long)iVar1 * 6;
      do {
        if (puVar7[4] != 0) {
          lVar6 = *(long *)(puVar7 + 2);
          lVar10 = (long)(int)puVar7[4] << 4;
          iVar1 = 1;
          do {
            local_bc = *puVar7;
                    /* try { // try from 00b230cc to 00b230d7 has its CatchHandler @ 00b2334c */
            local_a4 = iVar1;
            FUN_00b235d4(auStack_b8,&local_bc);
            local_90 = "TranslationService: Merging fragment #%{} from %{}";
            local_88 = 0x32;
                    /* try { // try from 00b230e0 to 00b230f3 has its CatchHandler @ 00b2333c */
            FUN_00948f44(&local_80,&local_90,&local_a4,auStack_b8);
            local_70 = (long *)&DAT_002bc31a;
            if (local_80 != (long *)0x0) {
              local_70 = local_80;
            }
            local_68 = local_78;
                    /* try { // try from 00b2310c to 00b23113 has its CatchHandler @ 00b2332c */
            FUN_00c30fe4(&local_70);
            FUN_0121c4d4(&local_80);
            FUN_0121c4d4(auStack_b8);
                    /* try { // try from 00b23124 to 00b2312f has its CatchHandler @ 00b23328 */
            FUN_00b37e78(pvVar2,lVar6);
            lVar6 = lVar6 + 0x10;
            lVar10 = lVar10 + -0x10;
            iVar1 = iVar1 + 1;
          } while (lVar10 != 0);
        }
        puVar7 = puVar7 + 6;
      } while (puVar7 != puVar9);
    }
                    /* try { // try from 00b23150 to 00b23157 has its CatchHandler @ 00b23324 */
    uVar4 = FUN_00b3b85c(pvVar2,*(undefined8 *)(param_1 + 0x38));
    if ((uVar4 & 1) == 0) {
      FUN_013a0a00(1,plVar3 + 1);
      plVar8 = *(long **)(param_1 + 0x40);
      *(void **)(param_1 + 0x38) = pvVar2;
      *(long **)(param_1 + 0x40) = plVar3;
      if ((plVar8 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar8 + 1), iVar1 == 1)) {
                    /* try { // try from 00b231c8 to 00b231cf has its CatchHandler @ 00b232e0 */
        (**(code **)(*plVar8 + 0x10))(plVar8);
        iVar1 = FUN_013a0a00(0xffffffff,(long)plVar8 + 0xc);
        if (iVar1 == 1) {
          (**(code **)(*plVar8 + 8))(plVar8);
        }
      }
                    /* try { // try from 00b231f4 to 00b231ff has its CatchHandler @ 00b232ec */
      FUN_00b229e4(&local_70,(undefined8 *)(param_1 + 0x38));
      plVar3 = local_70;
      local_70 = (long *)0x0;
      plVar8 = *(long **)(param_1 + 0x48);
      *(long **)(param_1 + 0x48) = plVar3;
      if (((plVar8 != plVar3) && (plVar8 != (long *)0x0)) &&
         ((**(code **)(*plVar8 + 8))(), local_70 != (long *)0x0)) {
        (**(code **)(*local_70 + 8))();
      }
      local_d8 = 0x36;
      local_e0 = "TranslationService: Merging finished; changes detected";
                    /* try { // try from 00b23250 to 00b23257 has its CatchHandler @ 00b232e8 */
      FUN_00c30fe4(&local_e0);
      puVar5 = *(undefined8 **)(param_1 + 0x98);
      if (puVar5 != (undefined8 *)0x0) {
                    /* try { // try from 00b23268 to 00b2326f has its CatchHandler @ 00b23324 */
        (**(code **)*puVar5)(puVar5,1);
      }
    }
    else {
      local_c8 = 0x30;
      local_d0 = "TranslationService: Merging finished; no changes";
                    /* try { // try from 00b23170 to 00b23177 has its CatchHandler @ 00b232f0 */
      FUN_00c30fe4(&local_d0);
      puVar5 = *(undefined8 **)(param_1 + 0x98);
      if (puVar5 != (undefined8 *)0x0) {
                    /* try { // try from 00b23188 to 00b2318f has its CatchHandler @ 00b23324 */
        (**(code **)*puVar5)(puVar5,0);
      }
    }
    plVar3 = local_98;
    if ((local_98 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,local_98 + 1), iVar1 == 1)) {
                    /* try { // try from 00b23294 to 00b2329b has its CatchHandler @ 00b232e4 */
      (**(code **)(*plVar3 + 0x10))(plVar3);
      iVar1 = FUN_013a0a00(0xffffffff,(long)plVar3 + 0xc);
      if (iVar1 == 1) {
        (**(code **)(*plVar3 + 8))(plVar3);
      }
    }
  }
  return;
}

