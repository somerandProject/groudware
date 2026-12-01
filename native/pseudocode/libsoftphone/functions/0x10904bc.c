// rea decompile_all
// name: FUN_010904bc
// address: 0x10904bc
// body: available
// range: 0x10904bc-0x1090807 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_010904bc(uint *param_1,undefined8 *param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  long *plVar4;
  undefined8 uVar5;
  ulong uVar6;
  char *pcVar7;
  long lVar8;
  void *pvVar9;
  uint uVar10;
  long lVar11;
  long *plVar12;
  int local_90;
  undefined4 uStack_8c;
  int iStack_88;
  undefined4 uStack_84;
  undefined2 uStack_80;
  undefined2 uStack_7e;
  undefined6 uStack_7c;
  undefined8 local_70;
  undefined8 uStack_68;
  pthread_mutex_t *local_60;
  undefined8 local_58;
  char *local_50;
  undefined8 uStack_48;
  
  *param_1 = 0;
  piVar3 = (int *)__emutls_get_address(&DAT_0141d710);
  if (0 < *piVar3) {
    return 0;
  }
  FUN_0132b0e0(&local_60,&DAT_0148bb48);
  if (DAT_0148bb70 == 0) {
    uVar10 = *param_1;
    lVar11 = DAT_0148bb70;
joined_r0x01090570:
    DAT_0148bb70 = lVar11;
    if (uVar10 != 0) {
      iVar2 = *(int *)(lVar11 + 0x6c) - *(int *)(lVar11 + 0x68);
      if (iVar2 < 1000) {
LAB_010906e0:
        if (499 < iVar2) goto LAB_010906e8;
      }
      else {
        if (*(long *)(lVar11 + 0x70) == 0) {
                    /* try { // try from 010905a0 to 010905a7 has its CatchHandler @ 01090814 */
          plVar4 = operator_new(0x70);
          *(undefined4 *)(plVar4 + 6) = 0;
          plVar4[2] = (long)plVar4 + 0x1c;
          *(undefined4 *)(plVar4 + 5) = 2;
          plVar4[1] = 0;
          *plVar4 = 0;
          *plVar4 = (long)plVar4 + 0xc;
          plVar4[4] = 0;
          plVar4[3] = 0;
          plVar4[8] = (long)plVar4 + 0x4c;
          plVar4[9] = 0;
          plVar4[0xb] = 0;
          plVar4[10] = 0;
          plVar4[0xd] = 0;
          plVar4[0xc] = 0;
          plVar4[7] = (long)&DAT_0148bb40;
          plVar4[0xc] = (long)plVar4 + 0x6c;
          plVar12 = *(long **)(lVar11 + 0x70);
          *(long **)(lVar11 + 0x70) = plVar4;
          if ((plVar12 != plVar4) && (plVar12 != (long *)0x0)) {
            FUN_0121c4d4(plVar12 + 0xc);
            FUN_00805638(plVar12 + 10);
            FUN_0121c4d4(plVar12 + 8);
            FUN_0121c4d4(plVar12 + 2);
            FUN_0121c4d4(plVar12);
            operator_delete(plVar12);
          }
          if (*(long *)(DAT_0148bb70 + 0x70) == 0) goto LAB_010907c8;
          uStack_48 = 0x23e00000030;
          local_50 = "/builds/master/acrobits/ali/src/ali_incident.cpp";
                    /* try { // try from 01090658 to 01090663 has its CatchHandler @ 01090810 */
          FUN_0109b8dc(&local_90,&local_50);
          FUN_0121cd54(*(undefined8 *)(DAT_0148bb70 + 0x70),&local_90,0,0x7fffffff);
          FUN_0121c4d4(&local_90);
                    /* try { // try from 01090684 to 01090687 has its CatchHandler @ 0109080c */
          uVar5 = FUN_01237360();
          lVar11 = DAT_0148bb70;
          *(undefined8 *)(*(long *)(DAT_0148bb70 + 0x70) + 0x20) = uVar5;
          lVar8 = *(long *)(lVar11 + 0x70);
          *(undefined4 *)(lVar8 + 0x28) = 3;
          *(undefined4 *)(lVar8 + 0x30) = 0;
          *(undefined8 **)(lVar8 + 0x38) = &DAT_0148bb40;
          iStack_88 = 0x6a;
          local_90 = 0x2c4a33;
          uStack_8c = 0;
                    /* try { // try from 010906cc to 010906d3 has its CatchHandler @ 01090808 */
          FUN_0121cc9c(*(long *)(lVar11 + 0x70) + 0x40,&local_90);
          iVar2 = *(int *)(DAT_0148bb70 + 0x6c) - *(int *)(DAT_0148bb70 + 0x68);
          goto LAB_010906e0;
        }
LAB_010906e8:
        if (*(long *)(DAT_0148bb70 + 0x70) != 0) {
          *param_1 = 0;
          uStack_68 = param_2[1];
          local_70 = *param_2;
                    /* try { // try from 01090708 to 0109070f has its CatchHandler @ 01090850 */
          lVar11 = FUN_008ad5b4(*(long *)(DAT_0148bb70 + 0x70) + 0x50,&local_70);
          pcVar7 = *(char **)(lVar11 + 8);
          iStack_88 = *(int *)(pcVar7 + -4);
          if (iStack_88 == 0) {
LAB_01090754:
            iVar2 = 0;
          }
          else {
            local_58 = 0;
            uStack_48 = CONCAT44(uStack_48._4_4_,iStack_88);
            uStack_84 = uStack_48._4_4_;
            local_90 = (int)pcVar7;
            uStack_8c = (undefined4)((ulong)pcVar7 >> 0x20);
                    /* try { // try from 01090730 to 01090747 has its CatchHandler @ 01090844 */
            local_50 = pcVar7;
            uVar6 = FUN_01051e1c(&local_58,0xffffffff80000000,0x7fffffff,&local_90,&local_50);
            if (((uVar6 & 1) == 0) || ((int)uStack_48 != 0)) goto LAB_01090754;
            iVar2 = (int)local_58;
          }
          uStack_84 = 0;
          uStack_80 = 0;
          uStack_8c = 0;
          iStack_88 = 0;
          uStack_7e = 0;
          uStack_7c = 0;
          local_90 = 1;
                    /* try { // try from 01090774 to 0109077b has its CatchHandler @ 0109084c */
          FUN_0104f834(&local_90,iVar2 + 1);
          local_50 = (char *)((ulong)&local_90 | 4);
          uStack_48 = CONCAT44(uStack_48._4_4_,local_90 + -1);
                    /* try { // try from 01090790 to 01090797 has its CatchHandler @ 01090848 */
          uVar5 = FUN_0121b4a8(&local_50);
          lVar8 = *(long *)(lVar11 + 8);
          *(undefined8 *)(lVar11 + 8) = uVar5;
          if (*(int *)(lVar8 + -4) != 0) {
            pvVar9 = (void *)(lVar8 + -8);
            iVar2 = FUN_013a0a00(0xffffffff,pvVar9);
            if (iVar2 == 1) {
              operator_delete__(pvVar9);
            }
          }
          goto LAB_010907c8;
        }
      }
      lVar11 = DAT_0148bb70;
      *(int *)(DAT_0148bb70 + 0x40) = *(int *)(DAT_0148bb70 + 0x40) + 1;
      goto LAB_010907dc;
    }
  }
  else {
    iVar2 = *(int *)(DAT_0148bb70 + 0x50);
    if (iVar2 != 0) {
      uVar10 = 0;
      plVar4 = (long *)(*(long *)(DAT_0148bb70 + 0x48) + (long)iVar2 * 0x10);
      do {
        plVar4 = plVar4 + -2;
                    /* try { // try from 01090548 to 0109054f has its CatchHandler @ 01090858 */
        uVar1 = (**(code **)**(undefined8 **)(*plVar4 + 0x28))
                          (*(undefined8 **)(*plVar4 + 0x28),param_2);
        iVar2 = iVar2 + -1;
        uVar10 = uVar1 | uVar10;
      } while (iVar2 != 0);
      *param_1 = uVar10;
      lVar11 = DAT_0148bb70;
      goto joined_r0x01090570;
    }
    *param_1 = 0;
  }
LAB_010907c8:
  lVar11 = 0;
LAB_010907dc:
                    /* try { // try from 010907e0 to 010907e3 has its CatchHandler @ 01090854 */
  pthread_mutex_unlock(local_60);
  return lVar11;
}

