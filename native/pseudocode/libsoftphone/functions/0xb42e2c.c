// rea decompile_all
// name: FUN_00b42e2c
// address: 0xb42e2c
// body: available
// range: 0xb42e2c-0xb43223 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b42e2c(long *param_1,undefined8 *param_2,uint param_3,int param_4)

{
  short sVar1;
  int iVar2;
  long *plVar3;
  undefined8 *puVar4;
  long *plVar5;
  int iVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 local_60;
  long *local_58;
  
  plVar3 = operator_new(0x48);
  local_60 = *param_2;
  local_58 = (long *)param_2[1];
  if (local_58 != (long *)0x0) {
    FUN_013a0a00(1,local_58 + 1);
  }
                    /* try { // try from 00b42e7c to 00b42e8b has its CatchHandler @ 00b43294 */
  FUN_00b4c1e0(plVar3,&local_60,param_3 & 1);
  plVar5 = local_58;
  if ((local_58 != (long *)0x0) && (iVar2 = FUN_013a0a00(0xffffffff,local_58 + 1), iVar2 == 1)) {
                    /* try { // try from 00b42eb0 to 00b42eb7 has its CatchHandler @ 00b43290 */
    (**(code **)(*plVar5 + 0x10))(plVar5);
    iVar2 = FUN_013a0a00(0xffffffff,(long)plVar5 + 0xc);
    if (iVar2 == 1) {
      (**(code **)(*plVar5 + 8))(plVar5);
    }
  }
  if (*(char *)((long)plVar3 + 0x1c) != '\0') {
    iVar2 = (int)plVar3[5];
    if (iVar2 < 32000) {
      if (((iVar2 == 8000) || (iVar2 == 16000)) || (iVar2 == 0x5622)) {
LAB_00b42f40:
        if (*(ushort *)((long)plVar3 + 0x24) - 1 < 2) {
          if ((int)plVar3[4] == 1) {
            if (*(short *)((long)plVar3 + 0x32) != 0x10) goto LAB_00b43004;
                    /* try { // try from 00b42fc8 to 00b42fcf has its CatchHandler @ 00b43264 */
            puVar4 = operator_new(0x10);
            iVar2 = (int)param_1[9];
            iVar6 = *(int *)((long)param_1 + 0x4c);
            *puVar4 = &PTR_LAB_013d9ff8;
            puVar4[1] = plVar3;
            if (iVar2 != iVar6) goto LAB_00b43088;
                    /* try { // try from 00b42ff0 to 00b42fff has its CatchHandler @ 00b4322c */
            FUN_00b45bbc(param_1 + 8,iVar2,0,puVar4,1);
          }
          else {
            if (((int)plVar3[4] != 7) || (*(short *)((long)plVar3 + 0x32) != 8)) goto LAB_00b43004;
                    /* try { // try from 00b42f70 to 00b42f77 has its CatchHandler @ 00b43268 */
            puVar4 = operator_new(0x10);
            iVar2 = (int)param_1[7];
            iVar6 = *(int *)((long)param_1 + 0x3c);
            *puVar4 = &PTR_LAB_013da298;
            puVar4[1] = plVar3;
            if (iVar2 == iVar6) {
                    /* try { // try from 00b42fa0 to 00b42fb3 has its CatchHandler @ 00b43230 */
              FUN_00b453e0(param_1 + 6,(long)iVar2,0,puVar4,1);
              iVar6 = (int)param_1[7];
            }
            else {
              iVar6 = iVar2 + 1;
              *(undefined8 **)(param_1[6] + (long)iVar2 * 8) = puVar4;
              *(int *)(param_1 + 7) = iVar6;
            }
            uVar8 = *(undefined8 *)(param_1[6] + (long)(iVar6 + -1) * 8);
                    /* try { // try from 00b4304c to 00b43053 has its CatchHandler @ 00b43260 */
            puVar4 = operator_new(0x10);
            iVar2 = (int)param_1[9];
            iVar6 = *(int *)((long)param_1 + 0x4c);
            *puVar4 = &PTR_LAB_013d9ff8;
            puVar4[1] = uVar8;
            if (iVar2 == iVar6) {
                    /* try { // try from 00b43074 to 00b43083 has its CatchHandler @ 00b43228 */
              FUN_00b45bbc(param_1 + 8,iVar2,0,puVar4,1);
            }
            else {
LAB_00b43088:
              *(undefined8 **)(param_1[8] + (long)iVar2 * 8) = puVar4;
              *(int *)(param_1 + 9) = iVar2 + 1;
            }
          }
          sVar1 = *(short *)((long)plVar3 + 0x24);
          *(int *)(param_1 + 0xc) = (int)plVar3[5];
          if (sVar1 == 2) {
            lVar7 = param_1[8];
            iVar6 = (int)param_1[9];
            uVar8 = *(undefined8 *)(lVar7 + (long)iVar6 * 8 + -8);
                    /* try { // try from 00b430c0 to 00b430c7 has its CatchHandler @ 00b4325c */
            puVar4 = operator_new(0x20);
            *(undefined4 *)(puVar4 + 2) = 0;
            iVar2 = *(int *)((long)param_1 + 0x4c);
            puVar4[3] = 0;
            *puVar4 = &PTR_LAB_013da2e0;
            puVar4[1] = uVar8;
            if (iVar6 == iVar2) {
                    /* try { // try from 00b430f0 to 00b43107 has its CatchHandler @ 00b43224 */
              FUN_00b45bbc(param_1 + 8,iVar6,0,puVar4,1);
            }
            else {
              *(undefined8 **)(lVar7 + (long)iVar6 * 8) = puVar4;
              *(int *)(param_1 + 9) = iVar6 + 1;
            }
          }
          plVar5 = param_1 + 8;
          lVar7 = *plVar5;
          iVar6 = (int)param_1[9];
          uVar8 = *(undefined8 *)(lVar7 + (long)iVar6 * 8 + -8);
                    /* try { // try from 00b4312c to 00b43133 has its CatchHandler @ 00b43274 */
          puVar4 = operator_new(0x28);
          puVar4[3] = 0;
          puVar4[4] = 0;
          iVar2 = *(int *)((long)param_1 + 0x4c);
          *(undefined4 *)(puVar4 + 2) = 1;
          param_1[0xd] = (long)puVar4;
          *puVar4 = &PTR_LAB_013da328;
          puVar4[1] = uVar8;
          if (iVar6 == iVar2) {
                    /* try { // try from 00b43164 to 00b4317b has its CatchHandler @ 00b43244 */
            FUN_00b45bbc(plVar5,iVar6,0,puVar4,1);
            iVar2 = (int)param_1[9];
          }
          else {
            iVar2 = iVar6 + 1;
            *(undefined8 **)(lVar7 + (long)iVar6 * 8) = puVar4;
            *(int *)(param_1 + 9) = iVar2;
          }
          lVar7 = *plVar5;
          uVar8 = *(undefined8 *)(lVar7 + (long)iVar2 * 8 + -8);
                    /* try { // try from 00b4319c to 00b431a3 has its CatchHandler @ 00b43270 */
          puVar4 = operator_new(0x18);
          *(undefined1 *)(puVar4 + 2) = 0;
          iVar6 = *(int *)((long)param_1 + 0x4c);
          param_1[0xe] = (long)puVar4;
          *puVar4 = &PTR_LAB_013da370;
          puVar4[1] = uVar8;
          if (iVar2 == iVar6) {
                    /* try { // try from 00b431d0 to 00b431e3 has its CatchHandler @ 00b43240 */
            FUN_00b45bbc(plVar5,(long)iVar2,0,puVar4,1);
          }
          else {
            *(undefined8 **)(lVar7 + (long)iVar2 * 8) = puVar4;
            *(int *)(param_1 + 9) = iVar2 + 1;
          }
                    /* try { // try from 00b43200 to 00b43207 has its CatchHandler @ 00b4326c */
          (**(code **)(*param_1 + 0x18))((float)param_4,param_1);
          plVar5 = (long *)param_1[5];
          param_1[5] = (long)plVar3;
          if (plVar5 == plVar3) {
            return;
          }
          if (plVar5 == (long *)0x0) {
            return;
          }
          lVar7 = *plVar5;
          goto LAB_00b4300c;
        }
      }
    }
    else if (((iVar2 == 32000) || (iVar2 == 48000)) || (iVar2 == 0xac44)) goto LAB_00b42f40;
  }
LAB_00b43004:
  lVar7 = *plVar3;
  plVar5 = plVar3;
LAB_00b4300c:
  (**(code **)(lVar7 + 8))(plVar5);
  return;
}

